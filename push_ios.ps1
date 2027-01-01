# 고래섬 iOS 빌드를 GitHub 에 올려요 (push_ios.bat 이 이 파일을 실행해요)
$OutputEncoding = [Console]::OutputEncoding = [Text.UTF8Encoding]::new($false)
Set-Location -LiteralPath $PSScriptRoot
function Stop-Here($msg) { Write-Host ''; Write-Host "[!] $msg" -ForegroundColor Red; Write-Host '    아직 안 올라갔어요.' -ForegroundColor Red; exit 1 }
function Git-Do($what) { & git @args; if ($LASTEXITCODE -ne 0) { Stop-Here "$what 단계에서 멈췄어요. 위 메시지를 보여 주세요." } }

Write-Host '===== 고래섬 iOS 빌드를 GitHub 에 올려요 ====='
if (-not (Get-Command git -ErrorAction SilentlyContinue)) { Stop-Here 'Git 이 없어요. https://git-scm.com/download/win 에서 설치해 주세요.' }
& git lfs version *> $null
if ($LASTEXITCODE -ne 0) { Stop-Here 'Git LFS 가 없어요. https://git-lfs.com 에서 설치해 주세요.' }
if (-not (Test-Path 'xcode\Unity-iPhone.xcodeproj')) { Stop-Here 'xcode 폴더가 없어요. 유니티 메뉴 WhaleIsland > iOS 빌드 (Codemagic) 를 먼저 눌러 주세요.' }

$made = (Get-Item 'xcode\Unity-iPhone.xcodeproj').LastWriteTime
Write-Host ("Xcode 프로젝트를 만든 시각: {0:yyyy-MM-dd HH:mm}" -f $made)

if (-not (Test-Path '.git')) {
    Git-Do '저장소 만들기' init -b main
    Git-Do '주소 등록' remote add origin https://github.com/dlgusdn53/game1.git
}

# 전에 올리다가 창을 닫으면 잠금 파일이 남아요. 다른 git 이 안 돌고 있을 때만 치워요
if (Test-Path '.git\index.lock') {
    # 잠금 파일보다 먼저 켜져서 아직 살아 있는 git 이 있으면, 정말 올리는 중일 수 있으니 물어봐요
    $lock = (Get-Item '.git\index.lock' -Force).LastWriteTime
    $busy = Get-Process git, git-lfs -ErrorAction SilentlyContinue | Where-Object { $_.StartTime -and $_.StartTime -le $lock.AddSeconds(2) }
    if ($busy) {
        $yes = Read-Host '다른 창에서 올리는 중일 수 있어요. 열려 있는 다른 올리기 창이 없으면 Y 를 누르고 Enter'
        if ($yes -notmatch '^[Yyㅛ]') { Stop-Here '다른 창이 끝난 뒤에 다시 실행해 주세요.' }
    }
    Remove-Item '.git\index.lock' -Force
    Write-Host '지난번에 남은 잠금 파일을 치웠어요.'
}

if (-not (& git config user.email)) {
    $mail = Read-Host 'GitHub 이메일을 입력해 주세요'
    & git config user.email $mail
    & git config user.name 'dlgusdn53'
}
& git lfs install --local | Out-Null

# 90MB 넘는 파일이 LFS 규칙에 안 걸려 있으면 넣어요 (GitHub 는 100MB 넘는 파일을 거절해요)
Get-ChildItem -Path xcode -Recurse -File | Where-Object { $_.Length -gt 90MB -and $_.FullName -notmatch '\.dSYM\\' } | ForEach-Object {
    $p = $_.FullName.Substring($PSScriptRoot.Length + 1).Replace('\', '/')
    if ((& git check-attr filter -- $p) -notmatch 'filter: lfs') { Write-Host "[LFS 추가] $p"; & git lfs track -- $p | Out-Null }
}

# 매번 새 기록 하나로 올려요 (예전 빌드가 쌓여서 용량이 커지지 않게)
& git branch -D build_tmp 2>&1 | Out-Null
Git-Do '새 기록 시작' checkout -q --orphan build_tmp
Write-Host '파일을 담는 중이에요. 몇 분 걸릴 수 있으니 창을 닫지 마세요...'
& git rm -r -q --cached . 2>&1 | Out-Null
Git-Do '파일 담기' -c core.safecrlf=false add -A
Git-Do '기록 저장' commit -q -m ("iOS build {0:yyyy-MM-dd HH:mm}" -f (Get-Date))
& git branch -D main 2>&1 | Out-Null
Git-Do '이름 바꾸기' branch -m main
Write-Host '올리는 중이에요...'
Git-Do '올리기' push -f -u origin main

# 정말 올라갔는지 GitHub 쪽 번호와 비교해요
$here = (& git rev-parse HEAD).Trim()
$there = ((& git ls-remote origin refs/heads/main) -split '\s')[0]
if ($here -ne $there) { Stop-Here 'GitHub 에 있는 것과 달라요. 다시 실행해 주세요.' }
Write-Host ''
Write-Host "다 올렸어요! ($($here.Substring(0,7))) Codemagic 에서 빌드가 시작돼요." -ForegroundColor Green
exit 0
