#include "pch-cpp.hpp"





template <typename R>
struct VirtualFuncInvoker0
{
	typedef R (*Func)(void*,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,invokeData.method);
	}
};
template <typename R>
struct GenericVirtualFuncInvoker0
{
	typedef R (*Func)(void*,const RuntimeMethod*);

	static inline R Invoke (const RuntimeMethod* method, RuntimeObject* obj)
	{
		VirtualInvokeData invokeData;
		il2cpp_codegen_get_generic_virtual_invoke_data(method, obj, &invokeData);
		return ((Func)invokeData.methodPtr)(obj,invokeData.method);
	}
};
template <typename R>
struct InterfaceFuncInvoker0
{
	typedef R (*Func)(void*,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		return ((Func)invokeData.methodPtr)(obj,invokeData.method);
	}
};
template <typename T1>
struct InvokerActionInvoker1;
template <typename T1>
struct InvokerActionInvoker1<T1*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1)
	{
		void* params[1] = { p1 };
		method->invoker_method(methodPtr, method, obj, params, params[0]);
	}
};
template <typename T1, typename T2>
struct InvokerActionInvoker2;
template <typename T1, typename T2>
struct InvokerActionInvoker2<T1*, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1* p1, T2* p2)
	{
		void* params[2] = { p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};

struct Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87;
struct Action_2_t156C43F079E7E68155FCDCD12DC77DD11AEF7E3C;
struct ArrayBufferWriter_1_t1BC1DECDD156A1043C7214DF1E3DA071F93894A3;
struct Dictionary_2_t2953B0476E862F79A3208A60785DC6BBF7959987;
struct Dictionary_2_t81DC71511CE45E9A31F4B2BB18391DFBB490CA18;
struct Func_1_tB9679EB61BFE82F5D3FBD7DD9287286AD33E01AF;
struct Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4;
struct Func_1_t566D4A654882E282E54CDC3A001E05486F913903;
struct Func_2_t34281399550523BCECF12C15D4353E4F9219C938;
struct Func_2_tACBF5A1656250800CE861707354491F0611F6624;
struct Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79;
struct IBufferWriter_1_t09B22D28ED83DD9237FC6D4E8014388593A8C897;
struct IEnumerator_1_t30303E5C200B00FBE0945CB156CCB0F59538D0A8;
struct JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95;
struct JsonConverter_1_tA8E8502AC09DB4C7FD145B82F5647B5D0A67C3CE;
struct List_1_t32FA777B828170DF0DD7D89B165B0CA69BD44739;
struct SparseArray_1_t3AE42B3AEA2034031A05783D694F99649AE6F20A;
struct SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC;
struct SparselyPopulatedArray_1_t8F658C741364E41DE4857C1B80901B5597565DD1;
struct StackOfTConverter_2_tE8A9B5561EA96D4A4262A2ED3773FD8ECE8A4C29;
struct StackOrQueueConverterWithReflection_1_t7343208F3F7D4F75B8EE77AECE2A2AC15F59F800;
struct StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC;
struct Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA;
struct Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF;
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct JsonParameterInfoU5BU5D_t8F1164AFA86D27A8A0C8BD21F8102BBC98F69DAE;
struct JsonPropertyInfoU5BU5D_t9643A6BD4E5A2BCB65BC8B46CDB670185136234A;
struct PropertyRefU5BU5D_tD498DF9BD8AAA5F73B91F92D3C8961C7D5EEE20A;
struct ReadStackFrameU5BU5D_tBBB74B9D2F1B388FDB31381D612A86815C1E15E7;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
struct WriteStackFrameU5BU5D_t7C2D56AA42108324DB9A3D46841DA81AF2F37AB6;
struct __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826;
struct RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C;
struct OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5;
struct SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79;
struct LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E;
struct LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31;
struct PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA;
struct ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E;
struct ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A;
struct EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469;
struct BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9;
struct EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322;
struct RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7;
struct CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8;
struct CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0;
struct LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2;
struct PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115;
struct PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18;
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
struct ArgumentState_t80D4E71A31A6E55D1C4888B38C0E51798DB26F98;
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
struct BitArray_tFD42FDEB4A51DD2D6C20DC8E220B1EBE999F2616;
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3;
struct CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B;
struct ConstructorInfo_t1B5967EE7E5554272F79F8880183C70AD240EEEB;
struct DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E;
struct ExceptionDispatchInfo_tD7AF19E75FEC22F4A8329FD1E9EDF96615CB2757;
struct IAsyncDisposable_t13081F446CE242837B032E063302DBD5AB7A233E;
struct ICustomAttributeProvider_tC47C1E6A3DC1ADA77819AF705CC1D1175315876D;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
struct IJsonTypeInfoResolver_t237A92EEC59DE7D901BC2FF085FF8FD4BBCA612A;
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
struct JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2;
struct JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8;
struct JsonNamingPolicy_tF52DC40FDD225060731BD06BE8478CFA52216BC4;
struct JsonParameterInfo_t45C8BCDFD6A660285681888FCB559CC21DFED94D;
struct JsonPolymorphismOptions_tF55EC24F1E058D2AA0FC4FE4366AA3CF483642FA;
struct JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E;
struct JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD;
struct JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36;
struct MemberAccessor_tB287B55E0A8EBD4AA3EBF99FBCA7F7AEF76347AC;
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
struct MethodInfo_t;
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A;
struct PipeWriter_t8C65BF91E091116DDA778E1B1D591F53A9EE9AE8;
struct PolymorphicTypeResolver_t0CA46326FE9B18BFE197858372BD452697A02A51;
struct PropertyRefCacheBuilder_tD8A32C6B2010A7F5F5F74B9EEF0641C3C0EC65FD;
struct ReferenceHandler_t1630C9ADF53E934E6EE593185A0B1C4CFCED6FD5;
struct ReferenceResolver_t73F76B58CEF6B8DBBC9ADF200C3FC578B6077DEA;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE;
struct String_t;
struct Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572;
struct Texture_t791CBB51219779964E0E8A2ED7C1AA5F92A4A700;
struct Type_t;
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B;
struct UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF;
struct Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0;
struct VisualElement_t2667F9D19E62C7A315927506C06F223AB9234115;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct CachingContext_t5514DC7C3CD75076E8D923118AF52F7C58F6FC29;
struct ConverterList_tF7AE83615ED78D8E132DB4D94A16BC948C692CB9;
struct OptionsBoundJsonTypeInfoResolverChain_t3CEC2CA0A144093D8CD2B43481F64DE07C52C913;
struct JsonPropertyInfoList_t559670532AA4F70A32B7E6209DC3B73A89794329;

IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArrayTypeMismatchException_t95F1723A5A166E62D3FBEF9734DEFBF61594F8F1_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral0DB46164953228904843938099AF66650313FEE5;
IL2CPP_EXTERN_C String_t* _stringLiteral38E3DBC7FC353425EF3A98DC8DAC6689AF5FD1BE;
IL2CPP_EXTERN_C String_t* _stringLiteral569FEAE6AEE421BCD8D24F22865E84F808C2A1E4;
IL2CPP_EXTERN_C String_t* _stringLiteral6195D7DA68D16D4985AD1A1B4FD2841A43CDDE70;
IL2CPP_EXTERN_C String_t* _stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D;
IL2CPP_EXTERN_C String_t* _stringLiteral7F4C724BD10943E8B0B17A6E069F992E219EF5E8;
IL2CPP_EXTERN_C String_t* _stringLiteral95F0EE30865D503A05F1D329BC3FED0946B65C24;
IL2CPP_EXTERN_C String_t* _stringLiteral967D403A541A1026A83D548E5AD5CA800AD4EFB5;
IL2CPP_EXTERN_C String_t* _stringLiteralB829404B947F7E1629A30B5E953A49EB21CCD2ED;
IL2CPP_EXTERN_C String_t* _stringLiteralBD0381A992FDF4F7DA60E5D83689FE7FF6309CB8;
IL2CPP_EXTERN_C String_t* _stringLiteralC00660333703C551EA80371B54D0ADCEB74C33B4;
IL2CPP_EXTERN_C String_t* _stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7;
IL2CPP_EXTERN_C String_t* _stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8;
struct Delegate_t_marshaled_com;
struct Delegate_t_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF;
struct __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979;
struct TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826;
struct RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C;
struct OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5;
struct SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79;
struct LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E;
struct LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31;
struct PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA;
struct ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E;
struct ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A;
struct EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469;
struct BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9;
struct EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322;
struct RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7;
struct CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8;
struct CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0;
struct LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2;
struct PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115;
struct PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct EmptyArray_1_t301F50E763B634BAEF1898CFD644478791477A24  : public RuntimeObject
{
};
struct EmptyArray_1_tAE3B3A5764FAA23FC8450A8B7B2C2D988C00B6DB  : public RuntimeObject
{
};
struct EmptyArray_1_t03A145A5B74248EC4499552E4738D53BB3BB5931  : public RuntimeObject
{
};
struct EmptyArray_1_t7C5EDC5D8BF87C059B1E76D283CA9E95C100460C  : public RuntimeObject
{
};
struct EmptyArray_1_tDAA002FBEFFBE6FA276B3718A219DC97C91E40D1  : public RuntimeObject
{
};
struct EmptyArray_1_t0D824C1D89BDAF97A4C11B75E8012A103AD72ABA  : public RuntimeObject
{
};
struct EmptyArray_1_t6AA2AD049032233B8E6B3CB1E28FE3E665652243  : public RuntimeObject
{
};
struct EmptyArray_1_tB5FDD2CDE6E6D79A80D90F38B58EE8F06A1392EE  : public RuntimeObject
{
};
struct EmptyArray_1_t7C3EB450DFEAB89A72E23012B84BEAA88AC5A1B9  : public RuntimeObject
{
};
struct EmptyArray_1_tCFC424020CAC71A85D61113E39409B25F8225095  : public RuntimeObject
{
};
struct EmptyArray_1_t76EEA51CB3E7A8AFCAEA22E7FEC038EFD1537D61  : public RuntimeObject
{
};
struct EmptyArray_1_t26DA8433CCA429697DBDA14BEAB1E783E6E89BA8  : public RuntimeObject
{
};
struct EmptyArray_1_t9AE4B70D87DB647C312E03B4B996B137E2B67F41  : public RuntimeObject
{
};
struct EmptyArray_1_tFBA610EDD3525196E1481567410A1EA9F7B875C2  : public RuntimeObject
{
};
struct EmptyArray_1_t2D92677C7F2B75B810564C211A1B0E657BDF3206  : public RuntimeObject
{
};
struct EmptyArray_1_t1769D9A56B57EBDDC38A2C1A0E47EF8020D4C776  : public RuntimeObject
{
};
struct EmptyArray_1_t30BC65001725F2360565B37E75CD2F1688D40E4B  : public RuntimeObject
{
};
struct EmptyArray_1_t4AEE35D2E3726A46B6EC3BBE8402602C4BF8A706  : public RuntimeObject
{
};
struct EmptyArray_1_tCB6BED9B9589F32A63D3F504B993E00FE14EDE21  : public RuntimeObject
{
};
struct SparseArray_1_t3AE42B3AEA2034031A05783D694F99649AE6F20A  : public RuntimeObject
{
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* ___m_array;
};
struct SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC  : public RuntimeObject
{
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* ____elements;
	int32_t ____freeCount;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ____next;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ____prev;
};
struct SparselyPopulatedArray_1_t8F658C741364E41DE4857C1B80901B5597565DD1  : public RuntimeObject
{
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ____head;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ____tail;
};
struct StackDebugView_1_t44367B01AFAD9690E05D510A1EBE184344E4BC56  : public RuntimeObject
{
};
struct Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA  : public RuntimeObject
{
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* ____array;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ____array;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct MemberAccessor_tB287B55E0A8EBD4AA3EBF99FBCA7F7AEF76347AC  : public RuntimeObject
{
};
struct MemberInfo_t  : public RuntimeObject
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
struct Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC 
{
	uint64_t ___Value;
};
struct Memory_1_tB7CEF4416F5014E364267478CEF016A4AC5C0036 
{
	RuntimeObject* ____object;
	int32_t ____index;
	int32_t ____length;
};
#ifndef Memory_1_t56F63672B8E752B13E0BBBBD034BA3C1F6CFDC17_marshaled_pinvoke_define
#define Memory_1_t56F63672B8E752B13E0BBBBD034BA3C1F6CFDC17_marshaled_pinvoke_define
struct Memory_1_t56F63672B8E752B13E0BBBBD034BA3C1F6CFDC17_marshaled_pinvoke
{
	Il2CppIUnknown* ____object;
	int32_t ____index;
	int32_t ____length;
};
#endif
#ifndef Memory_1_t56F63672B8E752B13E0BBBBD034BA3C1F6CFDC17_marshaled_com_define
#define Memory_1_t56F63672B8E752B13E0BBBBD034BA3C1F6CFDC17_marshaled_com_define
struct Memory_1_t56F63672B8E752B13E0BBBBD034BA3C1F6CFDC17_marshaled_com
{
	Il2CppIUnknown* ____object;
	int32_t ____index;
	int32_t ____length;
};
#endif
struct Nullable_1_t78F453FADB4A9F50F267A4E349019C34410D1A01 
{
	bool ___hasValue;
	bool ___value;
};
struct ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A 
{
	RuntimeObject* ____startObject;
	RuntimeObject* ____endObject;
	int32_t ____startInteger;
	int32_t ____endInteger;
};
struct SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434 
{
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ____source;
	int32_t ____index;
};
struct BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5 
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____array;
	uint64_t ____allocationFreeContainer;
	int32_t ____currentDepth;
};
struct BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5_marshaled_pinvoke
{
	Il2CppSafeArray* ____array;
	uint64_t ____allocationFreeContainer;
	int32_t ____currentDepth;
};
struct BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5_marshaled_com
{
	Il2CppSafeArray* ____array;
	uint64_t ____allocationFreeContainer;
	int32_t ____currentDepth;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED 
{
	CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B* ____source;
};
struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED_marshaled_pinvoke
{
	CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B* ____source;
};
struct CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED_marshaled_com
{
	CancellationTokenSource_tAAE1E0033BCFC233801F8CB4CED5C852B350CB7B* ____source;
};
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	Il2CppChar ___m_value;
};
struct Color_tD001788D726C3A7F1379BEED0260B9591F440C1F 
{
	float ___r;
	float ___g;
	float ___b;
	float ___a;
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
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2  : public ValueType_t6D9B272BD21782F0A9A14F2E41F85A50E97A986F
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_pinvoke
{
};
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_marshaled_com
{
};
struct Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C 
{
	int32_t ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct JsonWriterOptions_tDB35565F2F04D544AA46578697124F259D974397 
{
	int32_t ____maxDepth;
	int32_t ____optionsMask;
	JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* ___U3CEncoderU3Ek__BackingField;
};
struct JsonWriterOptions_tDB35565F2F04D544AA46578697124F259D974397_marshaled_pinvoke
{
	int32_t ____maxDepth;
	int32_t ____optionsMask;
	JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* ___U3CEncoderU3Ek__BackingField;
};
struct JsonWriterOptions_tDB35565F2F04D544AA46578697124F259D974397_marshaled_com
{
	int32_t ____maxDepth;
	int32_t ____optionsMask;
	JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* ___U3CEncoderU3Ek__BackingField;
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
struct SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14 
{
	RuntimeObject* ____object;
	int32_t ____integer;
};
struct SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14_marshaled_pinvoke
{
	Il2CppIUnknown* ____object;
	int32_t ____integer;
};
struct SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14_marshaled_com
{
	Il2CppIUnknown* ____object;
	int32_t ____integer;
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
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	uint32_t ___m_value;
};
struct UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF 
{
	uint64_t ___m_value;
};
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
struct ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B 
{
	VisualElement_t2667F9D19E62C7A315927506C06F223AB9234115* ___child;
	int32_t ___parentPath;
	int32_t ___zIndex;
	int32_t ___seq;
};
struct ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_marshaled_pinvoke
{
	VisualElement_t2667F9D19E62C7A315927506C06F223AB9234115* ___child;
	int32_t ___parentPath;
	int32_t ___zIndex;
	int32_t ___seq;
};
struct ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_marshaled_com
{
	VisualElement_t2667F9D19E62C7A315927506C06F223AB9234115* ___child;
	int32_t ___parentPath;
	int32_t ___zIndex;
	int32_t ___seq;
};
struct EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 
{
	uint8_t ___StartEntityIndex;
	uint8_t ___Count;
};
struct RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 
{
	uint8_t* ___dataPtr;
	uint64_t* ___enableBits;
	uint8_t* ___bufferBackupDataPtr;
	uint32_t* ___chunkVersionPtr;
	uint32_t* ___childChunkVersionPtr;
	int32_t ___entityCapacity;
};
struct ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC 
{
	intptr_t ____value;
};
struct ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 
{
	intptr_t ____value;
};
struct ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 
{
	intptr_t ____value;
};
struct ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 
{
	intptr_t ____value;
};
struct ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 
{
	intptr_t ____value;
};
struct ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C 
{
	intptr_t ____value;
};
struct ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B 
{
	intptr_t ____value;
};
struct ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 
{
	intptr_t ____value;
};
struct ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 
{
	intptr_t ____value;
};
struct ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 
{
	intptr_t ____value;
};
struct ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A 
{
	intptr_t ____value;
};
struct ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E 
{
	intptr_t ____value;
};
struct ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 
{
	intptr_t ____value;
};
struct ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 
{
	intptr_t ____value;
};
struct ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED 
{
	intptr_t ____value;
};
struct ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F 
{
	intptr_t ____value;
};
struct ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB 
{
	intptr_t ____value;
};
struct ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D 
{
	intptr_t ____value;
};
struct ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 
{
	intptr_t ____value;
};
struct ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 
{
	intptr_t ____value;
};
struct Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D 
{
	Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* ____stack;
	int32_t ____version;
	int32_t ____index;
	Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ____currentElement;
};
struct Allocator_tC90E58A99B4DB31A8B4CCEA82CFB096DF32AFF7C 
{
	int32_t ___value__;
};
struct ConverterStrategy_tA96D54CDEC6A856A6CAEE2E74B743C0000421C6D 
{
	uint8_t ___value__;
};
struct Delegate_t  : public RuntimeObject
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	RuntimeObject* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	bool ___method_is_virtual;
};
struct Delegate_t_marshaled_pinvoke
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
};
struct Delegate_t_marshaled_com
{
	intptr_t ___method_ptr;
	intptr_t ___invoke_impl;
	Il2CppIUnknown* ___m_target;
	intptr_t ___method;
	intptr_t ___delegate_trampoline;
	intptr_t ___extra_arg;
	intptr_t ___method_code;
	intptr_t ___interp_method;
	intptr_t ___interp_invoke_impl;
	MethodInfo_t* ___method_info;
	MethodInfo_t* ___original_method_info;
	DelegateData_t9B286B493293CD2D23A5B2B5EF0E5B1324C2B77E* ___data;
	int32_t ___method_is_virtual;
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
struct FalloffType_tE9BECCB411DA63109760103AF7476F422A01376D 
{
	uint8_t ___value__;
};
struct JsonCommentHandling_t3DF839E2E7AB5879034222280AE7FD287DDE22BB 
{
	uint8_t ___value__;
};
struct JsonIgnoreCondition_t63ED80C09722698F40D9EA876EAC76FEB27CEC03 
{
	int32_t ___value__;
};
struct JsonKnownReferenceHandler_t81D8D11604D6474D7F706FE066CB12B007520C9C 
{
	int32_t ___value__;
};
struct JsonNumberHandling_t3388CBDB24D1512184DC1F20B174AAB2E8CDAFE5 
{
	int32_t ___value__;
};
struct JsonObjectCreationHandling_t1DF3B29338B9F1B7863101D2E83738EE0142EEDB 
{
	int32_t ___value__;
};
struct JsonTokenType_t8E1DB7069B7AAEC58356A325AC450129B95C3209 
{
	uint8_t ___value__;
};
struct JsonTypeInfoKind_tE2FCB6399415597F18FFD7B609CD5B5E6F87164A 
{
	int32_t ___value__;
};
struct JsonUnknownTypeHandling_t63E33646D54F31D7DDD2DE35C507436982ECDF93 
{
	int32_t ___value__;
};
struct JsonUnmappedMemberHandling_t750FF08F7158027CB39F9DD9E441FE91DBB0D30B 
{
	int32_t ___value__;
};
struct LightShadows_t5A3719FE33F8D536E5785AC42B4DF6E6F19666EA 
{
	int32_t ___value__;
};
struct LightType_t2D4D43054E7473EECEB54493C0055AE074780234 
{
	int32_t ___value__;
};
struct LightmapBakeType_tD6FF28E59BAAD80648796C2835AB8DC0B0F8B232 
{
	int32_t ___value__;
};
struct MemberTypes_t26BAB0893BEC9328F2F64E8BACDA967C445632E5 
{
	int32_t ___value__;
};
struct MetadataPropertyName_t022E4209ADB6A99BAB99A8B4BD83A1FC04D49EA8 
{
	uint8_t ___value__;
};
struct PhysicsRotate_t3AF8BA583108282C8B59872CB621EC366BC042B0 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___direction;
};
struct PolymorphicSerializationState_t1F8AD0BB0FB0BBD4BC443E997FFE0CB862EBC0B1 
{
	uint8_t ___value__;
};
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	intptr_t ___value;
};
struct StackFrameObjectState_tF130309857939DE8157081DB8E762C361A53DC32 
{
	uint8_t ___value__;
};
struct StackFramePropertyState_tFC72561BA46D87C2FE3369F97799444AAC45678F 
{
	uint8_t ___value__;
};
struct RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0  : public RuntimeObject
{
	intptr_t ___Bounds;
	intptr_t ___Count;
	uint8_t ___Data;
};
struct RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0_marshaled_pinvoke
{
	intptr_t ___Bounds;
	intptr_t ___Count;
	uint8_t ___Data;
};
struct RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0_marshaled_com
{
	intptr_t ___Bounds;
	intptr_t ___Count;
	uint8_t ___Data;
};
struct ConfigurationState_t465CA9F4AC5F69A55B8962E0A9C5822FDBA92BD8 
{
	uint8_t ___value__;
};
struct DrawFillOptions_tEDFBA1E7E9317CE7533535BC608111EE1E408298 
{
	int32_t ___value__;
};
struct TypeCategory_t94731637F2239CC5D222E482298E0D9A80AA2CD2 
{
	int32_t ___value__;
};
struct RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 
{
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___toSpace;
	float ___w;
	float ___h;
	float ___thetaX;
	float ___thetaY;
};
struct OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___Position;
};
struct SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 
{
	uint64_t ___ClientId;
	NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___NetworkPipeline;
};
struct EnclosingContainerType_t6E988460AC91CAFE1B6CFC23949088EC10D29952 
{
	uint8_t ___value__;
};
struct LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 
{
	int32_t ___RefCount;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___SceneEntity;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___PrefabRoot;
};
struct PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___position;
	int32_t ___type;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___intensity;
	int32_t ___castShadows;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___forward;
	int32_t ___contributesToDirectLighting;
	Vector4_t58B63D32F48C0DBF50DE2C60794C4676C80EDBE3 ___attenuation;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___up;
	float ___width;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___right;
	float ___height;
	uint32_t ___layerMask;
	float ___indirectScale;
	float ___spotAngle;
	float ___innerSpotAngle;
	float ___range;
	int32_t ___shadowMaskChannel;
	int32_t ___falloffIndex;
	float ___shadowRadius;
	int32_t ___cookieIndex;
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
struct BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 
{
	uint8_t ___EntityIndex;
	uint8_t ___EntityIndexInBackup;
	intptr_t ___BackupState;
};
struct PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___position;
	float ___radius;
	float ___elementDepth;
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___color;
};
struct NativeArray_1_t2ABD6DCD06BB08CF9B665259F3A856E1B79DF589 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct Nullable_1_t1A224522F103CD95C80F1AB48DEA1A39245B9DFE 
{
	bool ___hasValue;
	int32_t ___value;
};
struct Nullable_1_t84A7D78AC69EB909256B961C8DFE4DF7670F9CB2 
{
	bool ___hasValue;
	int32_t ___value;
};
struct Nullable_1_tE6CC3060DC5C828DC7B170D573D2BB64A3E15AAC 
{
	bool ___hasValue;
	int32_t ___value;
};
struct Nullable_1_tA634544655602D62D4FB1BC88D037071A68E6883 
{
	bool ___hasValue;
	int32_t ___value;
};
struct ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D 
{
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC ____pointer;
	int32_t ____length;
};
struct Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54 
{
	ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 ____pointer;
	int32_t ____length;
};
struct Span_1_tE76A6C74563B54308BD2386634AE597A79682084 
{
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 ____pointer;
	int32_t ____length;
};
struct Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 
{
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 ____pointer;
	int32_t ____length;
};
struct Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 
{
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 ____pointer;
	int32_t ____length;
};
struct Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF 
{
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C ____pointer;
	int32_t ____length;
};
struct Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 
{
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B ____pointer;
	int32_t ____length;
};
struct Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 
{
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 ____pointer;
	int32_t ____length;
};
struct Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 
{
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 ____pointer;
	int32_t ____length;
};
struct Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 
{
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 ____pointer;
	int32_t ____length;
};
struct Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 
{
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A ____pointer;
	int32_t ____length;
};
struct Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 
{
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E ____pointer;
	int32_t ____length;
};
struct Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 
{
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 ____pointer;
	int32_t ____length;
};
struct Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 
{
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 ____pointer;
	int32_t ____length;
};
struct Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 
{
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED ____pointer;
	int32_t ____length;
};
struct Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 
{
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F ____pointer;
	int32_t ____length;
};
struct Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE 
{
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB ____pointer;
	int32_t ____length;
};
struct Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB 
{
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D ____pointer;
	int32_t ____length;
};
struct Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA 
{
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 ____pointer;
	int32_t ____length;
};
struct Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 
{
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 ____pointer;
	int32_t ____length;
};
struct JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8  : public RuntimeObject
{
	uint8_t ____converterStrategy;
	bool ___U3CCanUseDirectReadOrWriteU3Ek__BackingField;
	bool ___U3CCanBePolymorphicU3Ek__BackingField;
	bool ___U3CRequiresReadAheadU3Ek__BackingField;
	bool ___U3CIsRootLevelMultiContentStreamingConverterU3Ek__BackingField;
	bool ___U3CUsesDefaultHandleNullU3Ek__BackingField;
	bool ___U3CHandleNullOnReadU3Ek__BackingField;
	bool ___U3CHandleNullOnWriteU3Ek__BackingField;
	bool ___U3CIsValueTypeU3Ek__BackingField;
	bool ___U3CIsInternalConverterU3Ek__BackingField;
	bool ___U3CIsInternalConverterForNumberTypeU3Ek__BackingField;
	bool ___U3CConstructorIsParameterizedU3Ek__BackingField;
	ConstructorInfo_t1B5967EE7E5554272F79F8880183C70AD240EEEB* ___U3CConstructorInfoU3Ek__BackingField;
};
struct JsonReaderOptions_t947F34FBFA3AD2E8E137B660EC0FAFE4571D7E32 
{
	int32_t ____maxDepth;
	uint8_t ____commentHandling;
	bool ___U3CAllowTrailingCommasU3Ek__BackingField;
	bool ___U3CAllowMultipleValuesU3Ek__BackingField;
};
struct JsonReaderOptions_t947F34FBFA3AD2E8E137B660EC0FAFE4571D7E32_marshaled_pinvoke
{
	int32_t ____maxDepth;
	uint8_t ____commentHandling;
	int32_t ___U3CAllowTrailingCommasU3Ek__BackingField;
	int32_t ___U3CAllowMultipleValuesU3Ek__BackingField;
};
struct JsonReaderOptions_t947F34FBFA3AD2E8E137B660EC0FAFE4571D7E32_marshaled_com
{
	int32_t ____maxDepth;
	uint8_t ____commentHandling;
	int32_t ___U3CAllowTrailingCommasU3Ek__BackingField;
	int32_t ___U3CAllowMultipleValuesU3Ek__BackingField;
};
struct JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD  : public RuntimeObject
{
	CachingContext_t5514DC7C3CD75076E8D923118AF52F7C58F6FC29* ____cachingContext;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ____lastTypeInfo;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ____objectTypeInfo;
	RuntimeObject* ____typeInfoResolver;
	JsonNamingPolicy_tF52DC40FDD225060731BD06BE8478CFA52216BC4* ____dictionaryKeyPolicy;
	JsonNamingPolicy_tF52DC40FDD225060731BD06BE8478CFA52216BC4* ____jsonPropertyNamingPolicy;
	uint8_t ____readCommentHandling;
	ReferenceHandler_t1630C9ADF53E934E6EE593185A0B1C4CFCED6FD5* ____referenceHandler;
	JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* ____encoder;
	ConverterList_tF7AE83615ED78D8E132DB4D94A16BC948C692CB9* ____converters;
	int32_t ____defaultIgnoreCondition;
	int32_t ____numberHandling;
	int32_t ____preferredObjectCreationHandling;
	int32_t ____unknownTypeHandling;
	int32_t ____unmappedMemberHandling;
	int32_t ____defaultBufferSize;
	int32_t ____maxDepth;
	bool ____allowOutOfOrderMetadataProperties;
	bool ____allowTrailingCommas;
	bool ____respectNullableAnnotations;
	bool ____respectRequiredConstructorParameters;
	bool ____ignoreNullValues;
	bool ____ignoreReadOnlyProperties;
	bool ____ignoreReadonlyFields;
	bool ____includeFields;
	String_t* ____newLine;
	bool ____propertyNameCaseInsensitive;
	bool ____writeIndented;
	Il2CppChar ____indentCharacter;
	int32_t ____indentSize;
	bool ____allowDuplicateProperties;
	OptionsBoundJsonTypeInfoResolverChain_t3CEC2CA0A144093D8CD2B43481F64DE07C52C913* ____typeInfoResolverChain;
	int32_t ___U3CEffectiveMaxDepthU3Ek__BackingField;
	Nullable_1_t78F453FADB4A9F50F267A4E349019C34410D1A01 ____canUseFastPathSerializationLogic;
	int32_t ___ReferenceHandlingStrategy;
	bool ____isReadOnly;
	bool ____isConfiguredForJsonSerializer;
	RuntimeObject* ____effectiveJsonTypeInfoResolver;
};
struct MulticastDelegate_t  : public Delegate_t
{
	DelegateU5BU5D_tC5AB7E8F745616680F337909D3A8E6C722CDF771* ___delegates;
};
struct MulticastDelegate_t_marshaled_pinvoke : public Delegate_t_marshaled_pinvoke
{
	Delegate_t_marshaled_pinvoke** ___delegates;
};
struct MulticastDelegate_t_marshaled_com : public Delegate_t_marshaled_com
{
	Delegate_t_marshaled_com** ___delegates;
};
struct PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___position;
	PhysicsRotate_t3AF8BA583108282C8B59872CB621EC366BC042B0 ___rotation;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct Type_t  : public MemberInfo_t
{
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl;
};
struct Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0  : public RuntimeObject
{
	RuntimeObject* ____output;
	Stream_tF844051B786E8F7F4244DBD218D74E8617B9A2DE* ____stream;
	ArrayBufferWriter_1_t1BC1DECDD156A1043C7214DF1E3DA071F93894A3* ____arrayBufferWriter;
	Memory_1_tB7CEF4416F5014E364267478CEF016A4AC5C0036 ____memory;
	uint8_t ____enclosingContainer;
	bool ____commentAfterNoneOrPropertyName;
	uint8_t ____tokenType;
	BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5 ____bitStack;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ____partialStringData;
	uint8_t ____partialStringDataLength;
	int32_t ____currentDepth;
	JsonWriterOptions_tDB35565F2F04D544AA46578697124F259D974397 ____options;
	uint8_t ____indentByte;
	int32_t ____indentLength;
	int32_t ____newLineLength;
	int32_t ___U3CBytesPendingU3Ek__BackingField;
	int64_t ___U3CBytesCommittedU3Ek__BackingField;
};
struct TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 
{
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___TypeIndex;
	int32_t ___SizeInChunk;
	int32_t ___ElementSize;
	int32_t ___BufferCapacity;
	uint64_t ___MemoryOrdering;
	uint64_t ___StableTypeHash;
	uint64_t ___BloomFilterMask;
	int32_t ___AlignmentInBytes;
	int32_t ___Category;
	int32_t ___EntityOffsetCount;
	int32_t ___EntityOffsetStartIndex;
	int32_t ____HasBlobAssetRefs;
	int32_t ____HasUnityObjectRefs;
	int32_t ___BlobAssetRefOffsetCount;
	int32_t ___BlobAssetRefOffsetStartIndex;
	int32_t ___WeakAssetRefOffsetCount;
	int32_t ___WeakAssetRefOffsetStartIndex;
	int32_t ___UnityObjectRefOffsetCount;
	int32_t ___UnityObjectRefOffsetStartIndex;
	int32_t ___WriteGroupCount;
	int32_t ___WriteGroupStartIndex;
	int32_t ___MaximumChunkCapacity;
	int32_t ___TypeSize;
};
struct LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 
{
	int32_t ___Type;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___LinearLightColor;
	int32_t ___Shadows;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___Transform;
	float ___ColorTemperature;
	int32_t ___LightmapBakeType;
	uint8_t ___FalloffType;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___AreaSize;
	float ___SpotAngle;
	float ___InnerSpotAngle;
	uint32_t ___CullingMask;
	float ___BounceIntensity;
	float ___Range;
	int32_t ___ShadowMaskChannel;
	bool ___UseColorTemperature;
	float ___ShadowRadius;
	Texture_t791CBB51219779964E0E8A2ED7C1AA5F92A4A700* ___CookieTexture;
	float ___CookieSize;
};
struct LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_marshaled_pinvoke
{
	int32_t ___Type;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___LinearLightColor;
	int32_t ___Shadows;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___Transform;
	float ___ColorTemperature;
	int32_t ___LightmapBakeType;
	uint8_t ___FalloffType;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___AreaSize;
	float ___SpotAngle;
	float ___InnerSpotAngle;
	uint32_t ___CullingMask;
	float ___BounceIntensity;
	float ___Range;
	int32_t ___ShadowMaskChannel;
	int32_t ___UseColorTemperature;
	float ___ShadowRadius;
	Texture_t791CBB51219779964E0E8A2ED7C1AA5F92A4A700* ___CookieTexture;
	float ___CookieSize;
};
struct LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_marshaled_com
{
	int32_t ___Type;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___LinearLightColor;
	int32_t ___Shadows;
	Matrix4x4_tDB70CF134A14BA38190C59AA700BCE10E2AED3E6 ___Transform;
	float ___ColorTemperature;
	int32_t ___LightmapBakeType;
	uint8_t ___FalloffType;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___AreaSize;
	float ___SpotAngle;
	float ___InnerSpotAngle;
	uint32_t ___CullingMask;
	float ___BounceIntensity;
	float ___Range;
	int32_t ___ShadowMaskChannel;
	int32_t ___UseColorTemperature;
	float ___ShadowRadius;
	Texture_t791CBB51219779964E0E8A2ED7C1AA5F92A4A700* ___CookieTexture;
	float ___CookieSize;
};
struct Action_2_t8B3B3F62C8B5EC13D5C0E28B79C6D396133CA816  : public MulticastDelegate_t
{
};
struct Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4  : public MulticastDelegate_t
{
};
struct Func_1_t566D4A654882E282E54CDC3A001E05486F913903  : public MulticastDelegate_t
{
};
struct JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95  : public JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8
{
	Type_t* ___U3CTypeU3Ek__BackingField;
	JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95* ____fallbackConverterForPropertyNameSerialization;
};
struct JsonConverter_1_tA8E8502AC09DB4C7FD145B82F5647B5D0A67C3CE  : public JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8
{
	Type_t* ___U3CTypeU3Ek__BackingField;
	JsonConverter_1_tA8E8502AC09DB4C7FD145B82F5647B5D0A67C3CE* ____fallbackConverterForPropertyNameSerialization;
};
struct JsonConverter_1_t17672FA4B9EBBCD14EC3097715207B9266E386E8  : public JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8
{
	Type_t* ___U3CTypeU3Ek__BackingField;
	JsonConverter_1_t17672FA4B9EBBCD14EC3097715207B9266E386E8* ____fallbackConverterForPropertyNameSerialization;
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct ArrayTypeMismatchException_t95F1723A5A166E62D3FBEF9734DEFBF61594F8F1  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E  : public RuntimeObject
{
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ___U3CDeclaringTypeInfoU3Ek__BackingField;
	JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8* ____effectiveConverter;
	JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8* ____customConverter;
	Func_2_tACBF5A1656250800CE861707354491F0611F6624* ____untypedGet;
	Action_2_t156C43F079E7E68155FCDCD12DC77DD11AEF7E3C* ____untypedSet;
	bool ____isUserSpecifiedSetter;
	Func_3_tFCEB9D8CEAECBF6D0AD5440F96C6F9010270CE79* ____shouldSerialize;
	bool ____isUserSpecifiedShouldSerialize;
	Nullable_1_t1A224522F103CD95C80F1AB48DEA1A39245B9DFE ____ignoreCondition;
	Func_1_tB9679EB61BFE82F5D3FBD7DD9287286AD33E01AF* ___AttributeProviderFactory;
	RuntimeObject* ____attributeProvider;
	Nullable_1_tE6CC3060DC5C828DC7B170D573D2BB64A3E15AAC ____objectCreationHandling;
	int32_t ___U3CEffectiveObjectCreationHandlingU3Ek__BackingField;
	String_t* ___U3CMemberNameU3Ek__BackingField;
	int32_t ___U3CMemberTypeU3Ek__BackingField;
	bool ___U3CIsVirtualU3Ek__BackingField;
	bool ____isGetNullable;
	bool ____isSetNullable;
	bool ____isExtensionDataProperty;
	bool ____isRequired;
	JsonParameterInfo_t45C8BCDFD6A660285681888FCB559CC21DFED94D* ___U3CAssociatedParameterU3Ek__BackingField;
	Type_t* ___U3CDeclaringTypeU3Ek__BackingField;
	Type_t* ___U3CPropertyTypeU3Ek__BackingField;
	bool ___U3CIsConfiguredU3Ek__BackingField;
	bool ___U3CIgnoreNullTokensOnReadU3Ek__BackingField;
	bool ___U3CIgnoreDefaultValuesOnWriteU3Ek__BackingField;
	bool ___U3CIsForTypeInfoU3Ek__BackingField;
	String_t* ____name;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___U3CNameAsUtf8BytesU3Ek__BackingField;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___U3CEscapedNameSectionU3Ek__BackingField;
	JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___U3COptionsU3Ek__BackingField;
	int32_t ____order;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ____jsonTypeInfo;
	bool ___U3CCanSerializeU3Ek__BackingField;
	bool ___U3CCanDeserializeU3Ek__BackingField;
	bool ___U3CCanDeserializeOrPopulateU3Ek__BackingField;
	bool ___U3CSrcGen_HasJsonIncludeU3Ek__BackingField;
	bool ___U3CSrcGen_IsPublicU3Ek__BackingField;
	Nullable_1_t84A7D78AC69EB909256B961C8DFE4DF7670F9CB2 ____numberHandling;
	Nullable_1_t84A7D78AC69EB909256B961C8DFE4DF7670F9CB2 ___U3CEffectiveNumberHandlingU3Ek__BackingField;
	int32_t ____propertyIndex;
};
struct JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36  : public RuntimeObject
{
	int32_t ___U3CParameterCountU3Ek__BackingField;
	JsonParameterInfoU5BU5D_t8F1164AFA86D27A8A0C8BD21F8102BBC98F69DAE* ____parameterCache;
	JsonPropertyInfoU5BU5D_t9643A6BD4E5A2BCB65BC8B46CDB670185136234A* ____propertyCache;
	Dictionary_2_t2953B0476E862F79A3208A60785DC6BBF7959987* ____propertyIndex;
	PropertyRefU5BU5D_tD498DF9BD8AAA5F73B91F92D3C8961C7D5EEE20A* ____utf8PropertyCache;
	BitArray_tFD42FDEB4A51DD2D6C20DC8E220B1EBE999F2616* ___U3COptionalPropertiesMaskU3Ek__BackingField;
	Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ____onSerializing;
	Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ____onSerialized;
	Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ____onDeserializing;
	Action_1_t6F9EB113EB3F16226AEF811A2744F4111C116C87* ____onDeserialized;
	Type_t* ___U3CElementTypeU3Ek__BackingField;
	Type_t* ___U3CKeyTypeU3Ek__BackingField;
	Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* ____createObject;
	Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* ___U3CCreateObjectForExtensionDataPropertyU3Ek__BackingField;
	Func_2_t34281399550523BCECF12C15D4353E4F9219C938* ____sourceGenDelayedPropertyInitializer;
	JsonPropertyInfoList_t559670532AA4F70A32B7E6209DC3B73A89794329* ____properties;
	bool ___U3CIsReadOnlyU3Ek__BackingField;
	JsonPolymorphismOptions_tF55EC24F1E058D2AA0FC4FE4366AA3CF483642FA* ____polymorphismOptions;
	RuntimeObject* ___U3CCreateObjectWithArgsU3Ek__BackingField;
	RuntimeObject* ___U3CAddMethodDelegateU3Ek__BackingField;
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* ___U3CExtensionDataPropertyU3Ek__BackingField;
	PolymorphicTypeResolver_t0CA46326FE9B18BFE197858372BD452697A02A51* ___U3CPolymorphicTypeResolverU3Ek__BackingField;
	bool ___U3CHasSerializeHandlerU3Ek__BackingField;
	bool ___U3CCanUseSerializeHandlerU3Ek__BackingField;
	bool ___U3CPropertyMetadataSerializationNotSupportedU3Ek__BackingField;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ____elementTypeInfo;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ____keyTypeInfo;
	JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___U3COptionsU3Ek__BackingField;
	Type_t* ___U3CTypeU3Ek__BackingField;
	JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8* ___U3CConverterU3Ek__BackingField;
	int32_t ___U3CKindU3Ek__BackingField;
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* ___U3CPropertyInfoForTypeInfoU3Ek__BackingField;
	Nullable_1_t84A7D78AC69EB909256B961C8DFE4DF7670F9CB2 ____numberHandling;
	Nullable_1_tA634544655602D62D4FB1BC88D037071A68E6883 ____unmappedMemberHandling;
	int32_t ___U3CEffectiveUnmappedMemberHandlingU3Ek__BackingField;
	Nullable_1_tE6CC3060DC5C828DC7B170D573D2BB64A3E15AAC ____preferredPropertyObjectCreationHandling;
	RuntimeObject* ____originatingResolver;
	Func_1_tB9679EB61BFE82F5D3FBD7DD9287286AD33E01AF* ___ConstructorAttributeProviderFactory;
	RuntimeObject* ____constructorAttributeProvider;
	bool ___U3CIsCustomizedU3Ek__BackingField;
	uint8_t ____configurationState;
	ExceptionDispatchInfo_tD7AF19E75FEC22F4A8329FD1E9EDF96615CB2757* ____cachedConfigureError;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ____ancestorPolymorhicType;
	bool ____isAncestorPolymorphicTypeResolved;
	bool ___U3CIsCompatibleWithCurrentOptionsU3Ek__BackingField;
	Dictionary_2_t81DC71511CE45E9A31F4B2BB18391DFBB490CA18* ____parameterInfoValuesIndex;
};
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A 
{
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* ___JsonPropertyInfo;
	uint8_t ___PropertyState;
	bool ___UseExtensionProperty;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___JsonPropertyName;
	String_t* ___JsonPropertyNameAsString;
	RuntimeObject* ___DictionaryKey;
	int32_t ___OriginalDepth;
	RuntimeObject* ___ReturnValue;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ___JsonTypeInfo;
	uint8_t ___ObjectState;
	bool ___CanContainMetadata;
	uint8_t ___LatestMetadataPropertyName;
	uint8_t ___MetadataPropertyNames;
	uint8_t ___PolymorphicSerializationState;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ___PolymorphicJsonTypeInfo;
	int32_t ___PropertyIndex;
	PropertyRefCacheBuilder_tD8A32C6B2010A7F5F5F74B9EEF0641C3C0EC65FD* ___PropertyRefCacheBuilder;
	ArgumentState_t80D4E71A31A6E55D1C4888B38C0E51798DB26F98* ___CtorArgumentState;
	Nullable_1_t84A7D78AC69EB909256B961C8DFE4DF7670F9CB2 ___NumberHandling;
	BitArray_tFD42FDEB4A51DD2D6C20DC8E220B1EBE999F2616* ___AssignedProperties;
	bool ___HasParentObject;
	bool ___IsPopulating;
};
struct Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8 
{
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ____buffer;
	bool ____isFinalBlock;
	bool ____isInputSequence;
	int64_t ____lineNumber;
	int64_t ____bytePositionInLine;
	int32_t ____consumed;
	bool ____inObject;
	bool ____isNotPrimitive;
	uint8_t ____tokenType;
	uint8_t ____previousTokenType;
	JsonReaderOptions_t947F34FBFA3AD2E8E137B660EC0FAFE4571D7E32 ____readerOptions;
	BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5 ____bitStack;
	int64_t ____totalConsumed;
	bool ____isLastSegment;
	bool ____isMultiSegment;
	bool ____trailingCommaBeforeComment;
	SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14 ____nextPosition;
	SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14 ____currentPosition;
	ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A ____sequence;
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___U3CValueSpanU3Ek__BackingField;
	int64_t ___U3CTokenStartIndexU3Ek__BackingField;
	bool ___U3CHasValueSequenceU3Ek__BackingField;
	bool ___U3CValueIsEscapedU3Ek__BackingField;
	ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A ___U3CValueSequenceU3Ek__BackingField;
};
struct Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8_marshaled_pinvoke
{
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ____buffer;
	int32_t ____isFinalBlock;
	int32_t ____isInputSequence;
	int64_t ____lineNumber;
	int64_t ____bytePositionInLine;
	int32_t ____consumed;
	int32_t ____inObject;
	int32_t ____isNotPrimitive;
	uint8_t ____tokenType;
	uint8_t ____previousTokenType;
	JsonReaderOptions_t947F34FBFA3AD2E8E137B660EC0FAFE4571D7E32_marshaled_pinvoke ____readerOptions;
	BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5_marshaled_pinvoke ____bitStack;
	int64_t ____totalConsumed;
	int32_t ____isLastSegment;
	int32_t ____isMultiSegment;
	int32_t ____trailingCommaBeforeComment;
	SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14_marshaled_pinvoke ____nextPosition;
	SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14_marshaled_pinvoke ____currentPosition;
	ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A ____sequence;
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___U3CValueSpanU3Ek__BackingField;
	int64_t ___U3CTokenStartIndexU3Ek__BackingField;
	int32_t ___U3CHasValueSequenceU3Ek__BackingField;
	int32_t ___U3CValueIsEscapedU3Ek__BackingField;
	ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A ___U3CValueSequenceU3Ek__BackingField;
};
struct Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8_marshaled_com
{
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ____buffer;
	int32_t ____isFinalBlock;
	int32_t ____isInputSequence;
	int64_t ____lineNumber;
	int64_t ____bytePositionInLine;
	int32_t ____consumed;
	int32_t ____inObject;
	int32_t ____isNotPrimitive;
	uint8_t ____tokenType;
	uint8_t ____previousTokenType;
	JsonReaderOptions_t947F34FBFA3AD2E8E137B660EC0FAFE4571D7E32_marshaled_com ____readerOptions;
	BitStack_t460BCC3E60CEEB19DD5A9535794E2702E50121B5_marshaled_com ____bitStack;
	int64_t ____totalConsumed;
	int32_t ____isLastSegment;
	int32_t ____isMultiSegment;
	int32_t ____trailingCommaBeforeComment;
	SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14_marshaled_com ____nextPosition;
	SequencePosition_tF4FA2B48A1A5B3A50EFDA1174069C749D986EA14_marshaled_com ____currentPosition;
	ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A ____sequence;
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___U3CValueSpanU3Ek__BackingField;
	int64_t ___U3CTokenStartIndexU3Ek__BackingField;
	int32_t ___U3CHasValueSequenceU3Ek__BackingField;
	int32_t ___U3CValueIsEscapedU3Ek__BackingField;
	ReadOnlySequence_1_t85097489C00952FC58DF9F3ACE926EAE9A51898A ___U3CValueSequenceU3Ek__BackingField;
};
struct WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902 
{
	RuntimeObject* ___CollectionEnumerator;
	RuntimeObject* ___AsyncDisposable;
	bool ___AsyncEnumeratorIsPendingCompletion;
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* ___JsonPropertyInfo;
	bool ___IsWritingExtensionDataProperty;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ___JsonTypeInfo;
	int32_t ___OriginalDepth;
	bool ___ProcessedStartToken;
	bool ___ProcessedEndToken;
	uint8_t ___PropertyState;
	int32_t ___EnumeratorIndex;
	String_t* ___JsonPropertyNameAsString;
	uint8_t ___MetadataPropertyName;
	uint8_t ___PolymorphicSerializationState;
	JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ___PolymorphicTypeInfo;
	Nullable_1_t84A7D78AC69EB909256B961C8DFE4DF7670F9CB2 ___NumberHandling;
	bool ___IsPushedReferenceForCycleDetection;
};
struct ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F 
{
	NativeArray_1_t2ABD6DCD06BB08CF9B665259F3A856E1B79DF589 ___AllComponentTypes;
	int64_t ___OffsetInParentAllocation;
	int32_t ___EntityCount;
	int32_t ___BufferSizeForComponentTypes;
};
struct CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E 
{
	PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 ___transform;
	float ___radius;
	float ___length;
	float ___elementDepth;
	int32_t ___drawFillOptions;
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___color;
};
struct CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 
{
	PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 ___transform;
	float ___radius;
	float ___elementDepth;
	int32_t ___drawFillOptions;
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___color;
};
struct LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 
{
	PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 ___transform;
	float ___length;
	float ___elementDepth;
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___color;
};
struct PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 
{
	PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 ___transform;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p0;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p1;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p2;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p3;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p4;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p5;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p6;
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___p7;
	int32_t ___count;
	float ___radius;
	float ___elementDepth;
	int32_t ___drawFillOptions;
	Color_tD001788D726C3A7F1379BEED0260B9591F440C1F ___color;
};
struct JsonResumableConverter_1_t41CD934A8BE265449E5FAD444C85409A2179903A  : public JsonConverter_1_tA8E8502AC09DB4C7FD145B82F5647B5D0A67C3CE
{
};
struct JsonResumableConverter_1_t20BA83F21351BB95B6A66744C0AED673957FA193  : public JsonConverter_1_t17672FA4B9EBBCD14EC3097715207B9266E386E8
{
};
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	RuntimeObject* ____actualValue;
};
struct ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9 
{
	ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A ___Current;
	ReadStackFrameU5BU5D_tBBB74B9D2F1B388FDB31381D612A86815C1E15E7* ____stack;
	int32_t ____count;
	int32_t ____continuationCount;
	ReferenceResolver_t73F76B58CEF6B8DBBC9ADF200C3FC578B6077DEA* ___ReferenceResolver;
	bool ___SupportContinuation;
	String_t* ___ReferenceId;
	RuntimeObject* ___PolymorphicTypeDiscriminator;
	bool ___PreserveReferences;
};
struct WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1 
{
	WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902 ___Current;
	WriteStackFrameU5BU5D_t7C2D56AA42108324DB9A3D46841DA81AF2F37AB6* ____stack;
	int32_t ____count;
	int32_t ____continuationCount;
	uint8_t ____indexOffset;
	CancellationToken_t51142D9C6D7C02D314DA34A6A7988C528992FFED ___CancellationToken;
	bool ___SuppressFlush;
	Task_t751C4CC3ECD055BABA8A0B6A5DFBB4283DCA8572* ___PendingTask;
	List_1_t32FA777B828170DF0DD7D89B165B0CA69BD44739* ___CompletedAsyncDisposables;
	int32_t ___FlushThreshold;
	PipeWriter_t8C65BF91E091116DDA778E1B1D591F53A9EE9AE8* ___PipeWriter;
	ReferenceResolver_t73F76B58CEF6B8DBBC9ADF200C3FC578B6077DEA* ___ReferenceResolver;
	bool ___SupportContinuation;
	bool ___SupportAsync;
	String_t* ___NewReferenceId;
	RuntimeObject* ___PolymorphicTypeDiscriminator;
	PolymorphicTypeResolver_t0CA46326FE9B18BFE197858372BD452697A02A51* ___PolymorphicTypeResolver;
};
struct JsonCollectionConverter_2_t4D47F81BF86AC625231ECCA2F341A5AB47375720  : public JsonResumableConverter_1_t41CD934A8BE265449E5FAD444C85409A2179903A
{
};
struct JsonCollectionConverter_2_tA871BC1EA8D685B8B6D4B1D04D21D2D6C189CD5F  : public JsonResumableConverter_1_t20BA83F21351BB95B6A66744C0AED673957FA193
{
};
struct IEnumerableDefaultConverter_2_tC56A5CEDBE4A315FCACA3EB8B5118EAB490EFBFD  : public JsonCollectionConverter_2_t4D47F81BF86AC625231ECCA2F341A5AB47375720
{
};
struct StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC  : public JsonCollectionConverter_2_tA871BC1EA8D685B8B6D4B1D04D21D2D6C189CD5F
{
};
struct StackOfTConverter_2_tE8A9B5561EA96D4A4262A2ED3773FD8ECE8A4C29  : public IEnumerableDefaultConverter_2_tC56A5CEDBE4A315FCACA3EB8B5118EAB490EFBFD
{
};
struct StackOrQueueConverterWithReflection_1_t7343208F3F7D4F75B8EE77AECE2A2AC15F59F800  : public StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC
{
};
struct EmptyArray_1_t301F50E763B634BAEF1898CFD644478791477A24_StaticFields
{
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* ___Value;
};
struct EmptyArray_1_tAE3B3A5764FAA23FC8450A8B7B2C2D988C00B6DB_StaticFields
{
	TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___Value;
};
struct EmptyArray_1_t03A145A5B74248EC4499552E4738D53BB3BB5931_StaticFields
{
	RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___Value;
};
struct EmptyArray_1_t7C5EDC5D8BF87C059B1E76D283CA9E95C100460C_StaticFields
{
	OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___Value;
};
struct EmptyArray_1_tDAA002FBEFFBE6FA276B3718A219DC97C91E40D1_StaticFields
{
	SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___Value;
};
struct EmptyArray_1_t0D824C1D89BDAF97A4C11B75E8012A103AD72ABA_StaticFields
{
	LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___Value;
};
struct EmptyArray_1_t6AA2AD049032233B8E6B3CB1E28FE3E665652243_StaticFields
{
	LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___Value;
};
struct EmptyArray_1_tB5FDD2CDE6E6D79A80D90F38B58EE8F06A1392EE_StaticFields
{
	PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___Value;
};
struct EmptyArray_1_t7C3EB450DFEAB89A72E23012B84BEAA88AC5A1B9_StaticFields
{
	ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___Value;
};
struct EmptyArray_1_tCFC424020CAC71A85D61113E39409B25F8225095_StaticFields
{
	ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___Value;
};
struct EmptyArray_1_t76EEA51CB3E7A8AFCAEA22E7FEC038EFD1537D61_StaticFields
{
	EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___Value;
};
struct EmptyArray_1_t26DA8433CCA429697DBDA14BEAB1E783E6E89BA8_StaticFields
{
	BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___Value;
};
struct EmptyArray_1_t9AE4B70D87DB647C312E03B4B996B137E2B67F41_StaticFields
{
	EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___Value;
};
struct EmptyArray_1_tFBA610EDD3525196E1481567410A1EA9F7B875C2_StaticFields
{
	RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___Value;
};
struct EmptyArray_1_t2D92677C7F2B75B810564C211A1B0E657BDF3206_StaticFields
{
	CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___Value;
};
struct EmptyArray_1_t1769D9A56B57EBDDC38A2C1A0E47EF8020D4C776_StaticFields
{
	CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___Value;
};
struct EmptyArray_1_t30BC65001725F2360565B37E75CD2F1688D40E4B_StaticFields
{
	LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___Value;
};
struct EmptyArray_1_t4AEE35D2E3726A46B6EC3BBE8402602C4BF8A706_StaticFields
{
	PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___Value;
};
struct EmptyArray_1_tCB6BED9B9589F32A63D3F504B993E00FE14EDE21_StaticFields
{
	PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___Value;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_StaticFields
{
	Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___Invalid;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1;
};
struct IntPtr_t_StaticFields
{
	intptr_t ___Zero;
};
struct JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD_StaticFields
{
	JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___U3CDefaultU3Ek__BackingField;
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
struct Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0_StaticFields
{
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___s_singleLineCommentDelimiter;
};
struct JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E_StaticFields
{
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* ___s_missingProperty;
};
struct JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36_StaticFields
{
	Type_t* ___ObjectType;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826  : public RuntimeArray
{
	ALIGN_FIELD (8) TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 m_Items[1];

	inline TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 value)
	{
		m_Items[index] = value;
	}
};
struct RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C  : public RuntimeArray
{
	ALIGN_FIELD (8) RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 m_Items[1];

	inline RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 value)
	{
		m_Items[index] = value;
	}
};
struct OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5  : public RuntimeArray
{
	ALIGN_FIELD (8) OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 m_Items[1];

	inline OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 value)
	{
		m_Items[index] = value;
	}
};
struct SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79  : public RuntimeArray
{
	ALIGN_FIELD (8) SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 m_Items[1];

	inline SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 value)
	{
		m_Items[index] = value;
	}
};
struct LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E  : public RuntimeArray
{
	ALIGN_FIELD (8) LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 m_Items[1];

	inline LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 value)
	{
		m_Items[index] = value;
	}
};
struct LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31  : public RuntimeArray
{
	ALIGN_FIELD (8) LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 m_Items[1];

	inline LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___CookieTexture), (void*)NULL);
	}
	inline LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___CookieTexture), (void*)NULL);
	}
};
struct PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA  : public RuntimeArray
{
	ALIGN_FIELD (8) PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 m_Items[1];

	inline PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 value)
	{
		m_Items[index] = value;
	}
};
struct ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E  : public RuntimeArray
{
	ALIGN_FIELD (8) ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B m_Items[1];

	inline ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___child), (void*)NULL);
	}
	inline ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)&((m_Items + index)->___child), (void*)NULL);
	}
};
struct ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A  : public RuntimeArray
{
	ALIGN_FIELD (8) ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F m_Items[1];

	inline ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F value)
	{
		m_Items[index] = value;
	}
};
struct EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469  : public RuntimeArray
{
	ALIGN_FIELD (8) EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A m_Items[1];

	inline EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A value)
	{
		m_Items[index] = value;
	}
};
struct BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9  : public RuntimeArray
{
	ALIGN_FIELD (8) BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 m_Items[1];

	inline BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 value)
	{
		m_Items[index] = value;
	}
};
struct EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322  : public RuntimeArray
{
	ALIGN_FIELD (8) EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 m_Items[1];

	inline EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 value)
	{
		m_Items[index] = value;
	}
};
struct RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7  : public RuntimeArray
{
	ALIGN_FIELD (8) RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 m_Items[1];

	inline RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 value)
	{
		m_Items[index] = value;
	}
};
struct CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8  : public RuntimeArray
{
	ALIGN_FIELD (8) CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E m_Items[1];

	inline CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E value)
	{
		m_Items[index] = value;
	}
};
struct CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0  : public RuntimeArray
{
	ALIGN_FIELD (8) CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 m_Items[1];

	inline CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 value)
	{
		m_Items[index] = value;
	}
};
struct LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2  : public RuntimeArray
{
	ALIGN_FIELD (8) LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 m_Items[1];

	inline LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 value)
	{
		m_Items[index] = value;
	}
};
struct PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115  : public RuntimeArray
{
	ALIGN_FIELD (8) PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 m_Items[1];

	inline PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 value)
	{
		m_Items[index] = value;
	}
};
struct PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18  : public RuntimeArray
{
	ALIGN_FIELD (8) PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 m_Items[1];

	inline PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 value)
	{
		m_Items[index] = value;
	}
};
struct __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppSharedGenericObject* m_Items[1];

	inline Il2CppSharedGenericObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppSharedGenericObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppSharedGenericObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline Il2CppSharedGenericObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppSharedGenericObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppSharedGenericObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF  : public RuntimeArray
{
	ALIGN_FIELD (8) Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC m_Items[1];

	inline Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC value)
	{
		m_Items[index] = value;
	}
};


IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline (Il2CppFullySharedGenericAny* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m9D1DC945AA621FF32695B3B7F0BB5B183EB1C40A (TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* ___0_destination, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, Il2CppFullySharedGenericAny* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* Array_Empty_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m0455CD0B72C5B89A9DA340BF77F947DE0B83E635_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mF460711595A8D03041A31B3A241D3C2DD13BC092_inline (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m0AB83969981D4ADCA70AA3C234B40FBCFA5FB502 (RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* ___0_destination, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* Array_Empty_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m098D106AF01FDB4AB4F46D3EAEC4046110CAC83A_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m207283B129086892348091FD15BCF2B4741E42F3_inline (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m2F1EA6DBE6CD914F0993FBBA8E747F0AC090D24E (OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* ___0_destination, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* Array_Empty_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_mAB5468BBD6BE87AB84C1A1C0050C8206BADF1E7A_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mCD3D0EDB4E3C8541161D09FB4AECDB38662A7DFB_inline (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m272E4C5D26FA068C91BFFA497908F363CD812ECE (SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* ___0_destination, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* Array_Empty_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_mCC4ECD4BD4ABF349E1C300B554FF5B0C8122766B_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8D29F9C0D2AF74163DE905FB31DFD392EE1A4FD0_inline (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m9BA45B8E2BE91D70E9C2B6821E9994DCDA153352 (LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* ___0_destination, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* Array_Empty_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m23C38930E75B45D110A77C7A3AFD9421208A1AA2_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mDAEF14B6D7ED4D38E94BADC7C50B3CA4447526C8_inline (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mFD3645983F7E79BFDB6650CD7782E02B6EBDFEAB (LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* ___0_destination, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* Array_Empty_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mC82071E712FE9E3627C530E0114E3ECD1A17ACEF_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m4FAF199738A15146E56CD37D5CF80C86341F6EEA_inline (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m0C77C78E19575D24874AFD7087692FED2A19937F (PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* ___0_destination, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* Array_Empty_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m1F25FB4B5AFBBE3BE6D7C723F4CD67B4BDC9EB0E_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8CFA59CCE309186379B411E7B8F3E55FFEF5A965_inline (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_mF9BB321453B675AF2E209BB9F9DA6662BA19B573 (ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* ___0_destination, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* Array_Empty_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m57EE109EBF11262CA309D2B1E64B1ACD8095A886_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m53582C8FCD51714906B10BDF4EE2E656C4D4927F_inline (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_m7F4A219B68FED879582E5F5552D0C5E3CC0AF5D7 (ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* ___0_destination, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* Array_Empty_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mFCCC01A63746C2F9AF0F1D1AE47EE3434991BD57_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m2FDF6F6C7DBB7C242BB3F9D401B71252BAA8DF59_inline (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mBC22A0D4EDFDF6CEC55379A0FBCF32C88442280F (EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* ___0_destination, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* Array_Empty_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m0AEEE381EDFEF5070FE89D969CBC63D80D6CAA68_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8317DF32241D74F31582157E16A2583B13297193_inline (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mCFFC3E211B1F9140BF88F654E13B2016054DFB73 (BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* ___0_destination, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* Array_Empty_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m38228644206BD8A8C0EFFE37864C2BDB50BAC1BE_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m0B199587939F3B070C06962E64510E775C2D41E8_inline (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m1D731C0C644849ADEB2A738A32D729C372E95E10 (EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* ___0_destination, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* Array_Empty_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_mEE84F199F8BCB09A75F13203006ADFB3FE76499F_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mAA7402B86EA097750C2F5983BA5D0FB7B5F936D7_inline (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_mD68AB7E9D6A8DAB0D97BAB954BC0F6B867BA1997 (RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* ___0_destination, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* Array_Empty_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m1E20C6312B1D0EFD67CBCB09F34EFFA1CB36FEC5_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m9F64E1B461978FE8B0D9DE0A2E5260B2D7A9BD48_inline (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m9978769A30A23555B7484A5BF39FD62F50734CD0 (CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* ___0_destination, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* Array_Empty_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m7BB2577DAF99987D952BF456168D30CB2984111F_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mE9F7AE8EC6B48A5BE9310129F1A4A25687F480D9_inline (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBE843C8D3F1594DAA3685F0F40EA7AC2617FA01F (CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* ___0_destination, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* Array_Empty_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_m65292F3D2977B5BFC00B694183387447DC47AC22_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8A3E303AEDAB17B3F88CE0E01F7281581F9B8B97_inline (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m8B55F465541EFB55C267F9ED9D279673603D6B86 (LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* ___0_destination, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* Array_Empty_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m1AF5F83A171B2A0940684FA1B098063FEF5F3F62_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m022CD2496044AB7E986AFFEE4FC915DF6C45B84E_inline (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m2324A006C0CF902BAA1CAAB0BD55B0B9767D72E5 (PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* ___0_destination, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* Array_Empty_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m1756BA292F193E432E2209DEC922CC54B91C28B5_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m42EA9BE69A89C3B829D563F830B254172C2B91A0_inline (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m0A4EB1FDAC59253300D8EA7C3EBC00D9165BBB60 (PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* ___0_destination, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* Array_Empty_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mB048C0209901507C7E3FF27596E2221297332DC3_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mFF31317B8E48A4234F5954E79D9F3761405CBBB6_inline (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArrayFragment_1__ctor_mDC0506D8891F8DAFEA13D26469E2E2FF2D969B53_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_size, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ___1_prev, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArrayFragment_1__ctor_m407B082AAC0F2D8FC40EA355263D0D041284ED43_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_size, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t SparselyPopulatedArrayFragment_1_get_Length_m73E7C822B111127CE64E214F2C1082EF1A25EAFB_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArrayAddInfo_1__ctor_m9C4D347A0CF8B1A5AF5797ED6568076D27469A2A_gshared (SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434* __this, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ___0_source, int32_t ___1_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_1_Invoke_m201DDBB72CE38673C89C22034EC8779981D83E6D_gshared_inline (Func_1_t566D4A654882E282E54CDC3A001E05486F913903* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonConverter_1_TryWrite_m375325D2F25E312B11403D56D1316C1348695FBC_gshared (JsonConverter_1_tA8E8502AC09DB4C7FD145B82F5647B5D0A67C3CE* __this, Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0* ___0_writer, Il2CppSharedGenericObject** ___1_value, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___2_options, WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* ___3_state, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* Array_Empty_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m7AFB8836C09DB8ED329614A1BC844AB4204E9557_inline (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m0DD1F4D342644DC23CACB2B92F072F391B8EE8F9 (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* ___0_array, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___1_value, int32_t ___2_startIndex, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m38074E3CA67863A7C71608F6139202EC0DD85D38 (Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D* __this, Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* ___0_stack, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_ThrowForEmptyStack_m9A3305C5E682E22F1D6BECACC3D78B2F63B9AE64 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void Stack_1_PushWithResize_m0733B5365DEC426A42F565EB680EDFB4BC54D849 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___0_item, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_mA96751B93D36CB5559D6A030369F1E74E1762297 (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;

IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline (RuntimeArray* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D (uint8_t* ___0_b, uint64_t ___1_byteLength, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A (uint8_t* ___0_startAddress, uint8_t ___1_value, uint32_t ___2_byteCount, const RuntimeMethod* method) ;
inline TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline (TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* (*) (TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m3546F59ACD9FF39237D75A4C57435B49F07A308E_inline (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tE76A6C74563B54308BD2386634AE597A79682084*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m9D1DC945AA621FF32695B3B7F0BB5B183EB1C40A (TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* ___0_destination, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987 (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, const RuntimeMethod* method) ;
inline void Span_1__ctor_mD355A6F6F5542AFE6285CEA281E5BD7BBA073E71_inline (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tE76A6C74563B54308BD2386634AE597A79682084*, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* Array_Empty_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m0455CD0B72C5B89A9DA340BF77F947DE0B83E635_inline (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mF460711595A8D03041A31B3A241D3C2DD13BC092_inline (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___0_array, const RuntimeMethod* method) ;
inline RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline (RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* (*) (RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m4231D0A076031EDE95EC0F9468BF7087F044D572_inline (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m0AB83969981D4ADCA70AA3C234B40FBCFA5FB502 (RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* ___0_destination, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m3B7477F04F7738115EA031E311CEA9C452606F1A_inline (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210*, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* Array_Empty_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m098D106AF01FDB4AB4F46D3EAEC4046110CAC83A_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m207283B129086892348091FD15BCF2B4741E42F3_inline (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___0_array, const RuntimeMethod* method) ;
inline OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline (OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* (*) (OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_mBBA994E48DE53BC5D5C88EF92BACF84111381C59_inline (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m2F1EA6DBE6CD914F0993FBBA8E747F0AC090D24E (OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* ___0_destination, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m6672EB489CA8A3413A21479AEA418B6F3D9412A8_inline (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65*, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* Array_Empty_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_mAB5468BBD6BE87AB84C1A1C0050C8206BADF1E7A_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mCD3D0EDB4E3C8541161D09FB4AECDB38662A7DFB_inline (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___0_array, const RuntimeMethod* method) ;
inline SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline (SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* (*) (SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m10CAF040775257D31B205F7B3DA49FD3AA72E455_inline (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m272E4C5D26FA068C91BFFA497908F363CD812ECE (SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* ___0_destination, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m02DB461ABCD1E9548A159C096463BBBE524B5BF1_inline (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF*, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* Array_Empty_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_mCC4ECD4BD4ABF349E1C300B554FF5B0C8122766B_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8D29F9C0D2AF74163DE905FB31DFD392EE1A4FD0_inline (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___0_array, const RuntimeMethod* method) ;
inline LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline (LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* (*) (LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m13A1FC0FCF9684697E11A008CDADFC7DA15B6DF2_inline (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m9BA45B8E2BE91D70E9C2B6821E9994DCDA153352 (LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* ___0_destination, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_mA23FACE3214511CE61EC44A3FE1D140DEEA61286_inline (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157*, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* Array_Empty_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m23C38930E75B45D110A77C7A3AFD9421208A1AA2_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mDAEF14B6D7ED4D38E94BADC7C50B3CA4447526C8_inline (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF (Type_t* ___0_targetType, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t IntPtr_get_Size_m1FAAA59DA73D7E32BB1AB55DD92A90AFE3251DBE (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SpanHelpers_ClearWithReferences_m9641D8B6DC3AE81B4B0734BBA0E477EF131CD430 (intptr_t* ___0_ip, uint64_t ___1_pointerSizeLength, const RuntimeMethod* method) ;
inline LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline (LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* (*) (LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m2519825BC619B78553F7C4A0E1FCA2557D866818_inline (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mFD3645983F7E79BFDB6650CD7782E02B6EBDFEAB (LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* ___0_destination, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m70A99CBC89DD6998DD67F26B596DB44481DB8C52_inline (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990*, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* Array_Empty_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mC82071E712FE9E3627C530E0114E3ECD1A17ACEF_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m4FAF199738A15146E56CD37D5CF80C86341F6EEA_inline (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___0_array, const RuntimeMethod* method) ;
inline PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline (PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* (*) (PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_mD21664C1EA81C8C0DB50E866E50B1C092A255075_inline (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m0C77C78E19575D24874AFD7087692FED2A19937F (PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* ___0_destination, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m9CDDF0E42D4CC7AA66A909B58E3A9652D3DFAA08_inline (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26*, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* Array_Empty_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m1F25FB4B5AFBBE3BE6D7C723F4CD67B4BDC9EB0E_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8CFA59CCE309186379B411E7B8F3E55FFEF5A965_inline (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___0_array, const RuntimeMethod* method) ;
inline ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline (ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* (*) (ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m41E2F33FE68F5A215DA7FB4A31BE5601EBF6B1BF_inline (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_mF9BB321453B675AF2E209BB9F9DA6662BA19B573 (ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* ___0_destination, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m5FA6629821A9A8CE78CE85F8549259C20FAF740B_inline (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14*, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* Array_Empty_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m57EE109EBF11262CA309D2B1E64B1ACD8095A886_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m53582C8FCD51714906B10BDF4EE2E656C4D4927F_inline (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___0_array, const RuntimeMethod* method) ;
inline ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline (ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* (*) (ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m678C4826E0EC44ADC448623327978D6BB6E03997_inline (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_m7F4A219B68FED879582E5F5552D0C5E3CC0AF5D7 (ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* ___0_destination, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_mE97A5C37E8C0A6B86892D77730464D0643C8FB1F_inline (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41*, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* Array_Empty_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mFCCC01A63746C2F9AF0F1D1AE47EE3434991BD57_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m2FDF6F6C7DBB7C242BB3F9D401B71252BAA8DF59_inline (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___0_array, const RuntimeMethod* method) ;
inline EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline (EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* (*) (EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_mF02EF1D3493D6C59B40DC0FBA75A979831EE8006_inline (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mBC22A0D4EDFDF6CEC55379A0FBCF32C88442280F (EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* ___0_destination, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m5EA12401F636DCFA5DE7516AAF11EB56DE1A42E7_inline (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14*, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* Array_Empty_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m0AEEE381EDFEF5070FE89D969CBC63D80D6CAA68_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8317DF32241D74F31582157E16A2583B13297193_inline (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___0_array, const RuntimeMethod* method) ;
inline BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline (BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* (*) (BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m5E64DCD587C012EE05E8A82D55C7A7C163D6C7B4_inline (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mCFFC3E211B1F9140BF88F654E13B2016054DFB73 (BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* ___0_destination, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m9BC2621FFA8B9836B12C15ABC4D46C54C8C07E40_inline (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6*, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* Array_Empty_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m38228644206BD8A8C0EFFE37864C2BDB50BAC1BE_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m0B199587939F3B070C06962E64510E775C2D41E8_inline (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___0_array, const RuntimeMethod* method) ;
inline EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline (EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* (*) (EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m7E7F89F20566DF45E7832DB7DCEA4819B8497D33_inline (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m1D731C0C644849ADEB2A738A32D729C372E95E10 (EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* ___0_destination, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m4B910E8627A00BACCA97980FFF79CDE61CB3B014_inline (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076*, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* Array_Empty_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_mEE84F199F8BCB09A75F13203006ADFB3FE76499F_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mAA7402B86EA097750C2F5983BA5D0FB7B5F936D7_inline (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___0_array, const RuntimeMethod* method) ;
inline RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline (RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* (*) (RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m26BD1DBF22936ACCB66D3775BE1A1194D2F89897_inline (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_mD68AB7E9D6A8DAB0D97BAB954BC0F6B867BA1997 (RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* ___0_destination, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m75798979073C74E089BE99A775C643BD58B94ECC_inline (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58*, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* Array_Empty_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m1E20C6312B1D0EFD67CBCB09F34EFFA1CB36FEC5_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m9F64E1B461978FE8B0D9DE0A2E5260B2D7A9BD48_inline (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___0_array, const RuntimeMethod* method) ;
inline CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline (CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* (*) (CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m2DCE95B7B5FB2FFADFDAB65FF2CDFEF5319C637A_inline (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m9978769A30A23555B7484A5BF39FD62F50734CD0 (CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* ___0_destination, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_mE5F8406B88B9E6C36CB933C67275660E96987FF6_inline (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6*, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* Array_Empty_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m7BB2577DAF99987D952BF456168D30CB2984111F_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mE9F7AE8EC6B48A5BE9310129F1A4A25687F480D9_inline (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___0_array, const RuntimeMethod* method) ;
inline CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline (CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* (*) (CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_mEC524ECFE2671AB0409E6BFE4D02A0913CD301B4_inline (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBE843C8D3F1594DAA3685F0F40EA7AC2617FA01F (CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* ___0_destination, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m5919A7AC08F6AA15BCB492A75DDDA88715C2CAA7_inline (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE*, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* Array_Empty_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_m65292F3D2977B5BFC00B694183387447DC47AC22_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8A3E303AEDAB17B3F88CE0E01F7281581F9B8B97_inline (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___0_array, const RuntimeMethod* method) ;
inline LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline (LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* (*) (LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_mFE869BB22348BD895B3026AEC99D7C3BD47A9B4E_inline (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m8B55F465541EFB55C267F9ED9D279673603D6B86 (LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* ___0_destination, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m0523B082F240CC6EAF84A0C9F40FA756FF9EF026_inline (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB*, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* Array_Empty_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m1AF5F83A171B2A0940684FA1B098063FEF5F3F62_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m022CD2496044AB7E986AFFEE4FC915DF6C45B84E_inline (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___0_array, const RuntimeMethod* method) ;
inline PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline (PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* (*) (PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_m4D14532C649F00E0AB18ED9138D0319E489FC85D_inline (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m2324A006C0CF902BAA1CAAB0BD55B0B9767D72E5 (PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* ___0_destination, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_mF6925E6BD6AD3AA8CB1D8E798E31E80577CB6CC0_inline (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA*, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* Array_Empty_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m1756BA292F193E432E2209DEC922CC54B91C28B5_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m42EA9BE69A89C3B829D563F830B254172C2B91A0_inline (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___0_array, const RuntimeMethod* method) ;
inline PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline (PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method)
{
	return ((  PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* (*) (PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*, uint64_t, const RuntimeMethod*))Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline)(___0_source, ___1_byteOffset, method);
}
inline int32_t Span_1_get_Length_mB83468B4122A53ED969B7D57062C2C68CF5FD11A_inline (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Buffer_Memmove_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m0A4EB1FDAC59253300D8EA7C3EBC00D9165BBB60 (PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* ___0_destination, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* ___1_source, uint64_t ___2_elementCount, const RuntimeMethod* method) ;
inline void Span_1__ctor_m63C42EC776F6570B83093AA58CB7312891EDC79F_inline (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9*, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* Array_Empty_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mB048C0209901507C7E3FF27596E2221297332DC3_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mFF31317B8E48A4234F5954E79D9F3761405CBBB6_inline (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA (RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149 (RuntimeObject* ___0_obj, bool* ___1_lockTaken, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900 (RuntimeArray* ___0_sourceArray, RuntimeArray* ___1_destinationArray, int32_t ___2_length, const RuntimeMethod* method) ;
inline void SparselyPopulatedArrayFragment_1__ctor_mDC0506D8891F8DAFEA13D26469E2E2FF2D969B53 (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_size, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ___1_prev, const RuntimeMethod* method)
{
	((  void (*) (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*, int32_t, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*, const RuntimeMethod*))SparselyPopulatedArrayFragment_1__ctor_mDC0506D8891F8DAFEA13D26469E2E2FF2D969B53_gshared)(__this, ___0_size, ___1_prev, method);
}
inline void SparselyPopulatedArrayFragment_1__ctor_m407B082AAC0F2D8FC40EA355263D0D041284ED43 (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_size, const RuntimeMethod* method)
{
	((  void (*) (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*, int32_t, const RuntimeMethod*))SparselyPopulatedArrayFragment_1__ctor_m407B082AAC0F2D8FC40EA355263D0D041284ED43_gshared)(__this, ___0_size, method);
}
inline int32_t SparselyPopulatedArrayFragment_1_get_Length_m73E7C822B111127CE64E214F2C1082EF1A25EAFB (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*, const RuntimeMethod*))SparselyPopulatedArrayFragment_1_get_Length_m73E7C822B111127CE64E214F2C1082EF1A25EAFB_gshared)(__this, method);
}
inline void SparselyPopulatedArrayAddInfo_1__ctor_m9C4D347A0CF8B1A5AF5797ED6568076D27469A2A (SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434* __this, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ___0_source, int32_t ___1_index, const RuntimeMethod* method)
{
	((  void (*) (SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434*, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*, int32_t, const RuntimeMethod*))SparselyPopulatedArrayAddInfo_1__ctor_m9C4D347A0CF8B1A5AF5797ED6568076D27469A2A_gshared)(__this, ___0_source, ___1_index, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* ReadStack_get_ParentProperty_m08A89ADE07128F47A3C4FC67CBF954C3BC15ED20 (ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonPropertyInfo_TryGetPrePopulatedValue_mD732A904688D8DAD49391B55E22D3A505E93AB66 (JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* __this, ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* ___0_state, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* JsonTypeInfo_get_CreateObject_mBB8CFE205D9A0C01CCD6061BC9E64190AA2684A0_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Type_t* JsonTypeInfo_get_Type_mE4CBCF65141027814D4E373EC4C5CD80F347E6D1_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowNotSupportedException_SerializationNotSupported_mC24229F331EB2F60F8B977CE5BB4BAFAEA326828 (Type_t* ___0_propertyType, const RuntimeMethod* method) ;
inline RuntimeObject* Func_1_Invoke_m1412272198DFA4066C83206E5B43353AF10A2EEE_inline (Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* __this, const RuntimeMethod* method)
{
	return ((  RuntimeObject* (*) (Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4*, const RuntimeMethod*))Func_1_Invoke_m201DDBB72CE38673C89C22034EC8779981D83E6D_gshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR MemberAccessor_tB287B55E0A8EBD4AA3EBF99FBCA7F7AEF76347AC* DefaultJsonTypeInfoResolver_get_MemberAccessor_m107B7E6AF7782362E4C8363EACD7AA8888462330 (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void JsonTypeInfo_set_AddMethodDelegate_m550ACFAA738F91E9FF12E10EA4BD0BD41967D9FE_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, RuntimeObject* ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* JsonTypeInfo_get_AddMethodDelegate_mAF9356F4C38305B115D07B500DDF7071EFBB65D1_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowNotSupportedException_CannotPopulateCollection_m545753EB67DF0A42857B280D6B3E35EC82CC7812 (Type_t* ___0_type, Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8* ___1_reader, ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* ___2_state, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool JsonConverter_ShouldFlush_mDA57BD0627C9C0C1FAC739FB346A85CEDBF0FC32 (WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* ___0_state, Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0* ___1_writer, const RuntimeMethod* method) ;
inline bool JsonConverter_1_TryWrite_mE3C60BC786299A06CA7FAEA7FDD1A0778B49AC3D (JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95* __this, Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0* ___0_writer, RuntimeObject** ___1_value, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___2_options, WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* ___3_state, const RuntimeMethod* method)
{
	return ((  bool (*) (JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95*, Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0*, RuntimeObject**, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD*, WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1*, const RuntimeMethod*))JsonConverter_1_TryWrite_m375325D2F25E312B11403D56D1316C1348695FBC_gshared)(__this, ___0_writer, ___1_value, ___2_options, ___3_state, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void WriteStackFrame_EndCollectionElement_m071EAD3019CFBF3C7A49D06EDBC6ECEA01E70816 (WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* Array_Empty_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m7AFB8836C09DB8ED329614A1BC844AB4204E9557_inline (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, RuntimeObject* ___1_actualValue, String_t* ___2_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_LastIndexOf_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m0DD1F4D342644DC23CACB2B92F072F391B8EE8F9 (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* ___0_array, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___1_value, int32_t ___2_startIndex, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, String_t* ___1_paramName, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Array_GetLowerBound_m4FB0601E2E8A6304A42E3FC400576DF7B0F084BC (RuntimeArray* __this, int32_t ___0_dimension, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41 (RuntimeArray* ___0_sourceArray, int32_t ___1_sourceIndex, RuntimeArray* ___2_destinationArray, int32_t ___3_destinationIndex, int32_t ___4_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Reverse_mE788006243D34C654D7DDEF13E2D9E7B129AF8AD (RuntimeArray* ___0_array, int32_t ___1_index, int32_t ___2_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Enumerator__ctor_m38074E3CA67863A7C71608F6139202EC0DD85D38 (Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D* __this, Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* ___0_stack, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_ThrowForEmptyStack_m9A3305C5E682E22F1D6BECACC3D78B2F63B9AE64 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void Stack_1_PushWithResize_m0733B5365DEC426A42F565EB680EDFB4BC54D849 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___0_item, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Array_Resize_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_mA96751B93D36CB5559D6A030369F1E74E1762297 (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF** ___0_array, int32_t ___1_newSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t IntPtr_op_Explicit_mE2CEC14C61FD5E2159A03EA2AD97F5CDC5BB9F4D (void* ___0_value, const RuntimeMethod* method) ;
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mF460711595A8D03041A31B3A241D3C2DD13BC092 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tE76A6C74563B54308BD2386634AE597A79682084));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		goto IL_0037;
	}

IL_0037:
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_4;
		L_4 = il2cpp_unsafe_as_ref<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>(L_3);
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mBBAAA5B4D48EE62B31C9029B8237AC995B3B1845 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tE76A6C74563B54308BD2386634AE597A79682084));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_13;
		L_13 = il2cpp_unsafe_as_ref<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>(L_12);
		int32_t L_14 = ___1_start;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_15;
		L_15 = il2cpp_unsafe_add<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654,int32_t>(L_13, L_14, sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mCFCFF082255ED1C46FF34E29616A809774F06BC0 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_2;
		L_2 = il2cpp_unsafe_as_ref<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>((uint8_t*)L_1);
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* Span_1_get_Item_m9B64C24457A8BBB372F8CD7C9C78DFDBBBD3C5F4 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_2 = __this->____pointer;
		V_0 = L_2;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_5;
		L_5 = il2cpp_unsafe_add<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654,int32_t>(L_3, L_4, sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mF0B8808255E474925D0FB01D99E82CF9664BDC1B (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_0 = __this->____pointer;
		V_0 = L_0;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m51DA7F5031769F11AB49488DD6FDBBF09582B1D8 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_4 = __this->____pointer;
		V_2 = L_4;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_13 = __this->____pointer;
		V_2 = L_13;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_21;
		L_21 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_22 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_21 = L_22;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_27;
		L_27 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_28 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_27 = L_28;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_33;
		L_33 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_34 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_33 = L_34;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_39;
		L_39 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_40 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_39 = L_40;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_45;
		L_45 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_46 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_45 = L_46;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_51;
		L_51 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_52 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_51 = L_52;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_57;
		L_57 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_58 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_57 = L_58;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_63;
		L_63 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_64 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_76;
		L_76 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_77 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_76 = L_77;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_82;
		L_82 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_83 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_82 = L_83;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_88;
		L_88 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_89 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_88 = L_89;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_94;
		L_94 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_95 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_101;
		L_101 = Unsafe_AddByteOffset_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_mB5C6258DB12529F6565916DB5DE79478B00F7277_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 L_102 = ___0_value;
		*(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mC29365A21F24950FA8C394D7321A222D0C26BF07 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, Span_1_tE76A6C74563B54308BD2386634AE597A79682084 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m3546F59ACD9FF39237D75A4C57435B49F07A308E_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tE76A6C74563B54308BD2386634AE597A79682084 L_2 = ___0_destination;
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_3 = L_2.____pointer;
		V_0 = L_3;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_5 = __this->____pointer;
		V_0 = L_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m9D1DC945AA621FF32695B3B7F0BB5B183EB1C40A(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_mE958E5B9E7756CCDDE3EAC716BBB1286E4DED2F6 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, Span_1_tE76A6C74563B54308BD2386634AE597A79682084 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m3546F59ACD9FF39237D75A4C57435B49F07A308E_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tE76A6C74563B54308BD2386634AE597A79682084 L_2 = ___0_destination;
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_3 = L_2.____pointer;
		V_1 = L_3;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_1));
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_5 = __this->____pointer;
		V_1 = L_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m9D1DC945AA621FF32695B3B7F0BB5B183EB1C40A(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mA2369333FC9F24BC79BEAAA66652E1479CA0C4F3 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tE76A6C74563B54308BD2386634AE597A79682084 Span_1_Slice_m3EE4B07F559ADF69A837D7611FCF487D0238E7D7 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_2 = __this->____pointer;
		V_0 = L_2;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_5;
		L_5 = il2cpp_unsafe_add<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654,int32_t>(L_3, L_4, sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tE76A6C74563B54308BD2386634AE597A79682084 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_mD355A6F6F5542AFE6285CEA281E5BD7BBA073E71_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tE76A6C74563B54308BD2386634AE597A79682084 Span_1_Slice_mB701F0CA7A617A6C6686DD2BA2E2AE85211BCAD9 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_5 = __this->____pointer;
		V_0 = L_5;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_8;
		L_8 = il2cpp_unsafe_add<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654,int32_t>(L_6, L_7, sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		int32_t L_9 = ___1_length;
		Span_1_tE76A6C74563B54308BD2386634AE597A79682084 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mD355A6F6F5542AFE6285CEA281E5BD7BBA073E71_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* Span_1_ToArray_mBACCB747C9CB10FAF3ED86594104D9CD0961ABFF (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_1;
		L_1 = Array_Empty_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m0455CD0B72C5B89A9DA340BF77F947DE0B83E635_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_3 = (TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826*)(TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_6;
		L_6 = il2cpp_unsafe_as_ref<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>(L_5);
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_7 = __this->____pointer;
		V_0 = L_7;
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m9D1DC945AA621FF32695B3B7F0BB5B183EB1C40A(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mFB2E0EE96D22B4BAC0282EB7B1504EBED4CF4919 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_mE951A2B2D376347C33E5EA3B45D87F0D882F58B2 (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tE76A6C74563B54308BD2386634AE597A79682084 Span_1_op_Implicit_m752E2E152715B4A2F1B0FA86AD588E01EF0C10D0 (TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_0 = ___0_array;
		Span_1_tE76A6C74563B54308BD2386634AE597A79682084 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_mF460711595A8D03041A31B3A241D3C2DD13BC092_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m207283B129086892348091FD15BCF2B4741E42F3 (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		goto IL_0037;
	}

IL_0037:
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_4;
		L_4 = il2cpp_unsafe_as_ref<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>(L_3);
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m1793645C8D1462B2495CDF3071D32CE99B71FF3F (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_13;
		L_13 = il2cpp_unsafe_as_ref<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>(L_12);
		int32_t L_14 = ___1_start;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_15;
		L_15 = il2cpp_unsafe_add<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90,int32_t>(L_13, L_14, sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m21402FDB70109B1A09F1F8D0B174B30D717D418F (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_2;
		L_2 = il2cpp_unsafe_as_ref<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>((uint8_t*)L_1);
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* Span_1_get_Item_mBFE7A88FBCBE8973136651D701A63659A65F7CF0 (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_2 = __this->____pointer;
		V_0 = L_2;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_5;
		L_5 = il2cpp_unsafe_add<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90,int32_t>(L_3, L_4, sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m7DD0E2770E24426769B3B8EA695273D16A617DA2 (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_0 = __this->____pointer;
		V_0 = L_0;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_mCECA7B6DDA79F82A3F9B78BEC93744192DAC6A3F (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_4 = __this->____pointer;
		V_2 = L_4;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_13 = __this->____pointer;
		V_2 = L_13;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_21;
		L_21 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_22 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_21 = L_22;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_27;
		L_27 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_28 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_27 = L_28;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_33;
		L_33 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_34 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_33 = L_34;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_39;
		L_39 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_40 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_39 = L_40;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_45;
		L_45 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_46 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_45 = L_46;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_51;
		L_51 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_52 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_51 = L_52;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_57;
		L_57 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_58 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_57 = L_58;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_63;
		L_63 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_64 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_76;
		L_76 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_77 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_76 = L_77;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_82;
		L_82 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_83 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_82 = L_83;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_88;
		L_88 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_89 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_88 = L_89;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_94;
		L_94 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_95 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_101;
		L_101 = Unsafe_AddByteOffset_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m060136652A75FFEB46BD442E6AA556FBD3A851B8_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 L_102 = ___0_value;
		*(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mAF617BB41C302F9053B0A26B7C74BBE6CCDCF26D (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m4231D0A076031EDE95EC0F9468BF7087F044D572_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 L_2 = ___0_destination;
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_3 = L_2.____pointer;
		V_0 = L_3;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_5 = __this->____pointer;
		V_0 = L_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m0AB83969981D4ADCA70AA3C234B40FBCFA5FB502(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m042D52BB475165589991002482BF4C39E7B63A65 (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m4231D0A076031EDE95EC0F9468BF7087F044D572_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 L_2 = ___0_destination;
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_3 = L_2.____pointer;
		V_1 = L_3;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_1));
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_5 = __this->____pointer;
		V_1 = L_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m0AB83969981D4ADCA70AA3C234B40FBCFA5FB502(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m8BAB64EE4B4ADA77D44481CC998930F9FF70093D (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 Span_1_Slice_mE20BF928B21B412D7BB81B44F0DD8939DB53BC5D (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_2 = __this->____pointer;
		V_0 = L_2;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_5;
		L_5 = il2cpp_unsafe_add<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90,int32_t>(L_3, L_4, sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m3B7477F04F7738115EA031E311CEA9C452606F1A_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 Span_1_Slice_m8179B3B407F0A0E90D163282E522FD2FEEC48CFE (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_5 = __this->____pointer;
		V_0 = L_5;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_8;
		L_8 = il2cpp_unsafe_add<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90,int32_t>(L_6, L_7, sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		int32_t L_9 = ___1_length;
		Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m3B7477F04F7738115EA031E311CEA9C452606F1A_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* Span_1_ToArray_mDC03BBE25F933DEDB5101F8448C19369DD37351F (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_1;
		L_1 = Array_Empty_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m098D106AF01FDB4AB4F46D3EAEC4046110CAC83A_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_3 = (RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C*)(RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_6;
		L_6 = il2cpp_unsafe_as_ref<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>(L_5);
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_7 = __this->____pointer;
		V_0 = L_7;
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m0AB83969981D4ADCA70AA3C234B40FBCFA5FB502(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m4E92AB566304A5FA417251A3C83EE38E1DF4B548 (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_mA549348BF76E607011CE4C9453ADAF01F716486D (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 Span_1_op_Implicit_mE6FD3994E5A19E9B767473C3BC9FFA1C42DCBCFB (RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_0 = ___0_array;
		Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m207283B129086892348091FD15BCF2B4741E42F3_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mCD3D0EDB4E3C8541161D09FB4AECDB38662A7DFB (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		goto IL_0037;
	}

IL_0037:
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_4;
		L_4 = il2cpp_unsafe_as_ref<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>(L_3);
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mC38439FD599D9B4F40BC00E38B8A70F9E3D648AF (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_13;
		L_13 = il2cpp_unsafe_as_ref<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>(L_12);
		int32_t L_14 = ___1_start;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_15;
		L_15 = il2cpp_unsafe_add<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4,int32_t>(L_13, L_14, sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m1FC2EAC3D64D002AD9212A5724751BB50574A3BB (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_2;
		L_2 = il2cpp_unsafe_as_ref<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>((uint8_t*)L_1);
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* Span_1_get_Item_mEE96F5A3405914AD23B826D32C822E37A2F15551 (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_2 = __this->____pointer;
		V_0 = L_2;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_5;
		L_5 = il2cpp_unsafe_add<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4,int32_t>(L_3, L_4, sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mF0AA5A059DEA2C9CBC5483921A33527C8A9E12D0 (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_0 = __this->____pointer;
		V_0 = L_0;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m1F2D183CDABAA732AE6A037061C274FB1E0439F7 (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_4 = __this->____pointer;
		V_2 = L_4;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_13 = __this->____pointer;
		V_2 = L_13;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_21;
		L_21 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_22 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_21 = L_22;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_27;
		L_27 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_28 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_27 = L_28;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_33;
		L_33 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_34 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_33 = L_34;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_39;
		L_39 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_40 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_39 = L_40;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_45;
		L_45 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_46 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_45 = L_46;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_51;
		L_51 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_52 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_51 = L_52;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_57;
		L_57 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_58 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_57 = L_58;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_63;
		L_63 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_64 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_76;
		L_76 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_77 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_76 = L_77;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_82;
		L_82 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_83 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_82 = L_83;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_88;
		L_88 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_89 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_88 = L_89;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_94;
		L_94 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_95 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_101;
		L_101 = Unsafe_AddByteOffset_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m931F1B6DF4DD5F1F36789ED41AA8ADE60B1A454F_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 L_102 = ___0_value;
		*(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m962157CA915C26CC58989310519531B510F0050E (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mBBA994E48DE53BC5D5C88EF92BACF84111381C59_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 L_2 = ___0_destination;
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_3 = L_2.____pointer;
		V_0 = L_3;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_5 = __this->____pointer;
		V_0 = L_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m2F1EA6DBE6CD914F0993FBBA8E747F0AC090D24E(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m771D8021EAFAF19521D8664A15437C7D44D93B57 (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mBBA994E48DE53BC5D5C88EF92BACF84111381C59_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 L_2 = ___0_destination;
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_3 = L_2.____pointer;
		V_1 = L_3;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_1));
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_5 = __this->____pointer;
		V_1 = L_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m2F1EA6DBE6CD914F0993FBBA8E747F0AC090D24E(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m5A66282DBAFC8E092CE013261E3C0130B3E6F18E (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 Span_1_Slice_m746D6ED7A8F4B35F9720BED3876495D0E09652B9 (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_2 = __this->____pointer;
		V_0 = L_2;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_5;
		L_5 = il2cpp_unsafe_add<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4,int32_t>(L_3, L_4, sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m6672EB489CA8A3413A21479AEA418B6F3D9412A8_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 Span_1_Slice_m7C40F71F3EC3A7CEB6784C920280584BCB0CCF5D (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_5 = __this->____pointer;
		V_0 = L_5;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_8;
		L_8 = il2cpp_unsafe_add<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4,int32_t>(L_6, L_7, sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		int32_t L_9 = ___1_length;
		Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m6672EB489CA8A3413A21479AEA418B6F3D9412A8_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* Span_1_ToArray_mA89751C7476E390512142B3D3B71C6C84DD10173 (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_1;
		L_1 = Array_Empty_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_mAB5468BBD6BE87AB84C1A1C0050C8206BADF1E7A_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_3 = (OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5*)(OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_6;
		L_6 = il2cpp_unsafe_as_ref<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>(L_5);
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_7 = __this->____pointer;
		V_0 = L_7;
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_m2F1EA6DBE6CD914F0993FBBA8E747F0AC090D24E(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m5E0305AB176EDD7259DD803725CB67FE8F80739A (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m9CC8BCB7715826E26E33F86A9DB4434E0F981D3A (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 Span_1_op_Implicit_mBB6756985B7A24A40EE0069B0928C11D6B5B8A20 (OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_0 = ___0_array;
		Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_mCD3D0EDB4E3C8541161D09FB4AECDB38662A7DFB_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m8D29F9C0D2AF74163DE905FB31DFD392EE1A4FD0 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		goto IL_0037;
	}

IL_0037:
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_4;
		L_4 = il2cpp_unsafe_as_ref<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>(L_3);
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m3D1D112038AA77DBBDC526E854A416080788B6A9 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_13;
		L_13 = il2cpp_unsafe_as_ref<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>(L_12);
		int32_t L_14 = ___1_start;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_15;
		L_15 = il2cpp_unsafe_add<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653,int32_t>(L_13, L_14, sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m052B6CE116B1CB122CF86577443DE723E7E53C33 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_2;
		L_2 = il2cpp_unsafe_as_ref<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>((uint8_t*)L_1);
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* Span_1_get_Item_mA432E594D4F93147C5CABFB89EF8F345CE8E9DB9 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_2 = __this->____pointer;
		V_0 = L_2;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_5;
		L_5 = il2cpp_unsafe_add<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653,int32_t>(L_3, L_4, sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m637354016CD81008E42F3049B375704463092A13 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_0 = __this->____pointer;
		V_0 = L_0;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m91CA293E0FF73F7C58D5A51E020B2B4F01749784 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_4 = __this->____pointer;
		V_2 = L_4;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_13 = __this->____pointer;
		V_2 = L_13;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_21;
		L_21 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_22 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_21 = L_22;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_27;
		L_27 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_28 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_27 = L_28;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_33;
		L_33 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_34 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_33 = L_34;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_39;
		L_39 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_40 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_39 = L_40;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_45;
		L_45 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_46 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_45 = L_46;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_51;
		L_51 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_52 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_51 = L_52;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_57;
		L_57 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_58 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_57 = L_58;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_63;
		L_63 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_64 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_76;
		L_76 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_77 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_76 = L_77;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_82;
		L_82 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_83 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_82 = L_83;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_88;
		L_88 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_89 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_88 = L_89;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_94;
		L_94 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_95 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_101;
		L_101 = Unsafe_AddByteOffset_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m3F10F46624AB89F6F09A47764BE8E25DE800BDFA_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 L_102 = ___0_value;
		*(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m7E362B0FCD0DEA912A5336B806F981EB5DE0D96D (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m10CAF040775257D31B205F7B3DA49FD3AA72E455_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF L_2 = ___0_destination;
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_3 = L_2.____pointer;
		V_0 = L_3;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_5 = __this->____pointer;
		V_0 = L_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m272E4C5D26FA068C91BFFA497908F363CD812ECE(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_mBCDA69D3DC1A95E51B85959802ABE93322C18E6F (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m10CAF040775257D31B205F7B3DA49FD3AA72E455_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF L_2 = ___0_destination;
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_3 = L_2.____pointer;
		V_1 = L_3;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_1));
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_5 = __this->____pointer;
		V_1 = L_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m272E4C5D26FA068C91BFFA497908F363CD812ECE(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m1F214F0F19D770F25A91067C3683A790EAD88B0C (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF Span_1_Slice_m21B8C66EC258A370E59A5F1A0D5BDE938E4829F9 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_2 = __this->____pointer;
		V_0 = L_2;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_5;
		L_5 = il2cpp_unsafe_add<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653,int32_t>(L_3, L_4, sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m02DB461ABCD1E9548A159C096463BBBE524B5BF1_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF Span_1_Slice_m4751D6AC3CC60C347BDB5AB35C948770E908CF33 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_5 = __this->____pointer;
		V_0 = L_5;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_8;
		L_8 = il2cpp_unsafe_add<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653,int32_t>(L_6, L_7, sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		int32_t L_9 = ___1_length;
		Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m02DB461ABCD1E9548A159C096463BBBE524B5BF1_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* Span_1_ToArray_m7F7D7CBE2A72E3E2FC1FF916E0C5896D1D52DA03 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_1;
		L_1 = Array_Empty_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_mCC4ECD4BD4ABF349E1C300B554FF5B0C8122766B_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_3 = (SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79*)(SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_6;
		L_6 = il2cpp_unsafe_as_ref<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>(L_5);
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_7 = __this->____pointer;
		V_0 = L_7;
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_m272E4C5D26FA068C91BFFA497908F363CD812ECE(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m7961FCC62DBCB083F82C18E394AD300B1CC341C8 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m4D6C4C678043557EDB52DD943028781FEEC638C8 (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF Span_1_op_Implicit_m1D7864CF76A03D0DE4552371FBFD2F71006CB43D (SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_0 = ___0_array;
		Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m8D29F9C0D2AF74163DE905FB31DFD392EE1A4FD0_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mDAEF14B6D7ED4D38E94BADC7C50B3CA4447526C8 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		goto IL_0037;
	}

IL_0037:
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_4;
		L_4 = il2cpp_unsafe_as_ref<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>(L_3);
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mBE82E6C9FE08769CD3BE476EA2309EA02AE926A2 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_13;
		L_13 = il2cpp_unsafe_as_ref<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>(L_12);
		int32_t L_14 = ___1_start;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_15;
		L_15 = il2cpp_unsafe_add<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02,int32_t>(L_13, L_14, sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m8759AB285B1AE6B422F78E91C0217711B4B17BD0 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_2;
		L_2 = il2cpp_unsafe_as_ref<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>((uint8_t*)L_1);
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* Span_1_get_Item_m4FAFDC681735F1AB456610AF57D94597578D89E6 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_2 = __this->____pointer;
		V_0 = L_2;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_5;
		L_5 = il2cpp_unsafe_add<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02,int32_t>(L_3, L_4, sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mB6317A129D8D0A2D8ED7686A80D125638BC7AD42 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_0 = __this->____pointer;
		V_0 = L_0;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m81B4B8AC4735816852C490767312F6E5C352D185 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_4 = __this->____pointer;
		V_2 = L_4;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_13 = __this->____pointer;
		V_2 = L_13;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_21;
		L_21 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_22 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_21 = L_22;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_27;
		L_27 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_28 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_27 = L_28;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_33;
		L_33 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_34 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_33 = L_34;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_39;
		L_39 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_40 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_39 = L_40;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_45;
		L_45 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_46 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_45 = L_46;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_51;
		L_51 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_52 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_51 = L_52;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_57;
		L_57 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_58 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_57 = L_58;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_63;
		L_63 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_64 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_76;
		L_76 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_77 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_76 = L_77;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_82;
		L_82 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_83 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_82 = L_83;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_88;
		L_88 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_89 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_88 = L_89;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_94;
		L_94 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_95 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_101;
		L_101 = Unsafe_AddByteOffset_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m800C79B00855FC46390C1CEDBBC1856DA75A4878_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 L_102 = ___0_value;
		*(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m98F442E951D2520367AFD30B2489D9A9C0879E6D (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m13A1FC0FCF9684697E11A008CDADFC7DA15B6DF2_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 L_2 = ___0_destination;
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_3 = L_2.____pointer;
		V_0 = L_3;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_5 = __this->____pointer;
		V_0 = L_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m9BA45B8E2BE91D70E9C2B6821E9994DCDA153352(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m5B0837C2B2BED950E2903CD5A0C6FDBF0E172624 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m13A1FC0FCF9684697E11A008CDADFC7DA15B6DF2_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 L_2 = ___0_destination;
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_3 = L_2.____pointer;
		V_1 = L_3;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_1));
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_5 = __this->____pointer;
		V_1 = L_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m9BA45B8E2BE91D70E9C2B6821E9994DCDA153352(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m7B974A4857BA0622DDC1CBB84C955BDDC9BD9965 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 Span_1_Slice_m734E1D6F657DE968D7014024E435E85BDA1E58A9 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_2 = __this->____pointer;
		V_0 = L_2;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_5;
		L_5 = il2cpp_unsafe_add<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02,int32_t>(L_3, L_4, sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_mA23FACE3214511CE61EC44A3FE1D140DEEA61286_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 Span_1_Slice_m534BB108D79C0D7FBFE14B6E8B1867DAA04AB721 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_5 = __this->____pointer;
		V_0 = L_5;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_8;
		L_8 = il2cpp_unsafe_add<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02,int32_t>(L_6, L_7, sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		int32_t L_9 = ___1_length;
		Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mA23FACE3214511CE61EC44A3FE1D140DEEA61286_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* Span_1_ToArray_m6C8456173155E423CC592B90542EA1FB47B5C9E6 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_1;
		L_1 = Array_Empty_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m23C38930E75B45D110A77C7A3AFD9421208A1AA2_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_3 = (LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E*)(LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_6;
		L_6 = il2cpp_unsafe_as_ref<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>(L_5);
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_7 = __this->____pointer;
		V_0 = L_7;
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m9BA45B8E2BE91D70E9C2B6821E9994DCDA153352(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mC2553926606F45D9ED1AA67AB58CAEA7E4067634 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m7EB8A9AD193CC576E46DA39FAC9743EED485B1E7 (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 Span_1_op_Implicit_m05618715522C64ADD84A23560CD59A9A90DCBC91 (LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_0 = ___0_array;
		Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_mDAEF14B6D7ED4D38E94BADC7C50B3CA4447526C8_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m4FAF199738A15146E56CD37D5CF80C86341F6EEA (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		goto IL_0037;
	}

IL_0037:
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_4;
		L_4 = il2cpp_unsafe_as_ref<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>(L_3);
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mFA15C19A735F4D4594F12AAFC2705B2F322BD84E (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_13;
		L_13 = il2cpp_unsafe_as_ref<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>(L_12);
		int32_t L_14 = ___1_start;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_15;
		L_15 = il2cpp_unsafe_add<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5,int32_t>(L_13, L_14, sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m28B26CACAFBC0090D0390DADBAB374B591F981CC (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	{
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF(L_1, NULL);
	}

IL_0016:
	{
		int32_t L_2 = ___1_length;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_3 = ___0_pointer;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_4;
		L_4 = il2cpp_unsafe_as_ref<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>((uint8_t*)L_3);
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		int32_t L_6 = ___1_length;
		__this->____length = L_6;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* Span_1_get_Item_m3036DD83A6D19F90DD4EF786D396F65A2252F1D2 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_2 = __this->____pointer;
		V_0 = L_2;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_5;
		L_5 = il2cpp_unsafe_add<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5,int32_t>(L_3, L_4, sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m0167644E689B0C1565C3B6505567CADD32247EDD (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
	}
	{
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_0 = __this->____pointer;
		V_0 = L_0;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		intptr_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<intptr_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>();
		int32_t L_6;
		L_6 = IntPtr_get_Size_m1FAAA59DA73D7E32BB1AB55DD92A90AFE3251DBE(NULL);
		int64_t L_7 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)(L_5/L_6)),NULL));
		SpanHelpers_ClearWithReferences_m9641D8B6DC3AE81B4B0734BBA0E477EF131CD430(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_7)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m48644B246843349B59C57FFDE59629A6188F58F4 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_4 = __this->____pointer;
		V_2 = L_4;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_13 = __this->____pointer;
		V_2 = L_13;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_21;
		L_21 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_22 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_21 = L_22;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_21)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_27;
		L_27 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_28 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_27 = L_28;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_27)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_33;
		L_33 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_34 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_33 = L_34;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_33)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_39;
		L_39 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_40 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_39 = L_40;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_39)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_45;
		L_45 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_46 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_45 = L_46;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_45)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_51;
		L_51 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_52 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_51 = L_52;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_51)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_57;
		L_57 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_58 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_57 = L_58;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_57)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_63;
		L_63 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_64 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_63 = L_64;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_63)->___CookieTexture), (void*)NULL);
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_76;
		L_76 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_77 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_76 = L_77;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_76)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_82;
		L_82 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_83 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_82 = L_83;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_82)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_88;
		L_88 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_89 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_88 = L_89;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_88)->___CookieTexture), (void*)NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_94;
		L_94 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_95 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_94 = L_95;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_94)->___CookieTexture), (void*)NULL);
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_101;
		L_101 = Unsafe_AddByteOffset_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_m3EC65A7158D234F12593AD156C25C4C60A03401A_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 L_102 = ___0_value;
		*(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_101 = L_102;
		Il2CppCodeGenWriteBarrier((void**)&(((LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5*)L_101)->___CookieTexture), (void*)NULL);
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m964BF2E77C25549C28548B2334DF8194AA96A076 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 ___0_destination, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m2519825BC619B78553F7C4A0E1FCA2557D866818_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 L_2 = ___0_destination;
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_3 = L_2.____pointer;
		V_0 = L_3;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_5 = __this->____pointer;
		V_0 = L_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mFD3645983F7E79BFDB6650CD7782E02B6EBDFEAB(L_4, L_6, L_8, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m55D29C41FB3B4AD3E7CDC37765D946D75A0ED12C (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 ___0_destination, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m2519825BC619B78553F7C4A0E1FCA2557D866818_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 L_2 = ___0_destination;
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_3 = L_2.____pointer;
		V_1 = L_3;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_1));
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_5 = __this->____pointer;
		V_1 = L_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mFD3645983F7E79BFDB6650CD7782E02B6EBDFEAB(L_4, L_6, L_8, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m1202C2B72B9BF4470AAAE7B4430F05E066B73110 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 Span_1_Slice_mF24887E74271827FF8889B733B4ED1603202B315 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_2 = __this->____pointer;
		V_0 = L_2;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_5;
		L_5 = il2cpp_unsafe_add<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5,int32_t>(L_3, L_4, sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m70A99CBC89DD6998DD67F26B596DB44481DB8C52_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 Span_1_Slice_m964B4F9F2BA9D970C388D5D4CA2DAD74BE1C4580 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_5 = __this->____pointer;
		V_0 = L_5;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_8;
		L_8 = il2cpp_unsafe_add<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5,int32_t>(L_6, L_7, sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		int32_t L_9 = ___1_length;
		Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m70A99CBC89DD6998DD67F26B596DB44481DB8C52_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* Span_1_ToArray_m62D80C16E71C53490A693B2067BA1F6BD82847D8 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_1;
		L_1 = Array_Empty_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mC82071E712FE9E3627C530E0114E3ECD1A17ACEF_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_3 = (LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31*)(LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_6;
		L_6 = il2cpp_unsafe_as_ref<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>(L_5);
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_7 = __this->____pointer;
		V_0 = L_7;
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mFD3645983F7E79BFDB6650CD7782E02B6EBDFEAB(L_6, L_8, L_10, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mB893AE4AFED31936FBE30D7C8AE0959DDC823D91 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_mF7149C0122B65940AA514B3175FA17C6FFF68696 (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 Span_1_op_Implicit_m96F89B75319E80ED46C75D7E475F3383C570676A (LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_0 = ___0_array;
		Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m4FAF199738A15146E56CD37D5CF80C86341F6EEA_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m8CFA59CCE309186379B411E7B8F3E55FFEF5A965 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		goto IL_0037;
	}

IL_0037:
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_4;
		L_4 = il2cpp_unsafe_as_ref<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>(L_3);
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m36098D28B13550117F9412160D9109898D57FE6A (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_13;
		L_13 = il2cpp_unsafe_as_ref<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>(L_12);
		int32_t L_14 = ___1_start;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_15;
		L_15 = il2cpp_unsafe_add<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778,int32_t>(L_13, L_14, sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mBE1AE2DA7A5F1C22119FAA9A77BC3253860E3865 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_2;
		L_2 = il2cpp_unsafe_as_ref<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>((uint8_t*)L_1);
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* Span_1_get_Item_m56DC6297A57FB2977539796CED453E4C339C61C9 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_2 = __this->____pointer;
		V_0 = L_2;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_5;
		L_5 = il2cpp_unsafe_add<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778,int32_t>(L_3, L_4, sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mEFDA3AADE379779623998CBAA9DB98B4A59AF05D (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_0 = __this->____pointer;
		V_0 = L_0;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_mFD9C47C026C1518292BFCC5FDA20A9EB841EBB40 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_4 = __this->____pointer;
		V_2 = L_4;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_13 = __this->____pointer;
		V_2 = L_13;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_21;
		L_21 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_22 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_21 = L_22;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_27;
		L_27 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_28 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_27 = L_28;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_33;
		L_33 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_34 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_33 = L_34;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_39;
		L_39 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_40 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_39 = L_40;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_45;
		L_45 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_46 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_45 = L_46;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_51;
		L_51 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_52 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_51 = L_52;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_57;
		L_57 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_58 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_57 = L_58;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_63;
		L_63 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_64 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_76;
		L_76 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_77 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_76 = L_77;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_82;
		L_82 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_83 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_82 = L_83;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_88;
		L_88 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_89 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_88 = L_89;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_94;
		L_94 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_95 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_101;
		L_101 = Unsafe_AddByteOffset_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_mEDEE4AAC9C18DE663B81FC57513E09396893C5D8_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 L_102 = ___0_value;
		*(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m214277FEAF65A351ED081FF0295654AF8489B272 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mD21664C1EA81C8C0DB50E866E50B1C092A255075_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 L_2 = ___0_destination;
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_3 = L_2.____pointer;
		V_0 = L_3;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_5 = __this->____pointer;
		V_0 = L_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m0C77C78E19575D24874AFD7087692FED2A19937F(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_mD14D0F96C2F492FEE0FB71449309BD23631DA1B6 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mD21664C1EA81C8C0DB50E866E50B1C092A255075_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 L_2 = ___0_destination;
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_3 = L_2.____pointer;
		V_1 = L_3;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_1));
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_5 = __this->____pointer;
		V_1 = L_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m0C77C78E19575D24874AFD7087692FED2A19937F(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m00A5CD494DDCBB6A3E04BD7106020EF08F8E645D (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 Span_1_Slice_m9AB53EDEC3FEFC7FD17522C17FAE51EA5B5C0010 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_2 = __this->____pointer;
		V_0 = L_2;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_5;
		L_5 = il2cpp_unsafe_add<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778,int32_t>(L_3, L_4, sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m9CDDF0E42D4CC7AA66A909B58E3A9652D3DFAA08_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 Span_1_Slice_mCBB6E3F0DC3CD66EBD9F7D9CE58D90EE6FA193CD (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_5 = __this->____pointer;
		V_0 = L_5;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_8;
		L_8 = il2cpp_unsafe_add<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778,int32_t>(L_6, L_7, sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		int32_t L_9 = ___1_length;
		Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m9CDDF0E42D4CC7AA66A909B58E3A9652D3DFAA08_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* Span_1_ToArray_m56F1199064E7FEA45E0CE6406FB177DFABB3E8A1 (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_1;
		L_1 = Array_Empty_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m1F25FB4B5AFBBE3BE6D7C723F4CD67B4BDC9EB0E_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_3 = (PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA*)(PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_6;
		L_6 = il2cpp_unsafe_as_ref<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>(L_5);
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_7 = __this->____pointer;
		V_0 = L_7;
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m0C77C78E19575D24874AFD7087692FED2A19937F(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m770941970C0D92C7E50E922B0F9F2894A366428B (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m61101D019E2D7FA52FC7CE241A6BF1AAC8A9671D (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 Span_1_op_Implicit_m6E5261FC9A407873F90ACFE362549E1819C85818 (PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_0 = ___0_array;
		Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m8CFA59CCE309186379B411E7B8F3E55FFEF5A965_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m53582C8FCD51714906B10BDF4EE2E656C4D4927F (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		goto IL_0037;
	}

IL_0037:
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_4;
		L_4 = il2cpp_unsafe_as_ref<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>(L_3);
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mC07CB11B00ECBB4C2DCACC9EDA89C4FA388E8555 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_13;
		L_13 = il2cpp_unsafe_as_ref<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>(L_12);
		int32_t L_14 = ___1_start;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_15;
		L_15 = il2cpp_unsafe_add<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B,int32_t>(L_13, L_14, sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m26D54892928E5ABC896F91D75D6177BC6920B362 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	{
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF(L_1, NULL);
	}

IL_0016:
	{
		int32_t L_2 = ___1_length;
		if ((((int32_t)L_2) >= ((int32_t)0)))
		{
			goto IL_001f;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_001f:
	{
		void* L_3 = ___0_pointer;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_4;
		L_4 = il2cpp_unsafe_as_ref<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>((uint8_t*)L_3);
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		int32_t L_6 = ___1_length;
		__this->____length = L_6;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* Span_1_get_Item_mBE30BE96D60CB7337F61E96CB6E5F65861A3B8FF (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_2 = __this->____pointer;
		V_0 = L_2;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_5;
		L_5 = il2cpp_unsafe_add<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B,int32_t>(L_3, L_4, sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m98DF2D485BA556A7DA8A8F27A11CF86CB99AFB4E (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
	}
	{
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_0 = __this->____pointer;
		V_0 = L_0;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		intptr_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<intptr_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>();
		int32_t L_6;
		L_6 = IntPtr_get_Size_m1FAAA59DA73D7E32BB1AB55DD92A90AFE3251DBE(NULL);
		int64_t L_7 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)(L_5/L_6)),NULL));
		SpanHelpers_ClearWithReferences_m9641D8B6DC3AE81B4B0734BBA0E477EF131CD430(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_7)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m579F2CFC3AFB5B4B2947DD5246000AD78E52572A (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_4 = __this->____pointer;
		V_2 = L_4;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_13 = __this->____pointer;
		V_2 = L_13;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_21;
		L_21 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_22 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_21 = L_22;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_21)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_27;
		L_27 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_28 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_27 = L_28;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_27)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_33;
		L_33 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_34 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_33 = L_34;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_33)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_39;
		L_39 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_40 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_39 = L_40;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_39)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_45;
		L_45 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_46 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_45 = L_46;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_45)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_51;
		L_51 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_52 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_51 = L_52;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_51)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_57;
		L_57 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_58 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_57 = L_58;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_57)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_63;
		L_63 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_64 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_63 = L_64;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_63)->___child), (void*)NULL);
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_76;
		L_76 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_77 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_76 = L_77;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_76)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_82;
		L_82 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_83 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_82 = L_83;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_82)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_88;
		L_88 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_89 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_88 = L_89;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_88)->___child), (void*)NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_94;
		L_94 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_95 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_94 = L_95;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_94)->___child), (void*)NULL);
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_101;
		L_101 = Unsafe_AddByteOffset_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m238914E6EAB000E3D463B91FBDB17E00E50C7C80_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B L_102 = ___0_value;
		*(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_101 = L_102;
		Il2CppCodeGenWriteBarrier((void**)&(((ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B*)L_101)->___child), (void*)NULL);
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mB99652C5D2B21A600A9C2B655DF7DB5690CC618E (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 ___0_destination, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m41E2F33FE68F5A215DA7FB4A31BE5601EBF6B1BF_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 L_2 = ___0_destination;
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_3 = L_2.____pointer;
		V_0 = L_3;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_5 = __this->____pointer;
		V_0 = L_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_mF9BB321453B675AF2E209BB9F9DA6662BA19B573(L_4, L_6, L_8, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m3F8EC36557987E8166E20B3E778C5C02DCAA382D (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 ___0_destination, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m41E2F33FE68F5A215DA7FB4A31BE5601EBF6B1BF_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 L_2 = ___0_destination;
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_3 = L_2.____pointer;
		V_1 = L_3;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_1));
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_5 = __this->____pointer;
		V_1 = L_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_mF9BB321453B675AF2E209BB9F9DA6662BA19B573(L_4, L_6, L_8, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mC485E7B84518E07A789855CF42EAAEA3F3559595 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 Span_1_Slice_m14282E538F3365C9423FC797948DF45D6D566B09 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_2 = __this->____pointer;
		V_0 = L_2;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_5;
		L_5 = il2cpp_unsafe_add<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B,int32_t>(L_3, L_4, sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m5FA6629821A9A8CE78CE85F8549259C20FAF740B_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 Span_1_Slice_m8697C1E551A18928DBB234E665B63435A10E347F (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_5 = __this->____pointer;
		V_0 = L_5;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_8;
		L_8 = il2cpp_unsafe_add<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B,int32_t>(L_6, L_7, sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		int32_t L_9 = ___1_length;
		Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m5FA6629821A9A8CE78CE85F8549259C20FAF740B_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* Span_1_ToArray_m5759A193FB6AAD9A2B33E49B28F4DC87943D0E69 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_1;
		L_1 = Array_Empty_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m57EE109EBF11262CA309D2B1E64B1ACD8095A886_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_3 = (ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E*)(ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_6;
		L_6 = il2cpp_unsafe_as_ref<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>(L_5);
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_7 = __this->____pointer;
		V_0 = L_7;
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_mF9BB321453B675AF2E209BB9F9DA6662BA19B573(L_6, L_8, L_10, il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 9));
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mC440F59DD2D8EC91F5875EA1FC7BC0265C4FE299 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m4004424B580EBE75EBE24DE3027AC02A6F685AC4 (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 Span_1_op_Implicit_m373B4C529AEC63898BD81028F74DBB6BE5534C6D (ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_0 = ___0_array;
		Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m53582C8FCD51714906B10BDF4EE2E656C4D4927F_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m2FDF6F6C7DBB7C242BB3F9D401B71252BAA8DF59 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		goto IL_0037;
	}

IL_0037:
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_4;
		L_4 = il2cpp_unsafe_as_ref<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>(L_3);
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mACE474106B0E59A57D23CEAB0C76E37B67B33583 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_13;
		L_13 = il2cpp_unsafe_as_ref<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>(L_12);
		int32_t L_14 = ___1_start;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_15;
		L_15 = il2cpp_unsafe_add<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F,int32_t>(L_13, L_14, sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m5DED5030E2F6228D7C102369359F9C89D313FAB3 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_2;
		L_2 = il2cpp_unsafe_as_ref<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>((uint8_t*)L_1);
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* Span_1_get_Item_mBFBCC5A97B2D991E17EE262CCA7C6CBC0DDF2AE9 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_2 = __this->____pointer;
		V_0 = L_2;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_5;
		L_5 = il2cpp_unsafe_add<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F,int32_t>(L_3, L_4, sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m2A020C08D8A6BA6C50ADD6AFCB9F4B21232C50C2 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_0 = __this->____pointer;
		V_0 = L_0;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m732ACF76D01C1D681CF560CC42C9C416DFDE3530 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_4 = __this->____pointer;
		V_2 = L_4;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_13 = __this->____pointer;
		V_2 = L_13;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_21;
		L_21 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_22 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_21 = L_22;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_27;
		L_27 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_28 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_27 = L_28;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_33;
		L_33 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_34 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_33 = L_34;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_39;
		L_39 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_40 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_39 = L_40;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_45;
		L_45 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_46 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_45 = L_46;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_51;
		L_51 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_52 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_51 = L_52;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_57;
		L_57 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_58 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_57 = L_58;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_63;
		L_63 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_64 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_76;
		L_76 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_77 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_76 = L_77;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_82;
		L_82 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_83 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_82 = L_83;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_88;
		L_88 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_89 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_88 = L_89;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_94;
		L_94 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_95 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_101;
		L_101 = Unsafe_AddByteOffset_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mDC95521C646F1A38DD3BBE50D9EFA0127A402D98_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F L_102 = ___0_value;
		*(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m52492EF98D9A3BBB87BAD28D4E9FD159AF5CE6DD (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m678C4826E0EC44ADC448623327978D6BB6E03997_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 L_2 = ___0_destination;
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_3 = L_2.____pointer;
		V_0 = L_3;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_5 = __this->____pointer;
		V_0 = L_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_m7F4A219B68FED879582E5F5552D0C5E3CC0AF5D7(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m350181A06FB1DEF66ED524E602F14A33D146E6A9 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m678C4826E0EC44ADC448623327978D6BB6E03997_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 L_2 = ___0_destination;
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_3 = L_2.____pointer;
		V_1 = L_3;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_1));
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_5 = __this->____pointer;
		V_1 = L_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_m7F4A219B68FED879582E5F5552D0C5E3CC0AF5D7(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m69F450D4C0A0009E423776CE5C028FD1DA357A2A (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 Span_1_Slice_m63DD928EB3F2606C5705525FEDACF9BEE1DB4509 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_2 = __this->____pointer;
		V_0 = L_2;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_5;
		L_5 = il2cpp_unsafe_add<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F,int32_t>(L_3, L_4, sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_mE97A5C37E8C0A6B86892D77730464D0643C8FB1F_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 Span_1_Slice_m32324CDEEAAE671B7389DAEA7035313F80194439 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_5 = __this->____pointer;
		V_0 = L_5;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_8;
		L_8 = il2cpp_unsafe_add<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F,int32_t>(L_6, L_7, sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		int32_t L_9 = ___1_length;
		Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mE97A5C37E8C0A6B86892D77730464D0643C8FB1F_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* Span_1_ToArray_m6A1C7F1738B8D94275A78AFEC583DF69B5957D36 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_1;
		L_1 = Array_Empty_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mFCCC01A63746C2F9AF0F1D1AE47EE3434991BD57_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_3 = (ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A*)(ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_6;
		L_6 = il2cpp_unsafe_as_ref<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>(L_5);
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_7 = __this->____pointer;
		V_0 = L_7;
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_m7F4A219B68FED879582E5F5552D0C5E3CC0AF5D7(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m0C25132E3AFC7B833B20063840C299E55302F3A5 (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_mFBF8F6D21B061FB90209DF7F7757D6A51A7C02CD (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 Span_1_op_Implicit_mBE05FA50CD5926E52B5C9AD05F413498E6D7484D (ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_0 = ___0_array;
		Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m2FDF6F6C7DBB7C242BB3F9D401B71252BAA8DF59_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m8317DF32241D74F31582157E16A2583B13297193 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		goto IL_0037;
	}

IL_0037:
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_4;
		L_4 = il2cpp_unsafe_as_ref<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>(L_3);
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mDB6D60AF7126C1A55631A94AE7DB05513650D618 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_13;
		L_13 = il2cpp_unsafe_as_ref<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>(L_12);
		int32_t L_14 = ___1_start;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_15;
		L_15 = il2cpp_unsafe_add<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A,int32_t>(L_13, L_14, sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m263D6ABE21F0A6E407D85982A3D2AE6B79BEAE3E (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_2;
		L_2 = il2cpp_unsafe_as_ref<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>((uint8_t*)L_1);
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* Span_1_get_Item_mA791BA64E753CE68882918BF386BC39E5894A784 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_2 = __this->____pointer;
		V_0 = L_2;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_5;
		L_5 = il2cpp_unsafe_add<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A,int32_t>(L_3, L_4, sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m2EF8803B5AB6C7FBE285B005198CA65CB6FC9A88 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_0 = __this->____pointer;
		V_0 = L_0;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m182968E8666E0BA8A804BD313F2552DC326C0621 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_4 = __this->____pointer;
		V_2 = L_4;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_13 = __this->____pointer;
		V_2 = L_13;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_21;
		L_21 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_22 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_21 = L_22;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_27;
		L_27 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_28 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_27 = L_28;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_33;
		L_33 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_34 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_33 = L_34;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_39;
		L_39 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_40 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_39 = L_40;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_45;
		L_45 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_46 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_45 = L_46;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_51;
		L_51 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_52 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_51 = L_52;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_57;
		L_57 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_58 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_57 = L_58;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_63;
		L_63 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_64 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_76;
		L_76 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_77 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_76 = L_77;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_82;
		L_82 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_83 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_82 = L_83;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_88;
		L_88 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_89 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_88 = L_89;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_94;
		L_94 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_95 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_101;
		L_101 = Unsafe_AddByteOffset_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m90D3A253C96975C34A71FC67B63E80591ADB08A5_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A L_102 = ___0_value;
		*(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m8B3ECC089AB3ADD48A0A0498EA4C9833ABEFCEC2 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mF02EF1D3493D6C59B40DC0FBA75A979831EE8006_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 L_2 = ___0_destination;
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_3 = L_2.____pointer;
		V_0 = L_3;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_5 = __this->____pointer;
		V_0 = L_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mBC22A0D4EDFDF6CEC55379A0FBCF32C88442280F(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m4689C4833F28E2DFF73FC91822BDC3FF97C16889 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mF02EF1D3493D6C59B40DC0FBA75A979831EE8006_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 L_2 = ___0_destination;
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_3 = L_2.____pointer;
		V_1 = L_3;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_1));
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_5 = __this->____pointer;
		V_1 = L_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mBC22A0D4EDFDF6CEC55379A0FBCF32C88442280F(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m0F04A47957E8216E3DCCF69CB59D508C0CB2C0C9 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 Span_1_Slice_mA5EFA6FB753DD24C68599EDED31608FE0CBB78B6 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_2 = __this->____pointer;
		V_0 = L_2;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_5;
		L_5 = il2cpp_unsafe_add<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A,int32_t>(L_3, L_4, sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m5EA12401F636DCFA5DE7516AAF11EB56DE1A42E7_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 Span_1_Slice_m9EB6784F2A9BE4188D216492977F6A9A01AB667F (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_5 = __this->____pointer;
		V_0 = L_5;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_8;
		L_8 = il2cpp_unsafe_add<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A,int32_t>(L_6, L_7, sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		int32_t L_9 = ___1_length;
		Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m5EA12401F636DCFA5DE7516AAF11EB56DE1A42E7_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* Span_1_ToArray_mFF6BB8B089EC623234BE19713E7B154322602A44 (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_1;
		L_1 = Array_Empty_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m0AEEE381EDFEF5070FE89D969CBC63D80D6CAA68_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_3 = (EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469*)(EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_6;
		L_6 = il2cpp_unsafe_as_ref<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>(L_5);
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_7 = __this->____pointer;
		V_0 = L_7;
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_mBC22A0D4EDFDF6CEC55379A0FBCF32C88442280F(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mB556A48D3E4C0206A0B555DDBA0C3F93DB58129D (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_mE972EB1CD66A532B8D17DD1DE92D15F021624BED (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 Span_1_op_Implicit_m24CD4B550BE54909AC160930C8C4BF7325B87655 (EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_0 = ___0_array;
		Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m8317DF32241D74F31582157E16A2583B13297193_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m0B199587939F3B070C06962E64510E775C2D41E8 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		goto IL_0037;
	}

IL_0037:
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_4;
		L_4 = il2cpp_unsafe_as_ref<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>(L_3);
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m3E6C5F2A3CFEAF851300260C1DD382B5B8938D17 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_13;
		L_13 = il2cpp_unsafe_as_ref<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>(L_12);
		int32_t L_14 = ___1_start;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_15;
		L_15 = il2cpp_unsafe_add<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7,int32_t>(L_13, L_14, sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mDD4A7D5995CBB4C9E592C61998E9655743DB9DE6 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_2;
		L_2 = il2cpp_unsafe_as_ref<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>((uint8_t*)L_1);
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* Span_1_get_Item_m5D486D9A44E48AE6C7E754BDA7C58D8E36BB83B7 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_2 = __this->____pointer;
		V_0 = L_2;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_5;
		L_5 = il2cpp_unsafe_add<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7,int32_t>(L_3, L_4, sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mCC501D39A224632164DDE45A552BCBAE191B8B15 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_0 = __this->____pointer;
		V_0 = L_0;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m2FD8F39B2126234EDF8D87957D61EB497807A1B1 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_4 = __this->____pointer;
		V_2 = L_4;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_13 = __this->____pointer;
		V_2 = L_13;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_21;
		L_21 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_22 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_21 = L_22;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_27;
		L_27 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_28 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_27 = L_28;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_33;
		L_33 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_34 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_33 = L_34;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_39;
		L_39 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_40 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_39 = L_40;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_45;
		L_45 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_46 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_45 = L_46;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_51;
		L_51 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_52 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_51 = L_52;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_57;
		L_57 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_58 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_57 = L_58;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_63;
		L_63 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_64 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_76;
		L_76 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_77 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_76 = L_77;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_82;
		L_82 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_83 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_82 = L_83;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_88;
		L_88 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_89 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_88 = L_89;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_94;
		L_94 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_95 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_101;
		L_101 = Unsafe_AddByteOffset_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m57A9112FF25A5DE64196832D5C1D5C6B5983D78B_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 L_102 = ___0_value;
		*(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m7693FECF1F59CFF872312CED7A08996F3B69133E (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m5E64DCD587C012EE05E8A82D55C7A7C163D6C7B4_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 L_2 = ___0_destination;
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_3 = L_2.____pointer;
		V_0 = L_3;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_5 = __this->____pointer;
		V_0 = L_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mCFFC3E211B1F9140BF88F654E13B2016054DFB73(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_mEE8323CD3DAE7610BCC72925BF7C07246E04F371 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m5E64DCD587C012EE05E8A82D55C7A7C163D6C7B4_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 L_2 = ___0_destination;
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_3 = L_2.____pointer;
		V_1 = L_3;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_1));
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_5 = __this->____pointer;
		V_1 = L_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mCFFC3E211B1F9140BF88F654E13B2016054DFB73(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m11CC9EA7EFE14541477E5B63D8E3642693FAE100 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 Span_1_Slice_mEDF1E5D0097934FCFC0BA37C237567230F9E4316 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_2 = __this->____pointer;
		V_0 = L_2;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_5;
		L_5 = il2cpp_unsafe_add<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7,int32_t>(L_3, L_4, sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m9BC2621FFA8B9836B12C15ABC4D46C54C8C07E40_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 Span_1_Slice_m6CC29113049A088D69A6800E702D0EABC2C5213E (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_5 = __this->____pointer;
		V_0 = L_5;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_8;
		L_8 = il2cpp_unsafe_add<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7,int32_t>(L_6, L_7, sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		int32_t L_9 = ___1_length;
		Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m9BC2621FFA8B9836B12C15ABC4D46C54C8C07E40_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* Span_1_ToArray_m1A2DE18129B3D039BFD0559A5515DF638706B090 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_1;
		L_1 = Array_Empty_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m38228644206BD8A8C0EFFE37864C2BDB50BAC1BE_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_3 = (BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9*)(BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_6;
		L_6 = il2cpp_unsafe_as_ref<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>(L_5);
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_7 = __this->____pointer;
		V_0 = L_7;
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_mCFFC3E211B1F9140BF88F654E13B2016054DFB73(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mFDB1CDA1B49B98B575C8A272703D8AB4C16007A6 (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m96824D3EF503F4C0D3BCE19A4DD6A8345290319A (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 Span_1_op_Implicit_mE9F8D9BCFA3982DE224691F72629729978467EC5 (BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_0 = ___0_array;
		Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m0B199587939F3B070C06962E64510E775C2D41E8_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mAA7402B86EA097750C2F5983BA5D0FB7B5F936D7 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		goto IL_0037;
	}

IL_0037:
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_4;
		L_4 = il2cpp_unsafe_as_ref<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>(L_3);
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m37ADEC1DA8152A6680A8152B28F485F3C65BE9DC (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_13;
		L_13 = il2cpp_unsafe_as_ref<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>(L_12);
		int32_t L_14 = ___1_start;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_15;
		L_15 = il2cpp_unsafe_add<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753,int32_t>(L_13, L_14, sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mB974EA64768ED0A78A1DB4C7476FFE1DE4027F7E (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_2;
		L_2 = il2cpp_unsafe_as_ref<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>((uint8_t*)L_1);
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* Span_1_get_Item_mA37253A8E0C8CA37E0164F69075F844927F75234 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_2 = __this->____pointer;
		V_0 = L_2;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_5;
		L_5 = il2cpp_unsafe_add<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753,int32_t>(L_3, L_4, sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m98503B9ABC0708906157BA2DF746503C77BD2574 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_0 = __this->____pointer;
		V_0 = L_0;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m1D791CFB643B2AC3B6C815D07F30827E4A21192D (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_4 = __this->____pointer;
		V_2 = L_4;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_13 = __this->____pointer;
		V_2 = L_13;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_21;
		L_21 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_22 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_21 = L_22;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_27;
		L_27 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_28 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_27 = L_28;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_33;
		L_33 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_34 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_33 = L_34;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_39;
		L_39 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_40 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_39 = L_40;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_45;
		L_45 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_46 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_45 = L_46;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_51;
		L_51 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_52 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_51 = L_52;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_57;
		L_57 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_58 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_57 = L_58;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_63;
		L_63 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_64 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_76;
		L_76 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_77 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_76 = L_77;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_82;
		L_82 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_83 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_82 = L_83;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_88;
		L_88 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_89 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_88 = L_89;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_94;
		L_94 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_95 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_101;
		L_101 = Unsafe_AddByteOffset_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m08EFF4E73ECFB816ABEA96F420120305D3087F5B_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 L_102 = ___0_value;
		*(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m4D5677D4FFAA887A9E0B228571D80A87A5CB9B9E (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m7E7F89F20566DF45E7832DB7DCEA4819B8497D33_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 L_2 = ___0_destination;
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_3 = L_2.____pointer;
		V_0 = L_3;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_5 = __this->____pointer;
		V_0 = L_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m1D731C0C644849ADEB2A738A32D729C372E95E10(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m935CFF9158E8BC909F58C992FA06B322454B50A6 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m7E7F89F20566DF45E7832DB7DCEA4819B8497D33_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 L_2 = ___0_destination;
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_3 = L_2.____pointer;
		V_1 = L_3;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_1));
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_5 = __this->____pointer;
		V_1 = L_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m1D731C0C644849ADEB2A738A32D729C372E95E10(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m9EF8873E05FD194AD9ED492BFB4A68FF55C06B81 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 Span_1_Slice_m2C8C95B0555CE8C46E30E731C99B846417370F72 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_2 = __this->____pointer;
		V_0 = L_2;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_5;
		L_5 = il2cpp_unsafe_add<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753,int32_t>(L_3, L_4, sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m4B910E8627A00BACCA97980FFF79CDE61CB3B014_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 Span_1_Slice_mDCCE3A17294AAC73CCE283AC85D5F45D0C81A969 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_5 = __this->____pointer;
		V_0 = L_5;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_8;
		L_8 = il2cpp_unsafe_add<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753,int32_t>(L_6, L_7, sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		int32_t L_9 = ___1_length;
		Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m4B910E8627A00BACCA97980FFF79CDE61CB3B014_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* Span_1_ToArray_mA762FA1CEE699FDBAB9A94236E64FB0222625D88 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_1;
		L_1 = Array_Empty_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_mEE84F199F8BCB09A75F13203006ADFB3FE76499F_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_3 = (EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322*)(EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_6;
		L_6 = il2cpp_unsafe_as_ref<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>(L_5);
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_7 = __this->____pointer;
		V_0 = L_7;
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_m1D731C0C644849ADEB2A738A32D729C372E95E10(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m01A51AB0106BA8942FB4578CD62A0F92EA9DA4B1 (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m2A5DB1B47E0EF9F71053BF7AEBED0B393189067E (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 Span_1_op_Implicit_m88CB5CFB5F16CAEAB7BF273950E0A991437D7E89 (EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_0 = ___0_array;
		Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_mAA7402B86EA097750C2F5983BA5D0FB7B5F936D7_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m9F64E1B461978FE8B0D9DE0A2E5260B2D7A9BD48 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		goto IL_0037;
	}

IL_0037:
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_4;
		L_4 = il2cpp_unsafe_as_ref<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>(L_3);
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m38835F824DD9A4BD59DD46F73FA54EFD12815EEC (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_13;
		L_13 = il2cpp_unsafe_as_ref<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>(L_12);
		int32_t L_14 = ___1_start;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_15;
		L_15 = il2cpp_unsafe_add<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260,int32_t>(L_13, L_14, sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m4A4BA601EF5954CF622F98FAE7DBDD2EB3E2A005 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_2;
		L_2 = il2cpp_unsafe_as_ref<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>((uint8_t*)L_1);
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* Span_1_get_Item_m627D78B3D9F6F8D30BC6E8CDE259A7754FC27F00 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_2 = __this->____pointer;
		V_0 = L_2;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_5;
		L_5 = il2cpp_unsafe_add<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260,int32_t>(L_3, L_4, sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m63B3780E5D60C9E0819EF898324E26CFB180CDA5 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_0 = __this->____pointer;
		V_0 = L_0;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_mE4EAC4756A573FBD6B27DAE85473F1E699B0EA22 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_4 = __this->____pointer;
		V_2 = L_4;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_13 = __this->____pointer;
		V_2 = L_13;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_21;
		L_21 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_22 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_21 = L_22;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_27;
		L_27 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_28 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_27 = L_28;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_33;
		L_33 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_34 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_33 = L_34;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_39;
		L_39 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_40 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_39 = L_40;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_45;
		L_45 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_46 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_45 = L_46;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_51;
		L_51 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_52 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_51 = L_52;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_57;
		L_57 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_58 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_57 = L_58;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_63;
		L_63 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_64 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_76;
		L_76 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_77 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_76 = L_77;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_82;
		L_82 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_83 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_82 = L_83;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_88;
		L_88 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_89 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_88 = L_89;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_94;
		L_94 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_95 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_101;
		L_101 = Unsafe_AddByteOffset_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m2A22FCE17711BB1AB71DB6EA1034D250B19527A2_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 L_102 = ___0_value;
		*(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mED333A1C3A293B8F3E8D7D5FF510DA2EB8FABFD1 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m26BD1DBF22936ACCB66D3775BE1A1194D2F89897_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 L_2 = ___0_destination;
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_3 = L_2.____pointer;
		V_0 = L_3;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_5 = __this->____pointer;
		V_0 = L_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_mD68AB7E9D6A8DAB0D97BAB954BC0F6B867BA1997(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m357EB6E88C537E199633DFC25A65DD2163BE18C4 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m26BD1DBF22936ACCB66D3775BE1A1194D2F89897_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 L_2 = ___0_destination;
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_3 = L_2.____pointer;
		V_1 = L_3;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_1));
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_5 = __this->____pointer;
		V_1 = L_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_mD68AB7E9D6A8DAB0D97BAB954BC0F6B867BA1997(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mEFCA38BB27B4E65DFDA2131138FC7A2D571AD3B5 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 Span_1_Slice_m5A161E56261DD294915B34B2E8273C12351336D4 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_2 = __this->____pointer;
		V_0 = L_2;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_5;
		L_5 = il2cpp_unsafe_add<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260,int32_t>(L_3, L_4, sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m75798979073C74E089BE99A775C643BD58B94ECC_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 Span_1_Slice_mDDFAA68F9D73B2BBE05E86573AD75B3E8895E29D (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_5 = __this->____pointer;
		V_0 = L_5;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_8;
		L_8 = il2cpp_unsafe_add<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260,int32_t>(L_6, L_7, sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		int32_t L_9 = ___1_length;
		Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m75798979073C74E089BE99A775C643BD58B94ECC_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* Span_1_ToArray_mDEFBEFED682A25342A36A224C613484E3939D28A (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_1;
		L_1 = Array_Empty_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m1E20C6312B1D0EFD67CBCB09F34EFFA1CB36FEC5_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_3 = (RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7*)(RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_6;
		L_6 = il2cpp_unsafe_as_ref<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>(L_5);
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_7 = __this->____pointer;
		V_0 = L_7;
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_mD68AB7E9D6A8DAB0D97BAB954BC0F6B867BA1997(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mCA44B58EEF3A228B3E817501FA2E93C6D2D69451 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m9A36AC2324CEA1FCEF6E5E9A3A0E028A0E9E3C81 (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 Span_1_op_Implicit_m38AC7EECD57475AE9747D70D4FA7AD8DA9CAB717 (RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_0 = ___0_array;
		Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m9F64E1B461978FE8B0D9DE0A2E5260B2D7A9BD48_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mE9F7AE8EC6B48A5BE9310129F1A4A25687F480D9 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		goto IL_0037;
	}

IL_0037:
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_4;
		L_4 = il2cpp_unsafe_as_ref<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>(L_3);
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m6EEAED043B5AD7883FB1C5B51A6005DD9F156EF4 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_13;
		L_13 = il2cpp_unsafe_as_ref<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>(L_12);
		int32_t L_14 = ___1_start;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_15;
		L_15 = il2cpp_unsafe_add<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E,int32_t>(L_13, L_14, sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m51D8F679F5F06C1A2F204248F5D37BC1D0F48BBA (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_2;
		L_2 = il2cpp_unsafe_as_ref<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>((uint8_t*)L_1);
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* Span_1_get_Item_mFC39F4A19F25686D1EEEEF90CB7FBAB30A61A259 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_2 = __this->____pointer;
		V_0 = L_2;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_5;
		L_5 = il2cpp_unsafe_add<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E,int32_t>(L_3, L_4, sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m1BF2D7B30E2511E8606EF0F8007665925E9442B3 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_0 = __this->____pointer;
		V_0 = L_0;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_mEF7B5D8F3B8FBC8EE4499649902ED0389C9B3BE6 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_4 = __this->____pointer;
		V_2 = L_4;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_13 = __this->____pointer;
		V_2 = L_13;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_21;
		L_21 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_22 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_21 = L_22;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_27;
		L_27 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_28 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_27 = L_28;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_33;
		L_33 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_34 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_33 = L_34;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_39;
		L_39 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_40 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_39 = L_40;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_45;
		L_45 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_46 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_45 = L_46;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_51;
		L_51 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_52 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_51 = L_52;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_57;
		L_57 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_58 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_57 = L_58;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_63;
		L_63 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_64 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_76;
		L_76 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_77 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_76 = L_77;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_82;
		L_82 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_83 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_82 = L_83;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_88;
		L_88 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_89 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_88 = L_89;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_94;
		L_94 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_95 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_101;
		L_101 = Unsafe_AddByteOffset_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mCFC00CEC4D154940159845B4D9D4E7B95FFE5DB5_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E L_102 = ___0_value;
		*(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mE1A2B27C2CEA2123F5AA2A9A55082B4BC447EFFA (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m2DCE95B7B5FB2FFADFDAB65FF2CDFEF5319C637A_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 L_2 = ___0_destination;
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_3 = L_2.____pointer;
		V_0 = L_3;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_5 = __this->____pointer;
		V_0 = L_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m9978769A30A23555B7484A5BF39FD62F50734CD0(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m130A22E4C0B8D81F790E943D9E38129010C23F17 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m2DCE95B7B5FB2FFADFDAB65FF2CDFEF5319C637A_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 L_2 = ___0_destination;
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_3 = L_2.____pointer;
		V_1 = L_3;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_1));
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_5 = __this->____pointer;
		V_1 = L_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m9978769A30A23555B7484A5BF39FD62F50734CD0(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mB9A618785EF38245665BC096322BF2A7B3B9C6F4 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 Span_1_Slice_m1872BC89800CBF7C0B208BCF9D93EA7FD11B96B1 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_2 = __this->____pointer;
		V_0 = L_2;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_5;
		L_5 = il2cpp_unsafe_add<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E,int32_t>(L_3, L_4, sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_mE5F8406B88B9E6C36CB933C67275660E96987FF6_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 Span_1_Slice_m16B11C07625977B1B02EE7943BD37B29CBFB3868 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_5 = __this->____pointer;
		V_0 = L_5;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_8;
		L_8 = il2cpp_unsafe_add<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E,int32_t>(L_6, L_7, sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		int32_t L_9 = ___1_length;
		Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mE5F8406B88B9E6C36CB933C67275660E96987FF6_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* Span_1_ToArray_mE2E43FDA73FE78E6578FA5195936EE3DD91A2183 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_1;
		L_1 = Array_Empty_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m7BB2577DAF99987D952BF456168D30CB2984111F_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_3 = (CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8*)(CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_6;
		L_6 = il2cpp_unsafe_as_ref<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>(L_5);
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_7 = __this->____pointer;
		V_0 = L_7;
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m9978769A30A23555B7484A5BF39FD62F50734CD0(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m46095A9B9C1C1FD48C03F2E762EF39B04D5C88F7 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m5B278D5EAB56403CABBB7F11C6986865D4B4F698 (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 Span_1_op_Implicit_m3DBBB17D9E249071D41910997B9FEF88D600947C (CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_0 = ___0_array;
		Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_mE9F7AE8EC6B48A5BE9310129F1A4A25687F480D9_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m8A3E303AEDAB17B3F88CE0E01F7281581F9B8B97 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		goto IL_0037;
	}

IL_0037:
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_4;
		L_4 = il2cpp_unsafe_as_ref<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>(L_3);
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mA1037DEDF2129C5AD26563C8D881DAE59E99DE84 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_13;
		L_13 = il2cpp_unsafe_as_ref<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>(L_12);
		int32_t L_14 = ___1_start;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_15;
		L_15 = il2cpp_unsafe_add<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1,int32_t>(L_13, L_14, sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mED035A5AC87B33038AA174619E4302C09155861C (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_2;
		L_2 = il2cpp_unsafe_as_ref<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>((uint8_t*)L_1);
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* Span_1_get_Item_mFD6FEA53EF416AEE31E121D1BC41FD7E8ACBFB26 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_2 = __this->____pointer;
		V_0 = L_2;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_5;
		L_5 = il2cpp_unsafe_add<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1,int32_t>(L_3, L_4, sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mBB8FF19A2406AC5505A9D5B8A7F03C0C397FD7B1 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_0 = __this->____pointer;
		V_0 = L_0;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m7AA5FE0723C57F665B55732DBBB64E82E9248620 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_4 = __this->____pointer;
		V_2 = L_4;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_13 = __this->____pointer;
		V_2 = L_13;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_21;
		L_21 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_22 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_21 = L_22;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_27;
		L_27 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_28 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_27 = L_28;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_33;
		L_33 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_34 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_33 = L_34;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_39;
		L_39 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_40 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_39 = L_40;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_45;
		L_45 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_46 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_45 = L_46;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_51;
		L_51 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_52 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_51 = L_52;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_57;
		L_57 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_58 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_57 = L_58;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_63;
		L_63 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_64 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_76;
		L_76 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_77 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_76 = L_77;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_82;
		L_82 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_83 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_82 = L_83;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_88;
		L_88 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_89 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_88 = L_89;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_94;
		L_94 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_95 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_101;
		L_101 = Unsafe_AddByteOffset_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBD658A0402927977D65846CC9BAE5B7F88481AE0_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 L_102 = ___0_value;
		*(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mBB7DE9822FDB895909ECB0187F0A88952E25652C (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mEC524ECFE2671AB0409E6BFE4D02A0913CD301B4_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE L_2 = ___0_destination;
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_3 = L_2.____pointer;
		V_0 = L_3;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_5 = __this->____pointer;
		V_0 = L_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBE843C8D3F1594DAA3685F0F40EA7AC2617FA01F(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m855F3AF3D32327EF2808C0F66C8AD8E1D8B105D6 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mEC524ECFE2671AB0409E6BFE4D02A0913CD301B4_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE L_2 = ___0_destination;
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_3 = L_2.____pointer;
		V_1 = L_3;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_1));
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_5 = __this->____pointer;
		V_1 = L_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBE843C8D3F1594DAA3685F0F40EA7AC2617FA01F(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m9303BEE5DB9D3C2F3132885CEDDBFDF1869E92C7 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE Span_1_Slice_m8F19A66EAB622D7F08E8BD4509C60C4C6953D618 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_2 = __this->____pointer;
		V_0 = L_2;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_5;
		L_5 = il2cpp_unsafe_add<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1,int32_t>(L_3, L_4, sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m5919A7AC08F6AA15BCB492A75DDDA88715C2CAA7_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE Span_1_Slice_mC03A6659F5514213D4A26955504EFB6B9EC1FECB (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_5 = __this->____pointer;
		V_0 = L_5;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_8;
		L_8 = il2cpp_unsafe_add<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1,int32_t>(L_6, L_7, sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		int32_t L_9 = ___1_length;
		Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m5919A7AC08F6AA15BCB492A75DDDA88715C2CAA7_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* Span_1_ToArray_m4CCDDF7358B93B01C6F47AF23F46530DBCD4D593 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_1;
		L_1 = Array_Empty_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_m65292F3D2977B5BFC00B694183387447DC47AC22_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_3 = (CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0*)(CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_6;
		L_6 = il2cpp_unsafe_as_ref<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>(L_5);
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_7 = __this->____pointer;
		V_0 = L_7;
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mBE843C8D3F1594DAA3685F0F40EA7AC2617FA01F(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m09E9D22120BF53878296AF405694AE01E7E55093 (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_mFCB3AD7CCF4C7D13141CDB5ECFAF9B5470BA3E7C (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE Span_1_op_Implicit_m748A757EAAFB8CDBFE08AAECAEDC6AA469AFFC95 (CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_0 = ___0_array;
		Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m8A3E303AEDAB17B3F88CE0E01F7281581F9B8B97_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m022CD2496044AB7E986AFFEE4FC915DF6C45B84E (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		goto IL_0037;
	}

IL_0037:
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_4;
		L_4 = il2cpp_unsafe_as_ref<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>(L_3);
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m8CEEC5B570544CF8A11EE46DB617592922279FB5 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_13;
		L_13 = il2cpp_unsafe_as_ref<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>(L_12);
		int32_t L_14 = ___1_start;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_15;
		L_15 = il2cpp_unsafe_add<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454,int32_t>(L_13, L_14, sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m0CB110DE0E8428040F7C3E546CC39D3A2A9F659C (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_2;
		L_2 = il2cpp_unsafe_as_ref<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>((uint8_t*)L_1);
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* Span_1_get_Item_m72DC5AFC6460540CE783AF2C8D77E881AE2008D1 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_2 = __this->____pointer;
		V_0 = L_2;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_5;
		L_5 = il2cpp_unsafe_add<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454,int32_t>(L_3, L_4, sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mA1FF57FAC01AEE220F97BD95678EC6C466CAD291 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_0 = __this->____pointer;
		V_0 = L_0;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m7D4B2C75E0A4C481E2D325FB9DC6A7656ED41223 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_4 = __this->____pointer;
		V_2 = L_4;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_13 = __this->____pointer;
		V_2 = L_13;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_21;
		L_21 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_22 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_21 = L_22;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_27;
		L_27 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_28 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_27 = L_28;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_33;
		L_33 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_34 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_33 = L_34;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_39;
		L_39 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_40 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_39 = L_40;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_45;
		L_45 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_46 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_45 = L_46;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_51;
		L_51 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_52 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_51 = L_52;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_57;
		L_57 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_58 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_57 = L_58;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_63;
		L_63 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_64 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_76;
		L_76 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_77 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_76 = L_77;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_82;
		L_82 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_83 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_82 = L_83;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_88;
		L_88 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_89 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_88 = L_89;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_94;
		L_94 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_95 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_101;
		L_101 = Unsafe_AddByteOffset_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_mAE7A42B6774529955A6F5EC3D2A0505417790779_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 L_102 = ___0_value;
		*(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_m54F5030FDBA3461C544E6CA3C7A886A662823B56 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mFE869BB22348BD895B3026AEC99D7C3BD47A9B4E_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB L_2 = ___0_destination;
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_3 = L_2.____pointer;
		V_0 = L_3;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_5 = __this->____pointer;
		V_0 = L_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m8B55F465541EFB55C267F9ED9D279673603D6B86(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m6293F19EEAE0E991E7645649C74974137081BD78 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mFE869BB22348BD895B3026AEC99D7C3BD47A9B4E_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB L_2 = ___0_destination;
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_3 = L_2.____pointer;
		V_1 = L_3;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_1));
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_5 = __this->____pointer;
		V_1 = L_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m8B55F465541EFB55C267F9ED9D279673603D6B86(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mAA341B9E0C47782B9BC46CC17C7E4B02193E93F3 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB Span_1_Slice_m8088227A371B48692127627399867DBCF966970D (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_2 = __this->____pointer;
		V_0 = L_2;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_5;
		L_5 = il2cpp_unsafe_add<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454,int32_t>(L_3, L_4, sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m0523B082F240CC6EAF84A0C9F40FA756FF9EF026_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB Span_1_Slice_m512664DFAA6B5FC7C350C33786C1431DFAD91F6E (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_5 = __this->____pointer;
		V_0 = L_5;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_8;
		L_8 = il2cpp_unsafe_add<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454,int32_t>(L_6, L_7, sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		int32_t L_9 = ___1_length;
		Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m0523B082F240CC6EAF84A0C9F40FA756FF9EF026_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* Span_1_ToArray_m645DF6313E580EAA58EEF526DE751E29419DC657 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_1;
		L_1 = Array_Empty_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m1AF5F83A171B2A0940684FA1B098063FEF5F3F62_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_3 = (LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2*)(LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_6;
		L_6 = il2cpp_unsafe_as_ref<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>(L_5);
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_7 = __this->____pointer;
		V_0 = L_7;
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m8B55F465541EFB55C267F9ED9D279673603D6B86(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m397CFF0C54E48EC9A2F86FC33ED5A85C1E4D39B2 (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m8125A8F64415F1AB6C47117EA8A7818FF4AD38FD (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB Span_1_op_Implicit_m6A262450CA565D579EEFD323DE466947744E75E2 (LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_0 = ___0_array;
		Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m022CD2496044AB7E986AFFEE4FC915DF6C45B84E_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m42EA9BE69A89C3B829D563F830B254172C2B91A0 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		goto IL_0037;
	}

IL_0037:
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_4;
		L_4 = il2cpp_unsafe_as_ref<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>(L_3);
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mDFFC2CFBC5F96312B6D49571F7B61AFBCD077336 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_13;
		L_13 = il2cpp_unsafe_as_ref<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>(L_12);
		int32_t L_14 = ___1_start;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_15;
		L_15 = il2cpp_unsafe_add<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0,int32_t>(L_13, L_14, sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m149D219982FBB2A903D4C4E21FE5FE96FB5F5E06 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_2;
		L_2 = il2cpp_unsafe_as_ref<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>((uint8_t*)L_1);
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* Span_1_get_Item_m2F2714D8F0C091F450761652614C56FEB6992CF4 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_2 = __this->____pointer;
		V_0 = L_2;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_5;
		L_5 = il2cpp_unsafe_add<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0,int32_t>(L_3, L_4, sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_m70E32F43D0154A927F505A88B6F0F11688FB3435 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_0 = __this->____pointer;
		V_0 = L_0;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m9130426B9E103A22709E08F05C2D783D341014B8 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_4 = __this->____pointer;
		V_2 = L_4;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_13 = __this->____pointer;
		V_2 = L_13;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_21;
		L_21 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_22 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_21 = L_22;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_27;
		L_27 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_28 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_27 = L_28;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_33;
		L_33 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_34 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_33 = L_34;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_39;
		L_39 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_40 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_39 = L_40;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_45;
		L_45 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_46 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_45 = L_46;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_51;
		L_51 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_52 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_51 = L_52;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_57;
		L_57 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_58 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_57 = L_58;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_63;
		L_63 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_64 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_76;
		L_76 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_77 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_76 = L_77;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_82;
		L_82 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_83 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_82 = L_83;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_88;
		L_88 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_89 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_88 = L_89;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_94;
		L_94 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_95 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_101;
		L_101 = Unsafe_AddByteOffset_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m3ABEE51D10F09FE320FA1420432D5C0499F38BBA_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 L_102 = ___0_value;
		*(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mF2F1F97B5CB8B7C978AC14509DD31ACFDF2AE2DE (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m4D14532C649F00E0AB18ED9138D0319E489FC85D_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA L_2 = ___0_destination;
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_3 = L_2.____pointer;
		V_0 = L_3;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_5 = __this->____pointer;
		V_0 = L_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m2324A006C0CF902BAA1CAAB0BD55B0B9767D72E5(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_m02F17B976A3084362516BCEC88FD762D14ADD874 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_m4D14532C649F00E0AB18ED9138D0319E489FC85D_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA L_2 = ___0_destination;
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_3 = L_2.____pointer;
		V_1 = L_3;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_1));
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_5 = __this->____pointer;
		V_1 = L_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m2324A006C0CF902BAA1CAAB0BD55B0B9767D72E5(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mB11A3820B504B74417813F6B8E1944005A5BF8B3 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA Span_1_Slice_mDF7FD9FF3291A0C224FCE337542A148A2E6BD783 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_2 = __this->____pointer;
		V_0 = L_2;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_5;
		L_5 = il2cpp_unsafe_add<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0,int32_t>(L_3, L_4, sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_mF6925E6BD6AD3AA8CB1D8E798E31E80577CB6CC0_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA Span_1_Slice_m5FBF7754CBF0EA84C9DF3368E47F4044108C0CC7 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_5 = __this->____pointer;
		V_0 = L_5;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_8;
		L_8 = il2cpp_unsafe_add<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0,int32_t>(L_6, L_7, sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		int32_t L_9 = ___1_length;
		Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mF6925E6BD6AD3AA8CB1D8E798E31E80577CB6CC0_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* Span_1_ToArray_m59E2CD880E9F9E375246E0138D8A622B0736C76B (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_1;
		L_1 = Array_Empty_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m1756BA292F193E432E2209DEC922CC54B91C28B5_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_3 = (PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115*)(PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_6;
		L_6 = il2cpp_unsafe_as_ref<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>(L_5);
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_7 = __this->____pointer;
		V_0 = L_7;
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m2324A006C0CF902BAA1CAAB0BD55B0B9767D72E5(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_mE5C71DC0C16B5A0E38643765958FA039D23C7155 (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m7A838A44CF7194A0DCCB88A0A65BD7DB0CD4F9FD (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA Span_1_op_Implicit_mDDAA24AB2BBD09BD9E4CE7A2C43BFE4852E528BF (PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_0 = ___0_array;
		Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_m42EA9BE69A89C3B829D563F830B254172C2B91A0_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 2533
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mFF31317B8E48A4234F5954E79D9F3761405CBBB6 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		goto IL_0037;
	}

IL_0037:
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_4;
		L_4 = il2cpp_unsafe_as_ref<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>(L_3);
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 2534
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_m32FDED62E5B23661BB248B5860CE385616A11052 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___0_array, int32_t ___1_start, int32_t ___2_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_0016;
		}
	}
	{
		int32_t L_1 = ___1_start;
		if (L_1)
		{
			goto IL_0009;
		}
	}
	{
		int32_t L_2 = ___2_length;
		if (!L_2)
		{
			goto IL_000e;
		}
	}

IL_0009:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9));
		return;
	}

IL_0016:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		goto IL_0042;
	}

IL_0042:
	{
		int32_t L_4 = ___1_start;
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		if ((!(((uint32_t)L_4) <= ((uint32_t)L_6))))
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_7 = ___2_length;
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_8 = ___0_array;
		NullCheck(L_8);
		int32_t L_9 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_8)->max_length),NULL));
		int32_t L_10 = ___1_start;
		if ((!(((uint32_t)L_7) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_9, L_10))))))
		{
			goto IL_0055;
		}
	}

IL_0050:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0055:
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_11 = ___0_array;
		NullCheck((RuntimeArray*)L_11);
		uint8_t* L_12;
		L_12 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_11, NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_13;
		L_13 = il2cpp_unsafe_as_ref<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>(L_12);
		int32_t L_14 = ___1_start;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_15;
		L_15 = il2cpp_unsafe_add<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57,int32_t>(L_13, L_14, sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_16;
		memset((&L_16), 0, sizeof(L_16));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_16), L_15);
		__this->____pointer = L_16;
		int32_t L_17 = ___2_length;
		__this->____length = L_17;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1__ctor_mB9684F291E4E59C4673BF403C1FBB13959D13ED3 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_2;
		L_2 = il2cpp_unsafe_as_ref<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>((uint8_t*)L_1);
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2536
// Method Definition Index: 2537
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* Span_1_get_Item_mFD734CE4BA7C2D3EAF1B5AF6794B575947EE24A5 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_index;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) >= ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowIndexOutOfRangeException_m86F753A24E2765A35546BA6352A7E4F0BB8A66B5(NULL);
	}

IL_000e:
	{
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_2 = __this->____pointer;
		V_0 = L_2;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_index;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_5;
		L_5 = il2cpp_unsafe_add<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57,int32_t>(L_3, L_4, sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		return L_5;
	}
}
// Method Definition Index: 2538
// Method Definition Index: 2539
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Clear_mD647A59C5FB54EA8379DDF27B728298AB2F7A0D5 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_0 = __this->____pointer;
		V_0 = L_0;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2540
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_Fill_m133CB8AD37122CA15DD71ACF00D107B39EB6B777 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 V_1;
	memset((&V_1), 0, sizeof(V_1));
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_2;
	memset((&V_2), 0, sizeof(V_2));
	uint64_t V_3 = 0;
	PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* V_4 = NULL;
	uint64_t V_5 = 0;
	uint64_t V_6 = 0;
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>();
		if ((!(((uint32_t)L_0) == ((uint32_t)1))))
		{
			goto IL_0037;
		}
	}
	{
		int32_t L_1 = __this->____length;
		V_0 = L_1;
		uint32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_0013;
		}
	}
	{
		return;
	}

IL_0013:
	{
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_3 = ___0_value;
		V_1 = L_3;
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_4 = __this->____pointer;
		V_2 = L_4;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_5;
		L_5 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_2));
		uint8_t* L_6;
		L_6 = il2cpp_unsafe_as_ref<uint8_t>(L_5);
		uint8_t* L_7;
		L_7 = il2cpp_unsafe_as_ref<uint8_t>((&V_1));
		int32_t L_8 = ((int32_t)*(L_7));
		uint32_t L_9 = V_0;
		Unsafe_InitBlockUnaligned_m6F2353EB9ABC9320E61629FAEE23948C80BFF03A(L_6, (uint8_t)L_8, L_9, NULL);
		return;
	}

IL_0037:
	{
		int32_t L_10 = __this->____length;
		uint64_t L_11 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_10,NULL));
		V_3 = L_11;
		uint64_t L_12 = V_3;
		if (L_12)
		{
			goto IL_0043;
		}
	}
	{
		return;
	}

IL_0043:
	{
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_13 = __this->____pointer;
		V_2 = L_13;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_14;
		L_14 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_2));
		V_4 = L_14;
		int32_t L_15;
		L_15 = il2cpp_unsafe_sizeof<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>();
		uint64_t L_16 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_15,NULL));
		V_5 = L_16;
		int64_t L_17 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_6 = L_17;
		goto IL_0110;
	}

IL_0064:
	{
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_18 = V_4;
		uint64_t L_19 = V_6;
		uint64_t L_20 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_21;
		L_21 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_18, ((int64_t)il2cpp_codegen_multiply((int64_t)L_19, (int64_t)L_20)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_22 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_21 = L_22;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_23 = V_4;
		uint64_t L_24 = V_6;
		int64_t L_25 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_26 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_27;
		L_27 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_23, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_24, L_25)), (int64_t)L_26)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_28 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_27 = L_28;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_29 = V_4;
		uint64_t L_30 = V_6;
		int64_t L_31 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_32 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_33;
		L_33 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_29, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_30, L_31)), (int64_t)L_32)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_34 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_33 = L_34;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_35 = V_4;
		uint64_t L_36 = V_6;
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_38 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_39;
		L_39 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_35, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_36, L_37)), (int64_t)L_38)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_40 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_39 = L_40;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_41 = V_4;
		uint64_t L_42 = V_6;
		int64_t L_43 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uint64_t L_44 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_45;
		L_45 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_41, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_42, L_43)), (int64_t)L_44)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_46 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_45 = L_46;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_47 = V_4;
		uint64_t L_48 = V_6;
		int64_t L_49 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(5,NULL));
		uint64_t L_50 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_51;
		L_51 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_47, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_48, L_49)), (int64_t)L_50)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_52 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_51 = L_52;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_53 = V_4;
		uint64_t L_54 = V_6;
		int64_t L_55 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(6,NULL));
		uint64_t L_56 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_57;
		L_57 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_53, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_54, L_55)), (int64_t)L_56)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_58 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_57 = L_58;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_59 = V_4;
		uint64_t L_60 = V_6;
		int64_t L_61 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(7,NULL));
		uint64_t L_62 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_63;
		L_63 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_59, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_60, L_61)), (int64_t)L_62)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_64 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_63 = L_64;
		uint64_t L_65 = V_6;
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_65, L_66));
	}

IL_0110:
	{
		uint64_t L_67 = V_6;
		uint64_t L_68 = V_3;
		int64_t L_69 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-8),NULL));
		if ((!(((uint64_t)L_67) >= ((uint64_t)((int64_t)((int64_t)L_68&L_69))))))
		{
			goto IL_0064;
		}
	}
	{
		uint64_t L_70 = V_6;
		uint64_t L_71 = V_3;
		int64_t L_72 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)-4),NULL));
		if ((!(((uint64_t)L_70) < ((uint64_t)((int64_t)((int64_t)L_71&L_72))))))
		{
			goto IL_0198;
		}
	}
	{
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_73 = V_4;
		uint64_t L_74 = V_6;
		uint64_t L_75 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_76;
		L_76 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_73, ((int64_t)il2cpp_codegen_multiply((int64_t)L_74, (int64_t)L_75)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_77 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_76 = L_77;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_78 = V_4;
		uint64_t L_79 = V_6;
		int64_t L_80 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		uint64_t L_81 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_82;
		L_82 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_78, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_79, L_80)), (int64_t)L_81)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_83 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_82 = L_83;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_84 = V_4;
		uint64_t L_85 = V_6;
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uint64_t L_87 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_88;
		L_88 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_84, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_85, L_86)), (int64_t)L_87)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_89 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_88 = L_89;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_90 = V_4;
		uint64_t L_91 = V_6;
		int64_t L_92 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(3,NULL));
		uint64_t L_93 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_94;
		L_94 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_90, ((int64_t)il2cpp_codegen_multiply(((int64_t)il2cpp_codegen_add((int64_t)L_91, L_92)), (int64_t)L_93)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_95 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_94 = L_95;
		uint64_t L_96 = V_6;
		int64_t L_97 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_96, L_97));
		goto IL_0198;
	}

IL_017f:
	{
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_98 = V_4;
		uint64_t L_99 = V_6;
		uint64_t L_100 = V_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_101;
		L_101 = Unsafe_AddByteOffset_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m3675084E5F92655450B4DF0D1918FCB2AA3B3EE5_inline(L_98, ((int64_t)il2cpp_codegen_multiply((int64_t)L_99, (int64_t)L_100)), NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 L_102 = ___0_value;
		*(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57*)L_101 = L_102;
		uint64_t L_103 = V_6;
		int64_t L_104 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(1,NULL));
		V_6 = ((int64_t)il2cpp_codegen_add((int64_t)L_103, L_104));
	}

IL_0198:
	{
		uint64_t L_105 = V_6;
		uint64_t L_106 = V_3;
		if ((!(((uint64_t)L_105) >= ((uint64_t)L_106))))
		{
			goto IL_017f;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 2541
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Span_1_CopyTo_mB9ECB837C67C7E2273A495A170E63B4DC3A4C6D6 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mB83468B4122A53ED969B7D57062C2C68CF5FD11A_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0038;
		}
	}
	{
		Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 L_2 = ___0_destination;
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_3 = L_2.____pointer;
		V_0 = L_3;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_5 = __this->____pointer;
		V_0 = L_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m0A4EB1FDAC59253300D8EA7C3EBC00D9165BBB60(L_4, L_6, L_8, NULL);
		return;
	}

IL_0038:
	{
		ThrowHelper_ThrowArgumentException_DestinationTooShort_m6468934A3BBB67DBC5BAEF7A64D91BD5BBBB3D4D(NULL);
		return;
	}
}
// Method Definition Index: 2542
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_TryCopyTo_mC525BD5808E2894F24F1CD8A8326FDC894DED31A (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 ___0_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	bool V_0 = false;
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		V_0 = (bool)0;
		int32_t L_0 = __this->____length;
		int32_t L_1;
		L_1 = Span_1_get_Length_mB83468B4122A53ED969B7D57062C2C68CF5FD11A_inline((&___0_destination), NULL);
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_003b;
		}
	}
	{
		Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 L_2 = ___0_destination;
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_3 = L_2.____pointer;
		V_1 = L_3;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_4;
		L_4 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_1));
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_5 = __this->____pointer;
		V_1 = L_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_1));
		int32_t L_7 = __this->____length;
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_7,NULL));
		Buffer_Memmove_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m0A4EB1FDAC59253300D8EA7C3EBC00D9165BBB60(L_4, L_6, L_8, NULL);
		V_0 = (bool)1;
	}

IL_003b:
	{
		bool L_9 = V_0;
		return L_9;
	}
}
// Method Definition Index: 2543
// Method Definition Index: 2544
// Method Definition Index: 2545
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_mF7176D2F02F970F726723A0EED9EB0EF723B4AB3 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral0DB46164953228904843938099AF66650313FEE5);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		goto IL_003e;
	}

IL_003e:
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_0 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_1;
		L_1 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_0, NULL);
		NullCheck((MemberInfo_t*)L_1);
		String_t* L_2;
		L_2 = VirtualFuncInvoker0< String_t* >::Invoke(8, (MemberInfo_t*)L_1);
		int32_t L_3 = __this->____length;
		int32_t L_4 = L_3;
		RuntimeObject* L_5 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_4);
		String_t* L_6;
		L_6 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral0DB46164953228904843938099AF66650313FEE5, (RuntimeObject*)L_2, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 2546
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 Span_1_Slice_mD1041C3CE6FB3AF60096934A92038E21BFB2852B (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_000e:
	{
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_2 = __this->____pointer;
		V_0 = L_2;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_5;
		L_5 = il2cpp_unsafe_add<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57,int32_t>(L_3, L_4, sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m63C42EC776F6570B83093AA58CB7312891EDC79F_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 Span_1_Slice_m27B56215AF7B53D8185E15E23E47A19A511A5573 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = ___0_start;
		int32_t L_1 = __this->____length;
		if ((!(((uint32_t)L_0) <= ((uint32_t)L_1))))
		{
			goto IL_0014;
		}
	}
	{
		int32_t L_2 = ___1_length;
		int32_t L_3 = __this->____length;
		int32_t L_4 = ___0_start;
		if ((!(((uint32_t)L_2) > ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_3, L_4))))))
		{
			goto IL_0019;
		}
	}

IL_0014:
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56(NULL);
	}

IL_0019:
	{
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_5 = __this->____pointer;
		V_0 = L_5;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_8;
		L_8 = il2cpp_unsafe_add<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57,int32_t>(L_6, L_7, sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		int32_t L_9 = ___1_length;
		Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_m63C42EC776F6570B83093AA58CB7312891EDC79F_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2548
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* Span_1_ToArray_mD994F2F69F626B2D2F5079999EDD3247CDDA7298 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	//<source_info:<no-source>:1>
	ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		int32_t L_0 = __this->____length;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_1;
		L_1 = Array_Empty_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mB048C0209901507C7E3FF27596E2221297332DC3_inline(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 12));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____length;
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_3 = (PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18*)(PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18*)SZArrayNew(il2cpp_rgctx_data(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 2), (uint32_t)L_2);
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_4 = L_3;
		NullCheck((RuntimeArray*)L_4);
		uint8_t* L_5;
		L_5 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_4, NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_6;
		L_6 = il2cpp_unsafe_as_ref<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>(L_5);
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_7 = __this->____pointer;
		V_0 = L_7;
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_8;
		L_8 = IL2CPP_BY_REFERENCE_GET_VALUE(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57, (Il2CppByReference*)(&V_0));
		int32_t L_9 = __this->____length;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_9,NULL));
		Buffer_Memmove_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_m0A4EB1FDAC59253300D8EA7C3EBC00D9165BBB60(L_6, L_8, L_10, NULL);
		return L_4;
	}
}
// Method Definition Index: 2549
// Method Definition Index: 2550
// Method Definition Index: 2551
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_Equals_m9E8F9F2AA7960DF7430857E9C2B07359F6CAEE08 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral69508A540AFD085A745316DD7D6345B1C8CC662D)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2552
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Span_1_GetHashCode_m24D40BBC9CA6CB46D59A518A93BB27A1A9FCF749 (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_mE174750CF0247BBB47544FFD71D66BB89630945B(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralECE618215BAC99C6FD12D8A273CC2118945EDCC8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 2553
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 Span_1_op_Implicit_m8F03F0A7ABCFE8CCDAEDD4EEFABA312DAC3DA622 (PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_0 = ___0_array;
		Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Span_1__ctor_mFF31317B8E48A4234F5954E79D9F3761405CBBB6_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 2554
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 4914
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparseArray_1__ctor_m5E40A966E766D20447BE88EEF33A172CC5C6AA29_gshared (SparseArray_1_t3AE42B3AEA2034031A05783D694F99649AE6F20A* __this, int32_t ___0_initialSize, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_initialSize;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_1 = (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)(__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)SZArrayNew(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), (uint32_t)L_0);
		il2cpp_codegen_memory_barrier();
		__this->___m_array = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___m_array), (void*)L_1);
		return;
	}
}
// Method Definition Index: 4915
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR __CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* SparseArray_1_get_Current_m0502BC3B56BF077428543D1950909D58808E92DD_gshared (SparseArray_1_t3AE42B3AEA2034031A05783D694F99649AE6F20A* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_0 = __this->___m_array;
		il2cpp_codegen_memory_barrier();
		return L_0;
	}
}
// Method Definition Index: 4916
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t SparseArray_1_Add_m4507B21E07A53E166D5D8B18B26AFCD449F37C1B_gshared (SparseArray_1_t3AE42B3AEA2034031A05783D694F99649AE6F20A* __this, Il2CppSharedGenericObject* ___0_e, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* V_0 = NULL;
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* V_1 = NULL;
	bool V_2 = false;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* V_5 = NULL;

IL_0000:
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_0 = __this->___m_array;
		il2cpp_codegen_memory_barrier();
		V_0 = L_0;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_1 = V_0;
		V_1 = L_1;
		V_2 = (bool)0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_008e:
			{
				{
					bool L_2 = V_2;
					if (!L_2)
					{
						goto IL_0097;
					}
				}
				{
					__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_3 = V_1;
					Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA((RuntimeObject*)L_3, NULL);
				}

IL_0097:
				{
					return;
				}
			}
		});
		try
		{
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_4 = V_1;
				Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149((RuntimeObject*)L_4, (&V_2), NULL);
				V_3 = 0;
				goto IL_0083_1;
			}

IL_0019_1:
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_5 = V_0;
				int32_t L_6 = V_3;
				NullCheck(L_5);
				int32_t L_7 = L_6;
				Il2CppSharedGenericObject* L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
				if (L_8)
				{
					goto IL_0039_1;
				}
			}
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_9 = V_0;
				int32_t L_10 = V_3;
				NullCheck(L_9);
				Il2CppSharedGenericObject* L_11 = ___0_e;
				VolatileWrite((Il2CppSharedGenericObject**)((L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10))), (Il2CppSharedGenericObject*)L_11);
				int32_t L_12 = V_3;
				V_4 = L_12;
				goto IL_0098;
			}

IL_0039_1:
			{
				int32_t L_13 = V_3;
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_14 = V_0;
				NullCheck(L_14);
				int32_t L_15 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_14)->max_length),NULL));
				if ((!(((uint32_t)L_13) == ((uint32_t)((int32_t)il2cpp_codegen_subtract(L_15, 1))))))
				{
					goto IL_007f_1;
				}
			}
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_16 = V_0;
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_17 = __this->___m_array;
				il2cpp_codegen_memory_barrier();
				if ((!(((RuntimeObject*)(__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)L_16) == ((RuntimeObject*)(__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)L_17))))
				{
					goto IL_007f_1;
				}
			}
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_18 = V_0;
				NullCheck(L_18);
				int32_t L_19 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_18)->max_length),NULL));
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_20 = (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)(__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)SZArrayNew(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0), (uint32_t)((int32_t)il2cpp_codegen_multiply(L_19, 2)));
				V_5 = L_20;
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_21 = V_0;
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_22 = V_5;
				int32_t L_23 = V_3;
				Array_Copy_m4233828B4E6288B6D815F539AAA38575DE627900((RuntimeArray*)L_21, (RuntimeArray*)L_22, ((int32_t)il2cpp_codegen_add(L_23, 1)), NULL);
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_24 = V_5;
				int32_t L_25 = V_3;
				Il2CppSharedGenericObject* L_26 = ___0_e;
				NullCheck(L_24);
				(L_24)->SetAt(static_cast<il2cpp_array_size_t>(((int32_t)il2cpp_codegen_add(L_25, 1))), (Il2CppSharedGenericObject*)L_26);
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_27 = V_5;
				il2cpp_codegen_memory_barrier();
				__this->___m_array = L_27;
				Il2CppCodeGenWriteBarrier((void**)(&__this->___m_array), (void*)L_27);
				int32_t L_28 = V_3;
				V_4 = ((int32_t)il2cpp_codegen_add(L_28, 1));
				goto IL_0098;
			}

IL_007f_1:
			{
				int32_t L_29 = V_3;
				V_3 = ((int32_t)il2cpp_codegen_add(L_29, 1));
			}

IL_0083_1:
			{
				int32_t L_30 = V_3;
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_31 = V_0;
				NullCheck(L_31);
				int32_t L_32 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_31)->max_length),NULL));
				if ((((int32_t)L_30) < ((int32_t)L_32)))
				{
					goto IL_0019_1;
				}
			}
			{
				goto IL_0000;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_0098:
	{
		int32_t L_33 = V_4;
		return L_33;
	}
}
// Method Definition Index: 4917
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparseArray_1_Remove_m558AC4D27923328E1BF73A64927393E7448DB33F_gshared (SparseArray_1_t3AE42B3AEA2034031A05783D694F99649AE6F20A* __this, Il2CppSharedGenericObject* ___0_e, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* V_0 = NULL;
	bool V_1 = false;
	int32_t V_2 = 0;
	Il2CppSharedGenericObject* V_3 = NULL;
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_0 = __this->___m_array;
		il2cpp_codegen_memory_barrier();
		V_0 = L_0;
		V_1 = (bool)0;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0063:
			{
				{
					bool L_1 = V_1;
					if (!L_1)
					{
						goto IL_006c;
					}
				}
				{
					__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_2 = V_0;
					Monitor_Exit_m05B2CF037E2214B3208198C282490A2A475653FA((RuntimeObject*)L_2, NULL);
				}

IL_006c:
				{
					return;
				}
			}
		});
		try
		{
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_3 = V_0;
				Monitor_Enter_m3CDB589DA1300B513D55FDCFB52B63E879794149((RuntimeObject*)L_3, (&V_1), NULL);
				V_2 = 0;
				goto IL_0054_1;
			}

IL_0017_1:
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_4 = __this->___m_array;
				il2cpp_codegen_memory_barrier();
				int32_t L_5 = V_2;
				NullCheck(L_4);
				int32_t L_6 = L_5;
				Il2CppSharedGenericObject* L_7 = (L_4)->GetAt(static_cast<il2cpp_array_size_t>(L_6));
				Il2CppSharedGenericObject* L_8 = ___0_e;
				if ((!(((RuntimeObject*)(Il2CppSharedGenericObject*)L_7) == ((RuntimeObject*)(Il2CppSharedGenericObject*)L_8))))
				{
					goto IL_0050_1;
				}
			}
			{
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_9 = __this->___m_array;
				il2cpp_codegen_memory_barrier();
				int32_t L_10 = V_2;
				NullCheck(L_9);
				il2cpp_codegen_initobj((&V_3), sizeof(Il2CppSharedGenericObject*));
				Il2CppSharedGenericObject* L_11 = V_3;
				VolatileWrite((Il2CppSharedGenericObject**)((L_9)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_10))), (Il2CppSharedGenericObject*)L_11);
				goto IL_006d;
			}

IL_0050_1:
			{
				int32_t L_12 = V_2;
				V_2 = ((int32_t)il2cpp_codegen_add(L_12, 1));
			}

IL_0054_1:
			{
				int32_t L_13 = V_2;
				__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_14 = __this->___m_array;
				il2cpp_codegen_memory_barrier();
				NullCheck(L_14);
				int32_t L_15 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_14)->max_length),NULL));
				if ((((int32_t)L_13) < ((int32_t)L_15)))
				{
					goto IL_0017_1;
				}
			}
			{
				goto IL_006d;
			}
		}
		catch(Il2CppNativeThreadAbortException&)
		{
			__finallyBlock.SetNativeThreadAbortOccurred();
		}
		catch(Il2CppExceptionWrapper& e)
		{
			__finallyBlock.StoreException(e.ex);
		}
	}

IL_006d:
	{
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 4648
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArrayAddInfo_1__ctor_m9C4D347A0CF8B1A5AF5797ED6568076D27469A2A_gshared (SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434* __this, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ___0_source, int32_t ___1_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_0 = ___0_source;
		__this->____source = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____source), (void*)L_0);
		int32_t L_1 = ___1_index;
		__this->____index = L_1;
		return;
	}
}
// Method Definition Index: 4649
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* SparselyPopulatedArrayAddInfo_1_get_Source_m34D1FA169086AA811AC62C0D07A8063B7CB4D1AB_gshared (SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_0 = __this->____source;
		return L_0;
	}
}
// Method Definition Index: 4650
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t SparselyPopulatedArrayAddInfo_1_get_Index_m740ABA5A2440A84B9574A78697E99C1AB6090194_gshared (SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->____index;
		return L_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 4651
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArrayFragment_1__ctor_m407B082AAC0F2D8FC40EA355263D0D041284ED43_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_size, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = ___0_size;
		SparselyPopulatedArrayFragment_1__ctor_mDC0506D8891F8DAFEA13D26469E2E2FF2D969B53(__this, L_0, (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*)NULL, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 0));
		return;
	}
}
// Method Definition Index: 4652
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArrayFragment_1__ctor_mDC0506D8891F8DAFEA13D26469E2E2FF2D969B53_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_size, SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* ___1_prev, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_size;
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_1 = (__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)(__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979*)SZArrayNew(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), (uint32_t)L_0);
		__this->____elements = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____elements), (void*)L_1);
		int32_t L_2 = ___0_size;
		il2cpp_codegen_memory_barrier();
		__this->____freeCount = L_2;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_3 = ___1_prev;
		il2cpp_codegen_memory_barrier();
		__this->____prev = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____prev), (void*)L_3);
		return;
	}
}
// Method Definition Index: 4653
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* SparselyPopulatedArrayFragment_1_get_Item_m73EE2E8ABB52FB5BB2AACAFE3E59C34F55327D72_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_0 = __this->____elements;
		int32_t L_1 = ___0_index;
		NullCheck(L_0);
		Il2CppSharedGenericObject* L_2;
		L_2 = VolatileRead(((L_0)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_1))));
		return L_2;
	}
}
// Method Definition Index: 4654
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t SparselyPopulatedArrayFragment_1_get_Length_m73E7C822B111127CE64E214F2C1082EF1A25EAFB_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_0 = __this->____elements;
		NullCheck(L_0);
		int32_t L_1 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_0)->max_length),NULL));
		return L_1;
	}
}
// Method Definition Index: 4655
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* SparselyPopulatedArrayFragment_1_get_Prev_m5D02384D09B314C3F8F80D91D81E1E9A3A4B71EF_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_0 = __this->____prev;
		il2cpp_codegen_memory_barrier();
		return L_0;
	}
}
// Method Definition Index: 4656
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* SparselyPopulatedArrayFragment_1_SafeAtomicRemove_m7333D8F219FF96A9F60B82A5B4CBB3719163182F_gshared (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* __this, int32_t ___0_index, Il2CppSharedGenericObject* ___1_expectedElement, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppSharedGenericObject* V_0 = NULL;
	Il2CppSharedGenericObject* G_B2_0 = NULL;
	Il2CppSharedGenericObject* G_B1_0 = NULL;
	{
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_0 = __this->____elements;
		int32_t L_1 = ___0_index;
		NullCheck(L_0);
		il2cpp_codegen_initobj((&V_0), sizeof(Il2CppSharedGenericObject*));
		Il2CppSharedGenericObject* L_2 = V_0;
		Il2CppSharedGenericObject* L_3 = ___1_expectedElement;
		Il2CppSharedGenericObject* L_4;
		L_4 = il2cpp_intrinsic_interlocked_compare_exchange(((L_0)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_1))), L_2, L_3);
		Il2CppSharedGenericObject* L_5 = L_4;
		if (!L_5)
		{
			G_B2_0 = L_5;
			goto IL_0035;
		}
		G_B1_0 = L_5;
	}
	{
		int32_t L_6 = __this->____freeCount;
		il2cpp_codegen_memory_barrier();
		il2cpp_codegen_memory_barrier();
		__this->____freeCount = ((int32_t)il2cpp_codegen_add(L_6, 1));
		G_B2_0 = G_B1_0;
	}

IL_0035:
	{
		return G_B2_0;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 4645
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SparselyPopulatedArray_1__ctor_mB7F572FCC6D730843D1727341ECB30DF5A167BA5_gshared (SparselyPopulatedArray_1_t8F658C741364E41DE4857C1B80901B5597565DD1* __this, int32_t ___0_initialSize, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* V_0 = NULL;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_initialSize;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_1 = (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		SparselyPopulatedArrayFragment_1__ctor_m407B082AAC0F2D8FC40EA355263D0D041284ED43(L_1, L_0, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1));
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_2 = L_1;
		V_0 = L_2;
		il2cpp_codegen_memory_barrier();
		__this->____tail = L_2;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____tail), (void*)L_2);
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_3 = V_0;
		__this->____head = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____head), (void*)L_3);
		return;
	}
}
// Method Definition Index: 4646
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* SparselyPopulatedArray_1_get_Tail_mC958F5F5D9F84777405D689530D657CDC2511752_gshared (SparselyPopulatedArray_1_t8F658C741364E41DE4857C1B80901B5597565DD1* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_0 = __this->____tail;
		il2cpp_codegen_memory_barrier();
		return L_0;
	}
}
// Method Definition Index: 4647
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434 SparselyPopulatedArray_1_Add_m4F86E10C7870A9B1FDF7F7F452CEF62F13708CA3_gshared (SparselyPopulatedArray_1_t8F658C741364E41DE4857C1B80901B5597565DD1* __this, Il2CppSharedGenericObject* ___0_element, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* V_0 = NULL;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* V_1 = NULL;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* V_2 = NULL;
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	Il2CppSharedGenericObject* V_7 = NULL;
	int32_t V_8 = 0;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* G_B15_0 = NULL;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* G_B14_0 = NULL;
	int32_t G_B16_0 = 0;
	SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* G_B16_1 = NULL;
	int32_t G_B24_0 = 0;

IL_0000:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_0 = __this->____tail;
		il2cpp_codegen_memory_barrier();
		V_0 = L_0;
		goto IL_001d;
	}

IL_000b:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_1 = V_0;
		NullCheck(L_1);
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_2 = L_1->____next;
		il2cpp_codegen_memory_barrier();
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_3 = L_2;
		V_0 = L_3;
		il2cpp_codegen_memory_barrier();
		__this->____tail = L_3;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____tail), (void*)L_3);
	}

IL_001d:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_4 = V_0;
		NullCheck(L_4);
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_5 = L_4->____next;
		il2cpp_codegen_memory_barrier();
		if (L_5)
		{
			goto IL_000b;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_6 = V_0;
		V_1 = L_6;
		goto IL_0115;
	}

IL_002e:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_7 = V_1;
		NullCheck(L_7);
		int32_t L_8 = L_7->____freeCount;
		il2cpp_codegen_memory_barrier();
		if ((((int32_t)L_8) >= ((int32_t)1)))
		{
			goto IL_004b;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_9 = V_1;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_10 = L_9;
		NullCheck(L_10);
		int32_t L_11 = L_10->____freeCount;
		il2cpp_codegen_memory_barrier();
		NullCheck(L_10);
		il2cpp_codegen_memory_barrier();
		L_10->____freeCount = ((int32_t)il2cpp_codegen_subtract(L_11, 1));
	}

IL_004b:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_12 = V_1;
		NullCheck(L_12);
		int32_t L_13 = L_12->____freeCount;
		il2cpp_codegen_memory_barrier();
		if ((((int32_t)L_13) > ((int32_t)0)))
		{
			goto IL_0065;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_14 = V_1;
		NullCheck(L_14);
		int32_t L_15 = L_14->____freeCount;
		il2cpp_codegen_memory_barrier();
		if ((((int32_t)L_15) >= ((int32_t)((int32_t)-10))))
		{
			goto IL_010c;
		}
	}

IL_0065:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_16 = V_1;
		NullCheck(L_16);
		int32_t L_17;
		L_17 = SparselyPopulatedArrayFragment_1_get_Length_m73E7C822B111127CE64E214F2C1082EF1A25EAFB(L_16, NULL);
		V_3 = L_17;
		int32_t L_18 = V_3;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_19 = V_1;
		NullCheck(L_19);
		int32_t L_20 = L_19->____freeCount;
		il2cpp_codegen_memory_barrier();
		int32_t L_21 = V_3;
		V_4 = ((int32_t)(((int32_t)il2cpp_codegen_subtract(L_18, L_20))%L_21));
		int32_t L_22 = V_4;
		if ((((int32_t)L_22) >= ((int32_t)0)))
		{
			goto IL_0094;
		}
	}
	{
		V_4 = 0;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_23 = V_1;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_24 = L_23;
		NullCheck(L_24);
		int32_t L_25 = L_24->____freeCount;
		il2cpp_codegen_memory_barrier();
		NullCheck(L_24);
		il2cpp_codegen_memory_barrier();
		L_24->____freeCount = ((int32_t)il2cpp_codegen_subtract(L_25, 1));
	}

IL_0094:
	{
		V_5 = 0;
		goto IL_0107;
	}

IL_0099:
	{
		int32_t L_26 = V_4;
		int32_t L_27 = V_5;
		int32_t L_28 = V_3;
		V_6 = ((int32_t)(((int32_t)il2cpp_codegen_add(L_26, L_27))%L_28));
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_29 = V_1;
		NullCheck(L_29);
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_30 = L_29->____elements;
		int32_t L_31 = V_6;
		NullCheck(L_30);
		int32_t L_32 = L_31;
		Il2CppSharedGenericObject* L_33 = (L_30)->GetAt(static_cast<il2cpp_array_size_t>(L_32));
		if (L_33)
		{
			goto IL_0101;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_34 = V_1;
		NullCheck(L_34);
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_35 = L_34->____elements;
		int32_t L_36 = V_6;
		NullCheck(L_35);
		Il2CppSharedGenericObject* L_37 = ___0_element;
		il2cpp_codegen_initobj((&V_7), sizeof(Il2CppSharedGenericObject*));
		Il2CppSharedGenericObject* L_38 = V_7;
		Il2CppSharedGenericObject* L_39;
		L_39 = il2cpp_intrinsic_interlocked_compare_exchange(((L_35)->GetAddressAt(static_cast<il2cpp_array_size_t>(L_36))), L_37, L_38);
		if (L_39)
		{
			goto IL_0101;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_40 = V_1;
		NullCheck(L_40);
		int32_t L_41 = L_40->____freeCount;
		il2cpp_codegen_memory_barrier();
		V_8 = ((int32_t)il2cpp_codegen_subtract(L_41, 1));
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_42 = V_1;
		int32_t L_43 = V_8;
		if ((((int32_t)L_43) > ((int32_t)0)))
		{
			G_B15_0 = L_42;
			goto IL_00ef;
		}
		G_B14_0 = L_42;
	}
	{
		G_B16_0 = 0;
		G_B16_1 = G_B14_0;
		goto IL_00f1;
	}

IL_00ef:
	{
		int32_t L_44 = V_8;
		G_B16_0 = L_44;
		G_B16_1 = G_B15_0;
	}

IL_00f1:
	{
		NullCheck(G_B16_1);
		il2cpp_codegen_memory_barrier();
		G_B16_1->____freeCount = G_B16_0;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_45 = V_1;
		int32_t L_46 = V_6;
		SparselyPopulatedArrayAddInfo_1_tF4EDB7E3C5908EC1EF0DDC57157163EBC8A87434 L_47;
		memset((&L_47), 0, sizeof(L_47));
		SparselyPopulatedArrayAddInfo_1__ctor_m9C4D347A0CF8B1A5AF5797ED6568076D27469A2A((&L_47), L_45, L_46, NULL);
		return L_47;
	}

IL_0101:
	{
		int32_t L_48 = V_5;
		V_5 = ((int32_t)il2cpp_codegen_add(L_48, 1));
	}

IL_0107:
	{
		int32_t L_49 = V_5;
		int32_t L_50 = V_3;
		if ((((int32_t)L_49) < ((int32_t)L_50)))
		{
			goto IL_0099;
		}
	}

IL_010c:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_51 = V_1;
		NullCheck(L_51);
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_52 = L_51->____prev;
		il2cpp_codegen_memory_barrier();
		V_1 = L_52;
	}

IL_0115:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_53 = V_1;
		if (L_53)
		{
			goto IL_002e;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_54 = V_0;
		NullCheck(L_54);
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_55 = L_54->____elements;
		NullCheck(L_55);
		int32_t L_56 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_55)->max_length),NULL));
		if ((((int32_t)L_56) == ((int32_t)((int32_t)4096))))
		{
			goto IL_0136;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_57 = V_0;
		NullCheck(L_57);
		__CanonU5BU5D_tFF96AE6C231BB36A6CEE54CEEB72ED8E90201979* L_58 = L_57->____elements;
		NullCheck(L_58);
		int32_t L_59 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_58)->max_length),NULL));
		G_B24_0 = ((int32_t)il2cpp_codegen_multiply(L_59, 2));
		goto IL_013b;
	}

IL_0136:
	{
		G_B24_0 = ((int32_t)4096);
	}

IL_013b:
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_60 = V_0;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_61 = (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*)il2cpp_codegen_object_new(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0));
		SparselyPopulatedArrayFragment_1__ctor_mDC0506D8891F8DAFEA13D26469E2E2FF2D969B53(L_61, G_B24_0, L_60, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 5));
		V_2 = L_61;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_62 = V_0;
		NullCheck(L_62);
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC** L_63 = (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC**)(&L_62->____next);
		il2cpp_codegen_memory_barrier();
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_64 = V_2;
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_65;
		L_65 = il2cpp_intrinsic_interlocked_compare_exchange(L_63, L_64, (SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC*)NULL);
		if (L_65)
		{
			goto IL_0000;
		}
	}
	{
		SparselyPopulatedArrayFragment_1_t2CA293E8C1BD56D213C4A0C866D8CED4999AD6FC* L_66 = V_2;
		il2cpp_codegen_memory_barrier();
		__this->____tail = L_66;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____tail), (void*)L_66);
		goto IL_0000;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 98522
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StackOfTConverter_2_get_CanPopulate_m1A79EA647D3CA3346E779FE65674F0D3F6A11385_fshared (StackOfTConverter_2_tE8A9B5561EA96D4A4262A2ED3773FD8ECE8A4C29* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return (bool)1;
	}
}
// Method Definition Index: 98523
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOfTConverter_2_Add_m7644A42ED848BD65A7D0C824B050DC8CF867ED3B_fshared (StackOfTConverter_2_tE8A9B5561EA96D4A4262A2ED3773FD8ECE8A4C29* __this, Il2CppFullySharedGenericAny* ___0_value, ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* ___1_state, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TElement_tF54500000FF7A315772DE02ECD7057F50B3D17C3 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_4 = alloca(SizeOf_TElement_tF54500000FF7A315772DE02ECD7057F50B3D17C3);
	//<source_info:<no-source>:1>
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_0 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_1 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_0->___Current);
		RuntimeObject* L_2 = L_1->___ReturnValue;
		Il2CppFullySharedGenericAny* L_3 = ___0_value;
		il2cpp_codegen_memcpy(L_4, L_3, SizeOf_TElement_tF54500000FF7A315772DE02ECD7057F50B3D17C3);
		NullCheck((Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A*)((Il2CppSharedGenericObject*)Castclass((RuntimeObject*)L_2, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0))));
		InvokerActionInvoker1< Il2CppFullySharedGenericAny >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 2)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 2), (Stack_1_tF3E5E7101E929741300A1CF7C159A6ED9B61621A*)((Il2CppSharedGenericObject*)Castclass((RuntimeObject*)L_2, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0))), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? L_4: *(void**)L_4));
		return;
	}
}
// Method Definition Index: 98524
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOfTConverter_2_CreateCollection_mA159FA957560455B9B4A674602097AADE3AA8EDB_fshared (StackOfTConverter_2_tE8A9B5561EA96D4A4262A2ED3773FD8ECE8A4C29* __this, Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8* ___0_reader, ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* ___1_state, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___2_options, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* G_B2_0 = NULL;
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_0 = ___1_state;
		JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* L_1;
		L_1 = ReadStack_get_ParentProperty_m08A89ADE07128F47A3C4FC67CBF954C3BC15ED20(L_0, NULL);
		JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* L_2 = L_1;
		if (L_2)
		{
			G_B2_0 = L_2;
			goto IL_000d;
		}
		G_B1_0 = L_2;
	}
	{
		G_B3_0 = 0;
		goto IL_0013;
	}

IL_000d:
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_3 = ___1_state;
		NullCheck(G_B2_0);
		bool L_4;
		L_4 = JsonPropertyInfo_TryGetPrePopulatedValue_mD732A904688D8DAD49391B55E22D3A505E93AB66(G_B2_0, L_3, NULL);
		G_B3_0 = ((int32_t)(L_4));
	}

IL_0013:
	{
		if (!G_B3_0)
		{
			goto IL_0016;
		}
	}
	{
		return;
	}

IL_0016:
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_5 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_6 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_5->___Current);
		JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* L_7 = L_6->___JsonTypeInfo;
		NullCheck(L_7);
		Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* L_8;
		L_8 = JsonTypeInfo_get_CreateObject_mBB8CFE205D9A0C01CCD6061BC9E64190AA2684A0_inline(L_7, NULL);
		if (L_8)
		{
			goto IL_003d;
		}
	}
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_9 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_10 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_9->___Current);
		JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* L_11 = L_10->___JsonTypeInfo;
		NullCheck(L_11);
		Type_t* L_12;
		L_12 = JsonTypeInfo_get_Type_mE4CBCF65141027814D4E373EC4C5CD80F347E6D1_inline(L_11, NULL);
		ThrowHelper_ThrowNotSupportedException_SerializationNotSupported_mC24229F331EB2F60F8B977CE5BB4BAFAEA326828(L_12, NULL);
	}

IL_003d:
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_13 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_14 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_13->___Current);
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_15 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_16 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_15->___Current);
		JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* L_17 = L_16->___JsonTypeInfo;
		NullCheck(L_17);
		Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* L_18;
		L_18 = JsonTypeInfo_get_CreateObject_mBB8CFE205D9A0C01CCD6061BC9E64190AA2684A0_inline(L_17, NULL);
		NullCheck(L_18);
		RuntimeObject* L_19;
		L_19 = Func_1_Invoke_m1412272198DFA4066C83206E5B43353AF10A2EEE_inline(L_18, NULL);
		L_14->___ReturnValue = L_19;
		Il2CppCodeGenWriteBarrier((void**)(&L_14->___ReturnValue), (void*)L_19);
		return;
	}
}
// Method Definition Index: 98525
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOfTConverter_2__ctor_m7EDC07D27902777ECB724F8D519F68B4182AA103_fshared (StackOfTConverter_2_tE8A9B5561EA96D4A4262A2ED3773FD8ECE8A4C29* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		((  void (*) (IEnumerableDefaultConverter_2_tC56A5CEDBE4A315FCACA3EB8B5118EAB490EFBFD*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3)))((IEnumerableDefaultConverter_2_tC56A5CEDBE4A315FCACA3EB8B5118EAB490EFBFD*)__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3));
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 98358
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOrQueueConverterWithReflection_1__ctor_mE83380AA8EBA269235A111782E42B903562C9CB7_fshared (StackOrQueueConverterWithReflection_1_t7343208F3F7D4F75B8EE77AECE2A2AC15F59F800* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		((  void (*) (StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 0)))((StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC*)__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 0));
		return;
	}
}
// Method Definition Index: 98359
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOrQueueConverterWithReflection_1_ConfigureJsonTypeInfoUsingReflection_mA3D7BAB058AFB853D98D10EAED92A015127A9BD8_fshared (StackOrQueueConverterWithReflection_1_t7343208F3F7D4F75B8EE77AECE2A2AC15F59F800* __this, JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* ___0_jsonTypeInfo, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___1_options, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* L_0 = ___0_jsonTypeInfo;
		MemberAccessor_tB287B55E0A8EBD4AA3EBF99FBCA7F7AEF76347AC* L_1;
		L_1 = DefaultJsonTypeInfoResolver_get_MemberAccessor_m107B7E6AF7782362E4C8363EACD7AA8888462330(NULL);
		NullCheck(L_1);
		Action_2_t8B3B3F62C8B5EC13D5C0E28B79C6D396133CA816* L_2;
		L_2 = GenericVirtualFuncInvoker0< Action_2_t8B3B3F62C8B5EC13D5C0E28B79C6D396133CA816* >::Invoke(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 1), L_1);
		NullCheck(L_0);
		JsonTypeInfo_set_AddMethodDelegate_m550ACFAA738F91E9FF12E10EA4BD0BD41967D9FE_inline(L_0, (RuntimeObject*)L_2, NULL);
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 98465
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StackOrQueueConverter_1_get_CanPopulate_m7F96386E54A25849C051B8975CD972435D690C93_fshared (StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		return (bool)1;
	}
}
// Method Definition Index: 98466
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOrQueueConverter_1_Add_m0B1C59FADDDBC0648A76DC68D2CCC84E1CA67606_fshared (StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC* __this, RuntimeObject** ___0_value, ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* ___1_state, const RuntimeMethod* method) 
{
	const uint32_t SizeOf_TCollection_t5A1EF74390458FA31261A6D274AF8FC75AADCCFF = il2cpp_codegen_sizeof(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1));
	const Il2CppFullySharedGenericAny L_7 = alloca(SizeOf_TCollection_t5A1EF74390458FA31261A6D274AF8FC75AADCCFF);
	//<source_info:<no-source>:1>
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_0 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_1 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_0->___Current);
		JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* L_2 = L_1->___JsonTypeInfo;
		NullCheck(L_2);
		RuntimeObject* L_3;
		L_3 = JsonTypeInfo_get_AddMethodDelegate_mAF9356F4C38305B115D07B500DDF7071EFBB65D1_inline(L_2, NULL);
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_4 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_5 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_4->___Current);
		RuntimeObject* L_6 = L_5->___ReturnValue;
		void* L_8 = UnBox_Any(L_6, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), L_7);
		RuntimeObject** L_9 = ___0_value;
		RuntimeObject* L_10 = *(L_9);
		NullCheck(((Action_2_t8B3B3F62C8B5EC13D5C0E28B79C6D396133CA816*)Castclass((RuntimeObject*)L_3, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0))));
		InvokerActionInvoker2< Il2CppFullySharedGenericAny, RuntimeObject* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 2)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 2), ((Action_2_t8B3B3F62C8B5EC13D5C0E28B79C6D396133CA816*)Castclass((RuntimeObject*)L_3, il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 0))), (il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? (((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8)): *(void**)(((Il2CppFullySharedGenericAny)(Il2CppFullySharedGenericAny*)L_8))), L_10);
		return;
	}
}
// Method Definition Index: 98467
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOrQueueConverter_1_CreateCollection_m95CD69A324EC5B8FBD14474FF5A746CBA1B05297_fshared (StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC* __this, Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8* ___0_reader, ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* ___1_state, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___2_options, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* V_0 = NULL;
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* G_B2_0 = NULL;
	JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_0 = ___1_state;
		JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* L_1;
		L_1 = ReadStack_get_ParentProperty_m08A89ADE07128F47A3C4FC67CBF954C3BC15ED20(L_0, NULL);
		JsonPropertyInfo_t8870BF608DD0641AC29D55C6747C5C5C7340876E* L_2 = L_1;
		if (L_2)
		{
			G_B2_0 = L_2;
			goto IL_000d;
		}
		G_B1_0 = L_2;
	}
	{
		G_B3_0 = 0;
		goto IL_0013;
	}

IL_000d:
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_3 = ___1_state;
		NullCheck(G_B2_0);
		bool L_4;
		L_4 = JsonPropertyInfo_TryGetPrePopulatedValue_mD732A904688D8DAD49391B55E22D3A505E93AB66(G_B2_0, L_3, NULL);
		G_B3_0 = ((int32_t)(L_4));
	}

IL_0013:
	{
		if (!G_B3_0)
		{
			goto IL_0016;
		}
	}
	{
		return;
	}

IL_0016:
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_5 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_6 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_5->___Current);
		JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* L_7 = L_6->___JsonTypeInfo;
		NullCheck(L_7);
		Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* L_8;
		L_8 = JsonTypeInfo_get_CreateObject_mBB8CFE205D9A0C01CCD6061BC9E64190AA2684A0_inline(L_7, NULL);
		V_0 = L_8;
		Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* L_9 = V_0;
		if (L_9)
		{
			goto IL_0037;
		}
	}
	{
		NullCheck((JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8*)__this);
		Type_t* L_10;
		L_10 = VirtualFuncInvoker0< Type_t* >::Invoke(4, (JsonConverter_tF959B6D2A456224E540D105EF06DF3821371E8F8*)__this);
		Utf8JsonReader_t50B1BC01A960970568250B04FB9236B63B0996E8* L_11 = ___0_reader;
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_12 = ___1_state;
		ThrowHelper_ThrowNotSupportedException_CannotPopulateCollection_m545753EB67DF0A42857B280D6B3E35EC82CC7812(L_10, L_11, L_12, NULL);
	}

IL_0037:
	{
		ReadStack_t3F5BA42D8204DB5EC2843D77EC7A94401EAFC7A9* L_13 = ___1_state;
		ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A* L_14 = (ReadStackFrame_t8DABE60E6F912C1C19F02BE56C9BC7CA062EE20A*)(&L_13->___Current);
		Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* L_15 = V_0;
		NullCheck(L_15);
		RuntimeObject* L_16;
		L_16 = Func_1_Invoke_m1412272198DFA4066C83206E5B43353AF10A2EEE_inline(L_15, NULL);
		L_14->___ReturnValue = L_16;
		Il2CppCodeGenWriteBarrier((void**)(&L_14->___ReturnValue), (void*)L_16);
		return;
	}
}
// Method Definition Index: 98468
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool StackOrQueueConverter_1_OnWriteResume_m5FF1ECF48CD685C6739FA2744E5FE001B6A4027F_fshared (StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC* __this, Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0* ___0_writer, Il2CppFullySharedGenericAny ___1_value, JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* ___2_options, WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* ___3_state, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	void* L_3 = alloca(Il2CppFakeBoxBuffer::SizeNeededFor(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)));
	//<source_info:<no-source>:1>
	RuntimeObject* V_0 = NULL;
	JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95* V_1 = NULL;
	RuntimeObject* V_2 = NULL;
	{
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_0 = ___3_state;
		WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902* L_1 = (WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902*)(&L_0->___Current);
		RuntimeObject* L_2 = L_1->___CollectionEnumerator;
		if (L_2)
		{
			goto IL_0033;
		}
	}
	{
		Il2CppConstrainedCallData L_4;
		Il2CppMethodPointer L_5 = il2cpp_codegen_get_runtime_constrained_call_data(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 3), (void*)(Il2CppFullySharedGenericAny*)(il2cpp_codegen_class_is_value_type(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1)) ? ___1_value : &___1_value), &L_4, L_3);
		typedef RuntimeObject* ( *func_L_6)(void*,const RuntimeMethod*);
		RuntimeObject* L_7 = ((func_L_6)L_5)(L_4.thisPtr,L_4.method);
		V_0 = L_7;
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_8 = ___3_state;
		WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902* L_9 = (WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902*)(&L_8->___Current);
		RuntimeObject* L_10 = V_0;
		L_9->___CollectionEnumerator = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&L_9->___CollectionEnumerator), (void*)L_10);
		RuntimeObject* L_11 = V_0;
		NullCheck(L_11);
		bool L_12;
		L_12 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_11);
		if (L_12)
		{
			goto IL_0040;
		}
	}
	{
		return (bool)1;
	}

IL_0033:
	{
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_13 = ___3_state;
		WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902* L_14 = (WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902*)(&L_13->___Current);
		RuntimeObject* L_15 = L_14->___CollectionEnumerator;
		V_0 = L_15;
	}

IL_0040:
	{
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_16 = ___3_state;
		JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95* L_17;
		L_17 = ((  JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95* (*) (WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4)))(L_16, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4));
		V_1 = L_17;
	}

IL_0048:
	{
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_18 = ___3_state;
		Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0* L_19 = ___0_writer;
		bool L_20;
		L_20 = JsonConverter_ShouldFlush_mDA57BD0627C9C0C1FAC739FB346A85CEDBF0FC32(L_18, L_19, NULL);
		if (!L_20)
		{
			goto IL_0054;
		}
	}
	{
		return (bool)0;
	}

IL_0054:
	{
		RuntimeObject* L_21 = V_0;
		NullCheck(L_21);
		RuntimeObject* L_22;
		L_22 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(1, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_21);
		V_2 = L_22;
		JsonConverter_1_t042D1DBFAF6211CC2A043EBE30CD2A056235DD95* L_23 = V_1;
		Utf8JsonWriter_tA826CDE54648E07350A13B36AFCA74528B41EFA0* L_24 = ___0_writer;
		JsonSerializerOptions_t1BC3604A5B3A44F4A929837EF2DD3B9441AC05BD* L_25 = ___2_options;
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_26 = ___3_state;
		NullCheck(L_23);
		bool L_27;
		L_27 = JsonConverter_1_TryWrite_mE3C60BC786299A06CA7FAEA7FDD1A0778B49AC3D(L_23, L_24, (&V_2), L_25, L_26, NULL);
		if (L_27)
		{
			goto IL_006b;
		}
	}
	{
		return (bool)0;
	}

IL_006b:
	{
		WriteStack_t1C9D84FF0610BA9C5DD5BF22A71049258F0E82C1* L_28 = ___3_state;
		WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902* L_29 = (WriteStackFrame_t0CC4719C6FFC6CE075F03E260758587265CB9902*)(&L_28->___Current);
		WriteStackFrame_EndCollectionElement_m071EAD3019CFBF3C7A49D06EDBC6ECEA01E70816(L_29, NULL);
		RuntimeObject* L_30 = V_0;
		NullCheck(L_30);
		bool L_31;
		L_31 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_30);
		if (L_31)
		{
			goto IL_0048;
		}
	}
	{
		return (bool)1;
	}
}
// Method Definition Index: 98469
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StackOrQueueConverter_1__ctor_mF3B5934AF0873A86B18117392B92E9C47FDF151E_fshared (StackOrQueueConverter_1_tA8AABDBD1FFF0C6D950390001BE521A0C711A1AC* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		((  void (*) (JsonCollectionConverter_2_tA871BC1EA8D685B8B6D4B1D04D21D2D6C189CD5F*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 5)))((JsonCollectionConverter_2_tA871BC1EA8D685B8B6D4B1D04D21D2D6C189CD5F*)__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 5));
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 11889
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1__ctor_m3574BC7EF8591313B9B43F9A938FF6BC2259BB8C (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_0;
		L_0 = Array_Empty_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m7AFB8836C09DB8ED329614A1BC844AB4204E9557_inline(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 0));
		__this->____array = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____array), (void*)L_0);
		return;
	}
}
// Method Definition Index: 11890
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1__ctor_mD20A92E1BB17B937B89AC3A88B00502CFC0E1273 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, int32_t ___0_capacity, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_capacity;
		if ((((int32_t)L_0) >= ((int32_t)0)))
		{
			goto IL_0020;
		}
	}
	{
		int32_t L_1 = ___0_capacity;
		int32_t L_2 = L_1;
		RuntimeObject* L_3 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_2);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_4 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC37D78082ACFC8DEE7B32D9351C6E433A074FEC7)), L_3, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral38E3DBC7FC353425EF3A98DC8DAC6689AF5FD1BE)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_0020:
	{
		int32_t L_5 = ___0_capacity;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_6 = (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF*)(Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF*)SZArrayNew(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), (uint32_t)L_5);
		__this->____array = L_6;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____array), (void*)L_6);
		return;
	}
}
// Method Definition Index: 11891
// Method Definition Index: 11892
// Method Definition Index: 11893
// Method Definition Index: 11894
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Clear_m164D49985D551CBD794A1422F06FE63100B587BC (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0019;
	}

IL_0019:
	{
		__this->____size = 0;
		int32_t L_0 = __this->____version;
		__this->____version = ((int32_t)il2cpp_codegen_add(L_0, 1));
		return;
	}
}
// Method Definition Index: 11895
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Stack_1_Contains_m036006BC698BB554475DD8FACFE4189F8E294FC6 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___0_item, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->____size;
		if (!L_0)
		{
			goto IL_0023;
		}
	}
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1 = __this->____array;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_2 = ___0_item;
		int32_t L_3 = __this->____size;
		int32_t L_4;
		L_4 = Array_LastIndexOf_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m0DD1F4D342644DC23CACB2B92F072F391B8EE8F9(L_1, L_2, ((int32_t)il2cpp_codegen_subtract(L_3, 1)), il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 4));
		return (bool)((((int32_t)((((int32_t)L_4) == ((int32_t)(-1)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}

IL_0023:
	{
		return (bool)0;
	}
}
// Method Definition Index: 11896
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_System_Collections_ICollection_CopyTo_m39E0343A785DCD715E5974660305704A702C57DC (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, RuntimeArray* ___0_array, int32_t ___1_arrayIndex, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	{
		RuntimeArray* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_1 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_1, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralB829404B947F7E1629A30B5E953A49EB21CCD2ED)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, method);
	}

IL_000e:
	{
		RuntimeArray* L_2 = ___0_array;
		NullCheck(L_2);
		int32_t L_3;
		L_3 = il2cpp_codegen_array_get_rank(L_2);
		if ((((int32_t)L_3) == ((int32_t)1)))
		{
			goto IL_0027;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_4 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral967D403A541A1026A83D548E5AD5CA800AD4EFB5)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralB829404B947F7E1629A30B5E953A49EB21CCD2ED)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, method);
	}

IL_0027:
	{
		RuntimeArray* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6;
		L_6 = Array_GetLowerBound_m4FB0601E2E8A6304A42E3FC400576DF7B0F084BC(L_5, 0, NULL);
		if (!L_6)
		{
			goto IL_0040;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_7 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_7, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral6195D7DA68D16D4985AD1A1B4FD2841A43CDDE70)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralB829404B947F7E1629A30B5E953A49EB21CCD2ED)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_7, method);
	}

IL_0040:
	{
		int32_t L_8 = ___1_arrayIndex;
		if ((((int32_t)L_8) < ((int32_t)0)))
		{
			goto IL_004d;
		}
	}
	{
		int32_t L_9 = ___1_arrayIndex;
		RuntimeArray* L_10 = ___0_array;
		NullCheck(L_10);
		int32_t L_11;
		L_11 = il2cpp_codegen_array_get_length(L_10);
		if ((((int32_t)L_9) <= ((int32_t)L_11)))
		{
			goto IL_0063;
		}
	}

IL_004d:
	{
		int32_t L_12 = ___1_arrayIndex;
		int32_t L_13 = L_12;
		RuntimeObject* L_14 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_13);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_15 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_m60B543A63AC8692C28096003FBF2AD124B9D5B85(L_15, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC00660333703C551EA80371B54D0ADCEB74C33B4)), L_14, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral569FEAE6AEE421BCD8D24F22865E84F808C2A1E4)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_15, method);
	}

IL_0063:
	{
		RuntimeArray* L_16 = ___0_array;
		NullCheck(L_16);
		int32_t L_17;
		L_17 = il2cpp_codegen_array_get_length(L_16);
		int32_t L_18 = ___1_arrayIndex;
		int32_t L_19 = __this->____size;
		if ((((int32_t)((int32_t)il2cpp_codegen_subtract(L_17, L_18))) >= ((int32_t)L_19)))
		{
			goto IL_007e;
		}
	}
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_20 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_20, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral7F4C724BD10943E8B0B17A6E069F992E219EF5E8)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_20, method);
	}

IL_007e:
	{
	}
	try
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_21 = __this->____array;
		RuntimeArray* L_22 = ___0_array;
		int32_t L_23 = ___1_arrayIndex;
		int32_t L_24 = __this->____size;
		Array_Copy_mB4904E17BD92E320613A3251C0205E0786B3BF41((RuntimeArray*)L_21, 0, L_22, L_23, L_24, NULL);
		RuntimeArray* L_25 = ___0_array;
		int32_t L_26 = ___1_arrayIndex;
		int32_t L_27 = __this->____size;
		Array_Reverse_mE788006243D34C654D7DDEF13E2D9E7B129AF8AD(L_25, L_26, L_27, NULL);
		goto IL_00b3;
	}
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArrayTypeMismatchException_t95F1723A5A166E62D3FBEF9734DEFBF61594F8F1_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_00a2;
		}
		throw e;
	}

CATCH_00a2:
	{
		ArrayTypeMismatchException_t95F1723A5A166E62D3FBEF9734DEFBF61594F8F1* L_28 = ((ArrayTypeMismatchException_t95F1723A5A166E62D3FBEF9734DEFBF61594F8F1*)IL2CPP_GET_ACTIVE_EXCEPTION(ArrayTypeMismatchException_t95F1723A5A166E62D3FBEF9734DEFBF61594F8F1*));;
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_29 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m8F9D40CE19D19B698A70F9A258640EB52DB39B62(L_29, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralBD0381A992FDF4F7DA60E5D83689FE7FF6309CB8)), ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralB829404B947F7E1629A30B5E953A49EB21CCD2ED)), NULL);
		IL2CPP_POP_ACTIVE_EXCEPTION(Exception_t*);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_29, method);
	}

IL_00b3:
	{
		return;
	}
}
// Method Definition Index: 11897
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D Stack_1_GetEnumerator_mE16237D5C4B8FD8542316DD86EB8E303BC0B5692 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m38074E3CA67863A7C71608F6139202EC0DD85D38((&L_0), __this, NULL);
		return L_0;
	}
}
// Method Definition Index: 11898
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Stack_1_System_Collections_Generic_IEnumerableU3CTU3E_GetEnumerator_m077644CA6F81AD95D96958A8F049D1687E5A20D4 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m38074E3CA67863A7C71608F6139202EC0DD85D38((&L_0), __this, NULL);
		Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5), &L_1);
		return (RuntimeObject*)L_2;
	}
}
// Method Definition Index: 11899
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* Stack_1_System_Collections_IEnumerable_GetEnumerator_m88B224962DD7B6A19261715BC3E2689B3A52C1B0 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D L_0;
		memset((&L_0), 0, sizeof(L_0));
		Enumerator__ctor_m38074E3CA67863A7C71608F6139202EC0DD85D38((&L_0), __this, NULL);
		Enumerator_tB5807EB989568E47AC47B54186B6E1DA07DC206D L_1 = L_0;
		RuntimeObject* L_2 = Box(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 5), &L_1);
		return (RuntimeObject*)L_2;
	}
}
// Method Definition Index: 11900
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC Stack_1_Peek_mA1FFF18A3214F2F94B972743E5EC49E623BF1B55 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* V_1 = NULL;
	{
		int32_t L_0 = __this->____size;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_0, 1));
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1 = __this->____array;
		V_1 = L_1;
		int32_t L_2 = V_0;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_3 = V_1;
		NullCheck(L_3);
		int32_t L_4 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_3)->max_length),NULL));
		if ((!(((uint32_t)L_2) >= ((uint32_t)L_4))))
		{
			goto IL_001c;
		}
	}
	{
		Stack_1_ThrowForEmptyStack_m9A3305C5E682E22F1D6BECACC3D78B2F63B9AE64(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
	}

IL_001c:
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_5 = V_1;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		int32_t L_7 = L_6;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_8 = (L_5)->GetAt(static_cast<il2cpp_array_size_t>(L_7));
		return L_8;
	}
}
// Method Definition Index: 11901
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC Stack_1_Pop_m1E44740D78B50E91FA7C4CD25E978F04396E2F7C (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* V_1 = NULL;
	Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC V_2;
	memset((&V_2), 0, sizeof(V_2));
	Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC G_B4_0;
	memset((&G_B4_0), 0, sizeof(G_B4_0));
	{
		int32_t L_0 = __this->____size;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_0, 1));
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1 = __this->____array;
		V_1 = L_1;
		int32_t L_2 = V_0;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_3 = V_1;
		NullCheck(L_3);
		int32_t L_4 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_3)->max_length),NULL));
		if ((!(((uint32_t)L_2) >= ((uint32_t)L_4))))
		{
			goto IL_001c;
		}
	}
	{
		Stack_1_ThrowForEmptyStack_m9A3305C5E682E22F1D6BECACC3D78B2F63B9AE64(__this, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 7));
	}

IL_001c:
	{
		int32_t L_5 = __this->____version;
		__this->____version = ((int32_t)il2cpp_codegen_add(L_5, 1));
		int32_t L_6 = V_0;
		__this->____size = L_6;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_7 = V_1;
		int32_t L_8 = V_0;
		NullCheck(L_7);
		int32_t L_9 = L_8;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_10 = (L_7)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		G_B4_0 = L_10;
		goto IL_004f;
	}

IL_004f:
	{
		return G_B4_0;
	}
}
// Method Definition Index: 11902
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Stack_1_TryPop_mC04133C585105DF8CFF615D91F4ADC882618A481 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC* ___0_result, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* V_1 = NULL;
	Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC V_2;
	memset((&V_2), 0, sizeof(V_2));
	{
		int32_t L_0 = __this->____size;
		V_0 = ((int32_t)il2cpp_codegen_subtract(L_0, 1));
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1 = __this->____array;
		V_1 = L_1;
		int32_t L_2 = V_0;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_3 = V_1;
		NullCheck(L_3);
		int32_t L_4 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_3)->max_length),NULL));
		if ((!(((uint32_t)L_2) >= ((uint32_t)L_4))))
		{
			goto IL_001f;
		}
	}
	{
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC* L_5 = ___0_result;
		il2cpp_codegen_initobj(L_5, sizeof(Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC));
		return (bool)0;
	}

IL_001f:
	{
		int32_t L_6 = __this->____version;
		__this->____version = ((int32_t)il2cpp_codegen_add(L_6, 1));
		int32_t L_7 = V_0;
		__this->____size = L_7;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC* L_8 = ___0_result;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_9 = V_1;
		int32_t L_10 = V_0;
		NullCheck(L_9);
		int32_t L_11 = L_10;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_12 = (L_9)->GetAt(static_cast<il2cpp_array_size_t>(L_11));
		*(Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC*)L_8 = L_12;
		goto IL_0058;
	}

IL_0058:
	{
		return (bool)1;
	}
}
// Method Definition Index: 11903
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Push_m75B62632E7E3D132E7015FFA71B9DCB448F2E448 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___0_item, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* V_1 = NULL;
	{
		int32_t L_0 = __this->____size;
		V_0 = L_0;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1 = __this->____array;
		V_1 = L_1;
		int32_t L_2 = V_0;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_3 = V_1;
		NullCheck(L_3);
		int32_t L_4 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_3)->max_length),NULL));
		if ((!(((uint32_t)L_2) < ((uint32_t)L_4))))
		{
			goto IL_0034;
		}
	}
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_5 = V_1;
		int32_t L_6 = V_0;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_7 = ___0_item;
		NullCheck(L_5);
		(L_5)->SetAt(static_cast<il2cpp_array_size_t>(L_6), (Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC)L_7);
		int32_t L_8 = __this->____version;
		__this->____version = ((int32_t)il2cpp_codegen_add(L_8, 1));
		int32_t L_9 = V_0;
		__this->____size = ((int32_t)il2cpp_codegen_add(L_9, 1));
		return;
	}

IL_0034:
	{
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_10 = ___0_item;
		Stack_1_PushWithResize_m0733B5365DEC426A42F565EB680EDFB4BC54D849(__this, L_10, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 8));
		return;
	}
}
// Method Definition Index: 11904
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void Stack_1_PushWithResize_m0733B5365DEC426A42F565EB680EDFB4BC54D849 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC ___0_item, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF** G_B2_0 = NULL;
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF** G_B1_0 = NULL;
	int32_t G_B3_0 = 0;
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF** G_B3_1 = NULL;
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF** L_0 = (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF**)(&__this->____array);
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1 = __this->____array;
		NullCheck(L_1);
		if (!(((RuntimeArray*)L_1)->max_length))
		{
			G_B2_0 = L_0;
			goto IL_001b;
		}
		G_B1_0 = L_0;
	}
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_2 = __this->____array;
		NullCheck(L_2);
		int32_t L_3 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_2)->max_length),NULL));
		G_B3_0 = ((int32_t)il2cpp_codegen_multiply(2, L_3));
		G_B3_1 = G_B1_0;
		goto IL_001c;
	}

IL_001b:
	{
		G_B3_0 = 4;
		G_B3_1 = G_B2_0;
	}

IL_001c:
	{
		Array_Resize_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_mA96751B93D36CB5559D6A030369F1E74E1762297(G_B3_1, G_B3_0, il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 9));
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_4 = __this->____array;
		int32_t L_5 = __this->____size;
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_6 = ___0_item;
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC)L_6);
		int32_t L_7 = __this->____version;
		__this->____version = ((int32_t)il2cpp_codegen_add(L_7, 1));
		int32_t L_8 = __this->____size;
		__this->____size = ((int32_t)il2cpp_codegen_add(L_8, 1));
		return;
	}
}
// Method Definition Index: 11905
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* Stack_1_ToArray_m8564A08641F7C10E5A7781551E40B23E3534651F (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* V_0 = NULL;
	int32_t V_1 = 0;
	{
		int32_t L_0 = __this->____size;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_1;
		L_1 = Array_Empty_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m7AFB8836C09DB8ED329614A1BC844AB4204E9557_inline(il2cpp_rgctx_method(il2cpp_codegen_method_rgctx(method), 0));
		return L_1;
	}

IL_000e:
	{
		int32_t L_2 = __this->____size;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_3 = (Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF*)(Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF*)SZArrayNew(il2cpp_rgctx_data(il2cpp_codegen_method_rgctx(method), 1), (uint32_t)L_2);
		V_0 = L_3;
		V_1 = 0;
		goto IL_003e;
	}

IL_001e:
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_4 = V_0;
		int32_t L_5 = V_1;
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_6 = __this->____array;
		int32_t L_7 = __this->____size;
		int32_t L_8 = V_1;
		NullCheck(L_6);
		int32_t L_9 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_subtract(L_7, L_8)), 1));
		Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC L_10 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_9));
		NullCheck(L_4);
		(L_4)->SetAt(static_cast<il2cpp_array_size_t>(L_5), (Handle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC)L_10);
		int32_t L_11 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_11, 1));
	}

IL_003e:
	{
		int32_t L_12 = V_1;
		int32_t L_13 = __this->____size;
		if ((((int32_t)L_12) < ((int32_t)L_13)))
		{
			goto IL_001e;
		}
	}
	{
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_14 = V_0;
		return L_14;
	}
}
// Method Definition Index: 11906
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_ThrowForEmptyStack_m9A3305C5E682E22F1D6BECACC3D78B2F63B9AE64 (Stack_1_t9872EFA0C8349CC9D07CE5320A975E54A7DEE4FA* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_0, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral95F0EE30865D503A05F1D329BC3FED0946B65C24)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
// Method Definition Index: 3378
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline (RuntimeArray* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0* L_0;
		L_0 = il2cpp_unsafe_as<RawData_t37CAF2D3F74B7723974ED7CEEE9B297D8FA64ED0*>((RuntimeObject*)__this);
		NullCheck(L_0);
		uint8_t* L_1 = (uint8_t*)(&L_0->___Data);
		return L_1;
	}
}
// Method Definition Index: 98158
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* JsonTypeInfo_get_CreateObject_mBB8CFE205D9A0C01CCD6061BC9E64190AA2684A0_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Func_1_tD5C081AE11746B200C711DD48DBEB00E3A9276D4* L_0 = __this->____createObject;
		return L_0;
	}
}
// Method Definition Index: 98194
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Type_t* JsonTypeInfo_get_Type_mE4CBCF65141027814D4E373EC4C5CD80F347E6D1_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Type_t* L_0 = __this->___U3CTypeU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 98180
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void JsonTypeInfo_set_AddMethodDelegate_m550ACFAA738F91E9FF12E10EA4BD0BD41967D9FE_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, RuntimeObject* ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0 = ___0_value;
		__this->___U3CAddMethodDelegateU3Ek__BackingField = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___U3CAddMethodDelegateU3Ek__BackingField), (void*)L_0);
		return;
	}
}
// Method Definition Index: 98179
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* JsonTypeInfo_get_AddMethodDelegate_mAF9356F4C38305B115D07B500DDF7071EFBB65D1_inline (JsonTypeInfo_tA6F51E32955C59782B075F76F6918E5B97598C36* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0 = __this->___U3CAddMethodDelegateU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 8755
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* Unsafe_AddByteOffset_TisIl2CppFullySharedGenericAny_m77EFAC6DAA578E6C65CAC97578F1800F25019689_fshared_inline (Il2CppFullySharedGenericAny* ___0_source, uint64_t ___1_byteOffset, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppFullySharedGenericAny* L_0 = ___0_source;
		uint64_t L_1 = ___1_byteOffset;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,uint64_t,int64_t,false,false>(L_1,NULL));
		intptr_t L_3;
		L_3 = IntPtr_op_Explicit_mE2CEC14C61FD5E2159A03EA2AD97F5CDC5BB9F4D((void*)L_2, NULL);
		Il2CppFullySharedGenericAny* L_4;
		L_4 = il2cpp_unsafe_add_byte_offset<Il2CppFullySharedGenericAny,intptr_t>(L_0, L_3);
		return L_4;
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
// Method Definition Index: 2536
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, Il2CppFullySharedGenericAny* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppFullySharedGenericAny* L_0 = ___0_ptr;
		ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 L_1;
		memset((&L_1), 0, sizeof(L_1));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_1), L_0);
		__this->____pointer = L_1;
		int32_t L_2 = ___1_length;
		__this->____length = L_2;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* Array_Empty_TisTypeInfo_tD43B08A8D19156EEC98399693A96161F02139654_m0455CD0B72C5B89A9DA340BF77F947DE0B83E635_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_0 = ((EmptyArray_1_tAE3B3A5764FAA23FC8450A8B7B2C2D988C00B6DB_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mF460711595A8D03041A31B3A241D3C2DD13BC092_inline (Span_1_tE76A6C74563B54308BD2386634AE597A79682084* __this, TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tE76A6C74563B54308BD2386634AE597A79682084));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654));
		goto IL_0037;
	}

IL_0037:
	{
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654* L_4;
		L_4 = il2cpp_unsafe_as_ref<TypeInfo_tD43B08A8D19156EEC98399693A96161F02139654>(L_3);
		ByReference_1_tAAE70A48DC36C4C1489A50E90039FEB6407FC5F2 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		TypeInfoU5BU5D_tC828572417F592CA274718405F066128DACCB826* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* Array_Empty_TisRootBend_t86784132438ADFAB9110593EC7ADB8672E064B90_m098D106AF01FDB4AB4F46D3EAEC4046110CAC83A_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_0 = ((EmptyArray_1_t03A145A5B74248EC4499552E4738D53BB3BB5931_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m207283B129086892348091FD15BCF2B4741E42F3_inline (Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210* __this, RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t037727A6D40A75CCFD04FCA7B9C383CD579BD210));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90));
		goto IL_0037;
	}

IL_0037:
	{
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90* L_4;
		L_4 = il2cpp_unsafe_as_ref<RootBend_t86784132438ADFAB9110593EC7ADB8672E064B90>(L_3);
		ByReference_1_tD825FF1FC4D2EFC67978AA77F15094AD99AC6FD3 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		RootBendU5BU5D_tF1D65D46488AE342C7FF4A6CAE6A1E78DFBD4D8C* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* Array_Empty_TisOutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4_mAB5468BBD6BE87AB84C1A1C0050C8206BADF1E7A_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_0 = ((EmptyArray_1_t7C5EDC5D8BF87C059B1E76D283CA9E95C100460C_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mCD3D0EDB4E3C8541161D09FB4AECDB38662A7DFB_inline (Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65* __this, OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tAAA990E231FD347AC9ADE2CADE84FC6038823B65));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4));
		goto IL_0037;
	}

IL_0037:
	{
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4* L_4;
		L_4 = il2cpp_unsafe_as_ref<OutputVertex_tA4BCEA851534A5A22BE19AD8D0F20102B11F88C4>(L_3);
		ByReference_1_tC0786270723AE96D0A9375D8AC2CCB813B3FE9A3 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		OutputVertexU5BU5D_t37E2B36F8CD01F72AA1B808482600876FA32CFA5* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* Array_Empty_TisSendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653_mCC4ECD4BD4ABF349E1C300B554FF5B0C8122766B_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_0 = ((EmptyArray_1_tDAA002FBEFFBE6FA276B3718A219DC97C91E40D1_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8D29F9C0D2AF74163DE905FB31DFD392EE1A4FD0_inline (Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF* __this, SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t370FC80F639C509E9E2BDFC174C1DA0396CA49AF));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653));
		goto IL_0037;
	}

IL_0037:
	{
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653* L_4;
		L_4 = il2cpp_unsafe_as_ref<SendTarget_tAD1A6A2A5769AE7D57910A8DA4F258B09A45F653>(L_3);
		ByReference_1_t8E538B7B3B5557CE6C76ED31941C599055C76D5C L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		SendTargetU5BU5D_t2A8BE578D964E7B8AE0CE90BE8DC29AB554AAA79* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* Array_Empty_TisLoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02_m23C38930E75B45D110A77C7A3AFD9421208A1AA2_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_0 = ((EmptyArray_1_t0D824C1D89BDAF97A4C11B75E8012A103AD72ABA_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mDAEF14B6D7ED4D38E94BADC7C50B3CA4447526C8_inline (Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157* __this, LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t5BE0FE22A8854DC472441F47A47B4B2CF41D6157));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02));
		goto IL_0037;
	}

IL_0037:
	{
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02* L_4;
		L_4 = il2cpp_unsafe_as_ref<LoadedPrefab_t370FBC1BC98D581255BE3F7453547EDC6F21DC02>(L_3);
		ByReference_1_t55BE4D9109773B3F3E4CFEAE1585245CC4772A7B L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		LoadedPrefabU5BU5D_t4C5DB558C1B48095007B5E9EDFD843094429FD2E* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* Array_Empty_TisLightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5_mC82071E712FE9E3627C530E0114E3ECD1A17ACEF_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_0 = ((EmptyArray_1_t6AA2AD049032233B8E6B3CB1E28FE3E665652243_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m4FAF199738A15146E56CD37D5CF80C86341F6EEA_inline (Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990* __this, LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t49413A8023C3C460E57F46B5FE8A5054FA4EB990));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5));
		goto IL_0037;
	}

IL_0037:
	{
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5* L_4;
		L_4 = il2cpp_unsafe_as_ref<LightDescriptor_tCFFA8945B9D03CA49332A3243AAD453F0EFFD8C5>(L_3);
		ByReference_1_tEA526C5E6C207732E340A1F2AAFF7BD72D8CC806 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		LightDescriptorU5BU5D_t96B1283B957D49AE7F3D7C2A269EFB424AF80B31* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* Array_Empty_TisPTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778_m1F25FB4B5AFBBE3BE6D7C723F4CD67B4BDC9EB0E_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_0 = ((EmptyArray_1_tB5FDD2CDE6E6D79A80D90F38B58EE8F06A1392EE_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8CFA59CCE309186379B411E7B8F3E55FFEF5A965_inline (Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26* __this, PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t7376F0E55C98DAF45DB09C15E57162D828B64A26));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778));
		goto IL_0037;
	}

IL_0037:
	{
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778* L_4;
		L_4 = il2cpp_unsafe_as_ref<PTLight_tBEB70EAD4BA181C3FDAFE151BEB34830CFF92778>(L_3);
		ByReference_1_t20469D28B5ADF235D10A97D118EFC26D5BDB67F0 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		PTLightU5BU5D_t9592476161BA9F6C7956249ABC75077F03983DEA* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* Array_Empty_TisChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B_m57EE109EBF11262CA309D2B1E64B1ACD8095A886_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_0 = ((EmptyArray_1_t7C3EB450DFEAB89A72E23012B84BEAA88AC5A1B9_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m53582C8FCD51714906B10BDF4EE2E656C4D4927F_inline (Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14* __this, ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t4DD8F19C41D56C31E3416CF98CE5F90908FC5B14));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B));
		goto IL_0037;
	}

IL_0037:
	{
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B* L_4;
		L_4 = il2cpp_unsafe_as_ref<ChildPickEntry_t9720A42A4C0A202A59D54A9F0277D0B71651C05B>(L_3);
		ByReference_1_t6FF81D3916C370720CD6436C207124233F3A1DE8 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		ChildPickEntryU5BU5D_tBFDB2174FCA943A635F0679B73E730776B274B9E* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* Array_Empty_TisChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F_mFCCC01A63746C2F9AF0F1D1AE47EE3434991BD57_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_0 = ((EmptyArray_1_tCFC424020CAC71A85D61113E39409B25F8225095_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m2FDF6F6C7DBB7C242BB3F9D401B71252BAA8DF59_inline (Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41* __this, ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t274B580CC9323CF4331714DC35A2BC9514A53F41));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F));
		goto IL_0037;
	}

IL_0037:
	{
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F* L_4;
		L_4 = il2cpp_unsafe_as_ref<ChunkInformation_tB062F6BB1646201824967CC4FFDD6BBF721F6E4F>(L_3);
		ByReference_1_tF7409CD5E47A817C5E4254D4D2AC5176E50D797A L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		ChunkInformationU5BU5D_t0DAF55DDAB9864490DFE25F64F8299954E4D5E4A* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* Array_Empty_TisEntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A_m0AEEE381EDFEF5070FE89D969CBC63D80D6CAA68_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_0 = ((EmptyArray_1_t76EEA51CB3E7A8AFCAEA22E7FEC038EFD1537D61_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8317DF32241D74F31582157E16A2583B13297193_inline (Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14* __this, EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t9BB891650CCDA17F5BD3FE3553094D2641DF3A14));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A));
		goto IL_0037;
	}

IL_0037:
	{
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A* L_4;
		L_4 = il2cpp_unsafe_as_ref<EntityIndexEntry_t2F27B3C7D8BD7904C625B891395587E51C793E2A>(L_3);
		ByReference_1_tC630835F59CA459C80F8CE44CB60735A031A488E L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		EntityIndexEntryU5BU5D_t700BA5C144682929DFDD0A8D1E93C9FFA7A96469* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* Array_Empty_TisBackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7_m38228644206BD8A8C0EFFE37864C2BDB50BAC1BE_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_0 = ((EmptyArray_1_t26DA8433CCA429697DBDA14BEAB1E783E6E89BA8_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m0B199587939F3B070C06962E64510E775C2D41E8_inline (Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6* __this, BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tC0CF5A0DC9FFB89DBAD27478607E83CC6B4811C6));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7));
		goto IL_0037;
	}

IL_0037:
	{
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7* L_4;
		L_4 = il2cpp_unsafe_as_ref<BackupRange_t2D67B3212261B0C495D19F049D1DAC46E4D5CDE7>(L_3);
		ByReference_1_t52B5CAB3AEB1C514E1441EE593E751D2419A5B58 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		BackupRangeU5BU5D_t001E45C0239BBAA6E95ECEB8469CCB1719395FA9* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* Array_Empty_TisEntityRange_t7B489B59328AF36558B6281A96130F3C11538753_mEE84F199F8BCB09A75F13203006ADFB3FE76499F_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_0 = ((EmptyArray_1_t9AE4B70D87DB647C312E03B4B996B137E2B67F41_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mAA7402B86EA097750C2F5983BA5D0FB7B5F936D7_inline (Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076* __this, EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	EntityRange_t7B489B59328AF36558B6281A96130F3C11538753 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tE4727F9AE3713A4CF8EF809F75FA78ACFF299076));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(EntityRange_t7B489B59328AF36558B6281A96130F3C11538753));
		goto IL_0037;
	}

IL_0037:
	{
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		EntityRange_t7B489B59328AF36558B6281A96130F3C11538753* L_4;
		L_4 = il2cpp_unsafe_as_ref<EntityRange_t7B489B59328AF36558B6281A96130F3C11538753>(L_3);
		ByReference_1_tF305F004DB3F56A917D7CB64E6CF0EF37C38CD80 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		EntityRangeU5BU5D_tBB455CB623F94CD4DCC7217A887AE557A6489322* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* Array_Empty_TisRestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260_m1E20C6312B1D0EFD67CBCB09F34EFFA1CB36FEC5_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_0 = ((EmptyArray_1_tFBA610EDD3525196E1481567410A1EA9F7B875C2_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m9F64E1B461978FE8B0D9DE0A2E5260B2D7A9BD48_inline (Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58* __this, RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tB5671AE14C8ED9728D59A8A7CDB8B50ABE6DCD58));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260));
		goto IL_0037;
	}

IL_0037:
	{
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260* L_4;
		L_4 = il2cpp_unsafe_as_ref<RestoreState_t03AD1AA3E6E6453A27F4078514D90FEB78E8D260>(L_3);
		ByReference_1_t45F27605EB30A69F4FE243249BAC9ADEA200BFED L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		RestoreStateU5BU5D_t61486A9ACD705F374C7C2E9E409E138CC2EF36A7* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* Array_Empty_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m7BB2577DAF99987D952BF456168D30CB2984111F_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_0 = ((EmptyArray_1_t2D92677C7F2B75B810564C211A1B0E657BDF3206_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mE9F7AE8EC6B48A5BE9310129F1A4A25687F480D9_inline (Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6* __this, CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t180448960B6B6F682EFC16994B9716109E7DD2C6));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E));
		goto IL_0037;
	}

IL_0037:
	{
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E* L_4;
		L_4 = il2cpp_unsafe_as_ref<CapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E>(L_3);
		ByReference_1_t55AA67E29A3ECACAB26A99C259BAE9986833066F L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		CapsuleGeometryElementU5BU5D_t5EC627D962DAD22492724B3A6E8DFE6BB7DA70C8* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* Array_Empty_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_m65292F3D2977B5BFC00B694183387447DC47AC22_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_0 = ((EmptyArray_1_t1769D9A56B57EBDDC38A2C1A0E47EF8020D4C776_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8A3E303AEDAB17B3F88CE0E01F7281581F9B8B97_inline (Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE* __this, CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t34B932F5AC7CBB47C9A670FA2E06063AE44CEEEE));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1));
		goto IL_0037;
	}

IL_0037:
	{
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1* L_4;
		L_4 = il2cpp_unsafe_as_ref<CircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1>(L_3);
		ByReference_1_t36B48293C971AABB7949CED7934A487AB408F9FB L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		CircleGeometryElementU5BU5D_t2315FED6B2715C426040EC3B3D36C6E684245DD0* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* Array_Empty_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m1AF5F83A171B2A0940684FA1B098063FEF5F3F62_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_0 = ((EmptyArray_1_t30BC65001725F2360565B37E75CD2F1688D40E4B_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m022CD2496044AB7E986AFFEE4FC915DF6C45B84E_inline (Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB* __this, LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	LineElement_t012671A3568902C51830B75D1F5DB18B390F8454 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_t497BE6EFB8E493B6B683E05FE152E8C5354022CB));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(LineElement_t012671A3568902C51830B75D1F5DB18B390F8454));
		goto IL_0037;
	}

IL_0037:
	{
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		LineElement_t012671A3568902C51830B75D1F5DB18B390F8454* L_4;
		L_4 = il2cpp_unsafe_as_ref<LineElement_t012671A3568902C51830B75D1F5DB18B390F8454>(L_3);
		ByReference_1_tFBE5581BA218BD534C93EE5CDBFF72F1850DAB2D L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		LineElementU5BU5D_tA35E6C251A054CABB09D18A667DEFC83F415BCC2* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* Array_Empty_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m1756BA292F193E432E2209DEC922CC54B91C28B5_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_0 = ((EmptyArray_1_t4AEE35D2E3726A46B6EC3BBE8402602C4BF8A706_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m42EA9BE69A89C3B829D563F830B254172C2B91A0_inline (Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA* __this, PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tD01BE6CE0AD935A9C7F96CFE915AB46E9ECED0AA));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0));
		goto IL_0037;
	}

IL_0037:
	{
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0* L_4;
		L_4 = il2cpp_unsafe_as_ref<PointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0>(L_3);
		ByReference_1_t35C7A568359B649F81337FEE709ED5AE4A4F5BB0 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		PointElementU5BU5D_t2A3A6DE779A23751FC4B89B33978060A655B5115* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* Array_Empty_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mB048C0209901507C7E3FF27596E2221297332DC3_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_0 = ((EmptyArray_1_tCB6BED9B9589F32A63D3F504B993E00FE14EDE21_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
// Method Definition Index: 2533
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mFF31317B8E48A4234F5954E79D9F3761405CBBB6_inline (Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9* __this, PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(Span_1_tFEDD78D7F7F7CAC447265BA315649C319C0AE5A9));
		return;
	}

IL_000b:
	{
		il2cpp_codegen_initobj((&V_0), sizeof(PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57));
		goto IL_0037;
	}

IL_0037:
	{
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_2 = ___0_array;
		NullCheck((RuntimeArray*)L_2);
		uint8_t* L_3;
		L_3 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_2, NULL);
		PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57* L_4;
		L_4 = il2cpp_unsafe_as_ref<PolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57>(L_3);
		ByReference_1_t202968E70F3E147C9542F8B8D25464AEC5A17767 L_5;
		memset((&L_5), 0, sizeof(L_5));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_5), L_4);
		__this->____pointer = L_5;
		PolygonGeometryElementU5BU5D_t4B5612FD3E5DD9A8A7358E74E4AD92F8BFDCFE18* L_6 = ___0_array;
		NullCheck(L_6);
		int32_t L_7 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_6)->max_length),NULL));
		__this->____length = L_7;
		return;
	}
}
// Method Definition Index: 920
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Func_1_Invoke_m201DDBB72CE38673C89C22034EC8779981D83E6D_gshared_inline (Func_1_t566D4A654882E282E54CDC3A001E05486F913903* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	typedef Il2CppSharedGenericObject* (*FunctionPointerType) (RuntimeObject*, const RuntimeMethod*);
	return ((FunctionPointerType)__this->___invoke_impl)((Il2CppObject*)__this->___method_code, reinterpret_cast<RuntimeMethod*>(__this->___method));
}
// Method Definition Index: 3427
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* Array_Empty_TisHandle_1_t6C3D9B4D43DA857F59545C824E9F9E60727C70EC_m7AFB8836C09DB8ED329614A1BC844AB4204E9557_inline (const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	CHECKED_LOCAL(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(EmptyArray_1_t6C301AAECD8237FCD6328D15A5BC0071D53D11A1_StaticInit,(il2cpp_rgctx_data(method->rgctx_data, 0)),il2cpp_codegen_runtime_class_init_inline);
		Handle_1U5BU5D_tEAE8FC76980432D460A62CE03BC2FE8B4C16DBCF* L_0 = ((EmptyArray_1_t301F50E763B634BAEF1898CFD644478791477A24_StaticFields*)il2cpp_codegen_static_fields_for(il2cpp_rgctx_data(method->rgctx_data, 0)))->___Value;
		return L_0;
	}
}
