#include "pch-cpp.hpp"





template <typename T1, typename T2>
struct InvokerActionInvoker2;
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1 p1, T2* p2)
	{
		void* params[2] = { &p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1*, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2)
	{
		void* params[2] = { p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};
template <typename R, typename T1>
struct InvokerFuncInvoker1;
template <typename R, typename T1>
struct InvokerFuncInvoker1<R, T1*>
{
	static inline R Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		R ret;
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, &ret);
		return ret;
	}
};

struct UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635;
struct UnsafeList_1_t2FBCA451A0AF118F661E4D88E4B4814805825817;
struct UnsafeList_1_t13D9EB98CFF683E15F27D2E74C0049583B8289A6;
struct UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7;
struct UnsafeList_1_t8CB1E9557F392EF3DD249D2A9017E8C66EE29BB0;
struct UnsafeList_1_t1DBA17763C20F416BD1D4D653B0DCCBDF52CDB31;
struct UnsafeList_1_t748E5BC48C96726DFBA739052BE82549E5291572;
struct UnsafeList_1_t0573008A7200A3FA6EB793AE41AD26CFA3B92265;
struct UnsafeList_1_t49585168316E3E47D9A0490B4EADAB842FF2BDD7;
struct UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B;
struct UnsafeList_1_t206F5E1C4C952DE16FB74BF76368E810514C2E14;
struct UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct SByteU5BU5D_t88116DA68378C3333DB73E7D36C1A06AFAA91913;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
struct NativePassData_tC0F1669A8ED49F7203325B91DF9C473D65AA9CD2;
struct ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct String_t;
struct Type_t;
struct UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;

IL2CPP_EXTERN_C RuntimeClass* AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C;
IL2CPP_EXTERN_C String_t* _stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B;
IL2CPP_EXTERN_C String_t* _stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB;
IL2CPP_EXTERN_C String_t* _stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;


IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct MemberInfo_t  : public RuntimeObject
{
};
struct NativeArrayExtensions_t18AC41419E14BC45F2ACEA795088DFF0A510DB2A  : public RuntimeObject
{
};
struct NativeArrayExtensions_t36BA4CCABADE7EC33970CCCB625455C3D6F85372  : public RuntimeObject
{
};
struct NativeArrayUnsafeUtility_tD6D6847F185B66205A4FF8176918201AF7EF97EF  : public RuntimeObject
{
};
struct NativeListExt_t09746DA988A2D8D76F8749A6E91480B8C04E534E  : public RuntimeObject
{
};
struct NativeListExtensions_t25FA37224B7541E14916A4B6A053BC661B9D1397  : public RuntimeObject
{
};
struct NativeListExtensions_tBD19D126EAE99E4110644011F6C94313889B1925  : public RuntimeObject
{
};
struct NativeListUnsafeUtility_t6486BE75E7BE1F6BF53EE37B493B58A29B0AAB2E  : public RuntimeObject
{
};
struct NativeParallelHashMapExtensions_t6AA296FC284654C2D15B0629B5AF668B23C9F640  : public RuntimeObject
{
};
struct NativeReferenceUnsafeUtility_tB886CF63AABB2ED65C93CB1DC1630D1344826CCB  : public RuntimeObject
{
};
struct NativeSliceExtensions_tAC284F813B57066B76BB858FF6E9308BA4D07FD1  : public RuntimeObject
{
};
struct NativeSliceUnsafeUtility_t3EE848BDA33CDEC28F8A6DE79D709DB086DAA9DE  : public RuntimeObject
{
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F  : public RuntimeObject
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_pinvoke
{
};
struct ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F_marshaled_com
{
};
struct NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A 
{
	UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635* ___m_ListData;
};
struct NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097 
{
	UnsafeList_1_t2FBCA451A0AF118F661E4D88E4B4814805825817* ___m_ListData;
};
struct NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D 
{
	UnsafeList_1_t13D9EB98CFF683E15F27D2E74C0049583B8289A6* ___m_ListData;
};
struct NativeList_1_t59FF0904752E63550DDC75DCCC2CC3B5257C3DBE 
{
	UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7* ___m_ListData;
};
struct NativeList_1_t0396689FCF9945C6C82BDED634F8EF57C148694A 
{
	UnsafeList_1_t8CB1E9557F392EF3DD249D2A9017E8C66EE29BB0* ___m_ListData;
};
struct NativeList_1_t5E8A75AFC42B374D43805484C7AB8652A0E69D30 
{
	UnsafeList_1_t1DBA17763C20F416BD1D4D653B0DCCBDF52CDB31* ___m_ListData;
};
struct NativeList_1_t8EEEAEBB71B3E61A113C27332FAEED8EF02212B8 
{
	UnsafeList_1_t748E5BC48C96726DFBA739052BE82549E5291572* ___m_ListData;
};
struct NativeList_1_tACC06ED89EDD1985C2C6B17BAD05BF2BA649A486 
{
	UnsafeList_1_t0573008A7200A3FA6EB793AE41AD26CFA3B92265* ___m_ListData;
};
struct NativeList_1_t99177C7D8ED60F88F4AC7777117A1048386F300C 
{
	UnsafeList_1_t49585168316E3E47D9A0490B4EADAB842FF2BDD7* ___m_ListData;
};
struct NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931 
{
	UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B* ___m_ListData;
};
struct NativeList_1_tF5B17006EEB2EA73F4B096903F716777DFBEDBC4 
{
	UnsafeList_1_t206F5E1C4C952DE16FB74BF76368E810514C2E14* ___m_ListData;
};
struct NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E 
{
	UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* ___m_ListData;
};
struct NativeSlice_1_tE5DC84EEC74EA39D282E03B33DBB8E8EF46DD33D 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t9A08E32D2705C6B3E59C113E32D70FC2C1CFB3B9 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t603330D179B5C2B8FCDC919CEC4293762EDF2D74 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t1EBC0287B9665DF11E55F26037838E2741DBDD14 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tDCB43714E270ACF1EC4F7DF5168583B99D8E79B9 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tD2939221A51878877167C7DEAD412453E32B93E9 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t7D5ABD26B8D00B549FB6018764598AB0AFC2B566 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tFE54550E39BF7455165095E55193807C21B5A25F 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tD84B567FDF1540B4E7C5F735DB4D8EE542B92B7B 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t08354C0C3E272A479C8C5AA61854E6B35F44A107 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t073472FB49895849DA2E9E58070F9762BF2E0AF6 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t4F0DFE67837BD6E04C6DD31E6470FB97E47CE442 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t6BC275ACCE9D2C20833D34EF5EB647856DFB0EA1 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tA41C75E948B2B29EC8DFD9EC44A1B51262686088 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tF59488139A6CEA19FEAE10BF64DF2BAF11C142CB 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tA9C0AB3DAC5ED753EB4C0EFEBC93EDD3B6408980 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tEE266B420432F3F0914487158688C2DD3CACB669 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tADF4AA5E46D164BC4D0E19657C484CC8829732F8 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t0E0D044746CFAE4A49C4F050F33136D6683408E2 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tD5AE6AEA993B8C299FD7E11FE34EF524DD1FEFA5 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t9EDEF2AF86B190E59036669DA32D8FAC7CFE04E8 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t85E3BAEBD6B9A4F0956C47B4B5E61517FD6F67DD 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tC8A98432DF909C7B6B896DB6858A18314071CA98 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t1944D32A499B3299E4E2710CB7446003BC70B4A4 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t13C64B0C48BB4E6977C0537628AA64A9B7DB2026 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t6958862A7B40BBF634C965B3EA57A0AE143CE6C5 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t91465062B716410857FF6C729817A39F952A3401 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_tCDCB30E98A87938B1A3D978098CF88EFD28C4C11 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
struct NativeSlice_1_t046D6CAD16812ABA383F9B8C43E5C5DB84119DF6 
{
	uint8_t* ___m_Buffer;
	int32_t ___m_Stride;
	int32_t ___m_Length;
};
typedef Il2CppFullySharedGenericStruct ValueTuple_2_tBAA1E1D7D97D80E0EBA7FE8773B1FF409AEA3829;
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct Color_tD001788D726C3A7F1379BEED0260B9591F440C1F 
{
	float ___r;
	float ___g;
	float ___b;
	float ___a;
};
struct ConnectionId_tEA78CDC27F3C855E62B4A8046ECAFF5DB06128EB 
{
	int32_t ___Id;
	int32_t ___Version;
};
struct ContentFile_t2CF8D8FD3314B9FBF06311DB08DF84D55556386B 
{
	uint64_t ___Id;
};
struct ContentSceneFile_t8C0A9828EA7BE29885027C068130203B53F0F852 
{
	uint64_t ___Id;
};
struct Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD 
{
	union
	{
		struct
		{
			uint64_t ___m_RawData;
		};
		uint8_t Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD__padding[8];
	};
};
struct EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 
{
	union
	{
		struct
		{
			uint64_t ___m_rawData;
		};
		uint8_t EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8__padding[8];
	};
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
#pragma pack(push, tp, 1)
struct FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					uint64_t ___byte0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					uint64_t ___byte0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0008_OffsetPadding[8];
					uint64_t ___byte0008;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0008_OffsetPadding_forAlignmentOnly[8];
					uint64_t ___byte0008_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B__padding[16];
	};
};
#pragma pack(pop, tp)
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3 
{
	int64_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 
{
	float ___m00;
	float ___m10;
	float ___m20;
	float ___m30;
	float ___m01;
	float ___m11;
	float ___m21;
	float ___m31;
	float ___m02;
	float ___m12;
	float ___m22;
	float ___m32;
	float ___m03;
	float ___m13;
	float ___m23;
	float ___m33;
};
struct NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 
{
	int32_t ___Id;
};
struct PhysicsHandle_tEC3DCC38ABB8395068171070539ABF8309A854C2 
{
	int32_t ___m_Index1;
	uint16_t ___m_World0;
	uint16_t ___m_Generation;
};
struct Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 
{
	float ___x;
	float ___y;
	float ___z;
	float ___w;
};
struct Rect_tA04E0F8A1830E767F40FB27ECD8D309303571F0D 
{
	float ___m_XMin;
	float ___m_YMin;
	float ___m_Width;
	float ___m_Height;
};
struct ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC 
{
	int32_t ___passId;
	int32_t ___inputSlot;
};
struct StateSaveContainer_t93046A8163314E641489120A1B780B74D9ADF5D3 
{
	uint8_t* ___m_ContainerStateSaveAdr;
	int32_t ___StableTypeHashListSize;
	int32_t ___ComponentTypeListSize;
	bool ___m_Initialized;
	int32_t ___m_NextBufferOffset;
	int32_t ___SingleEntitySize;
};
struct StateSaveContainer_t93046A8163314E641489120A1B780B74D9ADF5D3_marshaled_pinvoke
{
	uint8_t* ___m_ContainerStateSaveAdr;
	int32_t ___StableTypeHashListSize;
	int32_t ___ComponentTypeListSize;
	int32_t ___m_Initialized;
	int32_t ___m_NextBufferOffset;
	int32_t ___SingleEntitySize;
};
struct StateSaveContainer_t93046A8163314E641489120A1B780B74D9ADF5D3_marshaled_com
{
	uint8_t* ___m_ContainerStateSaveAdr;
	int32_t ___StableTypeHashListSize;
	int32_t ___ComponentTypeListSize;
	int32_t ___m_Initialized;
	int32_t ___m_NextBufferOffset;
	int32_t ___SingleEntitySize;
};
#pragma pack(push, tp, 1)
struct SystemTypeIndex_tF8FE523E862B9185701A867D7FD36966F8F03E59 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					int32_t ___Value;
				};
				#pragma pack(pop, tp)
				struct
				{
					int32_t ___Value_forAlignmentOnly;
				};
			};
		};
		uint8_t SystemTypeIndex_tF8FE523E862B9185701A867D7FD36966F8F03E59__padding[4];
	};
};
#pragma pack(pop, tp)
#pragma pack(push, tp, 1)
struct TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					int32_t ___Value;
				};
				#pragma pack(pop, tp)
				struct
				{
					int32_t ___Value_forAlignmentOnly;
				};
			};
		};
		uint8_t TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C__padding[4];
	};
};
#pragma pack(pop, tp)
struct Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 
{
	float ___x;
	float ___y;
};
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 
{
	float ___x;
	float ___y;
	float ___z;
};
struct Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 
{
	float ___x;
	float ___y;
	float ___z;
	float ___w;
};
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915 
{
	union
	{
		struct
		{
		};
		uint8_t Void_t4861ACF8F4594C3437BB48B6E56783494B843915__padding[1];
	};
};
struct uint4_tB6BF4BE7E92EFB510DFCB18F2E217DAD1CD8FC1E 
{
	uint32_t ___x;
	uint32_t ___y;
	uint32_t ___z;
	uint32_t ___w;
};
struct AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A 
{
	uint16_t ___Index;
	uint16_t ___Version;
};
struct BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26 
{
	int32_t ___ChunkOffset;
	int32_t ___AllocSizeBytes;
};
struct U3Cm_CullingPlanesU3Ee__FixedBuffer_tC12F25D54F08F8DA4BD1129A6E4B09385A888B62 
{
	union
	{
		struct
		{
			uint8_t ___FixedElementField;
		};
		uint8_t U3Cm_CullingPlanesU3Ee__FixedBuffer_tC12F25D54F08F8DA4BD1129A6E4B09385A888B62__padding[160];
	};
};
struct SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C 
{
	int32_t ___serializerIndex;
	int32_t ___dataOffset;
};
struct EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1 
{
	int32_t ___Offset;
};
struct EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 
{
	uint8_t ___StartEntityIndex;
	uint8_t ___Count;
};
struct U3CPacketU3Ee__FixedBuffer_t55E02F8104D901D9FE76233288015124810472C7 
{
	union
	{
		struct
		{
			uint8_t ___FixedElementField;
		};
		uint8_t U3CPacketU3Ee__FixedBuffer_t55E02F8104D901D9FE76233288015124810472C7__padding[1472];
	};
};
struct ByReference_1_tCA902CDE792132BFB82E414335D24D0EDA9FC559 
{
	intptr_t ____value;
};
struct ByReference_1_tAF1677F5CC47801E99D4B73A467E457CFDA063F9 
{
	intptr_t ____value;
};
struct ByReference_1_t262F9DD539C2F73D7482B394D586E03B7CD1972B 
{
	intptr_t ____value;
};
struct ByReference_1_tDEBFA305DD44EB5DECC7D606D70182963FBA207D 
{
	intptr_t ____value;
};
struct ByReference_1_t2DF3BD16D90BA720C1C3CE9E5C782DD340F4E99F 
{
	intptr_t ____value;
};
struct ByReference_1_t00FFECF7F8F9508AC295597A1250BC3A466B7FEE 
{
	intptr_t ____value;
};
struct ByReference_1_t1DC25DAE18E76C99D6ED832F8777ECF86FEF8AF8 
{
	intptr_t ____value;
};
struct ByReference_1_t21C88CEA3607E6DA2435F0E317C10A776BCA6DCC 
{
	intptr_t ____value;
};
struct ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 
{
	intptr_t ____value;
};
struct ByReference_1_tE65F7690AD68D042A57AB5586834E7F855D7028A 
{
	intptr_t ____value;
};
struct NativeReference_1_tA3CB6E9EC4CC1EF56840B0D6A8E0B2F79B73FF16 
{
	void* ___m_Data;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635 
{
	uint8_t* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7 
{
	NativePassData_tC0F1669A8ED49F7203325B91DF9C473D65AA9CD2* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B 
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941 
{
	Il2CppFullySharedGenericStruct* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeParallelMultiHashMap_2_tFA3564AA91451CD00EEFB04BAA2899D2B285885A 
{
	UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct UnsafeParallelMultiHashMap_2_tF20D782A285340142F42B71885FCA7CD10DB67F2 
{
	UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct UnsafeParallelMultiHashMap_2_t9D584874FC16B528071FE15BFB90B299116335EA 
{
	UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct UnsafeParallelMultiHashMap_2_t89AB60EC0A03339A1C605ED625C115046589804E 
{
	UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct AccessFlags_tB7D400C853C05A1DB9C6B56DF14E43721F0B1739 
{
	int32_t ___value__;
};
struct Allocator_tC90E58A99B4DB31A8B4CCEA82CFB096DF32AFF7C 
{
	int32_t ___value__;
};
struct EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877 
{
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ____OriginatingEntityId;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ____OriginatingSubEntityId;
	uint32_t ___U3CFullNamespaceIdU3Ek__BackingField;
	uint32_t ___U3CSerialU3Ek__BackingField;
};
struct Exception_t  : public RuntimeObject
{
	String_t* ____className;
	String_t* ____message;
	RuntimeObject* ____data;
	Exception_t* ____innerException;
	String_t* ____helpURL;
	RuntimeObject* ____stackTrace;
	String_t* ____stackTraceString;
	String_t* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	RuntimeObject* ____dynamicMethods;
	int32_t ____HResult;
	String_t* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_pinvoke
{
	char* ____className;
	char* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_pinvoke* ____innerException;
	char* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	char* ____stackTraceString;
	char* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	char* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct Exception_t_marshaled_com
{
	Il2CppChar* ____className;
	Il2CppChar* ____message;
	RuntimeObject* ____data;
	Exception_t_marshaled_com* ____innerException;
	Il2CppChar* ____helpURL;
	Il2CppIUnknown* ____stackTrace;
	Il2CppChar* ____stackTraceString;
	Il2CppChar* ____remoteStackTraceString;
	int32_t ____remoteStackIndex;
	Il2CppIUnknown* ____dynamicMethods;
	int32_t ____HResult;
	Il2CppChar* ____source;
	SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6* ____safeSerializationManager;
	StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF* ___captured_traces;
	Il2CppSafeArray* ___native_trace_ips;
	int32_t ___caught_in_unmanaged;
};
struct ExtendedFeatureFlags_t736CECC24E1DDF78CDF8A2B134DFF9B1CA2BE01F 
{
	int32_t ___value__;
};
#pragma pack(push, tp, 1)
struct FixedBytes64Align8_tEBCEF9BC755935C9D635BF3723BB878B83E6FFE7 
{
	union
	{
		struct
		{
			union
			{
				#pragma pack(push, tp, 1)
				struct
				{
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0016_OffsetPadding[16];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0016;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0016_OffsetPadding_forAlignmentOnly[16];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0016_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0032_OffsetPadding[32];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0032;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0032_OffsetPadding_forAlignmentOnly[32];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0032_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0048_OffsetPadding[48];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0048;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0048_OffsetPadding_forAlignmentOnly[48];
					FixedBytes16Align8_t0182043025068D1CE4CD30E5C35F2D507E55327B ___offset0048_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes64Align8_tEBCEF9BC755935C9D635BF3723BB878B83E6FFE7__padding[64];
	};
};
#pragma pack(pop, tp)
struct Hash128_t2EA8F45F10BC2DF40B0CE9AE04F222072EB1345B 
{
	uint4_tB6BF4BE7E92EFB510DFCB18F2E217DAD1CD8FC1E ___Value;
};
struct LightType_t2D4D43054E7473EECEB54493C0055AE074780234 
{
	int32_t ___value__;
};
struct NativeArrayOptions_t5633FF828D11284E8058C5A4BC61FA4473B8602F 
{
	int32_t ___value__;
};
struct PassMergeState_t7815130D2990D177421E7CB405CE173EC704A117 
{
	int32_t ___value__;
};
struct PhysicsBody_t4D9A16A318F8485217B0416E238278FA77455CD0 
{
	PhysicsHandle_tEC3DCC38ABB8395068171070539ABF8309A854C2 ___m_PhysicsHandle;
};
struct PhysicsRotate_t3AF8BA583108282C8B59872CB621EC366BC042B0 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___direction;
};
struct RenderGraphPassType_tD00EC2DAA135C660EE7E71652291A4672104EA2D 
{
	int32_t ___value__;
};
struct RenderGraphResourceType_t5F552AF06E38DEC5775B77F13C8783A895FCD086 
{
	int32_t ___value__;
};
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	intptr_t ___value;
};
struct ShadingRateCombiner_tF7F5DDD676DF45F67B2A7BC7F14373F4DFAD2B1C 
{
	int32_t ___value__;
};
struct ShadingRateFragmentSize_tE61BBA9B957F4537F04519746FCABE0F5FA94C9F 
{
	int32_t ___value__;
};
struct ShadowSplitData_tC276A96F461DD73CFF6D94DB557D42A1643640DF 
{
	int32_t ___m_CullingPlaneCount;
	U3Cm_CullingPlanesU3Ee__FixedBuffer_tC12F25D54F08F8DA4BD1129A6E4B09385A888B62 ___m_CullingPlanes;
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___m_CullingSphere;
	float ___m_ShadowCascadeBlendCullingFactor;
	float ___m_CullingNearPlane;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___m_CullingMatrix;
};
struct VisibleLightFlags_t337DB92EFB0014AD6A250E1E45338B1194657CD8 
{
	int32_t ___value__;
};
struct WeakReferenceGenerationType_t8BFE0640E45A3A0A8219F431CAE59E10BD6273AD 
{
	int16_t ___value__;
};
struct AccessMode_t08155A76104B91A50C66C3D69AB1F04FF5D91B5D 
{
	int32_t ___value__;
};
struct TransformWriteMode_tAC88F83F00B2B74873BDD3631AC07283279591D4 
{
	int32_t ___value__;
};
struct Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127 
{
	bool ___isActive;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___viewID;
	int32_t ___planeCount;
	int32_t ___lastUsedFrameIndex;
};
struct Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127_marshaled_pinvoke
{
	int32_t ___isActive;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___viewID;
	int32_t ___planeCount;
	int32_t ___lastUsedFrameIndex;
};
struct Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127_marshaled_com
{
	int32_t ___isActive;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___viewID;
	int32_t ___planeCount;
	int32_t ___lastUsedFrameIndex;
};
struct PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E 
{
	ConnectionId_tEA78CDC27F3C855E62B4A8046ECAFF5DB06128EB ___Connection;
	int32_t ___BufferIndex;
};
struct SystemAttributeKind_t1AB9CCBF92C722C8E4A130B638F67F2DF4816A65 
{
	int32_t ___value__;
};
struct SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 
{
	uint64_t ___ClientId;
	NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___NetworkPipeline;
};
struct LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 
{
	int32_t ___RefCount;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___SceneEntity;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___PrefabRoot;
};
struct EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A 
{
	StateSaveContainer_t93046A8163314E641489120A1B780B74D9ADF5D3 ___stateSave;
	intptr_t ___entityPtr;
};
struct EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_marshaled_pinvoke
{
	StateSaveContainer_t93046A8163314E641489120A1B780B74D9ADF5D3_marshaled_pinvoke ___stateSave;
	intptr_t ___entityPtr;
};
struct EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_marshaled_com
{
	StateSaveContainer_t93046A8163314E641489120A1B780B74D9ADF5D3_marshaled_com ___stateSave;
	intptr_t ___entityPtr;
};
struct SettingsOptions_t935A71692F21EE9D959FCAC00574AA018F8BA2CB 
{
	uint16_t ___value__;
};
struct BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 
{
	uint8_t ___EntityIndex;
	uint8_t ___EntityIndexInBackup;
	intptr_t ___BackupState;
};
struct FixedList64Bytes_1_t13B0D55B618F7E4F17BD8344A46F3F80218E56B9 
{
	alignas(8) FixedBytes64Align8_tEBCEF9BC755935C9D635BF3723BB878B83E6FFE7 ___data;
};
struct NativeArray_1_t6FAEC74A81D929D3E8792A725E97CD8391781A04 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t6F6C00EAC1355FC2EDDA9296B60C1F0A6CE47D71 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t2914062F87A4BA34ECA732965CEB5F574464DF5B 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t891DCB92A3EA3A476EA82B2DBB8ED1E31F9E9142 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tE63DBEAFB38F412873768466FD3EEB659E02813A 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tD0488FF060DFD707FC40E6804DCDBEB02AB5BE04 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tDE4CA6C8012866EB190677027B8A7BCCBECEA2E9 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t4E4B8C5EB2C52E0819DDB833F148A9CD7CD20E79 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t04E095E211743E320A1399835ED6A92DF21ACF61 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t1D509EEE3BEF25DF2C45D77A9F19106C55D25C57 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t49740D506D4A773C1A5C841E995C4509BFEDEB96 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tB007622CF3B13D4B65D418F9B873A70945EC2D5E 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t4C1ECBA6DFD1703B1F2AC43A840B3BAA6A04F50E 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t171AB2D9600458DB115375BBD02404247DE9D764 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t2A3E6E42E628C017FDF81B1FA95C9E5EC44E1EA1 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t262DCAB416B5BE2AA174A9BF722C079ADFD512C2 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t6097519C3EF8805340C5BFCCAF5C64AF2997CADA 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t8B21E1A142D2139B2FCC799A2DB5126FAA3FF690 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t31F099EF2070C1A7030B479BEA5408B7BABDA7BA 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t3FFD95D4DDA6DEA10EB8B11125AD2F27AF7C8822 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t458071DE0DB568334DDC7658011534E9F3C5ACFC 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t7A8E7295DAA6169A407A439329C6D1C5FB245CA7 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t7D622C7DE125A617E1B7F2BE2704E7133C048CF5 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t383B9DFB971FD2639486BDBFB00619F2E674CA80 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tD1CB36BC9AC7A650E74D5FEE85A39B9685ECB188 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t5948D18DC92D194838F195FB09135318B512F7E7 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t39BF6A766425FB1054ECCC2FE08577861EB1D610 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t2B6ECA9BEC5BE44626598EE49886CE089DC8856C 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeParallelMultiHashMap_2_tC3AA9E229C285948A5E715291A060B1E4CDBF1A3 
{
	UnsafeParallelMultiHashMap_2_tFA3564AA91451CD00EEFB04BAA2899D2B285885A ___m_MultiHashMapData;
};
struct NativeParallelMultiHashMap_2_tB684C40B3FA7A6F050D425E5D3972E77593F2429 
{
	UnsafeParallelMultiHashMap_2_t9D584874FC16B528071FE15BFB90B299116335EA ___m_MultiHashMapData;
};
struct NativeParallelMultiHashMap_2_t7793A22925697CC1410A06A12B065ADF300C404C 
{
	UnsafeParallelMultiHashMap_2_t89AB60EC0A03339A1C605ED625C115046589804E ___m_MultiHashMapData;
};
struct ReadOnlySpan_1_t7757FD353EBEBCCEB9A915C9409F036D59CBB91D 
{
	ByReference_1_tCA902CDE792132BFB82E414335D24D0EDA9FC559 ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_t78DDDA91D3B852BA5CC6CB683C25798669394299 
{
	ByReference_1_tAF1677F5CC47801E99D4B73A467E457CFDA063F9 ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_tDAF4105BB07ED8FF6685C401967838F0DA25C893 
{
	ByReference_1_t262F9DD539C2F73D7482B394D586E03B7CD1972B ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_t018614F605F46379EE13B48E466D84493953A32A 
{
	ByReference_1_tDEBFA305DD44EB5DECC7D606D70182963FBA207D ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_tE65ADDA676D9E1E10FBABBC43E6D77B76418998B 
{
	ByReference_1_t2DF3BD16D90BA720C1C3CE9E5C782DD340F4E99F ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_t5D5DD3148CFA9A9039AB9D6C3D1E0E570A804E34 
{
	ByReference_1_t00FFECF7F8F9508AC295597A1250BC3A466B7FEE ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_tEF932A6C6B8BDDF6BAAED1BF091FD48169920DDC 
{
	ByReference_1_t1DC25DAE18E76C99D6ED832F8777ECF86FEF8AF8 ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_tE8C37D9A05FCAB953169AFFE8A0ABCA809781E25 
{
	ByReference_1_t21C88CEA3607E6DA2435F0E317C10A776BCA6DCC ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC 
{
	ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 ____pointer;
	int32_t ____length;
};
struct Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD 
{
	ByReference_1_t21C88CEA3607E6DA2435F0E317C10A776BCA6DCC ____pointer;
	int32_t ____length;
};
struct Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54 
{
	ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 ____pointer;
	int32_t ____length;
};
struct Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1 
{
	ByReference_1_tE65F7690AD68D042A57AB5586834E7F855D7028A ____pointer;
	int32_t ____length;
};
struct ComponentType_t0CB4E9723924AAC17CE8F38A0080018ED412DBDA 
{
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___TypeIndex;
	int32_t ___AccessModeType;
};
struct ContentArchiveId_t597D4859829AE27318BBF350B3B7FBDCF8FC7030 
{
	Hash128_t2EA8F45F10BC2DF40B0CE9AE04F222072EB1345B ___Value;
};
struct ContentFileId_t630F8A1A207C9248EE434BA833823A2D5C384FD7 
{
	Hash128_t2EA8F45F10BC2DF40B0CE9AE04F222072EB1345B ___Value;
};
struct PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD 
{
	int32_t ___passId;
	int32_t ___type;
	bool ___hasFoveatedRasterization;
	int32_t ___extendedFeatureFlags;
	int32_t ___tag;
	int32_t ___shadingRateFragmentSize;
	int32_t ___primitiveShadingRateCombiner;
	int32_t ___fragmentShadingRateCombiner;
	int32_t ___mergeState;
	int32_t ___nativePassIndex;
	int32_t ___nativeSubPassIndex;
	int32_t ___firstInput;
	int32_t ___numInputs;
	int32_t ___firstOutput;
	int32_t ___numOutputs;
	int32_t ___firstFragment;
	int32_t ___numFragments;
	int32_t ___firstFragmentInput;
	int32_t ___numFragmentInputs;
	int32_t ___firstSampledOnlyRaster;
	int32_t ___numSampledOnlyRaster;
	int32_t ___firstRandomAccessResource;
	int32_t ___numRandomAccessResources;
	int32_t ___firstCreate;
	int32_t ___numCreated;
	int32_t ___firstDestroy;
	int32_t ___numDestroyed;
	int32_t ___shadingRateImageIndex;
	int32_t ___fragmentInfoWidth;
	int32_t ___fragmentInfoHeight;
	int32_t ___fragmentInfoVolumeDepth;
	int32_t ___fragmentInfoSamples;
	int32_t ___waitOnGraphicsFencePassId;
	int32_t ___awaitingMyGraphicsFencePassId;
	bool ___asyncCompute;
	bool ___hasSideEffects;
	bool ___culled;
	bool ___beginNativeSubpass;
	bool ___fragmentInfoValid;
	bool ___fragmentInfoHasDepth;
	bool ___insertGraphicsFence;
	bool ___hasShadingRateStates;
};
struct PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD_marshaled_pinvoke
{
	int32_t ___passId;
	int32_t ___type;
	int32_t ___hasFoveatedRasterization;
	int32_t ___extendedFeatureFlags;
	int32_t ___tag;
	int32_t ___shadingRateFragmentSize;
	int32_t ___primitiveShadingRateCombiner;
	int32_t ___fragmentShadingRateCombiner;
	int32_t ___mergeState;
	int32_t ___nativePassIndex;
	int32_t ___nativeSubPassIndex;
	int32_t ___firstInput;
	int32_t ___numInputs;
	int32_t ___firstOutput;
	int32_t ___numOutputs;
	int32_t ___firstFragment;
	int32_t ___numFragments;
	int32_t ___firstFragmentInput;
	int32_t ___numFragmentInputs;
	int32_t ___firstSampledOnlyRaster;
	int32_t ___numSampledOnlyRaster;
	int32_t ___firstRandomAccessResource;
	int32_t ___numRandomAccessResources;
	int32_t ___firstCreate;
	int32_t ___numCreated;
	int32_t ___firstDestroy;
	int32_t ___numDestroyed;
	int32_t ___shadingRateImageIndex;
	int32_t ___fragmentInfoWidth;
	int32_t ___fragmentInfoHeight;
	int32_t ___fragmentInfoVolumeDepth;
	int32_t ___fragmentInfoSamples;
	int32_t ___waitOnGraphicsFencePassId;
	int32_t ___awaitingMyGraphicsFencePassId;
	int32_t ___asyncCompute;
	int32_t ___hasSideEffects;
	int32_t ___culled;
	int32_t ___beginNativeSubpass;
	int32_t ___fragmentInfoValid;
	int32_t ___fragmentInfoHasDepth;
	int32_t ___insertGraphicsFence;
	int32_t ___hasShadingRateStates;
};
struct PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD_marshaled_com
{
	int32_t ___passId;
	int32_t ___type;
	int32_t ___hasFoveatedRasterization;
	int32_t ___extendedFeatureFlags;
	int32_t ___tag;
	int32_t ___shadingRateFragmentSize;
	int32_t ___primitiveShadingRateCombiner;
	int32_t ___fragmentShadingRateCombiner;
	int32_t ___mergeState;
	int32_t ___nativePassIndex;
	int32_t ___nativeSubPassIndex;
	int32_t ___firstInput;
	int32_t ___numInputs;
	int32_t ___firstOutput;
	int32_t ___numOutputs;
	int32_t ___firstFragment;
	int32_t ___numFragments;
	int32_t ___firstFragmentInput;
	int32_t ___numFragmentInputs;
	int32_t ___firstSampledOnlyRaster;
	int32_t ___numSampledOnlyRaster;
	int32_t ___firstRandomAccessResource;
	int32_t ___numRandomAccessResources;
	int32_t ___firstCreate;
	int32_t ___numCreated;
	int32_t ___firstDestroy;
	int32_t ___numDestroyed;
	int32_t ___shadingRateImageIndex;
	int32_t ___fragmentInfoWidth;
	int32_t ___fragmentInfoHeight;
	int32_t ___fragmentInfoVolumeDepth;
	int32_t ___fragmentInfoSamples;
	int32_t ___waitOnGraphicsFencePassId;
	int32_t ___awaitingMyGraphicsFencePassId;
	int32_t ___asyncCompute;
	int32_t ___hasSideEffects;
	int32_t ___culled;
	int32_t ___beginNativeSubpass;
	int32_t ___fragmentInfoValid;
	int32_t ___fragmentInfoHasDepth;
	int32_t ___insertGraphicsFence;
	int32_t ___hasShadingRateStates;
};
struct PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___position;
	PhysicsRotate_t3AF8BA583108282C8B59872CB621EC366BC042B0 ___rotation;
};
struct ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C 
{
	uint32_t ___m_VersionIndex;
	uint32_t ___m_Validity;
	int32_t ___m_Type;
};
struct RuntimeGlobalObjectId_tC6329FB06BA5199F5848D9355CF10D6D7CACEA00 
{
	int64_t ___SceneObjectIdentifier0;
	int64_t ___SceneObjectIdentifier1;
	Hash128_t2EA8F45F10BC2DF40B0CE9AE04F222072EB1345B ___AssetGUID;
	int32_t ___IdentifierType;
};
struct ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20 
{
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___viewMatrix;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___projectionMatrix;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___shadowTransform;
	int32_t ___offsetX;
	int32_t ___offsetY;
	int32_t ___resolution;
	ShadowSplitData_tC276A96F461DD73CFF6D94DB557D42A1643640DF ___splitData;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct Type_t  : public MemberInfo_t
{
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl;
};
struct VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805 
{
	int32_t ___m_LightType;
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___m_FinalColor;
	Rect_tA04E0F8A1830E767F40FB27ECD8D309303571F0D ___m_ScreenRect;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___m_LocalToWorldMatrix;
	float ___m_Range;
	float ___m_SpotAngle;
	float ___m_InnerSpotAngle;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_AreaSize;
	float ___m_ShapeRadius;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___m_EntityId;
	int32_t ___m_Flags;
};
struct ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE 
{
	uint16_t ___visibleLightIndex;
	uint16_t ___perLightShadowSliceIndex;
	uint16_t ___requestedResolution;
	uint16_t ___offsetX;
	uint16_t ___offsetY;
	uint16_t ___allocatedResolution;
	uint16_t ___m_ShadowProperties;
};
struct SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED 
{
	int32_t ___Kind;
	alignas(4) SystemTypeIndex_tF8FE523E862B9185701A867D7FD36966F8F03E59 ___TargetSystemTypeIndex;
	int32_t ___Flags;
};
struct ValueTuple_2_t1F48EFF97BFDF1BD3FC0944A2C91F30CA6D5B626 
{
	NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___Item1;
	int32_t ___Item2;
};
struct ValueTuple_2_tA826DB91900314D36C68A4029AE6150F0BE634C0 
{
	NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___Item1;
	int32_t ___Item2;
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C 
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C ___resource;
	int32_t ___accessFlags;
	int32_t ___mipLevel;
	int32_t ___depthSlice;
};
struct PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE 
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C ___resource;
};
struct PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D 
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C ___resource;
};
struct PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B 
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C ___resource;
	int32_t ___index;
	bool ___preserveCounterValue;
};
struct PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B_marshaled_pinvoke
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C ___resource;
	int32_t ___index;
	int32_t ___preserveCounterValue;
};
struct PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B_marshaled_com
{
	ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C ___resource;
	int32_t ___index;
	int32_t ___preserveCounterValue;
};
struct URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9 
{
	NativeArray_1_t171AB2D9600458DB115375BBD02404247DE9D764 ___slices;
	uint32_t ___slicesValidMask;
};
struct UntypedWeakReferenceId_tE6BA94FD975EA12B639C0A568532BD1AB874492A 
{
	RuntimeGlobalObjectId_tC6329FB06BA5199F5848D9355CF10D6D7CACEA00 ___GlobalId;
	int16_t ___GenerationType;
};
struct EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD 
{
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___Entity;
	ComponentType_t0CB4E9723924AAC17CE8F38A0080018ED412DBDA ___Component;
};
struct TransferrableData_tE4092BB2D19869881CCCD6B9B3E54FDC904B3197 
{
	FixedList64Bytes_1_t13B0D55B618F7E4F17BD8344A46F3F80218E56B9 ___m_RawAddressContainer;
};
struct TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7 
{
	PhysicsBody_t4D9A16A318F8485217B0416E238278FA77455CD0 ___m_Body;
	int32_t ___m_TransformWriteMode;
	PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 ___m_PhysicsTransform;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___m_TransformId;
	int32_t ___m_TransformDepth;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___m_LinearVelocity;
	float ___m_AngularVelocity;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___m_PositionFrom;
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 ___m_RotationFrom;
};
struct ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724 
{
	ContentFileId_t630F8A1A207C9248EE434BA833823A2D5C384FD7 ___ContentFileId;
	int32_t ___ReferenceCount;
	ContentArchiveId_t597D4859829AE27318BBF350B3B7FBDCF8FC7030 ___ArchiveId;
	ContentFile_t2CF8D8FD3314B9FBF06311DB08DF84D55556386B ___File;
};
struct EntityPrefabReference_tB1CCEB52D81E222455C57723C8942155529D87F4 
{
	UntypedWeakReferenceId_tE6BA94FD975EA12B639C0A568532BD1AB874492A ___Id;
};
struct NetworkEndpoint_t0F60A2EF4E82ED5F26845E5537772D24C32426AC 
{
	TransferrableData_tE4092BB2D19869881CCCD6B9B3E54FDC904B3197 ___Transferrable;
};
struct ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081 
{
	UntypedWeakReferenceId_tE6BA94FD975EA12B639C0A568532BD1AB874492A ___ObjectReferenceId;
	int32_t ___ReferenceCount;
	ContentFileId_t630F8A1A207C9248EE434BA833823A2D5C384FD7 ___ContentFileId;
	int64_t ___LocalIdentifierInFile;
};
struct ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946 
{
	UntypedWeakReferenceId_tE6BA94FD975EA12B639C0A568532BD1AB874492A ___SceneId;
	ContentSceneFile_t8C0A9828EA7BE29885027C068130203B53F0F852 ___SceneFile;
};
struct PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94 
{
	U3CPacketU3Ee__FixedBuffer_t55E02F8104D901D9FE76233288015124810472C7 ___Packet;
	ConnectionId_tEA78CDC27F3C855E62B4A8046ECAFF5DB06128EB ___ConnectionId;
	NetworkEndpoint_t0F60A2EF4E82ED5F26845E5537772D24C32426AC ___Endpoint;
	int64_t ___PendingUntil;
	int32_t ___Length;
	int32_t ___Offset;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877_StaticFields
{
	EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877 ___Null;
};
struct ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C_StaticFields
{
	uint32_t ___s_CurrentValidBit;
};
struct Type_t_StaticFields
{
	Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235* ___s_defaultBinder;
	Il2CppChar ___Delimiter;
	TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB* ___EmptyTypes;
	RuntimeObject* ___Missing;
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterAttribute;
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterName;
	MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553* ___FilterNameIgnoreCase;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724_m46D0E779A3325A601A97D0572605E8EA1C05823C (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081_m4DDD59C58F72C50A2799C4E1992F7B7DA6576474 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946_m8B09A0A371AA757C4FED43987990D322DC48598A (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisBufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26_m39EC7C7A168A95474BD2AE82A94D531DBD7B4100 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSlot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127_mA81139A2B80BF5DA74A9E3F6EEA0C4F1CF193B03 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisPendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94_m39B32B742C8FAC43EC663BFDAD5D447659148847 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C_m710C894B70A850F74A79848B9F83C3EF2467E7D5 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisPendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E_m07CAAEE0AF99CE73B5BF078F9E61B2125B875028 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1_m1F89963D57ECFEFD39250E4A6E54BB0C7E5EC15A (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED_mA390AAC92213F2EEB6EC5234EECC0238B77E4FC4 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m5E823BC940FC7864425A29EBF76EE73825753379 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_mC99F00163815B76871B074BE51E72FCAFCFDC617 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mFD01ECF9660893C403460FBCFA0EB4F553FED3C6 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mA4B61C7EFBAA81D102F945A49D66326C6FF1B933 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m3BC22C74CD3445579AEB64431DAC39DF2F07FA14 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* UnsafeUtility_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m1100AB689A7CA55D7097E045BCB5A2261F935DE7_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* UnsafeUtility_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mDAD5AE458F88EF0653BE27DF5CB77212475DEFF2_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* UnsafeUtility_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m74D5EFCD4BEF4A654F5F80E26CB47591B8E1E0A8_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m6C87DD9F4862B21FB6C1BE41175076A78BAB1119_fshared_inline (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* UnsafeUtility_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_mA670D08429502485CDA4E690888F4E8756FE71EE_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* Span_1_GetPinnableReference_mBC5955DDAAEA56F142B5C441DB6FBD96F2AB6ADB_fshared (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Capacity_m69E3D7908B77D865D8A08B6455FE057924B2BE65_inline (NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeList_1_set_Capacity_mC8190635D1835251520872A47E903812D5946F75 (NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A* __this, int32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 NativeList_1_AsArray_m5522A0958D4A381DAB3463CA8FC58F675BA7C250 (NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeArrayExtensions_ArraysEqual_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mA11DA722AA6A6EDAF0239CCBE6224545D76FE893 (NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 ___0_container, NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 ___1_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 NativeList_1_AsArray_m1B56492F83BC638D6281D37327A2DD16AF497B91 (NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeArrayExtensions_ArraysEqual_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m031F992DD2C1DE1D001F1F88C1187CC764C317FE (NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 ___0_container, NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 ___1_other, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_m871A02AD889B517E9611A573C2C38C35E1E5DD0C_inline (NativeList_1_t59FF0904752E63550DDC75DCCC2CC3B5257C3DBE* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_mB32ABE06E42A4F49D3EE89A6729402A574C4EB20_inline (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m07EB4F1158547DE8665142C592D1BB3C7053F4B7_inline (ReadOnlySpan_1_t7757FD353EBEBCCEB9A915C9409F036D59CBB91D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m5CCEB612FF614DF8DE9421901729BEFE2D7B0AD6_inline (ReadOnlySpan_1_t78DDDA91D3B852BA5CC6CB683C25798669394299* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mCD7F7A19A4FE3CFC681EBB868E7A628651E990DD_inline (ReadOnlySpan_1_tDAF4105BB07ED8FF6685C401967838F0DA25C893* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m4102981C4F0B49F5D18D64832CA3DA186EF3C4C9_inline (ReadOnlySpan_1_t018614F605F46379EE13B48E466D84493953A32A* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m6DBE72B9C85A2BDD00D94C4768A52BB696095FEF_inline (ReadOnlySpan_1_tE65ADDA676D9E1E10FBABBC43E6D77B76418998B* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m67BC66866D73FC2ED6CF39C57F9A4862B1C65438_inline (ReadOnlySpan_1_t5D5DD3148CFA9A9039AB9D6C3D1E0E570A804E34* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mE7136430139CEA341C562B7A7EDFE7C057793563_inline (ReadOnlySpan_1_tEF932A6C6B8BDDF6BAAED1BF091FD48169920DDC* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mD031F18A4CFBB5CBC861231C3D6E56106D809509_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 UnsafeParallelMultiHashMap_2_GetKeyArray_mB4A73D959AAEC362E15D123241B91FB29A6C4E10 (UnsafeParallelMultiHashMap_2_tF20D782A285340142F42B71885FCA7CD10DB67F2* __this, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___0_allocator, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSortExtension_Sort_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mF62418309C142C915A281AFFE58C7A0E7AFAA34D (NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_container, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeParallelHashMapExtensions_Unique_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m5A514E51D9489B868946BA6357E82FAE4C9C8F24 (NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueTuple_2__ctor_mDEDF9A4C15F28DD7A947F50347602457EB51AA9E (ValueTuple_2_t1F48EFF97BFDF1BD3FC0944A2C91F30CA6D5B626* __this, NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_item1, int32_t ___1_item2, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueTuple_2__ctor_mCAE8E725F680FA6BE2C23B9686C9F6056BB7E5CD_fshared (ValueTuple_2_tBAA1E1D7D97D80E0EBA7FE8773B1FF409AEA3829* __this, Il2CppFullySharedGenericAny ___0_item1, Il2CppFullySharedGenericAny ___1_item2, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelMultiHashMap_2_Remove_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m2A2FF711172814FCF150E262A63F03D17F865AEC (UnsafeParallelMultiHashMap_2_tFA3564AA91451CD00EEFB04BAA2899D2B285885A* __this, EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877 ___0_key, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelMultiHashMap_2_Remove_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m7A7D68E33E2CE92C4AF468507FB5936839A03FC6 (UnsafeParallelMultiHashMap_2_t9D584874FC16B528071FE15BFB90B299116335EA* __this, EntityPrefabReference_tB1CCEB52D81E222455C57723C8942155529D87F4 ___0_key, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m913DB4EB3E131E12821B839F8D9F272D1D952963 (NativeSlice_1_tE5DC84EEC74EA39D282E03B33DBB8E8EF46DD33D* __this, NativeArray_1_t6FAEC74A81D929D3E8792A725E97CD8391781A04 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mAAB5F1BF53D25CAE02470919FDA3D557FBB8E451 (NativeSlice_1_t9A08E32D2705C6B3E59C113E32D70FC2C1CFB3B9* __this, NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mF859B8EE4D79455A5BA20B3275FEA06B2FA37086 (NativeSlice_1_t603330D179B5C2B8FCDC919CEC4293762EDF2D74* __this, NativeArray_1_t6F6C00EAC1355FC2EDDA9296B60C1F0A6CE47D71 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m4CBB1FE89A1DDB8D563AAF67DE56D842BB1AD707 (NativeSlice_1_t1EBC0287B9665DF11E55F26037838E2741DBDD14* __this, NativeArray_1_t2914062F87A4BA34ECA732965CEB5F574464DF5B ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m1796A145871253CDA5FB4795D1D4BD420E8CECEB (NativeSlice_1_tDCB43714E270ACF1EC4F7DF5168583B99D8E79B9* __this, NativeArray_1_t891DCB92A3EA3A476EA82B2DBB8ED1E31F9E9142 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mF9897A6D71CDDE98EB1FA9C82930F516F6DE355A (NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF* __this, NativeArray_1_tE63DBEAFB38F412873768466FD3EEB659E02813A ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m92374981B3F600968D970E6255C8CA4DF3C2B57A (NativeSlice_1_tD2939221A51878877167C7DEAD412453E32B93E9* __this, NativeArray_1_tD0488FF060DFD707FC40E6804DCDBEB02AB5BE04 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m3FFFA5CA148C8EFCCAF8BBC733AA9A7028DE3488 (NativeSlice_1_t7D5ABD26B8D00B549FB6018764598AB0AFC2B566* __this, NativeArray_1_tDE4CA6C8012866EB190677027B8A7BCCBECEA2E9 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mDAA6F7F00FF45A2232E1FB3641723F750595E5B9 (NativeSlice_1_tFE54550E39BF7455165095E55193807C21B5A25F* __this, NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m3507484816D06B79E1D005D249E950A949C59211 (NativeSlice_1_tD84B567FDF1540B4E7C5F735DB4D8EE542B92B7B* __this, NativeArray_1_t4E4B8C5EB2C52E0819DDB833F148A9CD7CD20E79 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m94FA5F38A69617169A8BEFD308A0024EC685698C (NativeSlice_1_t08354C0C3E272A479C8C5AA61854E6B35F44A107* __this, NativeArray_1_t04E095E211743E320A1399835ED6A92DF21ACF61 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m5BA86D627664C4D7BAD9AD97061B6E1A2A9025BD (NativeSlice_1_t073472FB49895849DA2E9E58070F9762BF2E0AF6* __this, NativeArray_1_t1D509EEE3BEF25DF2C45D77A9F19106C55D25C57 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m3FC3990001B0CDD63AAEC2F1F8E31D06E1459CF7 (NativeSlice_1_t4F0DFE67837BD6E04C6DD31E6470FB97E47CE442* __this, NativeArray_1_t49740D506D4A773C1A5C841E995C4509BFEDEB96 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m38FACADCBFE59DB5DBD332597F7266B707145C09 (NativeSlice_1_t6BC275ACCE9D2C20833D34EF5EB647856DFB0EA1* __this, NativeArray_1_tB007622CF3B13D4B65D418F9B873A70945EC2D5E ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m9C67C6DC1E2398F68E92AEC2AC91555D2BF75F1B (NativeSlice_1_tA41C75E948B2B29EC8DFD9EC44A1B51262686088* __this, NativeArray_1_t4C1ECBA6DFD1703B1F2AC43A840B3BAA6A04F50E ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m7C9D0F918F61EB4EE7D2BC1CBFDAA2B96F2E5453 (NativeSlice_1_tF59488139A6CEA19FEAE10BF64DF2BAF11C142CB* __this, NativeArray_1_t2A3E6E42E628C017FDF81B1FA95C9E5EC44E1EA1 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mF46E7A7B9FED6478B1C84D752A69E890C79349E0 (NativeSlice_1_tA9C0AB3DAC5ED753EB4C0EFEBC93EDD3B6408980* __this, NativeArray_1_t262DCAB416B5BE2AA174A9BF722C079ADFD512C2 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m05F42D8FC854519D8BDA1374C9C91257C75DCE43 (NativeSlice_1_tEE266B420432F3F0914487158688C2DD3CACB669* __this, NativeArray_1_t6097519C3EF8805340C5BFCCAF5C64AF2997CADA ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mB8AC158A85FAE900CEF5E384A90DC23705C493D7 (NativeSlice_1_t0E0D044746CFAE4A49C4F050F33136D6683408E2* __this, NativeArray_1_t31F099EF2070C1A7030B479BEA5408B7BABDA7BA ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m0C92C1B73B0F5C2A52CB55057AA466DB531D1775 (NativeSlice_1_tD5AE6AEA993B8C299FD7E11FE34EF524DD1FEFA5* __this, NativeArray_1_t3FFD95D4DDA6DEA10EB8B11125AD2F27AF7C8822 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m0111589A8A51ED26FF6F5F4523D7561FDB8A4389 (NativeSlice_1_tC8A98432DF909C7B6B896DB6858A18314071CA98* __this, NativeArray_1_t458071DE0DB568334DDC7658011534E9F3C5ACFC ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m670EAB8B48CFECB37D53FDA8AC57F33575975241_fshared (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D* __this, NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mFEF39972D2238A14B108389A37BE92BFF4D9AF45_fshared (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D* __this, NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D ___0_slice, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mD1EDBAF83CE8798831D0D5560FBEA054B8C59934_gshared (NativeSlice_1_t13C64B0C48BB4E6977C0537628AA64A9B7DB2026* __this, NativeArray_1_t7A8E7295DAA6169A407A439329C6D1C5FB245CA7 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mA4B4C8F0CF34948C1C08A560CE04F55C89496084 (NativeSlice_1_t6958862A7B40BBF634C965B3EA57A0AE143CE6C5* __this, NativeArray_1_tD1CB36BC9AC7A650E74D5FEE85A39B9685ECB188 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m94EAC2C7DEE2C3D155F72D8542759643D464A531 (NativeSlice_1_t91465062B716410857FF6C729817A39F952A3401* __this, NativeArray_1_t5948D18DC92D194838F195FB09135318B512F7E7 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mFCB289987FAEE4E37FBD8EBD5D8848D64BCA696A (NativeSlice_1_tCDCB30E98A87938B1A3D978098CF88EFD28C4C11* __this, NativeArray_1_t39BF6A766425FB1054ECCC2FE08577861EB1D610 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m984C4E0C6EFEE8E5A374731D86E550279103B890 (NativeSlice_1_t046D6CAD16812ABA383F9B8C43E5C5DB84119DF6* __this, NativeArray_1_t2B6ECA9BEC5BE44626598EE49886CE089DC8856C ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* UnsafeUtilityInternal_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m6963A99A3BEB5DBAAC51E9BFAB6B7C5FFB1B6F7C_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* UnsafeUtilityInternal_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mF746F79DDB4E9E3AE6D6CB0BF1444F14B688DA8A_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* UnsafeUtilityInternal_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m4FB830DBC0E037964D9CF80FF3A54F5BB55B1828_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* UnsafeUtilityInternal_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_m2A965F4CA426A546BB929C808676861734552C39_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeList_1_get_Capacity_m33FCF774EE702661D9FA731BB58021845529D3DB_fshared_inline (UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeList_1_get_Length_m0F5A31EFDB62790638F03E30A76A8C9968E2078D_fshared_inline (UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* __this, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724_m46D0E779A3325A601A97D0572605E8EA1C05823C (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539 (void* ___0_destination, int64_t ___1_size, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081_m4DDD59C58F72C50A2799C4E1992F7B7DA6576474 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946_m8B09A0A371AA757C4FED43987990D322DC48598A (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisBufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26_m39EC7C7A168A95474BD2AE82A94D531DBD7B4100 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSlot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127_mA81139A2B80BF5DA74A9E3F6EEA0C4F1CF193B03 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisPendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94_m39B32B742C8FAC43EC663BFDAD5D447659148847 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C_m710C894B70A850F74A79848B9F83C3EF2467E7D5 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisPendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E_m07CAAEE0AF99CE73B5BF078F9E61B2125B875028 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1_m1F89963D57ECFEFD39250E4A6E54BB0C7E5EC15A (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED_mA390AAC92213F2EEB6EC5234EECC0238B77E4FC4 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m5E823BC940FC7864425A29EBF76EE73825753379 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_mC99F00163815B76871B074BE51E72FCAFCFDC617 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mFD01ECF9660893C403460FBCFA0EB4F553FED3C6 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mA4B61C7EFBAA81D102F945A49D66326C6FF1B933 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m3BC22C74CD3445579AEB64431DAC39DF2F07FA14 (AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A* ___0_t, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 ___1_u, int32_t ___2_items, const RuntimeMethod* method) ;
inline void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_mE1531FCFEF20BEF1F4D8B118F14C1B3F26DC40DB_inline (NativeArray_1_t171AB2D9600458DB115375BBD02404247DE9D764 ___0_nativeArray, const RuntimeMethod* method)
{
	return ((  void* (*) (NativeArray_1_t171AB2D9600458DB115375BBD02404247DE9D764, const RuntimeMethod*))NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline)(___0_nativeArray, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* UnsafeUtility_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m1100AB689A7CA55D7097E045BCB5A2261F935DE7_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
inline void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_m93922F0C9559363E4B617445315A5A5B473C431F_inline (NativeArray_1_t8B21E1A142D2139B2FCC799A2DB5126FAA3FF690 ___0_nativeArray, const RuntimeMethod* method)
{
	return ((  void* (*) (NativeArray_1_t8B21E1A142D2139B2FCC799A2DB5126FAA3FF690, const RuntimeMethod*))NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline)(___0_nativeArray, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* UnsafeUtility_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mDAD5AE458F88EF0653BE27DF5CB77212475DEFF2_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
inline void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_mD7B2C9084FD70FD2C4502679D11DC1D727E3D6EC_inline (NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 ___0_nativeArray, const RuntimeMethod* method)
{
	return ((  void* (*) (NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585, const RuntimeMethod*))NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline)(___0_nativeArray, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* UnsafeUtility_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m74D5EFCD4BEF4A654F5F80E26CB47591B8E1E0A8_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
inline void* NativeArrayUnsafeUtility_GetUnsafePtr_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m6652D2D61F5096306223FE63E3AD1E8BCC905E8E_inline (NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 ___0_nativeArray, const RuntimeMethod* method)
{
	return ((  void* (*) (NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585, const RuntimeMethod*))NativeArrayUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m6C87DD9F4862B21FB6C1BE41175076A78BAB1119_fshared_inline)(___0_nativeArray, method);
}
inline void* NativeArrayUnsafeUtility_GetUnsafePtr_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_m2914DA535F0EA9AB68E1B1D0502C463502D844A9_inline (NativeArray_1_t7D622C7DE125A617E1B7F2BE2704E7133C048CF5 ___0_nativeArray, const RuntimeMethod* method)
{
	return ((  void* (*) (NativeArray_1_t7D622C7DE125A617E1B7F2BE2704E7133C048CF5, const RuntimeMethod*))NativeArrayUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m6C87DD9F4862B21FB6C1BE41175076A78BAB1119_fshared_inline)(___0_nativeArray, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* UnsafeUtility_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_mA670D08429502485CDA4E690888F4E8756FE71EE_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
inline TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* Span_1_GetPinnableReference_m1F64228CA55F0CDDC4F96688C2C9345DA183D47B (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1* __this, const RuntimeMethod* method)
{
	return ((  TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* (*) (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1*, const RuntimeMethod*))Span_1_GetPinnableReference_mBC5955DDAAEA56F142B5C441DB6FBD96F2AB6ADB_fshared)(__this, method);
}
inline int32_t Span_1_get_Length_m837D39395B41292FD42A4C8440B0CF2FCEACF63C_inline (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Capacity_m69E3D7908B77D865D8A08B6455FE057924B2BE65_inline (NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeList_1_set_Capacity_mC8190635D1835251520872A47E903812D5946F75 (NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A* __this, int32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 NativeList_1_AsArray_m5522A0958D4A381DAB3463CA8FC58F675BA7C250 (NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeArrayExtensions_ArraysEqual_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mA11DA722AA6A6EDAF0239CCBE6224545D76FE893 (NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 ___0_container, NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 ___1_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 NativeList_1_AsArray_m1B56492F83BC638D6281D37327A2DD16AF497B91 (NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeArrayExtensions_ArraysEqual_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m031F992DD2C1DE1D001F1F88C1187CC764C317FE (NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 ___0_container, NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 ___1_other, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_m871A02AD889B517E9611A573C2C38C35E1E5DD0C_inline (NativeList_1_t59FF0904752E63550DDC75DCCC2CC3B5257C3DBE* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_mB32ABE06E42A4F49D3EE89A6729402A574C4EB20_inline (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* __this, const RuntimeMethod* method) ;
inline PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD* NativeList_1_GetUnsafeReadOnlyPtr_mDFED13AB89F5B6ADC84407B4A7BB38C03EBD7238 (NativeList_1_t0396689FCF9945C6C82BDED634F8EF57C148694A* __this, const RuntimeMethod* method)
{
	return ((  PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD* (*) (NativeList_1_t0396689FCF9945C6C82BDED634F8EF57C148694A*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m07EB4F1158547DE8665142C592D1BB3C7053F4B7_inline (ReadOnlySpan_1_t7757FD353EBEBCCEB9A915C9409F036D59CBB91D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C* NativeList_1_GetUnsafeReadOnlyPtr_mB62F6305947A6292235523136D93094E30B96191 (NativeList_1_t5E8A75AFC42B374D43805484C7AB8652A0E69D30* __this, const RuntimeMethod* method)
{
	return ((  PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C* (*) (NativeList_1_t5E8A75AFC42B374D43805484C7AB8652A0E69D30*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m5CCEB612FF614DF8DE9421901729BEFE2D7B0AD6_inline (ReadOnlySpan_1_t78DDDA91D3B852BA5CC6CB683C25798669394299* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE* NativeList_1_GetUnsafeReadOnlyPtr_mBA92E1D8186C793978EFE4A8EDF7C62CCCBAA312 (NativeList_1_t8EEEAEBB71B3E61A113C27332FAEED8EF02212B8* __this, const RuntimeMethod* method)
{
	return ((  PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE* (*) (NativeList_1_t8EEEAEBB71B3E61A113C27332FAEED8EF02212B8*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mCD7F7A19A4FE3CFC681EBB868E7A628651E990DD_inline (ReadOnlySpan_1_tDAF4105BB07ED8FF6685C401967838F0DA25C893* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D* NativeList_1_GetUnsafeReadOnlyPtr_m12374469EE8E8F7894F68160BEF4A79F48A09F2F (NativeList_1_tACC06ED89EDD1985C2C6B17BAD05BF2BA649A486* __this, const RuntimeMethod* method)
{
	return ((  PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D* (*) (NativeList_1_tACC06ED89EDD1985C2C6B17BAD05BF2BA649A486*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m4102981C4F0B49F5D18D64832CA3DA186EF3C4C9_inline (ReadOnlySpan_1_t018614F605F46379EE13B48E466D84493953A32A* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B* NativeList_1_GetUnsafeReadOnlyPtr_mEA87EB896872E2547451EA1C84FCC5B749768A7F (NativeList_1_t99177C7D8ED60F88F4AC7777117A1048386F300C* __this, const RuntimeMethod* method)
{
	return ((  PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B* (*) (NativeList_1_t99177C7D8ED60F88F4AC7777117A1048386F300C*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m6DBE72B9C85A2BDD00D94C4768A52BB696095FEF_inline (ReadOnlySpan_1_tE65ADDA676D9E1E10FBABBC43E6D77B76418998B* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C* NativeList_1_GetUnsafeReadOnlyPtr_mF87F9532AEA1B452A458B18D5647C4A434E2FB10 (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* __this, const RuntimeMethod* method)
{
	return ((  ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C* (*) (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m67BC66866D73FC2ED6CF39C57F9A4862B1C65438_inline (ReadOnlySpan_1_t5D5DD3148CFA9A9039AB9D6C3D1E0E570A804E34* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC* NativeList_1_GetUnsafeReadOnlyPtr_mA91528D46D4F23CA4C4DFE0C2D2594BA5715A26B (NativeList_1_tF5B17006EEB2EA73F4B096903F716777DFBEDBC4* __this, const RuntimeMethod* method)
{
	return ((  ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC* (*) (NativeList_1_tF5B17006EEB2EA73F4B096903F716777DFBEDBC4*, const RuntimeMethod*))NativeList_1_GetUnsafeReadOnlyPtr_m9961635F7946B03BFD184ED3B4FF634162E7025F_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mE7136430139CEA341C562B7A7EDFE7C057793563_inline (ReadOnlySpan_1_tEF932A6C6B8BDDF6BAAED1BF091FD48169920DDC* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
inline void ReadOnlySpan_1__ctor_m7456175BCB588AEE6932DC60D543FFA702ED3AB8_inline (ReadOnlySpan_1_tE8C37D9A05FCAB953169AFFE8A0ABCA809781E25* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (ReadOnlySpan_1_tE8C37D9A05FCAB953169AFFE8A0ABCA809781E25*, void*, int32_t, const RuntimeMethod*))ReadOnlySpan_1__ctor_mD031F18A4CFBB5CBC861231C3D6E56106D809509_fshared_inline)(__this, ___0_pointer, ___1_length, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 UnsafeParallelMultiHashMap_2_GetKeyArray_mB4A73D959AAEC362E15D123241B91FB29A6C4E10 (UnsafeParallelMultiHashMap_2_tF20D782A285340142F42B71885FCA7CD10DB67F2* __this, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___0_allocator, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSortExtension_Sort_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mF62418309C142C915A281AFFE58C7A0E7AFAA34D (NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_container, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeParallelHashMapExtensions_Unique_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m5A514E51D9489B868946BA6357E82FAE4C9C8F24 (NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ValueTuple_2__ctor_mDEDF9A4C15F28DD7A947F50347602457EB51AA9E (ValueTuple_2_t1F48EFF97BFDF1BD3FC0944A2C91F30CA6D5B626* __this, NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_item1, int32_t ___1_item2, const RuntimeMethod* method) ;
inline void ValueTuple_2__ctor_m50BD766AFEDD0FD0BD9E3255EB0AD1889B851459 (ValueTuple_2_tA826DB91900314D36C68A4029AE6150F0BE634C0* __this, NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_item1, int32_t ___1_item2, const RuntimeMethod* method)
{
	((  void (*) (ValueTuple_2_tBAA1E1D7D97D80E0EBA7FE8773B1FF409AEA3829*, Il2CppFullySharedGenericAny, Il2CppFullySharedGenericAny, const RuntimeMethod*))ValueTuple_2__ctor_mCAE8E725F680FA6BE2C23B9686C9F6056BB7E5CD_fshared)((ValueTuple_2_tBAA1E1D7D97D80E0EBA7FE8773B1FF409AEA3829*)__this, (Il2CppFullySharedGenericAny)&___0_item1, (Il2CppFullySharedGenericAny)&___1_item2, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelMultiHashMap_2_Remove_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m2A2FF711172814FCF150E262A63F03D17F865AEC (UnsafeParallelMultiHashMap_2_tFA3564AA91451CD00EEFB04BAA2899D2B285885A* __this, EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877 ___0_key, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnsafeParallelMultiHashMap_2_Remove_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m7A7D68E33E2CE92C4AF468507FB5936839A03FC6 (UnsafeParallelMultiHashMap_2_t9D584874FC16B528071FE15BFB90B299116335EA* __this, EntityPrefabReference_tB1CCEB52D81E222455C57723C8942155529D87F4 ___0_key, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8 (EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8* __this, EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool EntityComponentPair_Equals_m3F057FDBD01F0C49FB07CED89CFDF1EC9F88F64D (EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD* __this, EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m913DB4EB3E131E12821B839F8D9F272D1D952963 (NativeSlice_1_tE5DC84EEC74EA39D282E03B33DBB8E8EF46DD33D* __this, NativeArray_1_t6FAEC74A81D929D3E8792A725E97CD8391781A04 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mAAB5F1BF53D25CAE02470919FDA3D557FBB8E451 (NativeSlice_1_t9A08E32D2705C6B3E59C113E32D70FC2C1CFB3B9* __this, NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mF859B8EE4D79455A5BA20B3275FEA06B2FA37086 (NativeSlice_1_t603330D179B5C2B8FCDC919CEC4293762EDF2D74* __this, NativeArray_1_t6F6C00EAC1355FC2EDDA9296B60C1F0A6CE47D71 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m4CBB1FE89A1DDB8D563AAF67DE56D842BB1AD707 (NativeSlice_1_t1EBC0287B9665DF11E55F26037838E2741DBDD14* __this, NativeArray_1_t2914062F87A4BA34ECA732965CEB5F574464DF5B ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m1796A145871253CDA5FB4795D1D4BD420E8CECEB (NativeSlice_1_tDCB43714E270ACF1EC4F7DF5168583B99D8E79B9* __this, NativeArray_1_t891DCB92A3EA3A476EA82B2DBB8ED1E31F9E9142 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mF9897A6D71CDDE98EB1FA9C82930F516F6DE355A (NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF* __this, NativeArray_1_tE63DBEAFB38F412873768466FD3EEB659E02813A ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m92374981B3F600968D970E6255C8CA4DF3C2B57A (NativeSlice_1_tD2939221A51878877167C7DEAD412453E32B93E9* __this, NativeArray_1_tD0488FF060DFD707FC40E6804DCDBEB02AB5BE04 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m3FFFA5CA148C8EFCCAF8BBC733AA9A7028DE3488 (NativeSlice_1_t7D5ABD26B8D00B549FB6018764598AB0AFC2B566* __this, NativeArray_1_tDE4CA6C8012866EB190677027B8A7BCCBECEA2E9 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mDAA6F7F00FF45A2232E1FB3641723F750595E5B9 (NativeSlice_1_tFE54550E39BF7455165095E55193807C21B5A25F* __this, NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m3507484816D06B79E1D005D249E950A949C59211 (NativeSlice_1_tD84B567FDF1540B4E7C5F735DB4D8EE542B92B7B* __this, NativeArray_1_t4E4B8C5EB2C52E0819DDB833F148A9CD7CD20E79 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m94FA5F38A69617169A8BEFD308A0024EC685698C (NativeSlice_1_t08354C0C3E272A479C8C5AA61854E6B35F44A107* __this, NativeArray_1_t04E095E211743E320A1399835ED6A92DF21ACF61 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m5BA86D627664C4D7BAD9AD97061B6E1A2A9025BD (NativeSlice_1_t073472FB49895849DA2E9E58070F9762BF2E0AF6* __this, NativeArray_1_t1D509EEE3BEF25DF2C45D77A9F19106C55D25C57 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m3FC3990001B0CDD63AAEC2F1F8E31D06E1459CF7 (NativeSlice_1_t4F0DFE67837BD6E04C6DD31E6470FB97E47CE442* __this, NativeArray_1_t49740D506D4A773C1A5C841E995C4509BFEDEB96 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m38FACADCBFE59DB5DBD332597F7266B707145C09 (NativeSlice_1_t6BC275ACCE9D2C20833D34EF5EB647856DFB0EA1* __this, NativeArray_1_tB007622CF3B13D4B65D418F9B873A70945EC2D5E ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m9C67C6DC1E2398F68E92AEC2AC91555D2BF75F1B (NativeSlice_1_tA41C75E948B2B29EC8DFD9EC44A1B51262686088* __this, NativeArray_1_t4C1ECBA6DFD1703B1F2AC43A840B3BAA6A04F50E ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m7C9D0F918F61EB4EE7D2BC1CBFDAA2B96F2E5453 (NativeSlice_1_tF59488139A6CEA19FEAE10BF64DF2BAF11C142CB* __this, NativeArray_1_t2A3E6E42E628C017FDF81B1FA95C9E5EC44E1EA1 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mF46E7A7B9FED6478B1C84D752A69E890C79349E0 (NativeSlice_1_tA9C0AB3DAC5ED753EB4C0EFEBC93EDD3B6408980* __this, NativeArray_1_t262DCAB416B5BE2AA174A9BF722C079ADFD512C2 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m05F42D8FC854519D8BDA1374C9C91257C75DCE43 (NativeSlice_1_tEE266B420432F3F0914487158688C2DD3CACB669* __this, NativeArray_1_t6097519C3EF8805340C5BFCCAF5C64AF2997CADA ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mB8AC158A85FAE900CEF5E384A90DC23705C493D7 (NativeSlice_1_t0E0D044746CFAE4A49C4F050F33136D6683408E2* __this, NativeArray_1_t31F099EF2070C1A7030B479BEA5408B7BABDA7BA ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m0C92C1B73B0F5C2A52CB55057AA466DB531D1775 (NativeSlice_1_tD5AE6AEA993B8C299FD7E11FE34EF524DD1FEFA5* __this, NativeArray_1_t3FFD95D4DDA6DEA10EB8B11125AD2F27AF7C8822 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m0111589A8A51ED26FF6F5F4523D7561FDB8A4389 (NativeSlice_1_tC8A98432DF909C7B6B896DB6858A18314071CA98* __this, NativeArray_1_t458071DE0DB568334DDC7658011534E9F3C5ACFC ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
inline void NativeSlice_1__ctor_m670EAB8B48CFECB37D53FDA8AC57F33575975241 (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D* __this, NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D*, NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, int32_t, int32_t, const RuntimeMethod*))NativeSlice_1__ctor_m670EAB8B48CFECB37D53FDA8AC57F33575975241_fshared)(__this, ___0_array, ___1_start, ___2_length, method);
}
inline void NativeSlice_1__ctor_mFEF39972D2238A14B108389A37BE92BFF4D9AF45 (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D* __this, NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D ___0_slice, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D*, NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D, int32_t, int32_t, const RuntimeMethod*))NativeSlice_1__ctor_mFEF39972D2238A14B108389A37BE92BFF4D9AF45_fshared)(__this, ___0_slice, ___1_start, ___2_length, method);
}
inline void NativeSlice_1__ctor_mD1EDBAF83CE8798831D0D5560FBEA054B8C59934 (NativeSlice_1_t13C64B0C48BB4E6977C0537628AA64A9B7DB2026* __this, NativeArray_1_t7A8E7295DAA6169A407A439329C6D1C5FB245CA7 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method)
{
	((  void (*) (NativeSlice_1_t13C64B0C48BB4E6977C0537628AA64A9B7DB2026*, NativeArray_1_t7A8E7295DAA6169A407A439329C6D1C5FB245CA7, int32_t, int32_t, const RuntimeMethod*))NativeSlice_1__ctor_mD1EDBAF83CE8798831D0D5560FBEA054B8C59934_gshared)(__this, ___0_array, ___1_start, ___2_length, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mA4B4C8F0CF34948C1C08A560CE04F55C89496084 (NativeSlice_1_t6958862A7B40BBF634C965B3EA57A0AE143CE6C5* __this, NativeArray_1_tD1CB36BC9AC7A650E74D5FEE85A39B9685ECB188 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m94EAC2C7DEE2C3D155F72D8542759643D464A531 (NativeSlice_1_t91465062B716410857FF6C729817A39F952A3401* __this, NativeArray_1_t5948D18DC92D194838F195FB09135318B512F7E7 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_mFCB289987FAEE4E37FBD8EBD5D8848D64BCA696A (NativeSlice_1_tCDCB30E98A87938B1A3D978098CF88EFD28C4C11* __this, NativeArray_1_t39BF6A766425FB1054ECCC2FE08577861EB1D610 ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeSlice_1__ctor_m984C4E0C6EFEE8E5A374731D86E550279103B890 (NativeSlice_1_t046D6CAD16812ABA383F9B8C43E5C5DB84119DF6* __this, NativeArray_1_t2B6ECA9BEC5BE44626598EE49886CE089DC8856C ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, String_t* ___1_paramName, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* UnsafeUtilityInternal_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m6963A99A3BEB5DBAAC51E9BFAB6B7C5FFB1B6F7C_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* UnsafeUtilityInternal_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mF746F79DDB4E9E3AE6D6CB0BF1444F14B688DA8A_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* UnsafeUtilityInternal_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m4FB830DBC0E037964D9CF80FF3A54F5BB55B1828_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* UnsafeUtilityInternal_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_m2A965F4CA426A546BB929C808676861734552C39_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) ;
inline int32_t UnsafeList_1_get_Capacity_m158E09FC5C2062459523192A5E1C9A0D52600DE4_inline (UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635*, const RuntimeMethod*))UnsafeList_1_get_Capacity_m33FCF774EE702661D9FA731BB58021845529D3DB_fshared_inline)(__this, method);
}
inline int32_t UnsafeList_1_get_Length_m2A4D6D8774B376EBDCD138D371BAA701312D2483_inline (UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7*, const RuntimeMethod*))UnsafeList_1_get_Length_m0F5A31EFDB62790638F03E30A76A8C9968E2078D_fshared_inline)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline (int32_t ___0_value, const RuntimeMethod* method) ;
inline int32_t UnsafeList_1_get_Length_mAB03CF9F63793B6867DFD2551ED93E53F88DE9E5_inline (UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B*, const RuntimeMethod*))UnsafeList_1_get_Length_m0F5A31EFDB62790638F03E30A76A8C9968E2078D_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF (Type_t* ___0_targetType, const RuntimeMethod* method) ;
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724_mEDDED62AD161877E342B37D78D7AF6A3F3B4BED9 (NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* G_B2_0 = NULL;
	NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724));
		ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724_m46D0E779A3325A601A97D0572605E8EA1C05823C((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t71C87CABB33656476AAFCA873FF245C7434430DE* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(ActiveFile_t9648B8D9D7C2FE88CEDEECF22C507B1206B63724);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081_m11206B7FB75C98270F6C75A33743EB749BC2B4FE (NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* G_B2_0 = NULL;
	NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081));
		ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081_m4DDD59C58F72C50A2799C4E1992F7B7DA6576474((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t850A6F69FB1086A5539BBBC81E04AE3B06D37EA7* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(ActiveObject_t269A7DEBE73CC6BA881C0F3A0A2A630577208081);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946_mA19B086944C22263D0B4D3A921A06CE31F430E6A (NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* G_B2_0 = NULL;
	NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946));
		ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946_m8B09A0A371AA757C4FED43987990D322DC48598A((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t0D120BD418981A5FC28261D75ACA8B74B4F8EF35* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(ActiveScene_tB123EA4386EAE3B3D5645D6F3D41B39E4652D946);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisBufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26_mA7476353F242450D54CEC98822483D7818E9A295 (NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* G_B2_0 = NULL;
	NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26));
		BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisBufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26_m39EC7C7A168A95474BD2AE82A94D531DBD7B4100((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_tDC0E5A26B9F185EA1F89FBA8E0C12B939041F35B* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(BufferPatchRecord_tBD8091132E007F22E94E8A2DBF5990E3B4B04B26);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisSlot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127_mD88A9BB49C2BDAFE156D75E46E53B9524F305FED (NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* G_B2_0 = NULL;
	NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127));
		Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSlot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127_mA81139A2B80BF5DA74A9E3F6EEA0C4F1CF193B03((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t78F035105FC874998DB3571E50924FEC96D9166E* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(Slot_tA2F29CF08EAE46C3E2B6D96DCD7C96BF887A6127);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisPendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94_m8213311DB79595C995CD38D78C181AE5AF7BA00F (NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* G_B2_0 = NULL;
	NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94));
		PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisPendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94_m39B32B742C8FAC43EC663BFDAD5D447659148847((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t88045859A89FAAA755F70DF2AD0A63145291AC54* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(PendingPacket_t479815078D1E4D1B5441E44C39E685232AB4EE94);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisSerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C_mB447E07317C82DFF33F983DB36EB169F08CA1479 (NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* G_B2_0 = NULL;
	NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C));
		SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C_m710C894B70A850F74A79848B9F83C3EF2467E7D5((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t8425D0D783B1F062CFBFC73394966149B1E6780A* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(SerializerIndexAndOffset_t4E96C38EF7537BC9781D440B593F8F15EE53D37C);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisPendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E_mD5F93EEE77B5A838FCEEA15066838F14AB8E35D8 (NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* G_B2_0 = NULL;
	NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E));
		PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisPendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E_m07CAAEE0AF99CE73B5BF078F9E61B2125B875028((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t55B5613C5CB5786B2DC21B8763AB74BE065AB0F1* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(PendingSend_tC3CE84554C44A80712A3DA2E69BD887F0300440E);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisEntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1_mB043BFDB372D9C197BC15510EECCB0C246252874 (NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* G_B2_0 = NULL;
	NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1));
		EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1_m1F89963D57ECFEFD39250E4A6E54BB0C7E5EC15A((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_tC8539EFC020D3F9DF7A426D2734E0CAB5B494A96* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(EntityOffsetInfo_tAA68D1FC74ADF57FB76987377354ED848C7CC9D1);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisSystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED_m2D17E878F135D7059519EF417D107D8B7178EB9B (NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* G_B2_0 = NULL;
	NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED));
		SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED_mA390AAC92213F2EEB6EC5234EECC0238B77E4FC4((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t4AF0E1C14E6490894E1121E88824AE726ADB3215* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(SystemAttribute_tEC92E58EB4837B03529C4F84AB31CEAC363C76ED);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_mF721F8CB8B6CB454E15EF724DA8099A6F0E8BCBF (NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* G_B2_0 = NULL;
	NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m5E823BC940FC7864425A29EBF76EE73825753379((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t6241F076C7E0E58035AFA14D2A468AAD7C32B7F5* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_mA4D57316B3B01195C701722E55B609DCF98277C6 (NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* G_B2_0 = NULL;
	NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_mC99F00163815B76871B074BE51E72FCAFCFDC617((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t4AB6EC33195EB8AEE94C2D39603B555AAE965744* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m3D920AE476E8895A0F3E8CB5BFAC6365B8DDE022 (NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* G_B2_0 = NULL;
	NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mFD01ECF9660893C403460FBCFA0EB4F553FED3C6((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t55F0C112347A5A77DF98D783B0085C1C4BAC792E* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m5156A39805F68104171B56FBC86E7CA475035CA9 (NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* G_B2_0 = NULL;
	NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mA4B61C7EFBAA81D102F945A49D66326C6FF1B933((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_tB38184A1C21C44021A7C2236AEE3EC756EA6462A* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 113316
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeArrayExtensions_Initialize_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m57DD0B62377221004507445794E388682FC352C8 (NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* ___0_array, int32_t ___1_length, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___2_allocator, int32_t ___3_options, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit);
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A V_0;
	memset((&V_0), 0, sizeof(V_0));
	EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 V_1;
	memset((&V_1), 0, sizeof(V_1));
	NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* G_B2_0 = NULL;
	NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* G_B3_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:285>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___2_allocator;
		V_0 = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:286>
		NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* L_1 = ___0_array;
		il2cpp_codegen_initobj(L_1, sizeof(NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:287>
		NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* L_2 = ___0_array;
		il2cpp_codegen_initobj((&V_1), sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_3 = V_1;
		int32_t L_4 = ___1_length;
		CHECKED_LOCAL_INIT(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_StaticInit,(AllocatorManager_t1871C6D6EB21179BFEE97C9704E74F7259E55D80_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		void* L_5;
		L_5 = AllocatorManager_AllocateStruct_TisAllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m3BC22C74CD3445579AEB64431DAC39DF2F07FA14((&V_0), L_3, L_4, NULL);
		L_2->___m_Buffer = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:288>
		NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* L_6 = ___0_array;
		int32_t L_7 = ___1_length;
		L_6->___m_Length = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:289>
		NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* L_8 = ___0_array;
		bool L_9;
		L_9 = AllocatorHandle_get_IsAutoDispose_mDD98A33EAE36956C91A775C661D07BAB5EA601B8((&___2_allocator), NULL);
		if (L_9)
		{
			G_B2_0 = L_8;
			goto IL_003a;
		}
		G_B1_0 = L_8;
	}
	{
		int32_t L_10;
		L_10 = AllocatorHandle_get_ToAllocator_mD05240A3801C7A6CA6F02FE322CDAD9A3FAF7358((&___2_allocator), NULL);
		G_B3_0 = ((int32_t)(L_10));
		G_B3_1 = G_B1_0;
		goto IL_003b;
	}

IL_003a:
	{
		G_B3_0 = 1;
		G_B3_1 = G_B2_0;
	}

IL_003b:
	{
		G_B3_1->___m_AllocatorLabel = G_B3_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:290>
		int32_t L_11 = ___3_options;
		if ((!(((uint32_t)L_11) == ((uint32_t)1))))
		{
			goto IL_005e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:292>
		NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* L_12 = ___0_array;
		void* L_13 = L_12->___m_Buffer;
		NativeArray_1_t2153173FE762CB3D9BA35485191CBA24403F3152* L_14 = ___0_array;
		int32_t L_15 = L_14->___m_Length;
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_15,NULL));
		uint32_t L_17 = sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753);
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_17,NULL));
		UnsafeUtility_MemClear_m82AC58245A672E2F8AB1375BC3AECDD2BF44A539(L_13, ((int64_t)il2cpp_codegen_multiply(L_16, L_18)), NULL);
	}

IL_005e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeArrayExtensions.cs:303>
		return;
	}
}
// Method Definition Index: 66955
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* NativeArrayExtensions_UnsafeElementAt_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_mEA81FEF69BFA048A69D9C36F22A8FB9E238B8D3F (NativeArray_1_t171AB2D9600458DB115375BBD02404247DE9D764 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:21>
		NativeArray_1_t171AB2D9600458DB115375BBD02404247DE9D764 L_0 = ___0_array;
		void* L_1;
		L_1 = NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_mE1531FCFEF20BEF1F4D8B118F14C1B3F26DC40DB_inline(L_0, NULL);
		int32_t L_2 = ___1_index;
		ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* L_3;
		L_3 = UnsafeUtility_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m1100AB689A7CA55D7097E045BCB5A2261F935DE7_inline(L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 66955
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* NativeArrayExtensions_UnsafeElementAt_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mF1E7F06E8FBBE7578B0A044495C69D03B1A878AB (NativeArray_1_t8B21E1A142D2139B2FCC799A2DB5126FAA3FF690 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:21>
		NativeArray_1_t8B21E1A142D2139B2FCC799A2DB5126FAA3FF690 L_0 = ___0_array;
		void* L_1;
		L_1 = NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_m93922F0C9559363E4B617445315A5A5B473C431F_inline(L_0, NULL);
		int32_t L_2 = ___1_index;
		URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* L_3;
		L_3 = UnsafeUtility_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mDAD5AE458F88EF0653BE27DF5CB77212475DEFF2_inline(L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 66955
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* NativeArrayExtensions_UnsafeElementAt_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_mFE1014A0A70C69B25D5142E5374A0B56BD010B9B (NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:21>
		NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 L_0 = ___0_array;
		void* L_1;
		L_1 = NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_mD7B2C9084FD70FD2C4502679D11DC1D727E3D6EC_inline(L_0, NULL);
		int32_t L_2 = ___1_index;
		VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* L_3;
		L_3 = UnsafeUtility_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m74D5EFCD4BEF4A654F5F80E26CB47591B8E1E0A8_inline(L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 66955
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeArrayExtensions_UnsafeElementAt_TisIl2CppFullySharedGenericStruct_m344A4CA5853B0A80938D042BC527827C330A295A_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:21>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_array;
		void* L_1;
		L_1 = ((  void* (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))(L_0, NULL);
		int32_t L_2 = ___1_index;
		Il2CppFullySharedGenericStruct* L_3;
		L_3 = ((  Il2CppFullySharedGenericStruct* (*) (void*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))(L_1, L_2, il2cpp_rgctx_method(method->rgctx_data, 1));
		return L_3;
	}
}
// Method Definition Index: 66956
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* NativeArrayExtensions_UnsafeElementAtMutable_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_mFAB0D5B52D4306A23A2D701BC3EF3E9DB3909D23 (NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:26>
		NativeArray_1_tD453FFED881CDFA1EF09C106DA9DD1B88E165585 L_0 = ___0_array;
		void* L_1;
		L_1 = NativeArrayUnsafeUtility_GetUnsafePtr_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m6652D2D61F5096306223FE63E3AD1E8BCC905E8E_inline(L_0, NULL);
		int32_t L_2 = ___1_index;
		VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* L_3;
		L_3 = UnsafeUtility_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m74D5EFCD4BEF4A654F5F80E26CB47591B8E1E0A8_inline(L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 66956
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeArrayExtensions_UnsafeElementAtMutable_TisIl2CppFullySharedGenericStruct_m88A88819715915CE38EB5C2DFC70C18DF184306E_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:26>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_array;
		void* L_1;
		L_1 = ((  void* (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))(L_0, NULL);
		int32_t L_2 = ___1_index;
		Il2CppFullySharedGenericStruct* L_3;
		L_3 = ((  Il2CppFullySharedGenericStruct* (*) (void*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))(L_1, L_2, il2cpp_rgctx_method(method->rgctx_data, 1));
		return L_3;
	}
}
// Method Definition Index: 66956
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* NativeArrayExtensions_UnsafeElementAtMutable_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_mF57FC7FE0B15BE3AAE5F8E30C36F1E3E2358FBC6 (NativeArray_1_t7D622C7DE125A617E1B7F2BE2704E7133C048CF5 ___0_array, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.universal@713cdbd875f7/Runtime/UniversalRenderPipelineCore.cs:26>
		NativeArray_1_t7D622C7DE125A617E1B7F2BE2704E7133C048CF5 L_0 = ___0_array;
		void* L_1;
		L_1 = NativeArrayUnsafeUtility_GetUnsafePtr_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_m2914DA535F0EA9AB68E1B1D0502C463502D844A9_inline(L_0, NULL);
		int32_t L_2 = ___1_index;
		ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* L_3;
		L_3 = UnsafeUtility_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_mA670D08429502485CDA4E690888F4E8756FE71EE_inline(L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 114275
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mC21089A2A6CF25BF8992ADC6EEED5FEBA24AA6C9_fshared (Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD ___0_data, int32_t ___1_allocator, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	Il2CppFullySharedGenericStruct* V_0 = NULL;
	Il2CppFullySharedGenericStruct* V_1 = NULL;
	NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1452>
		Il2CppFullySharedGenericStruct* L_0;
		L_0 = ((  Il2CppFullySharedGenericStruct* (*) (Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___0_data), NULL);
		V_1 = L_0;
		Il2CppFullySharedGenericStruct* L_1 = V_1;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,Il2CppFullySharedGenericStruct*,intptr_t,false,false>(L_1,NULL));
		V_0 = (Il2CppFullySharedGenericStruct*)L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1454>
		il2cpp_codegen_initobj((&V_2), sizeof(NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60));
		Il2CppFullySharedGenericStruct* L_3 = V_0;
		(&V_2)->___m_Buffer = (void*)L_3;
		int32_t L_4;
		L_4 = ((  int32_t (*) (Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((&___0_data), NULL);
		(&V_2)->___m_Length = L_4;
		int32_t L_5 = ___1_allocator;
		(&V_2)->___m_AllocatorLabel = L_5;
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_6 = V_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1466>
		return L_6;
	}
}
// Method Definition Index: 114275
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisTransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7_m311C6C5EFCB2CB4B7409270E5BCECEFD6ECAF996 (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1 ___0_data, int32_t ___1_allocator, const RuntimeMethod* method) 
{
	TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* V_0 = NULL;
	TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* V_1 = NULL;
	NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1452>
		TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* L_0;
		L_0 = Span_1_GetPinnableReference_m1F64228CA55F0CDDC4F96688C2C9345DA183D47B((&___0_data), NULL);
		V_1 = L_0;
		TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* L_1 = V_1;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7*,intptr_t,false,false>(L_1,NULL));
		V_0 = (TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7*)L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1454>
		il2cpp_codegen_initobj((&V_2), sizeof(NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173));
		TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* L_3 = V_0;
		(&V_2)->___m_Buffer = (void*)L_3;
		int32_t L_4;
		L_4 = Span_1_get_Length_m837D39395B41292FD42A4C8440B0CF2FCEACF63C_inline((&___0_data), NULL);
		(&V_2)->___m_Length = L_4;
		int32_t L_5 = ___1_allocator;
		(&V_2)->___m_AllocatorLabel = L_5;
		NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 L_6 = V_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1466>
		return L_6;
	}
}
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method) 
{
	NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1425>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60));
		void* L_0 = ___0_dataPointer;
		(&V_0)->___m_Buffer = L_0;
		int32_t L_1 = ___1_length;
		(&V_0)->___m_Length = L_1;
		int32_t L_2 = ___2_allocator;
		(&V_0)->___m_AllocatorLabel = L_2;
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_3 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1437>
		return L_3;
	}
}
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114274
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafeBufferPointerWithoutChecks_TisIl2CppFullySharedGenericStruct_m46FD7780FD647CDEC36DDF1A6859E371B38BEF83_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1517>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_nativeArray;
		void* L_1 = L_0.___m_Buffer;
		return L_1;
	}
}
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114278
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m6C87DD9F4862B21FB6C1BE41175076A78BAB1119_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1479>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_nativeArray;
		void* L_1 = L_0.___m_Buffer;
		return L_1;
	}
}
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114276
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1494>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_nativeArray;
		void* L_1 = L_0.___m_Buffer;
		return L_1;
	}
}
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 114277
// Method Definition Index: 115299
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeListExt_ResizeUninitializedTillPowerOf2_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m6AF1733AC46BAE27EB74D733B9BB1C3B3AF96B97 (NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A ___0_list, int32_t ___1_sizeToFit, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	{
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:200>
		int32_t L_0;
		L_0 = NativeList_1_get_Capacity_m69E3D7908B77D865D8A08B6455FE057924B2BE65_inline((&___0_list), NULL);
		V_0 = L_0;
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:202>
		int32_t L_1 = ___1_sizeToFit;
		int32_t L_2 = V_0;
		if ((((int32_t)L_1) < ((int32_t)L_2)))
		{
			goto IL_003d;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:205>
		int32_t L_3 = ___1_sizeToFit;
		int32_t L_4 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_3|((int32_t)(L_4>>1))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:206>
		int32_t L_5 = ___1_sizeToFit;
		int32_t L_6 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_5|((int32_t)(L_6>>2))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:207>
		int32_t L_7 = ___1_sizeToFit;
		int32_t L_8 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_7|((int32_t)(L_8>>4))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:208>
		int32_t L_9 = ___1_sizeToFit;
		int32_t L_10 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_9|((int32_t)(L_10>>8))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:209>
		int32_t L_11 = ___1_sizeToFit;
		int32_t L_12 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_11|((int32_t)(L_12>>((int32_t)16)))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:210>
		int32_t L_13 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)il2cpp_codegen_add(L_13, 1));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:213>
		int32_t L_14 = ___1_sizeToFit;
		NativeList_1_set_Capacity_mC8190635D1835251520872A47E903812D5946F75((&___0_list), L_14, NULL);
	}

IL_003d:
	{
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:215>
		return;
	}
}
// Method Definition Index: 115299
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeListExt_ResizeUninitializedTillPowerOf2_TisIl2CppFullySharedGenericStruct_m0C632FE2DF2726238A8AAFD336E2CF9B9BE63B8E_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E ___0_list, int32_t ___1_sizeToFit, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	int32_t V_0 = 0;
	{
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:200>
		int32_t L_0;
		L_0 = ((  int32_t (*) (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___0_list), il2cpp_rgctx_method(method->rgctx_data, 0));
		V_0 = L_0;
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:202>
		int32_t L_1 = ___1_sizeToFit;
		int32_t L_2 = V_0;
		if ((((int32_t)L_1) < ((int32_t)L_2)))
		{
			goto IL_003d;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:205>
		int32_t L_3 = ___1_sizeToFit;
		int32_t L_4 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_3|((int32_t)(L_4>>1))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:206>
		int32_t L_5 = ___1_sizeToFit;
		int32_t L_6 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_5|((int32_t)(L_6>>2))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:207>
		int32_t L_7 = ___1_sizeToFit;
		int32_t L_8 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_7|((int32_t)(L_8>>4))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:208>
		int32_t L_9 = ___1_sizeToFit;
		int32_t L_10 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_9|((int32_t)(L_10>>8))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:209>
		int32_t L_11 = ___1_sizeToFit;
		int32_t L_12 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)(L_11|((int32_t)(L_12>>((int32_t)16)))));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:210>
		int32_t L_13 = ___1_sizeToFit;
		___1_sizeToFit = ((int32_t)il2cpp_codegen_add(L_13, 1));
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:213>
		int32_t L_14 = ___1_sizeToFit;
		((  void (*) (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((&___0_list), L_14, il2cpp_rgctx_method(method->rgctx_data, 1));
	}

IL_003d:
	{
		//<source_info:./Library/PackageCache/com.unity.transport@f46ab93202a7/Runtime/Utilities.cs:215>
		return;
	}
}
// Method Definition Index: 113440
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeListExtensions_ArraysEqual_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mF4C2A2646D3D5DADC5F288FF637317E9DD2752D0 (NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097 ___0_container, NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097* ___1_other, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:1252>
		NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 L_0;
		L_0 = NativeList_1_AsArray_m5522A0958D4A381DAB3463CA8FC58F675BA7C250((&___0_container), NULL);
		NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097* L_1 = ___1_other;
		NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097 L_2 = (*(NativeList_1_tCD83F21EC02828622536A07DF36D4DAC81699097*)L_1);
		V_0 = L_2;
		NativeArray_1_tC7B4930C113FEC4E16399A2A865B4F2627BA2106 L_3;
		L_3 = NativeList_1_AsArray_m5522A0958D4A381DAB3463CA8FC58F675BA7C250((&V_0), NULL);
		bool L_4;
		L_4 = NativeArrayExtensions_ArraysEqual_TisGPUArchetypeHandle_t4B8DB32EBCD8FFA94BCD4FD28FEC39E4A42054EB_mA11DA722AA6A6EDAF0239CCBE6224545D76FE893(L_0, L_3, il2cpp_rgctx_method(method->rgctx_data, 1));
		return L_4;
	}
}
// Method Definition Index: 113440
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeListExtensions_ArraysEqual_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m337BF23A8DBEB006F7B477A632A975A17227372C (NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D ___0_container, NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D* ___1_other, const RuntimeMethod* method) 
{
	NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:1252>
		NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 L_0;
		L_0 = NativeList_1_AsArray_m1B56492F83BC638D6281D37327A2DD16AF497B91((&___0_container), NULL);
		NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D* L_1 = ___1_other;
		NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D L_2 = (*(NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D*)L_1);
		V_0 = L_2;
		NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 L_3;
		L_3 = NativeList_1_AsArray_m1B56492F83BC638D6281D37327A2DD16AF497B91((&V_0), NULL);
		bool L_4;
		L_4 = NativeArrayExtensions_ArraysEqual_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_m031F992DD2C1DE1D001F1F88C1187CC764C317FE(L_0, L_3, NULL);
		return L_4;
	}
}
// Method Definition Index: 113440
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool NativeListExtensions_ArraysEqual_TisIl2CppFullySharedGenericStruct_mB9A25C85BA9222237E4E7960E4088E5844F001AD_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E ___0_container, NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* ___1_other, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:1252>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0;
		L_0 = ((  NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 (*) (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___0_container), il2cpp_rgctx_method(method->rgctx_data, 0));
		NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* L_1 = ___1_other;
		NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E L_2 = (*(NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*)L_1);
		V_0 = L_2;
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_3;
		L_3 = ((  NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 (*) (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&V_0), il2cpp_rgctx_method(method->rgctx_data, 0));
		bool L_4;
		L_4 = ((  bool (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))(L_0, L_3, il2cpp_rgctx_method(method->rgctx_data, 1));
		return L_4;
	}
}
// Method Definition Index: 45037
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeListExtensions_LastIndex_TisNativePassData_tC0F1669A8ED49F7203325B91DF9C473D65AA9CD2_m4527603E008CD9B54BEF2AED8135882358439C0E (NativeList_1_t59FF0904752E63550DDC75DCCC2CC3B5257C3DBE* ___0_list, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:39>
		NativeList_1_t59FF0904752E63550DDC75DCCC2CC3B5257C3DBE* L_0 = ___0_list;
		int32_t L_1;
		L_1 = NativeList_1_get_Length_m871A02AD889B517E9611A573C2C38C35E1E5DD0C_inline(L_0, NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_1, 1));
	}
}
// Method Definition Index: 45037
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeListExtensions_LastIndex_TisResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C_mD5BE56743E8E3C0EB9AF6031046012EB6A72BD89 (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* ___0_list, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:39>
		NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* L_0 = ___0_list;
		int32_t L_1;
		L_1 = NativeList_1_get_Length_mB32ABE06E42A4F49D3EE89A6729402A574C4EB20_inline(L_0, NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_1, 1));
	}
}
// Method Definition Index: 45037
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeListExtensions_LastIndex_TisIl2CppFullySharedGenericStruct_mEF5C8197A6DC0EE951C899FF4BA499E659184CC8_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* ___0_list, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:39>
		NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* L_0 = ___0_list;
		int32_t L_1;
		L_1 = ((  int32_t (*) (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))(L_0, il2cpp_rgctx_method(method->rgctx_data, 0));
		return ((int32_t)il2cpp_codegen_subtract(L_1, 1));
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t7757FD353EBEBCCEB9A915C9409F036D59CBB91D NativeListExtensions_MakeReadOnlySpan_TisPassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD_m804003AFC6242A4C2BD10D26EBACFAFB2E9EA793 (NativeList_1_t0396689FCF9945C6C82BDED634F8EF57C148694A* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_t0396689FCF9945C6C82BDED634F8EF57C148694A* L_0 = ___0_list;
		PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_mDFED13AB89F5B6ADC84407B4A7BB38C03EBD7238(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD*,intptr_t,false,false>(((PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_t7757FD353EBEBCCEB9A915C9409F036D59CBB91D L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_m07EB4F1158547DE8665142C592D1BB3C7053F4B7_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t78DDDA91D3B852BA5CC6CB683C25798669394299 NativeListExtensions_MakeReadOnlySpan_TisPassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C_m928BAD1AC576A57A17B15F73D58801B6DE389597 (NativeList_1_t5E8A75AFC42B374D43805484C7AB8652A0E69D30* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_t5E8A75AFC42B374D43805484C7AB8652A0E69D30* L_0 = ___0_list;
		PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_mB62F6305947A6292235523136D93094E30B96191(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C*,intptr_t,false,false>(((PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_t78DDDA91D3B852BA5CC6CB683C25798669394299 L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_m5CCEB612FF614DF8DE9421901729BEFE2D7B0AD6_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tDAF4105BB07ED8FF6685C401967838F0DA25C893 NativeListExtensions_MakeReadOnlySpan_TisPassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE_m4E8A9A9EB3370B3A98415EDE8975A67FA36C9C50 (NativeList_1_t8EEEAEBB71B3E61A113C27332FAEED8EF02212B8* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_t8EEEAEBB71B3E61A113C27332FAEED8EF02212B8* L_0 = ___0_list;
		PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_mBA92E1D8186C793978EFE4A8EDF7C62CCCBAA312(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE*,intptr_t,false,false>(((PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_tDAF4105BB07ED8FF6685C401967838F0DA25C893 L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_mCD7F7A19A4FE3CFC681EBB868E7A628651E990DD_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t018614F605F46379EE13B48E466D84493953A32A NativeListExtensions_MakeReadOnlySpan_TisPassOutputData_t8EA364E560775D19D285839BA06710B337503E0D_m9092E31B4AFBA9A5EB0507E5ED735F5ADCC9549C (NativeList_1_tACC06ED89EDD1985C2C6B17BAD05BF2BA649A486* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_tACC06ED89EDD1985C2C6B17BAD05BF2BA649A486* L_0 = ___0_list;
		PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_m12374469EE8E8F7894F68160BEF4A79F48A09F2F(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D*,intptr_t,false,false>(((PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_t018614F605F46379EE13B48E466D84493953A32A L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_m4102981C4F0B49F5D18D64832CA3DA186EF3C4C9_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tE65ADDA676D9E1E10FBABBC43E6D77B76418998B NativeListExtensions_MakeReadOnlySpan_TisPassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B_m5BADE8164914D35A8C11B0E49C33AC6A498B8E58 (NativeList_1_t99177C7D8ED60F88F4AC7777117A1048386F300C* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_t99177C7D8ED60F88F4AC7777117A1048386F300C* L_0 = ___0_list;
		PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_mEA87EB896872E2547451EA1C84FCC5B749768A7F(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B*,intptr_t,false,false>(((PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_tE65ADDA676D9E1E10FBABBC43E6D77B76418998B L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_m6DBE72B9C85A2BDD00D94C4768A52BB696095FEF_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_t5D5DD3148CFA9A9039AB9D6C3D1E0E570A804E34 NativeListExtensions_MakeReadOnlySpan_TisResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C_m4995F12116966CCE93BEF26670518193A0C00057 (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* L_0 = ___0_list;
		ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_mF87F9532AEA1B452A458B18D5647C4A434E2FB10(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C*,intptr_t,false,false>(((ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_t5D5DD3148CFA9A9039AB9D6C3D1E0E570A804E34 L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_m67BC66866D73FC2ED6CF39C57F9A4862B1C65438_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tEF932A6C6B8BDDF6BAAED1BF091FD48169920DDC NativeListExtensions_MakeReadOnlySpan_TisResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC_m7D7C78D66BD792E936F3AA714CDF0FD9591F9BD2 (NativeList_1_tF5B17006EEB2EA73F4B096903F716777DFBEDBC4* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_tF5B17006EEB2EA73F4B096903F716777DFBEDBC4* L_0 = ___0_list;
		ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC* L_1;
		L_1 = NativeList_1_GetUnsafeReadOnlyPtr_mA91528D46D4F23CA4C4DFE0C2D2594BA5715A26B(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC);
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC*,intptr_t,false,false>(((ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_tEF932A6C6B8BDDF6BAAED1BF091FD48169920DDC L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_mE7136430139CEA341C562B7A7EDFE7C057793563_inline((&L_7), (void*)L_5, L_6, NULL);
		return L_7;
	}
}
// Method Definition Index: 45036
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tE8C37D9A05FCAB953169AFFE8A0ABCA809781E25 NativeListExtensions_MakeReadOnlySpan_TisIl2CppFullySharedGenericStruct_m45B0BE6EB0CECAE52B874ADCC277EE1567314BA8_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* ___0_list, int32_t ___1_first, int32_t ___2_numElements, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	const uint32_t SizeOf_T_t99CC7880422090ABDE2EC60B1D76C11AE115C361 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 1));
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/Compiler/CompilerContextData.cs:33>
		NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E* L_0 = ___0_list;
		Il2CppFullySharedGenericStruct* L_1;
		L_1 = ((  Il2CppFullySharedGenericStruct* (*) (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))(L_0, NULL);
		int32_t L_2 = ___1_first;
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = SizeOf_T_t99CC7880422090ABDE2EC60B1D76C11AE115C361;
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,Il2CppFullySharedGenericStruct*,intptr_t,false,false>(((Il2CppFullySharedGenericStruct*)il2cpp_codegen_add((intptr_t)L_1, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))),NULL));
		int32_t L_6 = ___2_numElements;
		ReadOnlySpan_1_tE8C37D9A05FCAB953169AFFE8A0ABCA809781E25 L_7;
		memset((&L_7), 0, sizeof(L_7));
		ReadOnlySpan_1__ctor_m7456175BCB588AEE6932DC60D543FFA702ED3AB8_inline((&L_7), (void*)L_5, L_6, il2cpp_rgctx_method(method->rgctx_data, 2));
		return L_7;
	}
}
// Method Definition Index: 113924
// Method Definition Index: 113924
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeListUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m0E2E4E385548DDC67703F59A60CCC0731FB1A697_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E ___0_list, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:1295>
		NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E L_0 = ___0_list;
		UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* L_1 = L_0.___m_ListData;
		NullCheck(L_1);
		Il2CppFullySharedGenericStruct* L_2 = L_1->___Ptr;
		return L_2;
	}
}
// Method Definition Index: 113925
// Method Definition Index: 113925
// Method Definition Index: 113925
// Method Definition Index: 113925
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeListUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_m60EAFF3E2967919D9A9359EFD27D75A7F931B0BB_fshared (NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E ___0_list, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:1311>
		NativeList_1_t230F0A46DBBEA26E3A85496DC891D34B805A855E L_0 = ___0_list;
		UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* L_1 = L_0.___m_ListData;
		NullCheck(L_1);
		Il2CppFullySharedGenericStruct* L_2 = L_1->___Ptr;
		return L_2;
	}
}
// Method Definition Index: 113482
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ValueTuple_2_t1F48EFF97BFDF1BD3FC0944A2C91F30CA6D5B626 NativeParallelHashMapExtensions_GetUniqueKeyArray_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_TisComponentBakeTrigger_t5715FBD170C9CB8FBD7A2A96A58ECBF906166A7D_mBD2885FF439C5D841D26157A77C16DF706D5B294 (UnsafeParallelMultiHashMap_2_tF20D782A285340142F42B71885FCA7CD10DB67F2 ___0_container, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___1_allocator, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:61>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___1_allocator;
		NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 L_1;
		L_1 = UnsafeParallelMultiHashMap_2_GetKeyArray_mB4A73D959AAEC362E15D123241B91FB29A6C4E10((&___0_container), L_0, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:62>
		NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 L_2 = L_1;
		NativeSortExtension_Sort_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mF62418309C142C915A281AFFE58C7A0E7AFAA34D(L_2, il2cpp_rgctx_method(method->rgctx_data, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:63>
		NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 L_3 = L_2;
		int32_t L_4;
		L_4 = NativeParallelHashMapExtensions_Unique_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m5A514E51D9489B868946BA6357E82FAE4C9C8F24(L_3, NULL);
		V_0 = L_4;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:64>
		int32_t L_5 = V_0;
		ValueTuple_2_t1F48EFF97BFDF1BD3FC0944A2C91F30CA6D5B626 L_6;
		memset((&L_6), 0, sizeof(L_6));
		ValueTuple_2__ctor_mDEDF9A4C15F28DD7A947F50347602457EB51AA9E((&L_6), L_3, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 113482
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ValueTuple_2_tA826DB91900314D36C68A4029AE6150F0BE634C0 NativeParallelHashMapExtensions_GetUniqueKeyArray_TisIl2CppFullySharedGenericStruct_TisIl2CppFullySharedGenericStruct_mE2C3937D3D7D1274C3C4587C11F74591C5714E89_fshared (UnsafeParallelMultiHashMap_2_t89AB60EC0A03339A1C605ED625C115046589804E ___0_container, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___1_allocator, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	int32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:61>
		AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A L_0 = ___1_allocator;
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_1;
		L_1 = ((  NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 (*) (UnsafeParallelMultiHashMap_2_t89AB60EC0A03339A1C605ED625C115046589804E*, AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___0_container), L_0, il2cpp_rgctx_method(method->rgctx_data, 0));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:62>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_2 = L_1;
		((  void (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))(L_2, il2cpp_rgctx_method(method->rgctx_data, 1));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:63>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_3 = L_2;
		int32_t L_4;
		L_4 = ((  int32_t (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))(L_3, il2cpp_rgctx_method(method->rgctx_data, 2));
		V_0 = L_4;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:64>
		int32_t L_5 = V_0;
		ValueTuple_2_tA826DB91900314D36C68A4029AE6150F0BE634C0 L_6;
		memset((&L_6), 0, sizeof(L_6));
		ValueTuple_2__ctor_m50BD766AFEDD0FD0BD9E3255EB0AD1889B851459((&L_6), L_3, L_5, il2cpp_rgctx_method(method->rgctx_data, 3));
		return L_6;
	}
}
// Method Definition Index: 113483
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeParallelHashMapExtensions_Remove_TisEntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m4D6BE1770C9EF87A55DD15CCE584637B5607F57A (NativeParallelMultiHashMap_2_tC3AA9E229C285948A5E715291A060B1E4CDBF1A3 ___0_container, EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877 ___1_key, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___2_value, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:148>
		UnsafeParallelMultiHashMap_2_tFA3564AA91451CD00EEFB04BAA2899D2B285885A* L_0 = (UnsafeParallelMultiHashMap_2_tFA3564AA91451CD00EEFB04BAA2899D2B285885A*)(&(&___0_container)->___m_MultiHashMapData);
		EntityGuid_tAB9B163B73754C5D863D5E88B8E5A1D239433877 L_1 = ___1_key;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_2 = ___2_value;
		UnsafeParallelMultiHashMap_2_Remove_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m2A2FF711172814FCF150E262A63F03D17F865AEC(L_0, L_1, L_2, il2cpp_rgctx_method(method->rgctx_data, 2));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:149>
		return;
	}
}
// Method Definition Index: 113483
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeParallelHashMapExtensions_Remove_TisEntityPrefabReference_tB1CCEB52D81E222455C57723C8942155529D87F4_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_mF13660395D11E517A2634652BFE30BCDDB4B458C (NativeParallelMultiHashMap_2_tB684C40B3FA7A6F050D425E5D3972E77593F2429 ___0_container, EntityPrefabReference_tB1CCEB52D81E222455C57723C8942155529D87F4 ___1_key, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:148>
		UnsafeParallelMultiHashMap_2_t9D584874FC16B528071FE15BFB90B299116335EA* L_0 = (UnsafeParallelMultiHashMap_2_t9D584874FC16B528071FE15BFB90B299116335EA*)(&(&___0_container)->___m_MultiHashMapData);
		EntityPrefabReference_tB1CCEB52D81E222455C57723C8942155529D87F4 L_1 = ___1_key;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_2 = ___2_value;
		UnsafeParallelMultiHashMap_2_Remove_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m7A7D68E33E2CE92C4AF468507FB5936839A03FC6(L_0, L_1, L_2, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:149>
		return;
	}
}
// Method Definition Index: 113483
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeParallelHashMapExtensions_Remove_TisIl2CppFullySharedGenericStruct_TisIl2CppFullySharedGenericStruct_mADD9D844F92BC65CD1E7AC8E70425B5F8D70D112_fshared (NativeParallelMultiHashMap_2_t7793A22925697CC1410A06A12B065ADF300C404C ___0_container, Il2CppFullySharedGenericStruct ___1_key, Il2CppFullySharedGenericStruct ___2_value, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	const uint32_t SizeOf_TKey_t1073BC324A3A028F5CEA509B754888A771FB83E3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 0));
	const uint32_t SizeOf_TValue_t9B92366432836CD2E18EF05F5FD4637263017DDA = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 1));
	const Il2CppFullySharedGenericStruct L_1 = alloca(SizeOf_TKey_t1073BC324A3A028F5CEA509B754888A771FB83E3);
	const Il2CppFullySharedGenericStruct L_2 = alloca(SizeOf_TValue_t9B92366432836CD2E18EF05F5FD4637263017DDA);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:148>
		UnsafeParallelMultiHashMap_2_t89AB60EC0A03339A1C605ED625C115046589804E* L_0 = (UnsafeParallelMultiHashMap_2_t89AB60EC0A03339A1C605ED625C115046589804E*)(&(&___0_container)->___m_MultiHashMapData);
		il2cpp_codegen_memcpy(L_1, ___1_key, SizeOf_TKey_t1073BC324A3A028F5CEA509B754888A771FB83E3);
		il2cpp_codegen_memcpy(L_2, ___2_value, SizeOf_TValue_t9B92366432836CD2E18EF05F5FD4637263017DDA);
		InvokerActionInvoker2< Il2CppFullySharedGenericStruct, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)), il2cpp_rgctx_method(method->rgctx_data, 2), L_0, L_1, L_2);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:149>
		return;
	}
}
// Method Definition Index: 113481
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeParallelHashMapExtensions_Unique_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_m5A514E51D9489B868946BA6357E82FAE4C9C8F24 (NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_array, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:29>
		int32_t L_0;
		L_0 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&___0_array))->___m_Length);
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:31>
		return 0;
	}

IL_000b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:34>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:35>
		int32_t L_1;
		L_1 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&___0_array))->___m_Length);
		V_1 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:36>
		int32_t L_2 = V_0;
		V_2 = L_2;
		goto IL_004d;
	}

IL_0019:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:39>
		int32_t L_3 = V_2;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_4;
		L_4 = IL2CPP_NATIVEARRAY_GET_ITEM(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8, ((&___0_array))->___m_Buffer, L_3);
		V_3 = L_4;
		int32_t L_5 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_6;
		L_6 = IL2CPP_NATIVEARRAY_GET_ITEM(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8, ((&___0_array))->___m_Buffer, L_5);
		bool L_7;
		L_7 = EntityId_Equals_mF0F102A496CE0685C89D0C8EF34E77F9EE064EB8((&V_3), L_6, NULL);
		if (L_7)
		{
			goto IL_004d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:41>
		int32_t L_8 = V_2;
		int32_t L_9 = ((int32_t)il2cpp_codegen_add(L_8, 1));
		V_2 = L_9;
		int32_t L_10 = V_0;
		EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8 L_11;
		L_11 = IL2CPP_NATIVEARRAY_GET_ITEM(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8, ((&___0_array))->___m_Buffer, L_10);
		IL2CPP_NATIVEARRAY_SET_ITEM(EntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8, ((&___0_array))->___m_Buffer, L_9, (L_11));
	}

IL_004d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:37>
		int32_t L_12 = V_0;
		int32_t L_13 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		V_0 = L_13;
		int32_t L_14 = V_1;
		if ((!(((uint32_t)L_13) == ((uint32_t)L_14))))
		{
			goto IL_0019;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:45>
		int32_t L_15 = V_2;
		int32_t L_16 = ((int32_t)il2cpp_codegen_add(L_15, 1));
		V_2 = L_16;
		return L_16;
	}
}
// Method Definition Index: 113481
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeParallelHashMapExtensions_Unique_TisIl2CppFullySharedGenericStruct_m24DBA1A1F75A01091F6AEAA0043BAEF17E71DA90_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_array, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	const uint32_t SizeOf_T_tEE52550B841E9D7C997C13A31DFA9E59836BF34E = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 2));
	void* L_7 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(method->rgctx_data, 2)));
	const Il2CppFullySharedGenericStruct L_4 = alloca(SizeOf_T_tEE52550B841E9D7C997C13A31DFA9E59836BF34E);
	const Il2CppFullySharedGenericStruct L_14 = L_4;
	const Il2CppFullySharedGenericStruct L_6 = alloca(SizeOf_T_tEE52550B841E9D7C997C13A31DFA9E59836BF34E);
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	Il2CppFullySharedGenericStruct V_3 = alloca(SizeOf_T_tEE52550B841E9D7C997C13A31DFA9E59836BF34E);
	memset(V_3, 0, SizeOf_T_tEE52550B841E9D7C997C13A31DFA9E59836BF34E);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:29>
		int32_t L_0;
		L_0 = ((  int32_t (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___0_array), NULL);
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:31>
		return 0;
	}

IL_000b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:34>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:35>
		int32_t L_1;
		L_1 = ((  int32_t (*) (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___0_array), NULL);
		V_1 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:36>
		int32_t L_2 = V_0;
		V_2 = L_2;
		goto IL_004d;
	}

IL_0019:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:39>
		int32_t L_3 = V_2;
		InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)), il2cpp_rgctx_method(method->rgctx_data, 1), (&___0_array), L_3, (Il2CppFullySharedGenericStruct*)L_4);
		il2cpp_codegen_memcpy(V_3, L_4, SizeOf_T_tEE52550B841E9D7C997C13A31DFA9E59836BF34E);
		int32_t L_5 = V_0;
		InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)), il2cpp_rgctx_method(method->rgctx_data, 1), (&___0_array), L_5, (Il2CppFullySharedGenericStruct*)L_6);
		Il2CppConstrainedCallData L_8;
		Il2CppMethodPointer L_9 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(method->rgctx_data, 2), il2cpp_rgctx_method(method->rgctx_data, 3), (void*)(Il2CppFullySharedGenericStruct*)V_3, &L_8, L_7);
		bool L_10 = InvokerFuncInvoker1< bool, Il2CppFullySharedGenericStruct >::Invoke(L_9, L_8.method,L_8.thisPtr, L_6);
		if (L_10)
		{
			goto IL_004d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:41>
		int32_t L_11 = V_2;
		int32_t L_12 = ((int32_t)il2cpp_codegen_add(L_11, 1));
		V_2 = L_12;
		int32_t L_13 = V_0;
		InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)), il2cpp_rgctx_method(method->rgctx_data, 1), (&___0_array), L_13, (Il2CppFullySharedGenericStruct*)L_14);
		InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 5)), il2cpp_rgctx_method(method->rgctx_data, 5), (&___0_array), L_12, L_14);
	}

IL_004d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:37>
		int32_t L_15 = V_0;
		int32_t L_16 = ((int32_t)il2cpp_codegen_add(L_15, 1));
		V_0 = L_16;
		int32_t L_17 = V_1;
		if ((!(((uint32_t)L_16) == ((uint32_t)L_17))))
		{
			goto IL_0019;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:45>
		int32_t L_18 = V_2;
		int32_t L_19 = ((int32_t)il2cpp_codegen_add(L_18, 1));
		V_2 = L_19;
		return L_19;
	}
}
// Method Definition Index: 113481
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t NativeParallelHashMapExtensions_Unique_TisEntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD_mB9F34E3146E05D082C2A2181BBC4E8496288BB01 (NativeArray_1_t383B9DFB971FD2639486BDBFB00619F2E674CA80 ___0_array, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD V_3;
	memset((&V_3), 0, sizeof(V_3));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:29>
		int32_t L_0;
		L_0 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&___0_array))->___m_Length);
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:31>
		return 0;
	}

IL_000b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:34>
		V_0 = 0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:35>
		int32_t L_1;
		L_1 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&___0_array))->___m_Length);
		V_1 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:36>
		int32_t L_2 = V_0;
		V_2 = L_2;
		goto IL_004d;
	}

IL_0019:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:39>
		int32_t L_3 = V_2;
		EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD L_4;
		L_4 = IL2CPP_NATIVEARRAY_GET_ITEM(EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD, ((&___0_array))->___m_Buffer, L_3);
		V_3 = L_4;
		int32_t L_5 = V_0;
		EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD L_6;
		L_6 = IL2CPP_NATIVEARRAY_GET_ITEM(EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD, ((&___0_array))->___m_Buffer, L_5);
		bool L_7;
		L_7 = EntityComponentPair_Equals_m3F057FDBD01F0C49FB07CED89CFDF1EC9F88F64D((&V_3), L_6, NULL);
		if (L_7)
		{
			goto IL_004d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:41>
		int32_t L_8 = V_2;
		int32_t L_9 = ((int32_t)il2cpp_codegen_add(L_8, 1));
		V_2 = L_9;
		int32_t L_10 = V_0;
		EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD L_11;
		L_11 = IL2CPP_NATIVEARRAY_GET_ITEM(EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD, ((&___0_array))->___m_Buffer, L_10);
		IL2CPP_NATIVEARRAY_SET_ITEM(EntityComponentPair_tBBE23DA40B93DACBF79EAEC5BBD21D35E287A7FD, ((&___0_array))->___m_Buffer, L_9, (L_11));
	}

IL_004d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:37>
		int32_t L_12 = V_0;
		int32_t L_13 = ((int32_t)il2cpp_codegen_add(L_12, 1));
		V_0 = L_13;
		int32_t L_14 = V_1;
		if ((!(((uint32_t)L_13) == ((uint32_t)L_14))))
		{
			goto IL_0019;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeParallelHashMapExtensions.cs:45>
		int32_t L_15 = V_2;
		int32_t L_16 = ((int32_t)il2cpp_codegen_add(L_15, 1));
		V_2 = L_16;
		return L_16;
	}
}
// Method Definition Index: 113926
// Method Definition Index: 113926
// Method Definition Index: 113926
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeReferenceUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m714C8C1E18E583C6DE24B82E39B1E212F35F9594_fshared (NativeReference_1_tA3CB6E9EC4CC1EF56840B0D6A8E0B2F79B73FF16 ___0_reference, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeReference.cs:393>
		NativeReference_1_tA3CB6E9EC4CC1EF56840B0D6A8E0B2F79B73FF16 L_0 = ___0_reference;
		void* L_1 = L_0.___m_Data;
		return (Il2CppFullySharedGenericStruct*)(L_1);
	}
}
// Method Definition Index: 113927
// Method Definition Index: 113927
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* NativeReferenceUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_m3DDB0A55B83C909E895518E1A6038FE28882BFD5_fshared (NativeReference_1_tA3CB6E9EC4CC1EF56840B0D6A8E0B2F79B73FF16 ___0_reference, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeReference.cs:410>
		NativeReference_1_tA3CB6E9EC4CC1EF56840B0D6A8E0B2F79B73FF16 L_0 = ___0_reference;
		void* L_1 = L_0.___m_Data;
		return (Il2CppFullySharedGenericStruct*)(L_1);
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tE5DC84EEC74EA39D282E03B33DBB8E8EF46DD33D NativeSliceExtensions_Slice_TisAnimationIterationCount_t1D0A8AF3CE63C2137B4F2EF63DEE706370C20175_m72C3A1115ABDAD62B1CDB3C1B88EAAE8013C1DB4 (NativeArray_1_t6FAEC74A81D929D3E8792A725E97CD8391781A04 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t6FAEC74A81D929D3E8792A725E97CD8391781A04 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tE5DC84EEC74EA39D282E03B33DBB8E8EF46DD33D L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m913DB4EB3E131E12821B839F8D9F272D1D952963((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t9A08E32D2705C6B3E59C113E32D70FC2C1CFB3B9 NativeSliceExtensions_Slice_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m2226C43F2BF2F38CE0AF65C485F5C8C58E7D99D0 (NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t9A08E32D2705C6B3E59C113E32D70FC2C1CFB3B9 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mAAB5F1BF53D25CAE02470919FDA3D557FBB8E451((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t603330D179B5C2B8FCDC919CEC4293762EDF2D74 NativeSliceExtensions_Slice_TisConvertMeshExtrasData_t1693BAC0EEE403DD216948512B0DAA8C88A05D6C_mFDF8EF0BBC30F2AF8DCD1577E800C53ED69FFE52 (NativeArray_1_t6F6C00EAC1355FC2EDDA9296B60C1F0A6CE47D71 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t6F6C00EAC1355FC2EDDA9296B60C1F0A6CE47D71 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t603330D179B5C2B8FCDC919CEC4293762EDF2D74 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mF859B8EE4D79455A5BA20B3275FEA06B2FA37086((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t1EBC0287B9665DF11E55F26037838E2741DBDD14 NativeSliceExtensions_Slice_TisConvertMeshJobData_t35F3B601671C4880929BC30A858410B14459E3B1_m7903A493D8275DEE5AC830B9C2C92020C2FF2742 (NativeArray_1_t2914062F87A4BA34ECA732965CEB5F574464DF5B ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t2914062F87A4BA34ECA732965CEB5F574464DF5B L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t1EBC0287B9665DF11E55F26037838E2741DBDD14 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m4CBB1FE89A1DDB8D563AAF67DE56D842BB1AD707((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tDCB43714E270ACF1EC4F7DF5168583B99D8E79B9 NativeSliceExtensions_Slice_TisCopyMeshJobData_t8A9A7785E58E23442500E07C72C0C00E91B2BAF8_mA81DD86C4BE03EF96CDBCFA28E933B97706AF79A (NativeArray_1_t891DCB92A3EA3A476EA82B2DBB8ED1E31F9E9142 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t891DCB92A3EA3A476EA82B2DBB8ED1E31F9E9142 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tDCB43714E270ACF1EC4F7DF5168583B99D8E79B9 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m1796A145871253CDA5FB4795D1D4BD420E8CECEB((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF NativeSliceExtensions_Slice_TisDrawBufferRange_t289089F19A7539FDA77D3E63416BAFBA0955E2D5_m1E0C3089B945DB9913C7EB7049257879C49F331C (NativeArray_1_tE63DBEAFB38F412873768466FD3EEB659E02813A ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tE63DBEAFB38F412873768466FD3EEB659E02813A L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mF9897A6D71CDDE98EB1FA9C82930F516F6DE355A((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tD2939221A51878877167C7DEAD412453E32B93E9 NativeSliceExtensions_Slice_TisEasingFunction_t5197D3B06056326A8B5C96032CDEBD5D3BDCA7A4_m1AFB5ED5A584F85271168593417E8DFE23B2046B (NativeArray_1_tD0488FF060DFD707FC40E6804DCDBEB02AB5BE04 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tD0488FF060DFD707FC40E6804DCDBEB02AB5BE04 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tD2939221A51878877167C7DEAD412453E32B93E9 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m92374981B3F600968D970E6255C8CA4DF3C2B57A((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t7D5ABD26B8D00B549FB6018764598AB0AFC2B566 NativeSliceExtensions_Slice_TisEntity_t56176FC78C475061A82383D9E0CEE352C6C52ABD_m772E7BF4A24D706A821249864EE97B58C9A5FDEB (NativeArray_1_tDE4CA6C8012866EB190677027B8A7BCCBECEA2E9 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tDE4CA6C8012866EB190677027B8A7BCCBECEA2E9 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t7D5ABD26B8D00B549FB6018764598AB0AFC2B566 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m3FFFA5CA148C8EFCCAF8BBC733AA9A7028DE3488((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tFE54550E39BF7455165095E55193807C21B5A25F NativeSliceExtensions_Slice_TisEntityId_t982FBD037EAC5CA077B1602A7EA40E3523AA0FC8_mECC1A64B97BB978E22518607868FC77377865494 (NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tA2DE4C3A1BE465BAA784B88CA4ABF1E9BF19CA81 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tFE54550E39BF7455165095E55193807C21B5A25F L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mDAA6F7F00FF45A2232E1FB3641723F750595E5B9((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tD84B567FDF1540B4E7C5F735DB4D8EE542B92B7B NativeSliceExtensions_Slice_TisGfxCopyBufferRange_tACBC4A79F7ED6F9ABC3C9311A5DBCF0A6B2EB180_m1EDDB76C9B4B4708A2F6B400CA0BA8F955E2B2A8 (NativeArray_1_t4E4B8C5EB2C52E0819DDB833F148A9CD7CD20E79 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t4E4B8C5EB2C52E0819DDB833F148A9CD7CD20E79 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tD84B567FDF1540B4E7C5F735DB4D8EE542B92B7B L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m3507484816D06B79E1D005D249E950A949C59211((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t08354C0C3E272A479C8C5AA61854E6B35F44A107 NativeSliceExtensions_Slice_TisGfxUpdateBufferRange_t2991435FD0E056C19D7E3D4E524C13493F244B4C_mCF7AFC073112C915940CD6E21C57B52633ADF7AB (NativeArray_1_t04E095E211743E320A1399835ED6A92DF21ACF61 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t04E095E211743E320A1399835ED6A92DF21ACF61 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t08354C0C3E272A479C8C5AA61854E6B35F44A107 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m94FA5F38A69617169A8BEFD308A0024EC685698C((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113896
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t073472FB49895849DA2E9E58070F9762BF2E0AF6 NativeSliceExtensions_Slice_TisGridTrackSize_t2F481B647AF36A9E59DBC39E6573B8C0BD26D69B_mB65DAF8CFBA160DAB763BED8FD602B82BBFD86C0 (NativeArray_1_t1D509EEE3BEF25DF2C45D77A9F19106C55D25C57 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t1D509EEE3BEF25DF2C45D77A9F19106C55D25C57 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t073472FB49895849DA2E9E58070F9762BF2E0AF6 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m5BA86D627664C4D7BAD9AD97061B6E1A2A9025BD((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t4F0DFE67837BD6E04C6DD31E6470FB97E47CE442 NativeSliceExtensions_Slice_TisJobHandle_t374D46A031662691EFC9054233E82AB29B0C13DD_m9F312829050D04A9AA41D4BB9C8AE67C3A9EB8AC (NativeArray_1_t49740D506D4A773C1A5C841E995C4509BFEDEB96 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t49740D506D4A773C1A5C841E995C4509BFEDEB96 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t4F0DFE67837BD6E04C6DD31E6470FB97E47CE442 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m3FC3990001B0CDD63AAEC2F1F8E31D06E1459CF7((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t6BC275ACCE9D2C20833D34EF5EB647856DFB0EA1 NativeSliceExtensions_Slice_TisMatrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6_m9CBEFDA64825B18B659D08CDDE4DE2FD157AA717 (NativeArray_1_tB007622CF3B13D4B65D418F9B873A70945EC2D5E ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tB007622CF3B13D4B65D418F9B873A70945EC2D5E L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t6BC275ACCE9D2C20833D34EF5EB647856DFB0EA1 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m38FACADCBFE59DB5DBD332597F7266B707145C09((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tA41C75E948B2B29EC8DFD9EC44A1B51262686088 NativeSliceExtensions_Slice_TisSerializedCommand_tC29E0C661BDD3D6C4B4EAEE095AADFCDF5CE97AB_mF0796F54CDCD0429225950CF7D3A4246298C5839 (NativeArray_1_t4C1ECBA6DFD1703B1F2AC43A840B3BAA6A04F50E ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t4C1ECBA6DFD1703B1F2AC43A840B3BAA6A04F50E L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tA41C75E948B2B29EC8DFD9EC44A1B51262686088 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m9C67C6DC1E2398F68E92AEC2AC91555D2BF75F1B((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tF59488139A6CEA19FEAE10BF64DF2BAF11C142CB NativeSliceExtensions_Slice_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m652B199725F736F1A8204092EAD045F1C86E1D86 (NativeArray_1_t2A3E6E42E628C017FDF81B1FA95C9E5EC44E1EA1 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t2A3E6E42E628C017FDF81B1FA95C9E5EC44E1EA1 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tF59488139A6CEA19FEAE10BF64DF2BAF11C142CB L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m7C9D0F918F61EB4EE7D2BC1CBFDAA2B96F2E5453((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tA9C0AB3DAC5ED753EB4C0EFEBC93EDD3B6408980 NativeSliceExtensions_Slice_TisTimeValue_t45AE43B219493F9459363F32C79E8986B5F82E0E_m7CCF2D37A769FB64A28E8A8CA8EF8184B9133355 (NativeArray_1_t262DCAB416B5BE2AA174A9BF722C079ADFD512C2 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t262DCAB416B5BE2AA174A9BF722C079ADFD512C2 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tA9C0AB3DAC5ED753EB4C0EFEBC93EDD3B6408980 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mF46E7A7B9FED6478B1C84D752A69E890C79349E0((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tEE266B420432F3F0914487158688C2DD3CACB669 NativeSliceExtensions_Slice_TisUIToolkitBatchMetricsInfo_tA5349B40F7E434CD3CB13205A211A8BD81D7DCE3_mFA190CB23652752C65A0BE9F73082D2A681F14F9 (NativeArray_1_t6097519C3EF8805340C5BFCCAF5C64AF2997CADA ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t6097519C3EF8805340C5BFCCAF5C64AF2997CADA L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tEE266B420432F3F0914487158688C2DD3CACB669 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m05F42D8FC854519D8BDA1374C9C91257C75DCE43((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113896
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t0E0D044746CFAE4A49C4F050F33136D6683408E2 NativeSliceExtensions_Slice_TisUnmanagedFilterFunction_t46D1C73262CD8245474DBC2CA5878C80E08A1B11_mABE5925B8222DC5BE062380BD3CF3FE2F9B2BCB0 (NativeArray_1_t31F099EF2070C1A7030B479BEA5408B7BABDA7BA ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t31F099EF2070C1A7030B479BEA5408B7BABDA7BA L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t0E0D044746CFAE4A49C4F050F33136D6683408E2 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mB8AC158A85FAE900CEF5E384A90DC23705C493D7((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tD5AE6AEA993B8C299FD7E11FE34EF524DD1FEFA5 NativeSliceExtensions_Slice_TisUnmanagedMaterialPropertyValue_t32418EF3A65B66312EE3D81C88513C1116711B75_m038EB7B618CA6CBA9F43D0666090619ABA57A83F (NativeArray_1_t3FFD95D4DDA6DEA10EB8B11125AD2F27AF7C8822 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t3FFD95D4DDA6DEA10EB8B11125AD2F27AF7C8822 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tD5AE6AEA993B8C299FD7E11FE34EF524DD1FEFA5 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m0C92C1B73B0F5C2A52CB55057AA466DB531D1775((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tC8A98432DF909C7B6B896DB6858A18314071CA98 NativeSliceExtensions_Slice_TisVector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3_mD33BF6ECA279C3AE10D2A6B16CEAEBCD0E81BBA1 (NativeArray_1_t458071DE0DB568334DDC7658011534E9F3C5ACFC ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t458071DE0DB568334DDC7658011534E9F3C5ACFC L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tC8A98432DF909C7B6B896DB6858A18314071CA98 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m0111589A8A51ED26FF6F5F4523D7561FDB8A4389((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113896
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D NativeSliceExtensions_Slice_TisIl2CppFullySharedGenericStruct_m416B352C4C596FF71AE6187E00CCE7858F6F1550_fshared (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m670EAB8B48CFECB37D53FDA8AC57F33575975241((&L_3), L_0, L_1, L_2, il2cpp_rgctx_method(method->rgctx_data, 0));
		return L_3;
	}
}
// Method Definition Index: 113896
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D NativeSliceExtensions_Slice_TisIl2CppFullySharedGenericStruct_m6FC3D04B0075AD6F57EDD212C848F46D300A5702_fshared (NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D ___0_thisSlice, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:54>
		NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D L_0 = ___0_thisSlice;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mFEF39972D2238A14B108389A37BE92BFF4D9AF45((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t13C64B0C48BB4E6977C0537628AA64A9B7DB2026 NativeSliceExtensions_Slice_Tis__Il2CppInt32Enum_tE5E90BB5D60D5281C33DB29D9DCBD70D5E2E1F7B_m4785BE74EC95D4A21845F39FFC616D562A338947_gshared (NativeArray_1_t7A8E7295DAA6169A407A439329C6D1C5FB245CA7 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t7A8E7295DAA6169A407A439329C6D1C5FB245CA7 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t13C64B0C48BB4E6977C0537628AA64A9B7DB2026 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mD1EDBAF83CE8798831D0D5560FBEA054B8C59934((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t6958862A7B40BBF634C965B3EA57A0AE143CE6C5 NativeSliceExtensions_Slice_TisCpuCopyRange_tCE4B2EBDC2B62D128407AE7B9484BB04BBC8FE93_m99D9D4BB09113C3791471C1F3C739371CE0B3331 (NativeArray_1_tD1CB36BC9AC7A650E74D5FEE85A39B9685ECB188 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_tD1CB36BC9AC7A650E74D5FEE85A39B9685ECB188 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t6958862A7B40BBF634C965B3EA57A0AE143CE6C5 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mA4B4C8F0CF34948C1C08A560CE04F55C89496084((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t91465062B716410857FF6C729817A39F952A3401 NativeSliceExtensions_Slice_TisBackgroundRepeatInstance_t2D7A8E1F6278188BE2026DF769C49A975D38B12D_m8E1335DC869311FE67AFEB2C894A9A45D7F00720 (NativeArray_1_t5948D18DC92D194838F195FB09135318B512F7E7 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t5948D18DC92D194838F195FB09135318B512F7E7 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t91465062B716410857FF6C729817A39F952A3401 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m94EAC2C7DEE2C3D155F72D8542759643D464A531((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tCDCB30E98A87938B1A3D978098CF88EFD28C4C11 NativeSliceExtensions_Slice_TisTessellationJobParameters_tA2407D5C15761590BDD217DDE4861964544E8CE2_m8098D5FFDBCF31D20667B7DF07E693F541365E89 (NativeArray_1_t39BF6A766425FB1054ECCC2FE08577861EB1D610 ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t39BF6A766425FB1054ECCC2FE08577861EB1D610 L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_tCDCB30E98A87938B1A3D978098CF88EFD28C4C11 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_mFCB289987FAEE4E37FBD8EBD5D8848D64BCA696A((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 113895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t046D6CAD16812ABA383F9B8C43E5C5DB84119DF6 NativeSliceExtensions_Slice_TisPainter2DJobData_t227572FEAE4A071ED0378501E752A72FF0ACC4EF_m2E24E5578A303B678CEB3D97712D776F0609286D (NativeArray_1_t2B6ECA9BEC5BE44626598EE49886CE089DC8856C ___0_thisArray, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:39>
		NativeArray_1_t2B6ECA9BEC5BE44626598EE49886CE089DC8856C L_0 = ___0_thisArray;
		int32_t L_1 = ___1_start;
		int32_t L_2 = ___2_length;
		NativeSlice_1_t046D6CAD16812ABA383F9B8C43E5C5DB84119DF6 L_3;
		memset((&L_3), 0, sizeof(L_3));
		NativeSlice_1__ctor_m984C4E0C6EFEE8E5A374731D86E550279103B890((&L_3), L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 114279
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF NativeSliceUnsafeUtility_ConvertExistingDataToNativeSlice_TisDrawBufferRange_t289089F19A7539FDA77D3E63416BAFBA0955E2D5_m232AA552EB9D8BDE895511435DA33773A9B8C2F7 (void* ___0_dataPointer, int32_t ___1_stride, int32_t ___2_length, const RuntimeMethod* method) 
{
	NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:514>
		int32_t L_0 = ___2_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:515>
		int32_t L_1 = ___2_length;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		String_t* L_4;
		L_4 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C)), L_3, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_5, L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, method);
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:516>
		int32_t L_6 = ___1_stride;
		if ((((int32_t)L_6) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:517>
		int32_t L_7 = ___1_stride;
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32)), L_9, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_11, L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, method);
	}

IL_003e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:519>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF));
		int32_t L_12 = ___1_stride;
		(&V_0)->___m_Stride = L_12;
		void* L_13 = ___0_dataPointer;
		(&V_0)->___m_Buffer = (uint8_t*)L_13;
		int32_t L_14 = ___2_length;
		(&V_0)->___m_Length = L_14;
		NativeSlice_1_t007A4810B72C36197FBC96D9E4053C328D347BAF L_15 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:531>
		return L_15;
	}
}
// Method Definition Index: 114279
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tADF4AA5E46D164BC4D0E19657C484CC8829732F8 NativeSliceUnsafeUtility_ConvertExistingDataToNativeSlice_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m8D155760F7A9C3BCD747B234EAA6E9175C25B4F9 (void* ___0_dataPointer, int32_t ___1_stride, int32_t ___2_length, const RuntimeMethod* method) 
{
	NativeSlice_1_tADF4AA5E46D164BC4D0E19657C484CC8829732F8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:514>
		int32_t L_0 = ___2_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:515>
		int32_t L_1 = ___2_length;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		String_t* L_4;
		L_4 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C)), L_3, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_5, L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, method);
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:516>
		int32_t L_6 = ___1_stride;
		if ((((int32_t)L_6) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:517>
		int32_t L_7 = ___1_stride;
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32)), L_9, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_11, L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, method);
	}

IL_003e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:519>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeSlice_1_tADF4AA5E46D164BC4D0E19657C484CC8829732F8));
		int32_t L_12 = ___1_stride;
		(&V_0)->___m_Stride = L_12;
		void* L_13 = ___0_dataPointer;
		(&V_0)->___m_Buffer = (uint8_t*)L_13;
		int32_t L_14 = ___2_length;
		(&V_0)->___m_Length = L_14;
		NativeSlice_1_tADF4AA5E46D164BC4D0E19657C484CC8829732F8 L_15 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:531>
		return L_15;
	}
}
// Method Definition Index: 114279
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t9EDEF2AF86B190E59036669DA32D8FAC7CFE04E8 NativeSliceUnsafeUtility_ConvertExistingDataToNativeSlice_TisVector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7_m0BEBA0E75203C739260A5AB2B4952AF6877AD18A (void* ___0_dataPointer, int32_t ___1_stride, int32_t ___2_length, const RuntimeMethod* method) 
{
	NativeSlice_1_t9EDEF2AF86B190E59036669DA32D8FAC7CFE04E8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:514>
		int32_t L_0 = ___2_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:515>
		int32_t L_1 = ___2_length;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		String_t* L_4;
		L_4 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C)), L_3, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_5, L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, method);
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:516>
		int32_t L_6 = ___1_stride;
		if ((((int32_t)L_6) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:517>
		int32_t L_7 = ___1_stride;
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32)), L_9, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_11, L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, method);
	}

IL_003e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:519>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeSlice_1_t9EDEF2AF86B190E59036669DA32D8FAC7CFE04E8));
		int32_t L_12 = ___1_stride;
		(&V_0)->___m_Stride = L_12;
		void* L_13 = ___0_dataPointer;
		(&V_0)->___m_Buffer = (uint8_t*)L_13;
		int32_t L_14 = ___2_length;
		(&V_0)->___m_Length = L_14;
		NativeSlice_1_t9EDEF2AF86B190E59036669DA32D8FAC7CFE04E8 L_15 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:531>
		return L_15;
	}
}
// Method Definition Index: 114279
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t85E3BAEBD6B9A4F0956C47B4B5E61517FD6F67DD NativeSliceUnsafeUtility_ConvertExistingDataToNativeSlice_TisVector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_mF77E28243D88D4B29092F061F3575D0E6FA25CFB (void* ___0_dataPointer, int32_t ___1_stride, int32_t ___2_length, const RuntimeMethod* method) 
{
	NativeSlice_1_t85E3BAEBD6B9A4F0956C47B4B5E61517FD6F67DD V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:514>
		int32_t L_0 = ___2_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:515>
		int32_t L_1 = ___2_length;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		String_t* L_4;
		L_4 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C)), L_3, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_5, L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, method);
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:516>
		int32_t L_6 = ___1_stride;
		if ((((int32_t)L_6) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:517>
		int32_t L_7 = ___1_stride;
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32)), L_9, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_11, L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, method);
	}

IL_003e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:519>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeSlice_1_t85E3BAEBD6B9A4F0956C47B4B5E61517FD6F67DD));
		int32_t L_12 = ___1_stride;
		(&V_0)->___m_Stride = L_12;
		void* L_13 = ___0_dataPointer;
		(&V_0)->___m_Buffer = (uint8_t*)L_13;
		int32_t L_14 = ___2_length;
		(&V_0)->___m_Length = L_14;
		NativeSlice_1_t85E3BAEBD6B9A4F0956C47B4B5E61517FD6F67DD L_15 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:531>
		return L_15;
	}
}
// Method Definition Index: 114279
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_t1944D32A499B3299E4E2710CB7446003BC70B4A4 NativeSliceUnsafeUtility_ConvertExistingDataToNativeSlice_TisVertex_t016AC68A2E6C62576E65412BEC71544AFC01AFC7_mF489396917AC1EA43534E790759EB31F43C87521 (void* ___0_dataPointer, int32_t ___1_stride, int32_t ___2_length, const RuntimeMethod* method) 
{
	NativeSlice_1_t1944D32A499B3299E4E2710CB7446003BC70B4A4 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:514>
		int32_t L_0 = ___2_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:515>
		int32_t L_1 = ___2_length;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		String_t* L_4;
		L_4 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C)), L_3, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_5, L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, method);
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:516>
		int32_t L_6 = ___1_stride;
		if ((((int32_t)L_6) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:517>
		int32_t L_7 = ___1_stride;
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32)), L_9, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_11, L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, method);
	}

IL_003e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:519>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeSlice_1_t1944D32A499B3299E4E2710CB7446003BC70B4A4));
		int32_t L_12 = ___1_stride;
		(&V_0)->___m_Stride = L_12;
		void* L_13 = ___0_dataPointer;
		(&V_0)->___m_Buffer = (uint8_t*)L_13;
		int32_t L_14 = ___2_length;
		(&V_0)->___m_Length = L_14;
		NativeSlice_1_t1944D32A499B3299E4E2710CB7446003BC70B4A4 L_15 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:531>
		return L_15;
	}
}
// Method Definition Index: 114279
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D NativeSliceUnsafeUtility_ConvertExistingDataToNativeSlice_TisIl2CppFullySharedGenericStruct_m3AF567D53F251453DACC4F4A3DD31077C93D5738_fshared (void* ___0_dataPointer, int32_t ___1_stride, int32_t ___2_length, const RuntimeMethod* method) 
{
	NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:514>
		int32_t L_0 = ___2_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:515>
		int32_t L_1 = ___2_length;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		String_t* L_4;
		L_4 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral430EB2E3A25FA4E421F6F9352AA45F5613EEBE3C)), L_3, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_5, L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, method);
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:516>
		int32_t L_6 = ___1_stride;
		if ((((int32_t)L_6) >= ((int32_t)0)))
		{
			goto IL_003e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:517>
		int32_t L_7 = ___1_stride;
		int32_t L_8 = L_7;
		RuntimeObject* L_9 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralF173EEDE423DEA19D689B1E600908FB12D40BC32)), L_9, NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_11 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_11, L_10, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral67C625C07AF1A22A91873A1B1CF9F911774F3A1B)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_11, method);
	}

IL_003e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:519>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D));
		int32_t L_12 = ___1_stride;
		(&V_0)->___m_Stride = L_12;
		void* L_13 = ___0_dataPointer;
		(&V_0)->___m_Buffer = (uint8_t*)L_13;
		int32_t L_14 = ___2_length;
		(&V_0)->___m_Length = L_14;
		NativeSlice_1_tD4570C64DAE4D87B336916F38A8CCCB2315BC93D L_15 = V_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeSlice.cs:531>
		return L_15;
	}
}
// Method Definition Index: 114280
// Method Definition Index: 114280
// Method Definition Index: 114280
// Method Definition Index: 114280
// Method Definition Index: 114277
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1494>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_nativeArray;
		void* L_1 = L_0.___m_Buffer;
		return L_1;
	}
}
// Method Definition Index: 114330
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* UnsafeUtility_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m1100AB689A7CA55D7097E045BCB5A2261F935DE7_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:396>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* L_2;
		L_2 = UnsafeUtilityInternal_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m6963A99A3BEB5DBAAC51E9BFAB6B7C5FFB1B6F7C_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 114330
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* UnsafeUtility_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mDAD5AE458F88EF0653BE27DF5CB77212475DEFF2_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:396>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* L_2;
		L_2 = UnsafeUtilityInternal_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mF746F79DDB4E9E3AE6D6CB0BF1444F14B688DA8A_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 114330
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* UnsafeUtility_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m74D5EFCD4BEF4A654F5F80E26CB47591B8E1E0A8_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:396>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* L_2;
		L_2 = UnsafeUtilityInternal_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m4FB830DBC0E037964D9CF80FF3A54F5BB55B1828_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 114276
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafePtr_TisIl2CppFullySharedGenericStruct_m6C87DD9F4862B21FB6C1BE41175076A78BAB1119_fshared_inline (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/NativeArray/NativeArray.cs:1479>
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_0 = ___0_nativeArray;
		void* L_1 = L_0.___m_Buffer;
		return L_1;
	}
}
// Method Definition Index: 114330
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* UnsafeUtility_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_mA670D08429502485CDA4E690888F4E8756FE71EE_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:396>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* L_2;
		L_2 = UnsafeUtilityInternal_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_m2A965F4CA426A546BB929C808676861734552C39_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 2549
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->____length;
		return L_0;
	}
}
// Method Definition Index: 113404
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Capacity_m69E3D7908B77D865D8A08B6455FE057924B2BE65_inline (NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:300>
		UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635* L_0 = __this->___m_ListData;
		int32_t L_1;
		L_1 = UnsafeList_1_get_Capacity_m158E09FC5C2062459523192A5E1C9A0D52600DE4_inline((UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635*)L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 113401
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_m871A02AD889B517E9611A573C2C38C35E1E5DD0C_inline (NativeList_1_t59FF0904752E63550DDC75DCCC2CC3B5257C3DBE* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:265>
		UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7* L_0 = __this->___m_ListData;
		int32_t L_1;
		L_1 = UnsafeList_1_get_Length_m2A4D6D8774B376EBDCD138D371BAA701312D2483_inline((UnsafeList_1_t8B9C47F7CFCB8BAC33F7CF9B9936BA40363AE5A7*)L_0, NULL);
		int32_t L_2;
		L_2 = CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline(L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 113401
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_mB32ABE06E42A4F49D3EE89A6729402A574C4EB20_inline (NativeList_1_t255BD173775C463B716CC499639FC6D527D2C931* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:265>
		UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B* L_0 = __this->___m_ListData;
		int32_t L_1;
		L_1 = UnsafeList_1_get_Length_mAB03CF9F63793B6867DFD2551ED93E53F88DE9E5_inline((UnsafeList_1_t07F588BB8CF6D6E7E36A6DE2D13210CDDB096F0B*)L_0, NULL);
		int32_t L_2;
		L_2 = CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline(L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m07EB4F1158547DE8665142C592D1BB3C7053F4B7_inline (ReadOnlySpan_1_t7757FD353EBEBCCEB9A915C9409F036D59CBB91D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD* L_2;
		L_2 = il2cpp_unsafe_as_ref<PassData_t88911D47229A306D70A3F6A7D3B2FC8FF12F8BAD>((uint8_t*)L_1);
		ByReference_1_tCA902CDE792132BFB82E414335D24D0EDA9FC559 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m5CCEB612FF614DF8DE9421901729BEFE2D7B0AD6_inline (ReadOnlySpan_1_t78DDDA91D3B852BA5CC6CB683C25798669394299* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C* L_2;
		L_2 = il2cpp_unsafe_as_ref<PassFragmentData_t67D0B4EC16AF3DBC4233CC7537B93A27C78BFA8C>((uint8_t*)L_1);
		ByReference_1_tAF1677F5CC47801E99D4B73A467E457CFDA063F9 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mCD7F7A19A4FE3CFC681EBB868E7A628651E990DD_inline (ReadOnlySpan_1_tDAF4105BB07ED8FF6685C401967838F0DA25C893* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE* L_2;
		L_2 = il2cpp_unsafe_as_ref<PassInputData_tA1B8624F31DDB24770D8E0C8FA54189A567FC2DE>((uint8_t*)L_1);
		ByReference_1_t262F9DD539C2F73D7482B394D586E03B7CD1972B L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m4102981C4F0B49F5D18D64832CA3DA186EF3C4C9_inline (ReadOnlySpan_1_t018614F605F46379EE13B48E466D84493953A32A* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D* L_2;
		L_2 = il2cpp_unsafe_as_ref<PassOutputData_t8EA364E560775D19D285839BA06710B337503E0D>((uint8_t*)L_1);
		ByReference_1_tDEBFA305DD44EB5DECC7D606D70182963FBA207D L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m6DBE72B9C85A2BDD00D94C4768A52BB696095FEF_inline (ReadOnlySpan_1_tE65ADDA676D9E1E10FBABBC43E6D77B76418998B* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B* L_2;
		L_2 = il2cpp_unsafe_as_ref<PassRandomWriteData_t5C298F6D2CA84B027F3D8A145304B0DCFDA1961B>((uint8_t*)L_1);
		ByReference_1_t2DF3BD16D90BA720C1C3CE9E5C782DD340F4E99F L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m67BC66866D73FC2ED6CF39C57F9A4862B1C65438_inline (ReadOnlySpan_1_t5D5DD3148CFA9A9039AB9D6C3D1E0E570A804E34* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C* L_2;
		L_2 = il2cpp_unsafe_as_ref<ResourceHandle_tD3B1FFBD59EB9C23F0A020351836F834C4BD276C>((uint8_t*)L_1);
		ByReference_1_t00FFECF7F8F9508AC295597A1250BC3A466B7FEE L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mE7136430139CEA341C562B7A7EDFE7C057793563_inline (ReadOnlySpan_1_tEF932A6C6B8BDDF6BAAED1BF091FD48169920DDC* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0 = ___1_length;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_1 = ___0_pointer;
		ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC* L_2;
		L_2 = il2cpp_unsafe_as_ref<ResourceReaderData_t1B57A9C4CC76875899745E115AA53FF40C6412EC>((uint8_t*)L_1);
		ByReference_1_t1DC25DAE18E76C99D6ED832F8777ECF86FEF8AF8 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mD031F18A4CFBB5CBC861231C3D6E56106D809509_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	{
		bool L_0;
		L_0 = il2cpp_codegen_is_reference_or_contains_references(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2));
		if (!L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_1 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 3)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_2;
		L_2 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_1, NULL);
		ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF(L_2, NULL);
	}

IL_0016:
	{
		int32_t L_3 = ___1_length;
		if ((((int32_t)L_3) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_4 = ___0_pointer;
		Il2CppFullySharedGenericAny* L_5;
		L_5 = il2cpp_unsafe_as_ref<Il2CppFullySharedGenericAny>((uint8_t*)L_4);
		ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 L_6;
		memset((&L_6), 0, sizeof(L_6));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_6), L_5);
		__this->____pointer = L_6;
		int32_t L_7 = ___1_length;
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 112777
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline (int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/CollectionHelper.cs:252>
		int32_t L_0 = ___0_value;
		return L_0;
	}
}
// Method Definition Index: 134539
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20* UnsafeUtilityInternal_ArrayElementAsRef_TisShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20_m6963A99A3BEB5DBAAC51E9BFAB6B7C5FFB1B6F7C_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:146>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		return (ShadowSliceData_t1BCFEDC63BECA994949FE1F4245CEE930EE69E20*)(((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
	}
}
// Method Definition Index: 134539
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9* UnsafeUtilityInternal_ArrayElementAsRef_TisURPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9_mF746F79DDB4E9E3AE6D6CB0BF1444F14B688DA8A_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:146>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		return (URPLightShadowCullingInfos_t8EBC5966B6C0C703C739850EA3B585324022F0E9*)(((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
	}
}
// Method Definition Index: 134539
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805* UnsafeUtilityInternal_ArrayElementAsRef_TisVisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805_m4FB830DBC0E037964D9CF80FF3A54F5BB55B1828_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:146>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		return (VisibleLight_t0A4DF5B22865A00F618A0352B805277FA0132805*)(((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
	}
}
// Method Definition Index: 134539
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE* UnsafeUtilityInternal_ArrayElementAsRef_TisShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE_m2A965F4CA426A546BB929C808676861734552C39_inline (void* ___0_ptr, int32_t ___1_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:146>
		void* L_0 = ___0_ptr;
		int32_t L_1 = ___1_index;
		int64_t L_2 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_1,NULL));
		uint32_t L_3 = sizeof(ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE);
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,uint32_t,int32_t,false,false>(L_3,NULL));
		intptr_t L_5 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply(L_2, L_4)),NULL));
		return (ShadowResolutionRequest_tC1B869ADCA139D8D7AD8A355373F84C7F5E0FCBE*)(((void*)il2cpp_codegen_add((intptr_t)L_0, L_5)));
	}
}
// Method Definition Index: 114052
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeList_1_get_Capacity_m33FCF774EE702661D9FA731BB58021845529D3DB_fshared_inline (UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeList.cs:114>
		int32_t L_0 = __this->___m_capacity;
		int32_t L_1;
		L_1 = CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114050
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeList_1_get_Length_m0F5A31EFDB62790638F03E30A76A8C9968E2078D_fshared_inline (UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeList.cs:92>
		int32_t L_0 = __this->___m_length;
		int32_t L_1;
		L_1 = CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline(L_0, NULL);
		return L_1;
	}
}
