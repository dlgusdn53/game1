#include "pch-cpp.hpp"





template <typename T1>
struct VirtualActionInvoker1
{
	typedef void (*Action)(void*,T1,const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		((Action)invokeData.methodPtr)(obj,p1,invokeData.method);
	}
};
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
template <typename R, typename T1>
struct VirtualFuncInvoker1
{
	typedef R (*Func)(void*,T1,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,p1,invokeData.method);
	}
};
template <typename R, typename T1, typename T2>
struct VirtualFuncInvoker2
{
	typedef R (*Func)(void*,T1,T2,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,p1,p2,invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4>
struct VirtualFuncInvoker4
{
	typedef R (*Func)(void*,T1,T2,T3,T4,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3, T4 p4)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,p1,p2,p3,p4,invokeData.method);
	}
};
template <typename R, typename T1, typename T2, typename T3, typename T4, typename T5>
struct VirtualFuncInvoker5
{
	typedef R (*Func)(void*,T1,T2,T3,T4,T5,const RuntimeMethod*);

	static inline R Invoke (Il2CppMethodSlot slot, RuntimeObject* obj, T1 p1, T2 p2, T3 p3, T4 p4, T5 p5)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_virtual_invoke_data(slot, obj);
		return ((Func)invokeData.methodPtr)(obj,p1,p2,p3,p4,p5,invokeData.method);
	}
};
struct InterfaceActionInvoker0
{
	typedef void (*Action)(void*,const RuntimeMethod*);

	static inline void Invoke (Il2CppMethodSlot slot, RuntimeClass* declaringInterface, RuntimeObject* obj)
	{
		const VirtualInvokeData& invokeData = il2cpp_codegen_get_interface_invoke_data(slot, obj, declaringInterface);
		((Action)invokeData.methodPtr)(obj,invokeData.method);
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

struct Dictionary_2_tAC32B254416DD510DC3E7E36B0706A6B031D7A53;
struct IEnumerable_1_tCE758D940790D6D0D56B457E522C195F8C413AF2;
struct IEnumerator_1_tD6A90A7446DA8E6CF865EDFBBF18C1200BB6D452;
struct StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765;
struct StrongBox_1_t2469A529826493D4DBD67FC5E6282345DFEC12F0;
struct BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4;
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
struct UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263;
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129;
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
struct Assembly_t;
struct Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA;
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0;
struct DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32;
struct DoesNotReturnAttribute_tE7E19B7C5DA9D5F0F3E9E4F5C58359E27C875752;
struct EmbeddedAttribute_t00F22A38A8B8F8AD1EE66FFB472324DC68579566;
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2;
struct Hashtable_tEFC3B6496E6747787D8BB761B51F2AE3A8CFFE2D;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA;
struct IResourceGroveler_tDEE701BD41E9E5D260606F79F75427B42C4CC0C0;
struct IsReadOnlyAttribute_tFE5A7C65174014C30D08774B620633CA2141B346;
struct JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2;
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
struct NativeIntegerAttribute_t36F90F85F9AB1060C84D9BE50958F53BD4994EEB;
struct NotNullAttribute_t8C5CACE4D6ECB37DDBCFA14BAE9F06F4AF804DF4;
struct NotNullWhenAttribute_t73F0155DC58B7B5F84A0AD50345DA439AFEEEBE2;
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A;
struct NullableAttribute_tCBFFAB20AD9E68064976C7DC9D9AD53E3130BA14;
struct NullableContextAttribute_t0F2E3CF46D8AB038E589C88FA392D5D8B69150FE;
struct NullablePublicOnlyAttribute_t76ED56E08ED096A598020BA0FF5FD30635089077;
struct OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2;
struct RefSafetyRulesAttribute_tA65A55CEB6CCE05AFA523E7FE9B1FCF51264CB58;
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB;
struct RuntimeAssembly_tA26A4DE82E77826DFC3D58AD976BCFC6BCA918AF;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38;
struct String_t;
struct TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691;
struct TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B;
struct Type_t;
struct UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836;
struct Version_tE426DB5655D0F22920AE16A2AA9AB7781B8255A7;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382;
struct CultureNameResourceSetPair_t06C5772C09CA853E70E42C0E8BC57FE0AA2CB674;
struct U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF;

IL2CPP_EXTERN_C RuntimeClass* AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ExceptionArgument_t5105958E328309C5A95F382E7406067DD9C5E39C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerable_1_tCE758D940790D6D0D56B457E522C195F8C413AF2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_1_tD6A90A7446DA8E6CF865EDFBBF18C1200BB6D452_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral09EAD6A50C87B14995000A914300979F01096C97;
IL2CPP_EXTERN_C String_t* _stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2;
IL2CPP_EXTERN_C String_t* _stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1;
IL2CPP_EXTERN_C String_t* _stringLiteral2C5D5AB6BC501B5C15708EF7975E46533402F9B8;
IL2CPP_EXTERN_C String_t* _stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8;
IL2CPP_EXTERN_C String_t* _stringLiteralA7724F58887AE658863220F8D9138F5AC5532B2C;
IL2CPP_EXTERN_C String_t* _stringLiteralB5528CA07A43AEA4EFA2F7B2DEF38E0A5D87ECD6;
IL2CPP_EXTERN_C String_t* _stringLiteralB657B9EBAD0A09A09ED1FD8D1CCD0E421CD7BDC7;
IL2CPP_EXTERN_C String_t* _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709;
IL2CPP_EXTERN_C String_t* _stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB;
IL2CPP_EXTERN_C String_t* _stringLiteralE8AD0F59C87E26DB328E73CE5878FFD76F11C3D3;
IL2CPP_EXTERN_C const RuntimeMethod* Rune_System_IComparable_CompareTo_m49EAB02D0DF69B224C2C901FF02474DF1C730871_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* TextEncoder_ThrowArgumentException_MaxOutputCharsPerInputChar_mA7F4E71D5A47B9FCEF35DD1DA98E064740DA4F29_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* ThrowHelper_ThrowArgumentOutOfRangeException_m17B7CC9232C884DD6EE392CB3423B4E44BCD6376_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* U3CGetAllowedCodePointsU3Ed__14_System_Collections_IEnumerator_Reset_m0D5E32F55B790BBEE2CB26685070A5CACE549AE5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* UnicodeRange_Create_m45AF1389FADA69EF5C153C7FA1B09D9C77F469AD_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* UnicodeRange__ctor_m55C49ADABCAD9160E480CD01439D639C24980AB5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeType* SR_tFAEA042F3014DBF835A33A8D548D05BAFB56EE2F_0_0_0_var;
IL2CPP_EXTERN_C const char* U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_RVAStorage;
IL2CPP_EXTERN_C const char* U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_RVAStorage;
IL2CPP_EXTERN_C const char* U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____97392397B3101DFB6D6C3B25E1D26343B91808D7BBF6EB7CA5AD3D4D98AF105F_RVAStorage;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;

struct BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4;
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CModuleU3E_t52CD7D93335451DFE123EF6FCFD7CA4EFA1F77F6 
{
};
struct U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843  : public RuntimeObject
{
};
struct Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA  : public RuntimeObject
{
};
struct BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27  : public RuntimeObject
{
};
struct HexConverter_t143D3EC900A7E50DED0D9A2007DB8B9B5A9EEB39  : public RuntimeObject
{
};
struct MemberInfo_t  : public RuntimeObject
{
};
struct SR_tFAEA042F3014DBF835A33A8D548D05BAFB56EE2F  : public RuntimeObject
{
};
struct SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5  : public RuntimeObject
{
};
struct ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38  : public RuntimeObject
{
};
struct String_t  : public RuntimeObject
{
	int32_t ____stringLength;
	Il2CppChar ____firstChar;
};
struct TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691  : public RuntimeObject
{
};
struct ThrowHelper_t308E6D138256E40AADC1170D83E8FD692AFB118A  : public RuntimeObject
{
};
struct ThrowHelper_tA613771B41E814855ED19BA41E817D23E6C7810D  : public RuntimeObject
{
};
struct UnicodeHelpers_t5A5A5BBFB4BD837753ED0CAC899C31F43C701F71  : public RuntimeObject
{
};
struct UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836  : public RuntimeObject
{
	int32_t ___U3CFirstCodePointU3Ek__BackingField;
	int32_t ___U3CLengthU3Ek__BackingField;
};
struct UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7  : public RuntimeObject
{
};
struct UnicodeUtility_t62149882DA12C1D23BA45AC572963C7FEA9DF32C  : public RuntimeObject
{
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
struct U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF  : public RuntimeObject
{
	int32_t ___U3CU3E1__state;
	int32_t ___U3CU3E2__current;
	int32_t ___U3CU3El__initialThreadId;
	TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* ___U3CU3E4__this;
	int32_t ___U3CiU3E5__2;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	Il2CppChar ___m_value;
};
struct DoesNotReturnAttribute_tE7E19B7C5DA9D5F0F3E9E4F5C58359E27C875752  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
};
struct EmbeddedAttribute_t00F22A38A8B8F8AD1EE66FFB472324DC68579566  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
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
struct IsReadOnlyAttribute_tFE5A7C65174014C30D08774B620633CA2141B346  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
};
struct JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2  : public TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691
{
};
struct NativeIntegerAttribute_t36F90F85F9AB1060C84D9BE50958F53BD4994EEB  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
	BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* ___TransformFlags;
};
struct NotNullAttribute_t8C5CACE4D6ECB37DDBCFA14BAE9F06F4AF804DF4  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
};
struct NotNullWhenAttribute_t73F0155DC58B7B5F84A0AD50345DA439AFEEEBE2  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
	bool ___U3CReturnValueU3Ek__BackingField;
};
struct NullableAttribute_tCBFFAB20AD9E68064976C7DC9D9AD53E3130BA14  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___NullableFlags;
};
struct NullableContextAttribute_t0F2E3CF46D8AB038E589C88FA392D5D8B69150FE  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
	uint8_t ___Flag;
};
struct NullablePublicOnlyAttribute_t76ED56E08ED096A598020BA0FF5FD30635089077  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
	bool ___IncludesInternals;
};
struct RefSafetyRulesAttribute_tA65A55CEB6CCE05AFA523E7FE9B1FCF51264CB58  : public Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA
{
	int32_t ___Version;
};
struct Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 
{
	uint32_t ____value;
};
struct UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B 
{
	uint32_t ___m_value;
};
struct UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF 
{
	uint64_t ___m_value;
};
struct UIntPtr_t 
{
	void* ____pointer;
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
#pragma pack(push, tp, 1)
struct __StaticArrayInitTypeSizeU3D8192_t6B42A11F775F676F25B0A63261E746DABAF39CB5 
{
	union
	{
		struct
		{
			union
			{
			};
		};
		uint8_t __StaticArrayInitTypeSizeU3D8192_t6B42A11F775F676F25B0A63261E746DABAF39CB5__padding[8192];
	};
};
#pragma pack(pop, tp)
struct U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07 
{
	union
	{
		struct
		{
			uint32_t ___FixedElementField;
		};
		uint8_t U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07__padding[8192];
	};
};
struct U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD 
{
	union
	{
		struct
		{
			uint8_t ___FixedElementField;
		};
		uint8_t U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD__padding[128];
	};
};
struct U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E 
{
	union
	{
		struct
		{
			uint64_t ___FixedElementField;
		};
		uint8_t U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E__padding[1024];
	};
};
struct ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC 
{
	intptr_t ____value;
};
struct ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 
{
	intptr_t ____value;
};
struct ByReference_1_tFE9AF4BD221B916FA525C43965FD23DB6BE5AC45 
{
	intptr_t ____value;
};
struct ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 
{
	intptr_t ____value;
};
struct AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6 
{
	U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07 ___Bitmap;
};
struct AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65 
{
	U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD ___Buffer;
};
struct DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32  : public JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2
{
	OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* ____innerEncoder;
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
struct ExceptionArgument_t47246506A8F9D054B510C91B011586048AB10878 
{
	int32_t ___value__;
};
struct ExceptionArgument_t60E7F8D9DE5362CBE9365893983C30302D83B778 
{
	int32_t ___value__;
};
struct ExceptionArgument_t5105958E328309C5A95F382E7406067DD9C5E39C 
{
	int32_t ___value__;
};
struct OperationStatus_t7FC6D4B4F4C4F20BE2F52301CAD11FFF310F56DF 
{
	int32_t ___value__;
};
struct RuntimeFieldHandle_t6E4C45B6D2EA12FC99185805A7E77527899B25C5 
{
	intptr_t ___value;
};
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	intptr_t ___value;
};
struct UltimateResourceFallbackLocation_tFA91547D7BF4CEF1101A7C391ECB7B73EE073AB6 
{
	int32_t ___value__;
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
struct Casing_t485E6E6A2584764D607766AFC3AB7D6BC5125B1D 
{
	uint32_t ___value__;
};
struct AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD 
{
	U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E ___Data;
};
struct ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D 
{
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 
{
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 ____pointer;
	int32_t ____length;
};
struct ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC 
{
	ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 ____pointer;
	int32_t ____length;
};
struct Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 
{
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC ____pointer;
	int32_t ____length;
};
struct Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D 
{
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 ____pointer;
	int32_t ____length;
};
struct Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA 
{
	ByReference_1_tFE9AF4BD221B916FA525C43965FD23DB6BE5AC45 ____pointer;
	int32_t ____length;
};
struct Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54 
{
	ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 ____pointer;
	int32_t ____length;
};
struct StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765  : public RuntimeObject
{
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6 ___Value;
};
struct OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2  : public RuntimeObject
{
	AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD ____asciiPreescapedData;
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6 ____allowedBmpCodePoints;
	ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* ____scalarEscaper;
};
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB  : public RuntimeObject
{
	String_t* ___BaseNameField;
	Hashtable_tEFC3B6496E6747787D8BB761B51F2AE3A8CFFE2D* ___ResourceSets;
	Dictionary_2_tAC32B254416DD510DC3E7E36B0706A6B031D7A53* ____resourceSets;
	String_t* ___moduleDir;
	Assembly_t* ___MainAssembly;
	Type_t* ____locationInfo;
	Type_t* ____userResourceSet;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ____neutralResourcesCulture;
	CultureNameResourceSetPair_t06C5772C09CA853E70E42C0E8BC57FE0AA2CB674* ____lastUsedResourceCache;
	bool ____ignoreCase;
	bool ___UseManifest;
	bool ___UseSatelliteAssem;
	int32_t ____fallbackLoc;
	Version_tE426DB5655D0F22920AE16A2AA9AB7781B8255A7* ____satelliteContractVersion;
	bool ____lookedForSatelliteContractVersion;
	Assembly_t* ____callingAssembly;
	RuntimeAssembly_tA26A4DE82E77826DFC3D58AD976BCFC6BCA918AF* ___m_callingAssembly;
	RuntimeObject* ___resourceGroveler;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B  : public RuntimeObject
{
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6 ____allowedCodePointsBitmap;
};
struct Type_t  : public MemberInfo_t
{
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl;
};
struct EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382  : public ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38
{
	AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65 ____preescapedMap;
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
};
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	RuntimeObject* ____actualValue;
};
struct U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields
{
	int32_t ___580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_A1;
	int32_t ___7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_A1;
	alignas(1) __StaticArrayInitTypeSizeU3D8192_t6B42A11F775F676F25B0A63261E746DABAF39CB5 ___97392397B3101DFB6D6C3B25E1D26343B91808D7BBF6EB7CA5AD3D4D98AF105F;
};
struct BitConverter_t6E99605185963BC12B3D369E13F2B88997E64A27_StaticFields
{
	bool ___IsLittleEndian;
};
struct SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields
{
	bool ___s_usingResourceKeys;
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* ___s_resourceManager;
};
struct String_t_StaticFields
{
	String_t* ___Empty;
};
struct UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_StaticFields
{
	UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* ____all;
	UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* ____u0000;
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
struct Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2_StaticFields
{
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___enumSeperatorCharArray;
};
struct IntPtr_t_StaticFields
{
	intptr_t ___Zero;
};
struct UIntPtr_t_StaticFields
{
	uintptr_t ___Zero;
};
struct DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticFields
{
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* ___BasicLatinSingleton;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* ___UnsafeRelaxedEscapingSingleton;
};
struct ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_StaticFields
{
	int32_t ___MagicNumber;
	int32_t ___HeaderVersionNumber;
	Type_t* ____minResourceSet;
	String_t* ___ResReaderTypeName;
	String_t* ___ResSetTypeName;
	String_t* ___MscorlibName;
	int32_t ___DEBUG;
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
struct EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields
{
	EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* ___Singleton;
	EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* ___SingletonMinimallyEscaped;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, uint8_t value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline uint8_t GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, uint8_t value)
	{
		m_Items[index] = value;
	}
};
struct BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4  : public RuntimeArray
{
	ALIGN_FIELD (8) bool m_Items[1];

	inline bool GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline bool* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, bool value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline bool GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline bool* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, bool value)
	{
		m_Items[index] = value;
	}
};
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB  : public RuntimeArray
{
	ALIGN_FIELD (8) Il2CppChar m_Items[1];

	inline Il2CppChar GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, Il2CppChar value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline Il2CppChar GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline Il2CppChar* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, Il2CppChar value)
	{
		m_Items[index] = value;
	}
};
struct UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3  : public RuntimeArray
{
	ALIGN_FIELD (8) UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* m_Items[1];

	inline UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC  : public RuntimeArray
{
	ALIGN_FIELD (8) uint8_t m_Items[1];

	inline uint8_t* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
	inline uint8_t* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + il2cpp_array_calc_byte_offset(this, index);
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ReadOnlySpan_1_get_IsEmpty_mF9C2BB2D1BC343ECA2DD473397A9E9314A1F65EA_fshared (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ReadOnlySpan_1_get_Length_m4430960CA0D0458B1A1106DD246CA9AB746B5DB2_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m12316C6CDC05E2F49EA4BDAD78FD7F1718E6E980 (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Span_1_get_IsEmpty_m9E7BB45AC36E1578E5894A23F023442FB96065E1_fshared (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m470D1527EF015478E8677C7BCB52C8410A1DB604_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m999E2C05EC97317809898828AF892B8C79ACC7C1_inline (Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mB16A8EC9CCDE68A166108BE32B6DDA7D7C88BC17_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* ReadOnlySpan_1_GetPinnableReference_m9D6823661F0B12D72F4403789EFBE9FB85F765B0_fshared (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1_Clear_m1D40175F89C9D3C30CE2E42C986374C1A4B8DB75_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m6514A6564F9827564455D5BA04850C10B42CAEFA_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* MemoryMarshal_GetReference_TisIl2CppFullySharedGenericAny_m5144BD426181728CA94C44B8778ECDF811B77843_fshared (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54 ___0_span, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC Span_1_op_Implicit_m704A5B9FD25EEA23756181A8EB40B875387A6C01_fshared (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54 ___0_span, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ReadOnlySpan_1_Slice_mEB3D3A427170FC5A0AB734619D4792C299697C89_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ReadOnlySpan_1_CopyTo_m8144AA3941DF7B7C2C665680221977E1D15D1462 (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ReadOnlySpan_1_Slice_mDEEA4C304B13C8F7A63BC3D60B62FF17BBEE282B_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ReadOnlySpan_1_CopyTo_m42F1668DECE40277D97A37705EA6BE27CF7D5030 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_destination, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ReadOnlySpan_1_Slice_mBF43FC5284A77519BB9C3BAB34F66A0A4B78CFE2_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* MemoryMarshal_GetReference_TisIl2CppFullySharedGenericAny_mB2BA753159FF98F9277B42B0DDF86434B8415208_fshared (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC ___0_span, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void StrongBox_1__ctor_m8E69194A5FBA410B97B151B69D9F3C56727A8089_fshared (StrongBox_1_t2469A529826493D4DBD67FC5E6282345DFEC12F0* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t MemoryMarshal_Read_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m56C749731FAD055AC5894D97F107FF8E5C6A13AE_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool MemoryMarshal_TryWrite_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m4F6E9C9C708C5E39EBA72061074CB1F6795BBC6B_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, uint64_t* ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mFA6EE52BCF39100AE30C79E73F0F972182D0CA2A_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, Il2CppFullySharedGenericAny* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, Il2CppFullySharedGenericAny* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) ;

IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2 (Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ThrowHelper_GetArgumentName_m3F30EEE314A98D11653725973088E2EE3B762F28 (int32_t ___0_argument, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AppContext_TryGetSwitch_mD2500DB32F941228B6964BC53CAA0EA7047AEB78 (String_t* ___0_switchName, bool* ___1_isEnabled, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool SR_UsingResourceKeys_m8C14F370900C8B1B82539519884EBE831D7BE288_inline (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* SR_get_ResourceManager_mF7C8D9E23CD8A3723A3A25D0C0993C9CA4E2FD8A (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR void ResourceManager__ctor_mC93D478F43E5089ACC407FDECF067A0F208A3784 (ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* __this, Type_t* ___0_resourceSource, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_GetResourceString_m1181593FEF45715143BB97DC38E685DEBA193D4E (String_t* ___0_resourceKey, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SR_GetUsingResourceKeysSwitchValue_mFEA6414D521239146F6E2CEDFBDAD499A46F968C (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline (uint32_t ___0_value, uint32_t ___1_lowerBound, uint32_t ___2_upperBound, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rune__ctor_m9C01D58CBB39C6843FFA1C2BDDE0F407DA084A4B (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsValidUnicodeScalar_m6341D06901F7CB719B986E47FF9F5F591E73BFF6_inline (uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_m17B7CC9232C884DD6EE392CB3423B4E44BCD6376 (int32_t ___0_argument, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsAsciiCodePoint_mDE38F64B792FCDC8C910B91B7A5C7019ECBADA44_inline (uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsBmpCodePoint_m1731BD5BA563BEACC810435FAB45DD75DCFEE5E1_inline (uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline (uint32_t ___0_scalarValue, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnicodeUtility_GetUtf16SequenceLength_m0FE2252F5535FFF306564627DEFE355C5DF2CD9A (uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_CompareTo_m7CBE3BD1035EAA3E2285242DFF40475B22601261 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_other, const RuntimeMethod* method) ;
inline bool ReadOnlySpan_1_get_IsEmpty_m22F5E8F0D6F1A092ACB472D02E0A0526E5FBBBD7 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, const RuntimeMethod*))ReadOnlySpan_1_get_IsEmpty_mF9C2BB2D1BC343ECA2DD473397A9E9314A1F65EA_fshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryCreate_mFF438A876AA1E64C63838A408EB97C207B5ACD68 (Il2CppChar ___0_ch, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___1_result, const RuntimeMethod* method) ;
inline int32_t ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, const RuntimeMethod*))ReadOnlySpan_1_get_Length_m4430960CA0D0458B1A1106DD246CA9AB746B5DB2_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryCreate_m217F00513E9D8BDCA2A26F4A989082E8C9EFDDFE (Il2CppChar ___0_highSurrogate, Il2CppChar ___1_lowSurrogate, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___2_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Char_IsHighSurrogate_mED1E5FB863528ABB0D7D3DC4DE0FAB4517760658 (Il2CppChar ___0_c, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B (const RuntimeMethod* method) ;
inline bool ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843 (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D*, const RuntimeMethod*))ReadOnlySpan_1_get_IsEmpty_mF9C2BB2D1BC343ECA2DD473397A9E9314A1F65EA_fshared)(__this, method);
}
inline int32_t ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D*, const RuntimeMethod*))ReadOnlySpan_1_get_Length_m4430960CA0D0458B1A1106DD246CA9AB746B5DB2_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_Equals_mFDF475233C841767173E6AFFB22B23ED4145DEE5 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_other, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_Equals_m807F9BE7953B423EE49F837A98C492BB0317442C (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_op_Equality_m7AE03DB2053774E785AE460DAD8EB65F83410EFF (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_left, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___1_right, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_GetHashCode_m569612006C412F37D205B2989E3281C8E59686C6 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_get_IsBmp_m6DC82A851E2568B6903ABEC63FBBF6550D750457 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C (Il2CppChar* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnicodeUtility_GetUtf16SurrogatesFromSupplementaryPlaneScalar_m8D9EDA5D2D46942BFBE9AD439CF2638C6961073F_inline (uint32_t ___0_value, Il2CppChar* ___1_highSurrogateCodePoint, Il2CppChar* ___2_lowSurrogateCodePoint, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Span_1_ToString_m12316C6CDC05E2F49EA4BDAD78FD7F1718E6E980 (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Rune_ToString_m3DB0B61EEA9D7DFBA3E90A585FBE033F9A9243D5 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsSurrogateCodePoint_mE6713FFE894D59D385CD071BB60A2618B68573C1_inline (uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf16_mD0740E8F9755B0AB57455D1811B5298ED89A5C0E (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsWritten, const RuntimeMethod* method) ;
inline bool Span_1_get_IsEmpty_m268B66CCD131D5B74F41BF2BB79418B91F87DB30 (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D*, const RuntimeMethod*))Span_1_get_IsEmpty_m9E7BB45AC36E1578E5894A23F023442FB96065E1_fshared)(__this, method);
}
inline int32_t Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf8_mA0B2BD1ED01DED1D841C0855F8A38D020E74D3CB (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_destination, int32_t* ___2_bytesWritten, const RuntimeMethod* method) ;
inline bool Span_1_get_IsEmpty_mF5FB7D6DA83547272BB034BFBDB8D8A17C0422E7 (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method)
{
	return ((  bool (*) (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305*, const RuntimeMethod*))Span_1_get_IsEmpty_m9E7BB45AC36E1578E5894A23F023442FB96065E1_fshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_get_IsAscii_m926D4D25D848D71B5654EBC4C95CFEF863A8CC3B (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) ;
inline int32_t Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Rune__ctor_m00F41C5ECA7D5E0BF8CFC18A3C467F1AAD16091F_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, uint32_t ___0_scalarValue, bool ___1__, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m34A925BA55EC4CE4253404E363B5F6A53EB51CA3 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_System_IComparable_CompareTo_m49EAB02D0DF69B224C2C901FF02474DF1C730871 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D UnicodeHelpers_get_DefinedCharsBitmapSpan_mBF980F8D332E76BC8CEBCFEDD1233C8A2A45ABEF (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m470D1527EF015478E8677C7BCB52C8410A1DB604_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnicodeRange__ctor_m55C49ADABCAD9160E480CD01439D639C24980AB5 (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, int32_t ___0_firstCodePoint, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRanges_CreateRange_mD0D98535E601E77326370417B89B42D5C0FCACC3 (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836** ___0_range, Il2CppChar ___1_first, Il2CppChar ___2_last, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRange_Create_m45AF1389FADA69EF5C153C7FA1B09D9C77F469AD (Il2CppChar ___0_firstCharacter, Il2CppChar ___1_lastCharacter, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline (uint32_t ___0_value, uintptr_t* ___1_index, int32_t* ___2_offset, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D UnicodeHelpers_GetDefinedBmpCodePointsBitmapLittleEndian_mC0C5D05DAD533B5E6A7DC69007E7B87749D16BE5 (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m999E2C05EC97317809898828AF892B8C79ACC7C1_inline (Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t BinaryPrimitives_ReadUInt32LittleEndian_m1D2A6AA323C53D511E84C677D1F8F17077F3B070_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, const RuntimeMethod* method) ;
inline int32_t Span_1_get_Length_mC3EBBD1CE9C5025EB30AFDE84FCCCFB3FE794EC5_inline (Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA*, const RuntimeMethod*))Span_1_get_Length_m4CED98A19744D579382FDCEDEF16DBC11586BE1C_fshared_inline)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidUndefinedCharacters_mF66AF49D2335CD06E0955715F4AD7CD75F1D4F2A (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidHtmlCharacters_m8C72DC21464A257FDE3116A693A102D81DD6C9F9 (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsciiPreescapedData_PopulatePreescapedData_mD3F469DF9379798FE32B20941DFDC5B183D643C5 (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* __this, AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* ___0_allowedCodePointsBmp, ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* ___1_innerEncoder, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mB16A8EC9CCDE68A166108BE32B6DDA7D7C88BC17_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_GetIndexOfFirstCharToEncode_m07D47124853E98545FDA8559FF486EFC7B6C2BDC (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_data, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AllowedBmpCodePointsBitmap_IsCodePointAllowed_m277F2E112B32CF828A952143B377EDBC0B4FB784_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rune__ctor_m5049D8D8C9A88C367276707B8DD2438046AA869E (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, int32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptimizedInboxTextEncoder__AssertThisNotNull_mA3244C2240DF3C39C442815E852B9E35CDA19B83_inline (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AsciiPreescapedData_TryGetPreescapedData_mFAD9B22F27B908437820CFF8E0E09EE38E29FA5D_inline (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* __this, uint32_t ___0_codePoint, uint64_t* ___1_preescapedData, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool OptimizedInboxTextEncoder_IsScalarValueAllowed_m88271348696719D01CCCB8E11C020420B034AF47_inline (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf16_m77F94DBA35818EB78CDE8C8D666025AA42B91CBE_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_destination, int32_t* ___1_charsWritten, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_get_Utf16SequenceLength_m41A5350A1A1EB001286DEC1C4327BD067A180D70 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, int32_t ___0_start, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool BinaryPrimitives_TryWriteUInt64LittleEndian_m2CBFF2D46722E67C87DF308E4A6B5FB86214E65C_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, uint64_t ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_DecodeFromUtf8_m7514B54F21E834213D6086BC3469A1510D9F741C (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___1_result, int32_t* ___2_bytesConsumed, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf8_m0AA0B964D629E2B290DD0FEB2243176F5140F6C5_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, int32_t* ___1_bytesWritten, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) ;
inline Il2CppChar* ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, const RuntimeMethod* method)
{
	return ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, const RuntimeMethod*))ReadOnlySpan_1_GetPinnableReference_m9D6823661F0B12D72F4403789EFBE9FB85F765B0_fshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_IsControl_m5FBE621B271302901940EA9B48F94DF3B196501C (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1_Clear_m1D40175F89C9D3C30CE2E42C986374C1A4B8DB75_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DefaultJavaScriptEncoder__ctor_mA437BC36BA8C0EB2D04AC4B6DB40AA0F0242C233 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* ___0_settings, bool ___1_allowMinimalJsonEscaping, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JavaScriptEncoder__ctor_m59B9FB268C118BDFC532CC01F6E9798DE75386B6 (JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2 (int32_t ___0_argument, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* TextEncoderSettings_GetAllowedCodePointsBitmap_m95C4F626CEF1E2F2F45538BAE18C936C21B595D6 (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, const RuntimeMethod* method) ;
inline void ReadOnlySpan_1__ctor_mC48B3CCB640A2A27C9527ABC78D1EE03E46F015D_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* ___0_array, const RuntimeMethod* method)
{
	((  void (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*, const RuntimeMethod*))ReadOnlySpan_1__ctor_m6514A6564F9827564455D5BA04850C10B42CAEFA_fshared_inline)(__this, ___0_array, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptimizedInboxTextEncoder__ctor_m50F390D761CB79AF76A123DD4510E371F6E4145E (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* ___0_scalarEscaper, AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* ___1_allowedCodePointsBmp, bool ___2_forbidHtmlSensitiveCharacters, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___3_extraCharactersToEscape, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_Encode_m5FBACEF29880C9D7B0F7DB0F665131D4FCF1BC66 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsConsumed, int32_t* ___3_charsWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_EncodeUtf8_m99EA45E92440D1DEDC9EBB005E10C30D24FEFF81 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_destination, int32_t* ___2_bytesConsumed, int32_t* ___3_bytesWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_FindFirstCharacterToEncode_m07ADBE2EE6EF6E7BFA0DD39464FC02315A52A3E4_inline (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, Il2CppChar* ___0_text, int32_t ___1_textLength, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_GetIndexOfFirstByteToEncode_m71A73F27E3142774DAA746F032898C222F7B0A12 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_data, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool OptimizedInboxTextEncoder_TryEncodeUnicodeScalar_m2AB31857FA2468305C34AE8C239C4D93B0CD049F (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, int32_t ___0_unicodeScalar, Il2CppChar* ___1_buffer, int32_t ___2_bufferLength, int32_t* ___3_numberOfCharactersWritten, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRanges_get_BasicLatin_mAB30D6E10C1E286D899D7C56E1049A418E6C4698 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoderSettings__ctor_mF766697620B2A4E93EC4966FB24D3A90749695DB (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* ___0_allowedRanges, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DefaultJavaScriptEncoder__ctor_mA51700CBF3A1398145A1D36FD81975EB9BA025DD (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* ___0_settings, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRanges_get_All_m1A526C379AD005828865670A9F7584BBB817431E (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ScalarEscaperBase__ctor_m3B2325A7E8C5FFA0C3E885E722D5943F4B20A456 (ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* __this, Il2CppChar ___0_key, uint8_t ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AsciiByteMap_TryLookup_m51327CA173DD3C3BC6D46EDD00A935BDD22781F0_inline (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_key, uint8_t* ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EscaperImplementation_U3CEncodeUtf8U3Eg__TryEncodeScalarAsHexU7C4_0_m75E21B5836F1A09C9D1617CE5D475C13B18FB2E1 (RuntimeObject* ___0_this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___1_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___2_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EscaperImplementation_U3CEncodeUtf16U3Eg__TryEncodeScalarAsHexU7C5_0_m9463B6FBBC962E54B0E8AC6CFC95A4B3358A3741 (RuntimeObject* ___0_this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___1_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___2_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void EscaperImplementation__ctor_mBC4CE30052CEBCD9B6921D7EA65F69A73AC8688A (EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* __this, bool ___0_allowMinimalEscaping, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline (uint8_t ___0_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_buffer, int32_t ___2_startingIndex, uint32_t ___3_casing, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnicodeHelpers_GetUtf16SurrogatePairFromAstralScalarValue_mCB0AC125106CDDF907FE901ECF499607D31A5F2C_inline (uint32_t ___0_scalar, Il2CppChar* ___1_highSurrogate, Il2CppChar* ___2_lowSurrogate, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline (uint8_t ___0_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_buffer, int32_t ___2_startingIndex, uint32_t ___3_casing, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoder__ctor_mAB973DBE5360A8CE416505D5F1487855B4A9B660 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, const RuntimeMethod* method) ;
inline Il2CppChar* MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m7FA6FA19030FDE5E3810FBFFD0FD8D6D36172527 (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_span, const RuntimeMethod* method)
{
	return ((  Il2CppChar* (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D, const RuntimeMethod*))MemoryMarshal_GetReference_TisIl2CppFullySharedGenericAny_m5144BD426181728CA94C44B8778ECDF811B77843_fshared)(___0_span, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool TextEncoder_TryEncodeUnicodeScalar_m0C09469AAD2B20098F8E1038DC56725C3623A224_inline (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, uint32_t ___0_unicodeScalar, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_buffer, int32_t* ___2_charsWritten, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoder_ThrowArgumentException_MaxOutputCharsPerInputChar_mA7F4E71D5A47B9FCEF35DD1DA98E064740DA4F29 (const RuntimeMethod* method) ;
inline ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4 (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_span, const RuntimeMethod* method)
{
	return ((  ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D, const RuntimeMethod*))Span_1_op_Implicit_m704A5B9FD25EEA23756181A8EB40B875387A6C01_fshared)(___0_span, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_DecodeFromUtf16_m5284B79784E5D5D1BE53259A7697D9D20B252A4B (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___1_result, int32_t* ___2_charsConsumed, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnicodeHelpers_GetUtf8RepresentationForScalarValue_mAE8F5692BCC965708D65737961CC88FDD9616220 (uint32_t ___0_scalar, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ReadOnlySpan_1_Slice_mEB3D3A427170FC5A0AB734619D4792C299697C89_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ReadOnlySpan_1_CopyTo_m8144AA3941DF7B7C2C665680221977E1D15D1462 (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TextEncoder_TryEncodeUnicodeScalarUtf8_mAF4D846CF0CB8F80A3E7ED64F39B4A60989DC5DE (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, uint32_t ___0_unicodeScalar, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_utf16ScratchBuffer, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___2_utf8Destination, int32_t* ___3_bytesWritten, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ReadOnlySpan_1_Slice_mDEEA4C304B13C8F7A63BC3D60B62FF17BBEE282B_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ReadOnlySpan_1_CopyTo_m42F1668DECE40277D97A37705EA6BE27CF7D5030 (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_destination, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ReadOnlySpan_1_Slice_mBF43FC5284A77519BB9C3BAB34F66A0A4B78CFE2_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, int32_t ___0_start, const RuntimeMethod* method) ;
inline Il2CppChar* MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_span, const RuntimeMethod* method)
{
	return ((  Il2CppChar* (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, const RuntimeMethod*))MemoryMarshal_GetReference_TisIl2CppFullySharedGenericAny_mB2BA753159FF98F9277B42B0DDF86434B8415208_fshared)(___0_span, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_TextEncoderDoesNotImplementMaxOutputCharsPerInputChar_m5A91986797D58359CDF5DC1DBB8FFC013E908991 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465 (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnicodeRange_get_FirstCodePoint_mA023CB7BCEE4210B23D6FBFA1B421D4C53F31D35_inline (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnicodeRange_get_Length_m3664F9267AB716A55BB92139410B57B47C1AD154_inline (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_AllowChar_mCF318B486232607869FDF9E6178642075E150255_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetAllowedCodePointsU3Ed__14__ctor_m96154A64F50C8A114E552FC1379E5D917F1B65F7 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) ;
inline void StrongBox_1__ctor_mAA0952E24233FFF62E573D25C01EBC58C7284E00 (StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765* __this, const RuntimeMethod* method)
{
	((  void (*) (StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765*, const RuntimeMethod*))StrongBox_1__ctor_m8E69194A5FBA410B97B151B69D9F3C56727A8089_fshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Environment_get_CurrentManagedThreadId_m66483AADCCC13272EBDCD94D31D2E52603C24BDF (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetAllowedCodePointsU3Ed__14_System_Collections_Generic_IEnumerableU3CSystem_Int32U3E_GetEnumerator_mDE18BA86FE89579767B863262B0E92E029CBFEC5 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ThrowHelper_GetArgumentName_m5D07908988C13A5E30573F564A16448D2724F47E (int32_t ___0_argument, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* __this, String_t* ___0_paramName, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Enum_ToString_m946B0B83C4470457D0FF555D862022C72BB55741 (RuntimeObject* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t MemoryMarshal_Read_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m56C749731FAD055AC5894D97F107FF8E5C6A13AE_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t BinaryPrimitives_ReverseEndianness_mCCA2099164ECA9672968898DD996A9F04B392FFF_inline (uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint64_t BinaryPrimitives_ReverseEndianness_mA698702D91EF4E47FF6F682E4B48F173FF376BDF_inline (uint64_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool MemoryMarshal_TryWrite_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m4F6E9C9C708C5E39EBA72061074CB1F6795BBC6B_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, uint64_t* ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56 (const RuntimeMethod* method) ;
inline void ReadOnlySpan_1__ctor_m0FC0B92549C2968E80B5F75A85F28B96DBFCFD63_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, uint8_t* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D*, uint8_t*, int32_t, const RuntimeMethod*))ReadOnlySpan_1__ctor_mFA6EE52BCF39100AE30C79E73F0F972182D0CA2A_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
inline void Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D*, Il2CppChar*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
inline void Span_1__ctor_m947BF95D54571BF3897F96822B7A8FDA5853497B_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, uint8_t* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305*, uint8_t*, int32_t, const RuntimeMethod*))Span_1__ctor_mBA868F06359701D9950DEB1B10F52F848E9FF6DA_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D (uint8_t* ___0_b, uint64_t ___1_byteLength, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint8_t* Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline (RuntimeArray* __this, const RuntimeMethod* method) ;
inline void ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, Il2CppChar* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1*, Il2CppChar*, int32_t, const RuntimeMethod*))ReadOnlySpan_1__ctor_mFA6EE52BCF39100AE30C79E73F0F972182D0CA2A_fshared_inline)(__this, ___0_ptr, ___1_length, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_m9B335696876184D17D1F8D7AF94C1B5B0869AA97 (int32_t ___0_argument, const RuntimeMethod* method) ;
inline uint8_t* MemoryMarshal_GetReference_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m9D86D3A7A7F6A344D16464E6638E2BEAD3F4BC90 (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_span, const RuntimeMethod* method)
{
	return ((  uint8_t* (*) (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D, const RuntimeMethod*))MemoryMarshal_GetReference_TisIl2CppFullySharedGenericAny_mB2BA753159FF98F9277B42B0DDF86434B8415208_fshared)(___0_span, method);
}
inline uint8_t* MemoryMarshal_GetReference_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m81BE3C6812CE881C00AAA80CCFC9349F754F63A6 (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_span, const RuntimeMethod* method)
{
	return ((  uint8_t* (*) (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305, const RuntimeMethod*))MemoryMarshal_GetReference_TisIl2CppFullySharedGenericAny_m5144BD426181728CA94C44B8778ECDF811B77843_fshared)(___0_span, method);
}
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
// Method Definition Index: 135065
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void EmbeddedAttribute__ctor_m288BA0BFA12E5E462CB60C5B3D8BE3677EFF93F2 (EmbeddedAttribute_t00F22A38A8B8F8AD1EE66FFB472324DC68579566* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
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
// Method Definition Index: 135066
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IsReadOnlyAttribute__ctor_m522246D01124BDBCC7B05E716AF928006F31508D (IsReadOnlyAttribute_tFE5A7C65174014C30D08774B620633CA2141B346* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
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
// Method Definition Index: 135067
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullableAttribute__ctor_m74E75D3E2DC3E77488AB9C381D226214DF3CC2A0 (NullableAttribute_tCBFFAB20AD9E68064976C7DC9D9AD53E3130BA14* __this, uint8_t ___0_p, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_0 = (ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031*)SZArrayNew(ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031_il2cpp_TypeInfo_var, (uint32_t)1);
		ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* L_1 = L_0;
		uint8_t L_2 = ___0_p;
		NullCheck(L_1);
		(L_1)->SetAt(static_cast<il2cpp_array_size_t>(0), (uint8_t)L_2);
		__this->___NullableFlags = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___NullableFlags), (void*)L_1);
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
// Method Definition Index: 135068
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullableContextAttribute__ctor_m09AEB7692E9EE8247068756A53B49D700A2FBDF5 (NullableContextAttribute_t0F2E3CF46D8AB038E589C88FA392D5D8B69150FE* __this, uint8_t ___0_p, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
		uint8_t L_0 = ___0_p;
		__this->___Flag = L_0;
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
// Method Definition Index: 135069
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NullablePublicOnlyAttribute__ctor_m1EB5F8C417EC2EC2A3046C71684DACCA5E15D15F (NullablePublicOnlyAttribute_t76ED56E08ED096A598020BA0FF5FD30635089077* __this, bool ___0_p, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
		bool L_0 = ___0_p;
		__this->___IncludesInternals = L_0;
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
// Method Definition Index: 135070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NativeIntegerAttribute__ctor_m3B44C33E80142C866CA025235A5CE4229890C611 (NativeIntegerAttribute_t36F90F85F9AB1060C84D9BE50958F53BD4994EEB* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_0 = (BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4*)(BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4*)SZArrayNew(BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4_il2cpp_TypeInfo_var, (uint32_t)1);
		BooleanU5BU5D_tD317D27C31DB892BE79FAE3AEBC0B3FFB73DE9B4* L_1 = L_0;
		NullCheck(L_1);
		(L_1)->SetAt(static_cast<il2cpp_array_size_t>(0), (bool)1);
		__this->___TransformFlags = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___TransformFlags), (void*)L_1);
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
// Method Definition Index: 135071
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void RefSafetyRulesAttribute__ctor_mF62ADB79C1BE1E9001EB4C936B4A99418695765A (RefSafetyRulesAttribute_tA65A55CEB6CCE05AFA523E7FE9B1FCF51264CB58* __this, int32_t ___0_p, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
		int32_t L_0 = ___0_p;
		__this->___Version = L_0;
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 135072
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7 (uint8_t ___0_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_buffer, int32_t ___2_startingIndex, uint32_t ___3_casing, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		uint8_t L_0 = ___0_value;
		uint8_t L_1 = ___0_value;
		V_0 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)((int32_t)L_0&((int32_t)240)))<<4)), ((int32_t)((int32_t)L_1&((int32_t)15))))), ((int32_t)35209)));
		uint32_t L_2 = V_0;
		uint32_t L_3 = V_0;
		uint32_t L_4 = ___3_casing;
		V_1 = ((int32_t)(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)(((-((int32_t)L_2)))&((int32_t)28784)))>>4)), (int32_t)L_3)), ((int32_t)47545)))|(int32_t)L_4));
		int32_t L_5 = ___2_startingIndex;
		uint8_t* L_6;
		L_6 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (((int32_t)il2cpp_codegen_add(L_5, 1))), ((&___1_buffer))->____length);
		uint32_t L_7 = V_1;
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,uint32_t,int32_t,false,false>(L_7,NULL));
		*(((int8_t*)L_6)) = ((int8_t)L_8);
		int32_t L_9 = ___2_startingIndex;
		uint8_t* L_10;
		L_10 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (L_9), ((&___1_buffer))->____length);
		uint32_t L_11 = V_1;
		uint8_t L_12 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_11>>8)),NULL));
		*(((int8_t*)L_10)) = ((int8_t)L_12);
		return;
	}
}
// Method Definition Index: 135073
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA (uint8_t ___0_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_buffer, int32_t ___2_startingIndex, uint32_t ___3_casing, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		uint8_t L_0 = ___0_value;
		uint8_t L_1 = ___0_value;
		V_0 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)((int32_t)L_0&((int32_t)240)))<<4)), ((int32_t)((int32_t)L_1&((int32_t)15))))), ((int32_t)35209)));
		uint32_t L_2 = V_0;
		uint32_t L_3 = V_0;
		uint32_t L_4 = ___3_casing;
		V_1 = ((int32_t)(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)(((-((int32_t)L_2)))&((int32_t)28784)))>>4)), (int32_t)L_3)), ((int32_t)47545)))|(int32_t)L_4));
		int32_t L_5 = ___2_startingIndex;
		Il2CppChar* L_6;
		L_6 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (((int32_t)il2cpp_codegen_add(L_5, 1))), ((&___1_buffer))->____length);
		uint32_t L_7 = V_1;
		uint16_t L_8 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((int32_t)L_7&((int32_t)255))),NULL));
		*(((int16_t*)L_6)) = ((int16_t)L_8);
		int32_t L_9 = ___2_startingIndex;
		Il2CppChar* L_10;
		L_10 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (L_9), ((&___1_buffer))->____length);
		uint32_t L_11 = V_1;
		uint16_t L_12 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_11>>8)),NULL));
		*(((int16_t*)L_10)) = ((int16_t)L_12);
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 135074
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_m17B7CC9232C884DD6EE392CB3423B4E44BCD6376 (int32_t ___0_argument, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = ___0_argument;
		String_t* L_1;
		L_1 = ThrowHelper_GetArgumentName_m3F30EEE314A98D11653725973088E2EE3B762F28(L_0, NULL);
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_2, L_1, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ThrowHelper_ThrowArgumentOutOfRangeException_m17B7CC9232C884DD6EE392CB3423B4E44BCD6376_RuntimeMethod_var)));
	}
}
// Method Definition Index: 135075
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ThrowHelper_GetArgumentName_m3F30EEE314A98D11653725973088E2EE3B762F28 (int32_t ___0_argument, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral2C5D5AB6BC501B5C15708EF7975E46533402F9B8);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB657B9EBAD0A09A09ED1FD8D1CCD0E421CD7BDC7);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = ___0_argument;
		switch (L_0)
		{
			case 0:
			{
				goto IL_001c;
			}
			case 1:
			{
				goto IL_0022;
			}
			case 2:
			{
				goto IL_0028;
			}
			case 3:
			{
				goto IL_002e;
			}
			case 4:
			{
				goto IL_0034;
			}
		}
	}
	{
		goto IL_003a;
	}

IL_001c:
	{
		return _stringLiteral2C5D5AB6BC501B5C15708EF7975E46533402F9B8;
	}

IL_0022:
	{
		return _stringLiteralB657B9EBAD0A09A09ED1FD8D1CCD0E421CD7BDC7;
	}

IL_0028:
	{
		return _stringLiteral2B6D6F48C27C60C3B55391AB377D9DC8F5639AA1;
	}

IL_002e:
	{
		return _stringLiteral15088A7C50E83E49058833A4287B3C2F1CD730D2;
	}

IL_0034:
	{
		return _stringLiteral46F273EF641E07D271D91E0DC24A4392582671F8;
	}

IL_003a:
	{
		return _stringLiteralDA39A3EE5E6B4B0D3255BFEF95601890AFD80709;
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
// Method Definition Index: 135076
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SR_GetUsingResourceKeysSwitchValue_mFEA6414D521239146F6E2CEDFBDAD499A46F968C (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB5528CA07A43AEA4EFA2F7B2DEF38E0A5D87ECD6);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_StaticInit);
	//<source_info:<no-source>:1>
	bool V_0 = false;
	{
		CHECKED_LOCAL_INIT(AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_StaticInit,(AppContext_t0380D19FAC72CD59D46947D86DC1DAA3BCE638E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_0;
		L_0 = AppContext_TryGetSwitch_mD2500DB32F941228B6964BC53CAA0EA7047AEB78(_stringLiteralB5528CA07A43AEA4EFA2F7B2DEF38E0A5D87ECD6, (&V_0), NULL);
		if (L_0)
		{
			goto IL_0010;
		}
	}
	{
		return (bool)0;
	}

IL_0010:
	{
		bool L_1 = V_0;
		return L_1;
	}
}
// Method Definition Index: 135077
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SR_UsingResourceKeys_m8C14F370900C8B1B82539519884EBE831D7BE288 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_0 = ((SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields*)il2cpp_codegen_static_fields_for(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))->___s_usingResourceKeys;
		return L_0;
	}
}
// Method Definition Index: 135078
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_GetResourceString_m1181593FEF45715143BB97DC38E685DEBA193D4E (String_t* ___0_resourceKey, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit);
	//<source_info:<no-source>:1>
	String_t* V_0 = NULL;
	il2cpp::utils::ExceptionSupportStack<RuntimeObject*, 1> __active_exceptions;
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_0;
		L_0 = SR_UsingResourceKeys_m8C14F370900C8B1B82539519884EBE831D7BE288_inline(NULL);
		if (!L_0)
		{
			goto IL_0009;
		}
	}
	{
		String_t* L_1 = ___0_resourceKey;
		return L_1;
	}

IL_0009:
	{
		V_0 = (String_t*)NULL;
	}
	try
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_2;
		L_2 = SR_get_ResourceManager_mF7C8D9E23CD8A3723A3A25D0C0993C9CA4E2FD8A(NULL);
		String_t* L_3 = ___0_resourceKey;
		NullCheck(L_2);
		String_t* L_4;
		L_4 = VirtualFuncInvoker1< String_t*, String_t* >::Invoke(7, L_2, L_3);
		V_0 = L_4;
		goto IL_001c;
	}
	catch(Il2CppExceptionWrapper& e)
	{
		if(il2cpp_codegen_class_is_assignable_from (((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD_il2cpp_TypeInfo_var)), il2cpp_codegen_object_class(e.ex)))
		{
			IL2CPP_PUSH_ACTIVE_EXCEPTION(e.ex);
			goto CATCH_0019;
		}
		throw e;
	}

CATCH_0019:
	{
		MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD* L_5 = ((MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD*)IL2CPP_GET_ACTIVE_EXCEPTION(MissingManifestResourceException_t136A089345909ADB6333D6F4E2AA84C7A00CB3FD*));;
		IL2CPP_POP_ACTIVE_EXCEPTION(Exception_t*);
		goto IL_001c;
	}

IL_001c:
	{
		String_t* L_6 = V_0;
		return L_6;
	}
}
// Method Definition Index: 135079
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* SR_get_ResourceManager_mF7C8D9E23CD8A3723A3A25D0C0993C9CA4E2FD8A (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* G_B2_0 = NULL;
	ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* G_B1_0 = NULL;
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_0 = ((SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields*)il2cpp_codegen_static_fields_for(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))->___s_resourceManager;
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_1 = L_0;
		if (L_1)
		{
			G_B2_0 = L_1;
			goto IL_001e;
		}
		G_B1_0 = L_1;
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_2 = { reinterpret_cast<intptr_t> (SR_tFAEA042F3014DBF835A33A8D548D05BAFB56EE2F_0_0_0_var) };
		CHECKED_LOCAL_INIT(Type_t_StaticInit,(Type_t_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		Type_t* L_3;
		L_3 = Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57(L_2, NULL);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_4 = (ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB*)il2cpp_codegen_object_new(ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB_il2cpp_TypeInfo_var);
		ResourceManager__ctor_mC93D478F43E5089ACC407FDECF067A0F208A3784(L_4, L_3, NULL);
		ResourceManager_t311D6D32A753224008949B32CC6A5468C47498EB* L_5 = L_4;
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		((SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields*)il2cpp_codegen_static_fields_for(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))->___s_resourceManager = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&((SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields*)il2cpp_codegen_static_fields_for(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))->___s_resourceManager), (void*)L_5);
		G_B2_0 = L_5;
	}

IL_001e:
	{
		return G_B2_0;
	}
}
// Method Definition Index: 135080
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* SR_get_TextEncoderDoesNotImplementMaxOutputCharsPerInputChar_m5A91986797D58359CDF5DC1DBB8FFC013E908991 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralE8AD0F59C87E26DB328E73CE5878FFD76F11C3D3);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		String_t* L_0;
		L_0 = SR_GetResourceString_m1181593FEF45715143BB97DC38E685DEBA193D4E(_stringLiteralE8AD0F59C87E26DB328E73CE5878FFD76F11C3D3, NULL);
		return L_0;
	}
}
// Method Definition Index: 135081
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void SR__cctor_m370973C5F36466C65AEB2249A32DB4C3260CB334 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		bool L_0;
		L_0 = SR_GetUsingResourceKeysSwitchValue_mFEA6414D521239146F6E2CEDFBDAD499A46F968C(NULL);
		((SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields*)il2cpp_codegen_static_fields_for(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))->___s_usingResourceKeys = L_0;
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
// Method Definition Index: 135082
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotNullAttribute__ctor_m2F96337C648C3DF27411B9368A82219C8D6A630D (NotNullAttribute_t8C5CACE4D6ECB37DDBCFA14BAE9F06F4AF804DF4* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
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
// Method Definition Index: 135083
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NotNullWhenAttribute__ctor_mCD262B78BB016E493884306F629DE30A29DCE1E5 (NotNullWhenAttribute_t73F0155DC58B7B5F84A0AD50345DA439AFEEEBE2* __this, bool ___0_returnValue, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
		bool L_0 = ___0_returnValue;
		__this->___U3CReturnValueU3Ek__BackingField = L_0;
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
// Method Definition Index: 135084
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DoesNotReturnAttribute__ctor_mDD73CE8173E5AD3E976D1CE7E960660A9016B5B6 (DoesNotReturnAttribute_tE7E19B7C5DA9D5F0F3E9E4F5C58359E27C875752* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Attribute__ctor_m79ED1BF1EE36D1E417BA89A0D9F91F8AAD8D19E2((Attribute_tFDA8EFEFB0711976D22474794576DAF28F7440AA*)__this, NULL);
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
// Method Definition Index: 135085
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnicodeUtility_GetUtf16SequenceLength_m0FE2252F5535FFF306564627DEFE355C5DF2CD9A (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		___0_value = ((int32_t)il2cpp_codegen_subtract((int32_t)L_0, ((int32_t)65536)));
		uint32_t L_1 = ___0_value;
		___0_value = ((int32_t)il2cpp_codegen_add((int32_t)L_1, ((int32_t)33554432)));
		uint32_t L_2 = ___0_value;
		___0_value = ((int32_t)((uint32_t)L_2>>((int32_t)24)));
		uint32_t L_3 = ___0_value;
		return (int32_t)L_3;
	}
}
// Method Definition Index: 135086
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnicodeUtility_GetUtf16SurrogatesFromSupplementaryPlaneScalar_m8D9EDA5D2D46942BFBE9AD439CF2638C6961073F (uint32_t ___0_value, Il2CppChar* ___1_highSurrogateCodePoint, Il2CppChar* ___2_lowSurrogateCodePoint, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar* L_0 = ___1_highSurrogateCodePoint;
		uint32_t L_1 = ___0_value;
		uint16_t L_2 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_1, ((int32_t)56557568)))>>((int32_t)10))),NULL));
		*(((int16_t*)L_0)) = ((int16_t)L_2);
		Il2CppChar* L_3 = ___2_lowSurrogateCodePoint;
		uint32_t L_4 = ___0_value;
		uint16_t L_5 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_4&((int32_t)1023))), ((int32_t)56320))),NULL));
		*(((int16_t*)L_3)) = ((int16_t)L_5);
		return;
	}
}
// Method Definition Index: 135087
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnicodeUtility_IsAsciiCodePoint_mDE38F64B792FCDC8C910B91B7A5C7019ECBADA44 (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)127))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135088
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnicodeUtility_IsBmpCodePoint_m1731BD5BA563BEACC810435FAB45DD75DCFEE5E1 (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)65535))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135089
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8 (uint32_t ___0_value, uint32_t ___1_lowerBound, uint32_t ___2_upperBound, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		uint32_t L_1 = ___1_lowerBound;
		uint32_t L_2 = ___2_upperBound;
		uint32_t L_3 = ___1_lowerBound;
		return (bool)((((int32_t)((!(((uint32_t)((int32_t)il2cpp_codegen_subtract((int32_t)L_0, (int32_t)L_1))) <= ((uint32_t)((int32_t)il2cpp_codegen_subtract((int32_t)L_2, (int32_t)L_3)))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135090
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnicodeUtility_IsSurrogateCodePoint_mE6713FFE894D59D385CD071BB60A2618B68573C1 (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		bool L_1;
		L_1 = UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline(L_0, ((int32_t)55296), ((int32_t)57343), NULL);
		return L_1;
	}
}
// Method Definition Index: 135091
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UnicodeUtility_IsValidUnicodeScalar_m6341D06901F7CB719B986E47FF9F5F591E73BFF6 (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((!(((uint32_t)((int32_t)(((int32_t)il2cpp_codegen_subtract((int32_t)L_0, ((int32_t)1114112)))^((int32_t)55296)))) >= ((uint32_t)((int32_t)-1112064))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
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
// Method Definition Index: 135092
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rune__ctor_m5049D8D8C9A88C367276707B8DD2438046AA869E (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = ___0_value;
		Rune__ctor_m9C01D58CBB39C6843FFA1C2BDDE0F407DA084A4B(__this, L_0, NULL);
		return;
	}
}
// Method Definition Index: 135093
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rune__ctor_m9C01D58CBB39C6843FFA1C2BDDE0F407DA084A4B (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		bool L_1;
		L_1 = UnicodeUtility_IsValidUnicodeScalar_m6341D06901F7CB719B986E47FF9F5F591E73BFF6_inline(L_0, NULL);
		if (L_1)
		{
			goto IL_000e;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_m17B7CC9232C884DD6EE392CB3423B4E44BCD6376(4, NULL);
	}

IL_000e:
	{
		uint32_t L_2 = ___0_value;
		__this->____value = L_2;
		return;
	}
}
// Method Definition Index: 135094
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rune__ctor_m00F41C5ECA7D5E0BF8CFC18A3C467F1AAD16091F (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, uint32_t ___0_scalarValue, bool ___1__, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_scalarValue;
		__this->____value = L_0;
		return;
	}
}
// Method Definition Index: 135095
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_op_Equality_m7AE03DB2053774E785AE460DAD8EB65F83410EFF (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_left, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___1_right, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = ___0_left;
		uint32_t L_1 = L_0.____value;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_2 = ___1_right;
		uint32_t L_3 = L_2.____value;
		return (bool)((((int32_t)L_1) == ((int32_t)L_3))? 1 : 0);
	}
}
// Method Definition Index: 135096
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_get_IsAscii_m926D4D25D848D71B5654EBC4C95CFEF863A8CC3B (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = __this->____value;
		bool L_1;
		L_1 = UnicodeUtility_IsAsciiCodePoint_mDE38F64B792FCDC8C910B91B7A5C7019ECBADA44_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 135097
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_get_IsBmp_m6DC82A851E2568B6903ABEC63FBBF6550D750457 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = __this->____value;
		bool L_1;
		L_1 = UnicodeUtility_IsBmpCodePoint_m1731BD5BA563BEACC810435FAB45DD75DCFEE5E1_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 135098
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B (const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0;
		L_0 = Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline(((int32_t)65533), NULL);
		return L_0;
	}
}
// Method Definition Index: 135099
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_get_Utf16SequenceLength_m41A5350A1A1EB001286DEC1C4327BD067A180D70 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = __this->____value;
		int32_t L_1;
		L_1 = UnicodeUtility_GetUtf16SequenceLength_m0FE2252F5535FFF306564627DEFE355C5DF2CD9A(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 135100
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = __this->____value;
		return (int32_t)L_0;
	}
}
// Method Definition Index: 135101
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_CompareTo_m7CBE3BD1035EAA3E2285242DFF40475B22601261 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_other, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0;
		L_0 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline(__this, NULL);
		int32_t L_1;
		L_1 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_other), NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_0, L_1));
	}
}
IL2CPP_EXTERN_C  int32_t Rune_CompareTo_m7CBE3BD1035EAA3E2285242DFF40475B22601261_AdjustorThunk (RuntimeObject* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_other, const RuntimeMethod* method)
{
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9>(__this);
	int32_t _returnValue;
	_returnValue = Rune_CompareTo_m7CBE3BD1035EAA3E2285242DFF40475B22601261(_thisAdjusted, ___0_other, method);
	return _returnValue;
}
// Method Definition Index: 135102
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_DecodeFromUtf16_m5284B79784E5D5D1BE53259A7697D9D20B252A4B (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___1_result, int32_t* ___2_charsConsumed, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar V_0 = 0x0;
	Il2CppChar V_1 = 0x0;
	{
		bool L_0;
		L_0 = ReadOnlySpan_1_get_IsEmpty_m22F5E8F0D6F1A092ACB472D02E0A0526E5FBBBD7((&___0_source), NULL);
		if (L_0)
		{
			goto IL_004c;
		}
	}
	{
		Il2CppChar* L_1;
		L_1 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (0), ((&___0_source))->____length);
		int32_t L_2 = ((int32_t)*(((uint16_t*)L_1)));
		V_0 = L_2;
		Il2CppChar L_3 = V_0;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_4 = ___1_result;
		bool L_5;
		L_5 = Rune_TryCreate_mFF438A876AA1E64C63838A408EB97C207B5ACD68(L_3, L_4, NULL);
		if (!L_5)
		{
			goto IL_0021;
		}
	}
	{
		int32_t* L_6 = ___2_charsConsumed;
		*(L_6) = 1;
		return (int32_t)(0);
	}

IL_0021:
	{
		int32_t L_7;
		L_7 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		if ((((int32_t)L_7) <= ((int32_t)1)))
		{
			goto IL_0044;
		}
	}
	{
		Il2CppChar* L_8;
		L_8 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (1), ((&___0_source))->____length);
		int32_t L_9 = ((int32_t)*(((uint16_t*)L_8)));
		V_1 = L_9;
		Il2CppChar L_10 = V_0;
		Il2CppChar L_11 = V_1;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_12 = ___1_result;
		bool L_13;
		L_13 = Rune_TryCreate_m217F00513E9D8BDCA2A26F4A989082E8C9EFDDFE(L_10, L_11, L_12, NULL);
		if (!L_13)
		{
			goto IL_0062;
		}
	}
	{
		int32_t* L_14 = ___2_charsConsumed;
		*(L_14) = 2;
		return (int32_t)(0);
	}

IL_0044:
	{
		Il2CppChar L_15 = V_0;
		CHECKED_LOCAL_INIT(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticInit,(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_16;
		L_16 = Char_IsHighSurrogate_mED1E5FB863528ABB0D7D3DC4DE0FAB4517760658(L_15, NULL);
		if (!L_16)
		{
			goto IL_0062;
		}
	}

IL_004c:
	{
		int32_t* L_17 = ___2_charsConsumed;
		int32_t L_18;
		L_18 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		*(L_17) = L_18;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_19 = ___1_result;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_20;
		L_20 = Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B(NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_19 = L_20;
		return (int32_t)(2);
	}

IL_0062:
	{
		int32_t* L_21 = ___2_charsConsumed;
		*(L_21) = 1;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_22 = ___1_result;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_23;
		L_23 = Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B(NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_22 = L_23;
		return (int32_t)(3);
	}
}
// Method Definition Index: 135103
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_DecodeFromUtf8_m7514B54F21E834213D6086BC3469A1510D9F741C (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___1_result, int32_t* ___2_bytesConsumed, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	uint32_t V_1 = 0;
	int32_t V_2 = 0;
	{
		V_0 = 0;
		bool L_0;
		L_0 = ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843((&___0_source), NULL);
		if (L_0)
		{
			goto IL_0153;
		}
	}
	{
		uint8_t* L_1;
		L_1 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (0), ((&___0_source))->____length);
		int32_t L_2 = ((int32_t)*(L_1));
		V_1 = L_2;
		uint32_t L_3 = V_1;
		bool L_4;
		L_4 = UnicodeUtility_IsAsciiCodePoint_mDE38F64B792FCDC8C910B91B7A5C7019ECBADA44_inline(L_3, NULL);
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		int32_t* L_5 = ___2_bytesConsumed;
		*(L_5) = 1;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_6 = ___1_result;
		uint32_t L_7 = V_1;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_8;
		L_8 = Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline(L_7, NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_6 = L_8;
		return (int32_t)(0);
	}

IL_0031:
	{
		V_0 = 1;
		uint32_t L_9 = V_1;
		bool L_10;
		L_10 = UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline(L_9, ((int32_t)194), ((int32_t)244), NULL);
		if (!L_10)
		{
			goto IL_0163;
		}
	}
	{
		uint32_t L_11 = V_1;
		V_1 = ((int32_t)(((int32_t)il2cpp_codegen_subtract((int32_t)L_11, ((int32_t)194)))<<6));
		int32_t L_12;
		L_12 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_source), NULL);
		if ((((int32_t)L_12) <= ((int32_t)1)))
		{
			goto IL_0153;
		}
	}
	{
		uint8_t* L_13;
		L_13 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (1), ((&___0_source))->____length);
		int32_t L_14 = ((int32_t)*(L_13));
		int8_t L_15 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_14,NULL));
		V_2 = L_15;
		int32_t L_16 = V_2;
		if ((((int32_t)L_16) >= ((int32_t)((int32_t)-64))))
		{
			goto IL_0163;
		}
	}
	{
		uint32_t L_17 = V_1;
		int32_t L_18 = V_2;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_17, L_18));
		uint32_t L_19 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_19, ((int32_t)128)));
		uint32_t L_20 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_20, ((int32_t)128)));
		uint32_t L_21 = V_1;
		if ((!(((uint32_t)L_21) >= ((uint32_t)((int32_t)2048)))))
		{
			goto IL_0140;
		}
	}
	{
		uint32_t L_22 = V_1;
		bool L_23;
		L_23 = UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline(L_22, ((int32_t)2080), ((int32_t)3343), NULL);
		if (!L_23)
		{
			goto IL_0163;
		}
	}
	{
		uint32_t L_24 = V_1;
		bool L_25;
		L_25 = UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline(L_24, ((int32_t)2912), ((int32_t)2943), NULL);
		if (L_25)
		{
			goto IL_0163;
		}
	}
	{
		uint32_t L_26 = V_1;
		bool L_27;
		L_27 = UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline(L_26, ((int32_t)3072), ((int32_t)3087), NULL);
		if (L_27)
		{
			goto IL_0163;
		}
	}
	{
		V_0 = 2;
		int32_t L_28;
		L_28 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_source), NULL);
		if ((((int32_t)L_28) <= ((int32_t)2)))
		{
			goto IL_0153;
		}
	}
	{
		uint8_t* L_29;
		L_29 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (2), ((&___0_source))->____length);
		int32_t L_30 = ((int32_t)*(L_29));
		int8_t L_31 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_30,NULL));
		V_2 = L_31;
		int32_t L_32 = V_2;
		if ((((int32_t)L_32) >= ((int32_t)((int32_t)-64))))
		{
			goto IL_0163;
		}
	}
	{
		uint32_t L_33 = V_1;
		V_1 = ((int32_t)((int32_t)L_33<<6));
		uint32_t L_34 = V_1;
		int32_t L_35 = V_2;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_34, L_35));
		uint32_t L_36 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_36, ((int32_t)128)));
		uint32_t L_37 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_37, ((int32_t)131072)));
		uint32_t L_38 = V_1;
		if ((!(((uint32_t)L_38) > ((uint32_t)((int32_t)65535)))))
		{
			goto IL_0140;
		}
	}
	{
		V_0 = 3;
		int32_t L_39;
		L_39 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_source), NULL);
		if ((((int32_t)L_39) <= ((int32_t)3)))
		{
			goto IL_0153;
		}
	}
	{
		uint8_t* L_40;
		L_40 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (3), ((&___0_source))->____length);
		int32_t L_41 = ((int32_t)*(L_40));
		int8_t L_42 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_41,NULL));
		V_2 = L_42;
		int32_t L_43 = V_2;
		if ((((int32_t)L_43) >= ((int32_t)((int32_t)-64))))
		{
			goto IL_0163;
		}
	}
	{
		uint32_t L_44 = V_1;
		V_1 = ((int32_t)((int32_t)L_44<<6));
		uint32_t L_45 = V_1;
		int32_t L_46 = V_2;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_45, L_46));
		uint32_t L_47 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add((int32_t)L_47, ((int32_t)128)));
		uint32_t L_48 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_48, ((int32_t)4194304)));
	}

IL_0140:
	{
		int32_t* L_49 = ___2_bytesConsumed;
		int32_t L_50 = V_0;
		*(L_49) = ((int32_t)il2cpp_codegen_add(L_50, 1));
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_51 = ___1_result;
		uint32_t L_52 = V_1;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_53;
		L_53 = Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline(L_52, NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_51 = L_53;
		return (int32_t)(0);
	}

IL_0153:
	{
		int32_t* L_54 = ___2_bytesConsumed;
		int32_t L_55 = V_0;
		*(L_54) = L_55;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_56 = ___1_result;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_57;
		L_57 = Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B(NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_56 = L_57;
		return (int32_t)(2);
	}

IL_0163:
	{
		int32_t* L_58 = ___2_bytesConsumed;
		int32_t L_59 = V_0;
		*(L_58) = L_59;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_60 = ___1_result;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_61;
		L_61 = Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B(NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_60 = L_61;
		return (int32_t)(3);
	}
}
// Method Definition Index: 135104
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_Equals_m807F9BE7953B423EE49F837A98C492BB0317442C (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RuntimeObject* L_0 = ___0_obj;
		if (!((RuntimeObject*)IsInstSealed((RuntimeObject*)L_0, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var)))
		{
			goto IL_0017;
		}
	}
	{
		RuntimeObject* L_1 = ___0_obj;
		V_0 = ((*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)UnBox(L_1, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var)));
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_2 = V_0;
		bool L_3;
		L_3 = Rune_Equals_mFDF475233C841767173E6AFFB22B23ED4145DEE5(__this, L_2, NULL);
		return L_3;
	}

IL_0017:
	{
		return (bool)0;
	}
}
IL2CPP_EXTERN_C  bool Rune_Equals_m807F9BE7953B423EE49F837A98C492BB0317442C_AdjustorThunk (RuntimeObject* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method)
{
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9>(__this);
	bool _returnValue;
	_returnValue = Rune_Equals_m807F9BE7953B423EE49F837A98C492BB0317442C(_thisAdjusted, ___0_obj, method);
	return _returnValue;
}
// Method Definition Index: 135105
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_Equals_mFDF475233C841767173E6AFFB22B23ED4145DEE5 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_other, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = (*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)__this);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_1 = ___0_other;
		bool L_2;
		L_2 = Rune_op_Equality_m7AE03DB2053774E785AE460DAD8EB65F83410EFF(L_0, L_1, NULL);
		return L_2;
	}
}
IL2CPP_EXTERN_C  bool Rune_Equals_mFDF475233C841767173E6AFFB22B23ED4145DEE5_AdjustorThunk (RuntimeObject* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_other, const RuntimeMethod* method)
{
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9>(__this);
	bool _returnValue;
	_returnValue = Rune_Equals_mFDF475233C841767173E6AFFB22B23ED4145DEE5(_thisAdjusted, ___0_other, method);
	return _returnValue;
}
// Method Definition Index: 135106
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_GetHashCode_m569612006C412F37D205B2989E3281C8E59686C6 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0;
		L_0 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline(__this, NULL);
		return L_0;
	}
}
IL2CPP_EXTERN_C  int32_t Rune_GetHashCode_m569612006C412F37D205B2989E3281C8E59686C6_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9>(__this);
	int32_t _returnValue;
	_returnValue = Rune_GetHashCode_m569612006C412F37D205B2989E3281C8E59686C6(_thisAdjusted, method);
	return _returnValue;
}
// Method Definition Index: 135107
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* Rune_ToString_m3DB0B61EEA9D7DFBA3E90A585FBE033F9A9243D5 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticInit);
	//<source_info:<no-source>:1>
	Il2CppChar V_0 = 0x0;
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_1;
	memset((&V_1), 0, sizeof(V_1));
	{
		bool L_0;
		L_0 = Rune_get_IsBmp_m6DC82A851E2568B6903ABEC63FBBF6550D750457(__this, NULL);
		if (!L_0)
		{
			goto IL_0018;
		}
	}
	{
		uint32_t L_1 = __this->____value;
		uint16_t L_2 = (il2cpp_codegen_conv<uint16_t,uint32_t,int32_t,false,false>(L_1,NULL));
		V_0 = L_2;
		CHECKED_LOCAL_INIT(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticInit,(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		String_t* L_3;
		L_3 = Char_ToString_m2A308731F9577C06AF3C0901234E2EAC8327410C((&V_0), NULL);
		return L_3;
	}

IL_0018:
	{
		uintptr_t L_4 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_5 = L_4;
		int8_t* L_6;
		if (L_5 == 0)
		{
			L_6 = NULL;
		}
		else
		{
			L_6 = (int8_t*)alloca(L_5);
			memset(L_6, 0, L_5);
		}
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_7;
		memset((&L_7), 0, sizeof(L_7));
		Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline((&L_7), (void*)L_6, 2, NULL);
		V_1 = L_7;
		uint32_t L_8 = __this->____value;
		Il2CppChar* L_9;
		L_9 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&V_1))->____pointer))->value, (0), ((&V_1))->____length);
		Il2CppChar* L_10;
		L_10 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&V_1))->____pointer))->value, (1), ((&V_1))->____length);
		UnicodeUtility_GetUtf16SurrogatesFromSupplementaryPlaneScalar_m8D9EDA5D2D46942BFBE9AD439CF2638C6961073F_inline(L_8, L_9, L_10, NULL);
		String_t* L_11;
		L_11 = Span_1_ToString_m12316C6CDC05E2F49EA4BDAD78FD7F1718E6E980((&V_1), NULL);
		return L_11;
	}
}
IL2CPP_EXTERN_C  String_t* Rune_ToString_m3DB0B61EEA9D7DFBA3E90A585FBE033F9A9243D5_AdjustorThunk (RuntimeObject* __this, const RuntimeMethod* method)
{
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9>(__this);
	String_t* _returnValue;
	_returnValue = Rune_ToString_m3DB0B61EEA9D7DFBA3E90A585FBE033F9A9243D5(_thisAdjusted, method);
	return _returnValue;
}
// Method Definition Index: 135108
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryCreate_mFF438A876AA1E64C63838A408EB97C207B5ACD68 (Il2CppChar ___0_ch, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___1_result, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	{
		Il2CppChar L_0 = ___0_ch;
		V_0 = L_0;
		uint32_t L_1 = V_0;
		bool L_2;
		L_2 = UnicodeUtility_IsSurrogateCodePoint_mE6713FFE894D59D385CD071BB60A2618B68573C1_inline(L_1, NULL);
		if (L_2)
		{
			goto IL_0018;
		}
	}
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_3 = ___1_result;
		uint32_t L_4 = V_0;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_5;
		L_5 = Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline(L_4, NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_3 = L_5;
		return (bool)1;
	}

IL_0018:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_6 = ___1_result;
		il2cpp_codegen_initobj(L_6, sizeof(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9));
		return (bool)0;
	}
}
// Method Definition Index: 135109
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryCreate_m217F00513E9D8BDCA2A26F4A989082E8C9EFDDFE (Il2CppChar ___0_highSurrogate, Il2CppChar ___1_lowSurrogate, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* ___2_result, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_highSurrogate;
		V_0 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_0, ((int32_t)55296)));
		Il2CppChar L_1 = ___1_lowSurrogate;
		V_1 = ((int32_t)il2cpp_codegen_subtract((int32_t)L_1, ((int32_t)56320)));
		uint32_t L_2 = V_0;
		uint32_t L_3 = V_1;
		if ((!(((uint32_t)((int32_t)((int32_t)L_2|(int32_t)L_3))) <= ((uint32_t)((int32_t)1023)))))
		{
			goto IL_0039;
		}
	}
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_4 = ___2_result;
		uint32_t L_5 = V_0;
		Il2CppChar L_6 = ___1_lowSurrogate;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_7;
		L_7 = Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_5<<((int32_t)10))), ((int32_t)il2cpp_codegen_subtract((int32_t)L_6, ((int32_t)56320))))), ((int32_t)65536))), NULL);
		*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)L_4 = L_7;
		return (bool)1;
	}

IL_0039:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* L_8 = ___2_result;
		il2cpp_codegen_initobj(L_8, sizeof(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9));
		return (bool)0;
	}
}
// Method Definition Index: 135110
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf16_m77F94DBA35818EB78CDE8C8D666025AA42B91CBE (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_destination, int32_t* ___1_charsWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = (*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)__this);
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_1 = ___0_destination;
		int32_t* L_2 = ___1_charsWritten;
		bool L_3;
		L_3 = Rune_TryEncodeToUtf16_mD0740E8F9755B0AB57455D1811B5298ED89A5C0E(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 135111
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf16_mD0740E8F9755B0AB57455D1811B5298ED89A5C0E (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		bool L_0;
		L_0 = Span_1_get_IsEmpty_m268B66CCD131D5B74F41BF2BB79418B91F87DB30((&___1_destination), NULL);
		if (L_0)
		{
			goto IL_0051;
		}
	}
	{
		bool L_1;
		L_1 = Rune_get_IsBmp_m6DC82A851E2568B6903ABEC63FBBF6550D750457((&___0_value), NULL);
		if (!L_1)
		{
			goto IL_0027;
		}
	}
	{
		Il2CppChar* L_2;
		L_2 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_3 = ___0_value;
		uint32_t L_4 = L_3.____value;
		uint16_t L_5 = (il2cpp_codegen_conv<uint16_t,uint32_t,int32_t,false,false>(L_4,NULL));
		*(((int16_t*)L_2)) = ((int16_t)L_5);
		int32_t* L_6 = ___2_charsWritten;
		*(L_6) = 1;
		return (bool)1;
	}

IL_0027:
	{
		int32_t L_7;
		L_7 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		if ((((int32_t)L_7) <= ((int32_t)1)))
		{
			goto IL_0051;
		}
	}
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_8 = ___0_value;
		uint32_t L_9 = L_8.____value;
		Il2CppChar* L_10;
		L_10 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		Il2CppChar* L_11;
		L_11 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (1), ((&___1_destination))->____length);
		UnicodeUtility_GetUtf16SurrogatesFromSupplementaryPlaneScalar_m8D9EDA5D2D46942BFBE9AD439CF2638C6961073F_inline(L_9, L_10, L_11, NULL);
		int32_t* L_12 = ___2_charsWritten;
		*(L_12) = 2;
		return (bool)1;
	}

IL_0051:
	{
		int32_t* L_13 = ___2_charsWritten;
		*(L_13) = 0;
		return (bool)0;
	}
}
// Method Definition Index: 135112
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf8_m0AA0B964D629E2B290DD0FEB2243176F5140F6C5 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, int32_t* ___1_bytesWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = (*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)__this);
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_1 = ___0_destination;
		int32_t* L_2 = ___1_bytesWritten;
		bool L_3;
		L_3 = Rune_TryEncodeToUtf8_mA0B2BD1ED01DED1D841C0855F8A38D020E74D3CB(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 135113
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf8_mA0B2BD1ED01DED1D841C0855F8A38D020E74D3CB (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_destination, int32_t* ___2_bytesWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		bool L_0;
		L_0 = Span_1_get_IsEmpty_mF5FB7D6DA83547272BB034BFBDB8D8A17C0422E7((&___1_destination), NULL);
		if (L_0)
		{
			goto IL_016d;
		}
	}
	{
		bool L_1;
		L_1 = Rune_get_IsAscii_m926D4D25D848D71B5654EBC4C95CFEF863A8CC3B((&___0_value), NULL);
		if (!L_1)
		{
			goto IL_002a;
		}
	}
	{
		uint8_t* L_2;
		L_2 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_3 = ___0_value;
		uint32_t L_4 = L_3.____value;
		uint8_t L_5 = (il2cpp_codegen_conv<uint8_t,uint32_t,int32_t,false,false>(L_4,NULL));
		*(((int8_t*)L_2)) = ((int8_t)L_5);
		int32_t* L_6 = ___2_bytesWritten;
		*(L_6) = 1;
		return (bool)1;
	}

IL_002a:
	{
		int32_t L_7;
		L_7 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_destination), NULL);
		if ((((int32_t)L_7) <= ((int32_t)1)))
		{
			goto IL_016d;
		}
	}
	{
		int32_t L_8;
		L_8 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_value), NULL);
		int64_t L_9 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_8,NULL));
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)2047),NULL));
		if ((((int64_t)L_9) > ((int64_t)L_10)))
		{
			goto IL_007d;
		}
	}
	{
		uint8_t* L_11;
		L_11 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_12 = ___0_value;
		uint32_t L_13 = L_12.____value;
		uint8_t L_14 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_13, ((int32_t)12288)))>>6)),NULL));
		*(((int8_t*)L_11)) = ((int8_t)L_14);
		uint8_t* L_15;
		L_15 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (1), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_16 = ___0_value;
		uint32_t L_17 = L_16.____value;
		uint8_t L_18 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_17&((int32_t)63))), ((int32_t)128))),NULL));
		*(((int8_t*)L_15)) = ((int8_t)L_18);
		int32_t* L_19 = ___2_bytesWritten;
		*(L_19) = 2;
		return (bool)1;
	}

IL_007d:
	{
		int32_t L_20;
		L_20 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_destination), NULL);
		if ((((int32_t)L_20) <= ((int32_t)2)))
		{
			goto IL_016d;
		}
	}
	{
		int32_t L_21;
		L_21 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_value), NULL);
		int64_t L_22 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_21,NULL));
		int64_t L_23 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)65535),NULL));
		if ((((int64_t)L_22) > ((int64_t)L_23)))
		{
			goto IL_00ef;
		}
	}
	{
		uint8_t* L_24;
		L_24 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_25 = ___0_value;
		uint32_t L_26 = L_25.____value;
		uint8_t L_27 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_26, ((int32_t)917504)))>>((int32_t)12))),NULL));
		*(((int8_t*)L_24)) = ((int8_t)L_27);
		uint8_t* L_28;
		L_28 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (1), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_29 = ___0_value;
		uint32_t L_30 = L_29.____value;
		uint8_t L_31 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)((int32_t)L_30&((int32_t)4032)))>>6)), ((int32_t)128))),NULL));
		*(((int8_t*)L_28)) = ((int8_t)L_31);
		uint8_t* L_32;
		L_32 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (2), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_33 = ___0_value;
		uint32_t L_34 = L_33.____value;
		uint8_t L_35 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_34&((int32_t)63))), ((int32_t)128))),NULL));
		*(((int8_t*)L_32)) = ((int8_t)L_35);
		int32_t* L_36 = ___2_bytesWritten;
		*(L_36) = 3;
		return (bool)1;
	}

IL_00ef:
	{
		int32_t L_37;
		L_37 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_destination), NULL);
		if ((((int32_t)L_37) <= ((int32_t)3)))
		{
			goto IL_016d;
		}
	}
	{
		uint8_t* L_38;
		L_38 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_39 = ___0_value;
		uint32_t L_40 = L_39.____value;
		uint8_t L_41 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_40, ((int32_t)62914560)))>>((int32_t)18))),NULL));
		*(((int8_t*)L_38)) = ((int8_t)L_41);
		uint8_t* L_42;
		L_42 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (1), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_43 = ___0_value;
		uint32_t L_44 = L_43.____value;
		uint8_t L_45 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)((int32_t)L_44&((int32_t)258048)))>>((int32_t)12))), ((int32_t)128))),NULL));
		*(((int8_t*)L_42)) = ((int8_t)L_45);
		uint8_t* L_46;
		L_46 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (2), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_47 = ___0_value;
		uint32_t L_48 = L_47.____value;
		uint8_t L_49 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)((int32_t)L_48&((int32_t)4032)))>>6)), ((int32_t)128))),NULL));
		*(((int8_t*)L_46)) = ((int8_t)L_49);
		uint8_t* L_50;
		L_50 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (3), ((&___1_destination))->____length);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_51 = ___0_value;
		uint32_t L_52 = L_51.____value;
		uint8_t L_53 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_52&((int32_t)63))), ((int32_t)128))),NULL));
		*(((int8_t*)L_50)) = ((int8_t)L_53);
		int32_t* L_54 = ___2_bytesWritten;
		*(L_54) = 4;
		return (bool)1;
	}

IL_016d:
	{
		int32_t* L_55 = ___2_bytesWritten;
		*(L_55) = 0;
		return (bool)0;
	}
}
// Method Definition Index: 135114
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049 (uint32_t ___0_scalarValue, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_scalarValue;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Rune__ctor_m00F41C5ECA7D5E0BF8CFC18A3C467F1AAD16091F_inline((&L_1), L_0, (bool)0, NULL);
		return L_1;
	}
}
// Method Definition Index: 135115
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rune_IsControl_m5FBE621B271302901940EA9B48F94DF3B196501C (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = ___0_value;
		uint32_t L_1 = L_0.____value;
		return (bool)((((int32_t)((!(((uint32_t)((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_1, 1))&((int32_t)-129)))) <= ((uint32_t)((int32_t)32))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135116
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Rune_System_IComparable_CompareTo_m49EAB02D0DF69B224C2C901FF02474DF1C730871 (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		RuntimeObject* L_0 = ___0_obj;
		if (L_0)
		{
			goto IL_0005;
		}
	}
	{
		return 1;
	}

IL_0005:
	{
		RuntimeObject* L_1 = ___0_obj;
		if (!((RuntimeObject*)IsInstSealed((RuntimeObject*)L_1, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var)))
		{
			goto IL_001c;
		}
	}
	{
		RuntimeObject* L_2 = ___0_obj;
		V_0 = ((*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)UnBox(L_2, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9_il2cpp_TypeInfo_var)));
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_3 = V_0;
		int32_t L_4;
		L_4 = Rune_CompareTo_m7CBE3BD1035EAA3E2285242DFF40475B22601261(__this, L_3, NULL);
		return L_4;
	}

IL_001c:
	{
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_5 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m34A925BA55EC4CE4253404E363B5F6A53EB51CA3(L_5, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Rune_System_IComparable_CompareTo_m49EAB02D0DF69B224C2C901FF02474DF1C730871_RuntimeMethod_var)));
	}
}
IL2CPP_EXTERN_C  int32_t Rune_System_IComparable_CompareTo_m49EAB02D0DF69B224C2C901FF02474DF1C730871_AdjustorThunk (RuntimeObject* __this, RuntimeObject* ___0_obj, const RuntimeMethod* method)
{
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9>(__this);
	int32_t _returnValue;
	_returnValue = Rune_System_IComparable_CompareTo_m49EAB02D0DF69B224C2C901FF02474DF1C730871(_thisAdjusted, ___0_obj, method);
	return _returnValue;
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 135117
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D UnicodeHelpers_GetDefinedBmpCodePointsBitmapLittleEndian_mC0C5D05DAD533B5E6A7DC69007E7B87749D16BE5 (const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_0;
		L_0 = UnicodeHelpers_get_DefinedCharsBitmapSpan_mBF980F8D332E76BC8CEBCFEDD1233C8A2A45ABEF(NULL);
		return L_0;
	}
}
// Method Definition Index: 135118
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnicodeHelpers_GetUtf16SurrogatePairFromAstralScalarValue_mCB0AC125106CDDF907FE901ECF499607D31A5F2C (uint32_t ___0_scalar, Il2CppChar* ___1_highSurrogate, Il2CppChar* ___2_lowSurrogate, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar* L_0 = ___1_highSurrogate;
		uint32_t L_1 = ___0_scalar;
		uint16_t L_2 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_1, ((int32_t)56557568)))>>((int32_t)10))),NULL));
		*(((int16_t*)L_0)) = ((int16_t)L_2);
		Il2CppChar* L_3 = ___2_lowSurrogate;
		uint32_t L_4 = ___0_scalar;
		uint16_t L_5 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_4&((int32_t)1023))), ((int32_t)56320))),NULL));
		*(((int16_t*)L_3)) = ((int16_t)L_5);
		return;
	}
}
// Method Definition Index: 135119
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnicodeHelpers_GetUtf8RepresentationForScalarValue_mAE8F5692BCC965708D65737961CC88FDD9616220 (uint32_t ___0_scalar, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint8_t V_0 = 0x0;
	uint8_t V_1 = 0x0;
	uint8_t V_2 = 0x0;
	uint8_t V_3 = 0x0;
	uint8_t V_4 = 0x0;
	uint8_t V_5 = 0x0;
	{
		uint32_t L_0 = ___0_scalar;
		if ((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)127)))))
		{
			goto IL_0008;
		}
	}
	{
		uint32_t L_1 = ___0_scalar;
		uint8_t L_2 = (il2cpp_codegen_conv<uint8_t,uint32_t,int32_t,false,false>(L_1,NULL));
		return (int32_t)L_2;
	}

IL_0008:
	{
		uint32_t L_3 = ___0_scalar;
		if ((!(((uint32_t)L_3) <= ((uint32_t)((int32_t)2047)))))
		{
			goto IL_002b;
		}
	}
	{
		uint32_t L_4 = ___0_scalar;
		uint8_t L_5 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)192)|((int32_t)((uint32_t)L_4>>6)))),NULL));
		V_0 = L_5;
		uint32_t L_6 = ___0_scalar;
		uint8_t L_7 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)128)|((int32_t)((int32_t)L_6&((int32_t)63))))),NULL));
		uint8_t L_8 = V_0;
		return ((int32_t)(((int32_t)((int32_t)L_7<<8))|(int32_t)L_8));
	}

IL_002b:
	{
		uint32_t L_9 = ___0_scalar;
		if ((!(((uint32_t)L_9) <= ((uint32_t)((int32_t)65535)))))
		{
			goto IL_0061;
		}
	}
	{
		uint32_t L_10 = ___0_scalar;
		uint8_t L_11 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)224)|((int32_t)((uint32_t)L_10>>((int32_t)12))))),NULL));
		V_1 = L_11;
		uint32_t L_12 = ___0_scalar;
		uint8_t L_13 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)128)|((int32_t)(((int32_t)((uint32_t)L_12>>6))&((int32_t)63))))),NULL));
		V_2 = L_13;
		uint32_t L_14 = ___0_scalar;
		uint8_t L_15 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)128)|((int32_t)((int32_t)L_14&((int32_t)63))))),NULL));
		uint8_t L_16 = V_2;
		uint8_t L_17 = V_1;
		return ((int32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_15<<8))|(int32_t)L_16))<<8))|(int32_t)L_17));
	}

IL_0061:
	{
		uint32_t L_18 = ___0_scalar;
		uint8_t L_19 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)240)|((int32_t)((uint32_t)L_18>>((int32_t)18))))),NULL));
		V_3 = L_19;
		uint32_t L_20 = ___0_scalar;
		uint8_t L_21 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)128)|((int32_t)(((int32_t)((uint32_t)L_20>>((int32_t)12)))&((int32_t)63))))),NULL));
		V_4 = L_21;
		uint32_t L_22 = ___0_scalar;
		uint8_t L_23 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)128)|((int32_t)(((int32_t)((uint32_t)L_22>>6))&((int32_t)63))))),NULL));
		V_5 = L_23;
		uint32_t L_24 = ___0_scalar;
		uint8_t L_25 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)(((int32_t)128)|((int32_t)((int32_t)L_24&((int32_t)63))))),NULL));
		uint8_t L_26 = V_5;
		uint8_t L_27 = V_4;
		uint8_t L_28 = V_3;
		return ((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_25<<8))|(int32_t)L_26))<<8))|(int32_t)L_27))<<8))|(int32_t)L_28));
	}
}
// Method Definition Index: 135120
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D UnicodeHelpers_get_DefinedCharsBitmapSpan_mBF980F8D332E76BC8CEBCFEDD1233C8A2A45ABEF (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____97392397B3101DFB6D6C3B25E1D26343B91808D7BBF6EB7CA5AD3D4D98AF105F_RVAStorage);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_0;
		memset((&L_0), 0, sizeof(L_0));
		ReadOnlySpan_1__ctor_m470D1527EF015478E8677C7BCB52C8410A1DB604_inline((&L_0), (void*)((__StaticArrayInitTypeSizeU3D8192_t6B42A11F775F676F25B0A63261E746DABAF39CB5*)U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____97392397B3101DFB6D6C3B25E1D26343B91808D7BBF6EB7CA5AD3D4D98AF105F_RVAStorage), ((int32_t)8192), NULL);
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
// Method Definition Index: 135121
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void UnicodeRange__ctor_m55C49ADABCAD9160E480CD01439D639C24980AB5 (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, int32_t ___0_firstCodePoint, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_firstCodePoint;
		if ((((int32_t)L_0) < ((int32_t)0)))
		{
			goto IL_0012;
		}
	}
	{
		int32_t L_1 = ___0_firstCodePoint;
		if ((((int32_t)L_1) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_001d;
		}
	}

IL_0012:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral09EAD6A50C87B14995000A914300979F01096C97)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UnicodeRange__ctor_m55C49ADABCAD9160E480CD01439D639C24980AB5_RuntimeMethod_var)));
	}

IL_001d:
	{
		int32_t L_3 = ___1_length;
		if ((((int32_t)L_3) < ((int32_t)0)))
		{
			goto IL_002e;
		}
	}
	{
		int32_t L_4 = ___0_firstCodePoint;
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_4,NULL));
		int32_t L_6 = ___1_length;
		int64_t L_7 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_6,NULL));
		int64_t L_8 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((int32_t)65536),NULL));
		if ((((int64_t)((int64_t)il2cpp_codegen_add(L_5, L_7))) <= ((int64_t)L_8)))
		{
			goto IL_0039;
		}
	}

IL_002e:
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_9 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_9, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralE8744A8B8BD390EB66CA0CAE2376C973E6904FFB)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_9, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UnicodeRange__ctor_m55C49ADABCAD9160E480CD01439D639C24980AB5_RuntimeMethod_var)));
	}

IL_0039:
	{
		int32_t L_10 = ___0_firstCodePoint;
		__this->___U3CFirstCodePointU3Ek__BackingField = L_10;
		int32_t L_11 = ___1_length;
		__this->___U3CLengthU3Ek__BackingField = L_11;
		return;
	}
}
// Method Definition Index: 135122
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnicodeRange_get_FirstCodePoint_mA023CB7BCEE4210B23D6FBFA1B421D4C53F31D35 (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CFirstCodePointU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 135123
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t UnicodeRange_get_Length_m3664F9267AB716A55BB92139410B57B47C1AD154 (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CLengthU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 135124
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRange_Create_m45AF1389FADA69EF5C153C7FA1B09D9C77F469AD (Il2CppChar ___0_firstCharacter, Il2CppChar ___1_lastCharacter, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		Il2CppChar L_0 = ___1_lastCharacter;
		Il2CppChar L_1 = ___0_firstCharacter;
		if ((((int32_t)L_0) >= ((int32_t)L_1)))
		{
			goto IL_000f;
		}
	}
	{
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_2 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mBC1D5DEEA1BA41DE77228CB27D6BAFEB6DCCBF4A(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralA7724F58887AE658863220F8D9138F5AC5532B2C)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&UnicodeRange_Create_m45AF1389FADA69EF5C153C7FA1B09D9C77F469AD_RuntimeMethod_var)));
	}

IL_000f:
	{
		Il2CppChar L_3 = ___0_firstCharacter;
		Il2CppChar L_4 = ___1_lastCharacter;
		Il2CppChar L_5 = ___0_firstCharacter;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_6 = (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836*)il2cpp_codegen_object_new(UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836_il2cpp_TypeInfo_var);
		UnicodeRange__ctor_m55C49ADABCAD9160E480CD01439D639C24980AB5(L_6, L_3, ((int32_t)il2cpp_codegen_add(1, ((int32_t)il2cpp_codegen_subtract((int32_t)L_4, (int32_t)L_5)))), NULL);
		return L_6;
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
// Method Definition Index: 135125
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRanges_get_All_m1A526C379AD005828865670A9F7584BBB817431E (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* G_B2_0 = NULL;
	UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* G_B1_0 = NULL;
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_0 = ((UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_StaticFields*)il2cpp_codegen_static_fields_for(UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var))->____all;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_1 = L_0;
		if (L_1)
		{
			G_B2_0 = L_1;
			goto IL_0019;
		}
		G_B1_0 = L_1;
	}
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_2;
		L_2 = UnicodeRanges_CreateRange_mD0D98535E601E77326370417B89B42D5C0FCACC3((&((UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_StaticFields*)il2cpp_codegen_static_fields_for(UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var))->____all), 0, ((int32_t)65535), NULL);
		G_B2_0 = L_2;
	}

IL_0019:
	{
		return G_B2_0;
	}
}
// Method Definition Index: 135126
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRanges_CreateRange_mD0D98535E601E77326370417B89B42D5C0FCACC3 (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836** ___0_range, Il2CppChar ___1_first, Il2CppChar ___2_last, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836** L_0 = ___0_range;
		Il2CppChar L_1 = ___1_first;
		Il2CppChar L_2 = ___2_last;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_3;
		L_3 = UnicodeRange_Create_m45AF1389FADA69EF5C153C7FA1B09D9C77F469AD(L_1, L_2, NULL);
		VolatileWrite((UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836**)L_0, (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836*)L_3);
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836** L_4 = ___0_range;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_5 = *(L_4);
		return L_5;
	}
}
// Method Definition Index: 135127
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* UnicodeRanges_get_BasicLatin_mAB30D6E10C1E286D899D7C56E1049A418E6C4698 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* G_B2_0 = NULL;
	UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* G_B1_0 = NULL;
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_0 = ((UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_StaticFields*)il2cpp_codegen_static_fields_for(UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var))->____u0000;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_1 = L_0;
		if (L_1)
		{
			G_B2_0 = L_1;
			goto IL_0016;
		}
		G_B1_0 = L_1;
	}
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_2;
		L_2 = UnicodeRanges_CreateRange_mD0D98535E601E77326370417B89B42D5C0FCACC3((&((UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_StaticFields*)il2cpp_codegen_static_fields_for(UnicodeRanges_tE4E52421F705A0AC65C0E17C05CA14DA03E037C7_il2cpp_TypeInfo_var))->____u0000), 0, ((int32_t)127), NULL);
		G_B2_0 = L_2;
	}

IL_0016:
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
// Method Definition Index: 135128
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* __this, Il2CppChar ___0_key, uint8_t ___1_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar L_0 = ___0_key;
		if ((((int32_t)L_0) >= ((int32_t)((int32_t)128))))
		{
			goto IL_0017;
		}
	}
	{
		U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD* L_1 = (U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD*)(&__this->___Buffer);
		uint8_t* L_2 = (uint8_t*)(&L_1->___FixedElementField);
		Il2CppChar L_3 = ___0_key;
		uint8_t L_4 = ___1_value;
		*(((int8_t*)((uint8_t*)il2cpp_codegen_add((intptr_t)L_2, (int32_t)L_3)))) = ((int8_t)L_4);
	}

IL_0017:
	{
		return;
	}
}
// Method Definition Index: 135129
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AsciiByteMap_TryLookup_m51327CA173DD3C3BC6D46EDD00A935BDD22781F0 (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_key, uint8_t* ___1_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint8_t V_0 = 0x0;
	{
		bool L_0;
		L_0 = Rune_get_IsAscii_m926D4D25D848D71B5654EBC4C95CFEF863A8CC3B((&___0_key), NULL);
		if (!L_0)
		{
			goto IL_0027;
		}
	}
	{
		U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD* L_1 = (U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD*)(&__this->___Buffer);
		uint8_t* L_2 = (uint8_t*)(&L_1->___FixedElementField);
		int32_t L_3;
		L_3 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_key), NULL);
		uintptr_t L_4 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5 = ((int32_t)*(((uint8_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_4))));
		V_0 = (uint8_t)L_5;
		uint8_t L_6 = V_0;
		if (!L_6)
		{
			goto IL_0027;
		}
	}
	{
		uint8_t* L_7 = ___1_value;
		uint8_t L_8 = V_0;
		*(((int8_t*)L_7)) = ((int8_t)L_8);
		return (bool)1;
	}

IL_0027:
	{
		uint8_t* L_9 = ___1_value;
		*(((int8_t*)L_9)) = ((int8_t)0);
		return (bool)0;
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
// Method Definition Index: 135130
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_AllowChar_mCF318B486232607869FDF9E6178642075E150255 (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_0, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_1 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_2 = (uint32_t*)(&L_1->___FixedElementField);
		uintptr_t L_3 = V_0;
		uint64_t L_4 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_6 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_4, L_5)),NULL));
		uint32_t* L_7 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_6));
		int32_t L_8 = ((int32_t)*(L_7));
		int32_t L_9 = V_1;
		*(((int32_t*)L_7)) = ((int32_t)(L_8|((int32_t)(1<<((int32_t)(L_9&((int32_t)31)))))));
		return;
	}
}
// Method Definition Index: 135131
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395 (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_0, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_1 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_2 = (uint32_t*)(&L_1->___FixedElementField);
		uintptr_t L_3 = V_0;
		uint64_t L_4 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_6 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_4, L_5)),NULL));
		uint32_t* L_7 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_6));
		int32_t L_8 = ((int32_t)*(L_7));
		int32_t L_9 = V_1;
		*(((int32_t*)L_7)) = ((int32_t)(L_8&((~((int32_t)(1<<((int32_t)(L_9&((int32_t)31)))))))));
		return;
	}
}
// Method Definition Index: 135132
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidHtmlCharacters_m8C72DC21464A257FDE3116A693A102D81DD6C9F9 (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(__this, ((int32_t)60), NULL);
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(__this, ((int32_t)62), NULL);
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(__this, ((int32_t)38), NULL);
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(__this, ((int32_t)39), NULL);
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(__this, ((int32_t)34), NULL);
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(__this, ((int32_t)43), NULL);
		return;
	}
}
// Method Definition Index: 135133
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidUndefinedCharacters_mF66AF49D2335CD06E0955715F4AD7CD75F1D4F2A (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t* V_0 = NULL;
	uint32_t* V_1 = NULL;
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D V_2;
	memset((&V_2), 0, sizeof(V_2));
	Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA V_3;
	memset((&V_3), 0, sizeof(V_3));
	int32_t V_4 = 0;
	{
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_0 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_1 = (uint32_t*)(&L_0->___FixedElementField);
		V_1 = L_1;
		uint32_t* L_2 = V_1;
		uintptr_t L_3 = (il2cpp_codegen_conv<uintptr_t,uint32_t*,intptr_t,false,false>(L_2,NULL));
		V_0 = (uint32_t*)L_3;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_4;
		L_4 = UnicodeHelpers_GetDefinedBmpCodePointsBitmapLittleEndian_mC0C5D05DAD533B5E6A7DC69007E7B87749D16BE5(NULL);
		V_2 = L_4;
		uint32_t* L_5 = V_0;
		Span_1__ctor_m999E2C05EC97317809898828AF892B8C79ACC7C1_inline((&V_3), (void*)L_5, ((int32_t)2048), NULL);
		V_4 = 0;
		goto IL_004a;
	}

IL_0027:
	{
		int32_t L_6 = V_4;
		uint32_t* L_7;
		L_7 = il2cpp_span_get_item((uint32_t*)((Il2CppByReference*)&(((&V_3))->____pointer))->value, (L_6), ((&V_3))->____length);
		uint32_t* L_8 = L_7;
		int32_t L_9 = ((int32_t)*(L_8));
		int32_t L_10 = V_4;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_11;
		L_11 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&V_2), ((int32_t)il2cpp_codegen_multiply(L_10, 4)), NULL);
		uint32_t L_12;
		L_12 = BinaryPrimitives_ReadUInt32LittleEndian_m1D2A6AA323C53D511E84C677D1F8F17077F3B070_inline(L_11, NULL);
		*(((int32_t*)L_8)) = ((int32_t)(L_9&(int32_t)L_12));
		int32_t L_13 = V_4;
		V_4 = ((int32_t)il2cpp_codegen_add(L_13, 1));
	}

IL_004a:
	{
		int32_t L_14 = V_4;
		int32_t L_15;
		L_15 = Span_1_get_Length_mC3EBBD1CE9C5025EB30AFDE84FCCCFB3FE794EC5_inline((&V_3), NULL);
		if ((((int32_t)L_14) < ((int32_t)L_15)))
		{
			goto IL_0027;
		}
	}
	{
		uintptr_t L_16 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(0,NULL));
		V_1 = (uint32_t*)L_16;
		return;
	}
}
// Method Definition Index: 135134
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65 (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_0, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_1 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_2 = (uint32_t*)(&L_1->___FixedElementField);
		uintptr_t L_3 = V_0;
		uint64_t L_4 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_6 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_4, L_5)),NULL));
		int32_t L_7 = ((int32_t)*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_6))));
		int32_t L_8 = V_1;
		if (!((int32_t)(L_7&((int32_t)(1<<((int32_t)(L_8&((int32_t)31))))))))
		{
			goto IL_0028;
		}
	}
	{
		return (bool)1;
	}

IL_0028:
	{
		return (bool)0;
	}
}
// Method Definition Index: 135135
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AllowedBmpCodePointsBitmap_IsCodePointAllowed_m277F2E112B32CF828A952143B377EDBC0B4FB784 (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		uint32_t L_0 = ___0_value;
		bool L_1;
		L_1 = UnicodeUtility_IsBmpCodePoint_m1731BD5BA563BEACC810435FAB45DD75DCFEE5E1_inline(L_0, NULL);
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		return (bool)0;
	}

IL_000a:
	{
		uint32_t L_2 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_2, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_3 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_4 = (uint32_t*)(&L_3->___FixedElementField);
		uintptr_t L_5 = V_0;
		uint64_t L_6 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_5,NULL));
		int64_t L_7 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_8 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_6, L_7)),NULL));
		int32_t L_9 = ((int32_t)*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_4, (intptr_t)L_8))));
		int32_t L_10 = V_1;
		if (!((int32_t)(L_9&((int32_t)(1<<((int32_t)(L_10&((int32_t)31))))))))
		{
			goto IL_0032;
		}
	}
	{
		return (bool)1;
	}

IL_0032:
	{
		return (bool)0;
	}
}
// Method Definition Index: 135136
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF (uint32_t ___0_value, uintptr_t* ___1_index, int32_t* ___2_offset, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uintptr_t* L_0 = ___1_index;
		uint32_t L_1 = ___0_value;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_1>>5)),NULL));
		*(((intptr_t*)L_0)) = ((intptr_t)L_2);
		int32_t* L_3 = ___2_offset;
		uint32_t L_4 = ___0_value;
		*(L_3) = ((int32_t)((int32_t)L_4&((int32_t)31)));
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
#ifdef __clang__
#pragma clang diagnostic pop
#endif
#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
// Method Definition Index: 135137
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptimizedInboxTextEncoder__ctor_m50F390D761CB79AF76A123DD4510E371F6E4145E (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* ___0_scalarEscaper, AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* ___1_allowedCodePointsBmp, bool ___2_forbidHtmlSensitiveCharacters, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___3_extraCharactersToEscape, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	Il2CppChar V_2 = 0x0;
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* L_0 = ___0_scalarEscaper;
		__this->____scalarEscaper = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->____scalarEscaper), (void*)L_0);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_1 = ___1_allowedCodePointsBmp;
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6 L_2 = (*(AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)L_1);
		__this->____allowedBmpCodePoints = L_2;
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_3 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		AllowedBmpCodePointsBitmap_ForbidUndefinedCharacters_mF66AF49D2335CD06E0955715F4AD7CD75F1D4F2A(L_3, NULL);
		bool L_4 = ___2_forbidHtmlSensitiveCharacters;
		if (!L_4)
		{
			goto IL_0032;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_5 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		AllowedBmpCodePointsBitmap_ForbidHtmlCharacters_m8C72DC21464A257FDE3116A693A102D81DD6C9F9(L_5, NULL);
	}

IL_0032:
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_6 = ___3_extraCharactersToEscape;
		V_0 = L_6;
		V_1 = 0;
		goto IL_0053;
	}

IL_0039:
	{
		int32_t L_7 = V_1;
		Il2CppChar* L_8;
		L_8 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&V_0))->____pointer))->value, (L_7), ((&V_0))->____length);
		int32_t L_9 = ((int32_t)*(((uint16_t*)L_8)));
		V_2 = L_9;
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_10 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar L_11 = V_2;
		AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline(L_10, L_11, NULL);
		int32_t L_12 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, 1));
	}

IL_0053:
	{
		int32_t L_13 = V_1;
		int32_t L_14;
		L_14 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&V_0), NULL);
		if ((((int32_t)L_13) < ((int32_t)L_14)))
		{
			goto IL_0039;
		}
	}
	{
		AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* L_15 = (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD*)(&__this->____asciiPreescapedData);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_16 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* L_17 = ___0_scalarEscaper;
		AsciiPreescapedData_PopulatePreescapedData_mD3F469DF9379798FE32B20941DFDC5B183D643C5(L_15, L_16, L_17, NULL);
		return;
	}
}
// Method Definition Index: 135138
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_FindFirstCharacterToEncode_m07ADBE2EE6EF6E7BFA0DD39464FC02315A52A3E4 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, Il2CppChar* ___0_text, int32_t ___1_textLength, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar* L_0 = ___0_text;
		int32_t L_1 = ___1_textLength;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_2;
		memset((&L_2), 0, sizeof(L_2));
		ReadOnlySpan_1__ctor_mB16A8EC9CCDE68A166108BE32B6DDA7D7C88BC17_inline((&L_2), (void*)L_0, L_1, NULL);
		int32_t L_3;
		L_3 = OptimizedInboxTextEncoder_GetIndexOfFirstCharToEncode_m07D47124853E98545FDA8559FF486EFC7B6C2BDC(__this, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 135139
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool OptimizedInboxTextEncoder_TryEncodeUnicodeScalar_m2AB31857FA2468305C34AE8C239C4D93B0CD049F (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, int32_t ___0_unicodeScalar, Il2CppChar* ___1_buffer, int32_t ___2_bufferLength, int32_t* ___3_numberOfCharactersWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar* L_0 = ___1_buffer;
		int32_t L_1 = ___2_bufferLength;
		Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline((&V_0), (void*)L_0, L_1, NULL);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_2 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		int32_t L_3 = ___0_unicodeScalar;
		bool L_4;
		L_4 = AllowedBmpCodePointsBitmap_IsCodePointAllowed_m277F2E112B32CF828A952143B377EDBC0B4FB784_inline(L_2, L_3, NULL);
		if (!L_4)
		{
			goto IL_0031;
		}
	}
	{
		bool L_5;
		L_5 = Span_1_get_IsEmpty_m268B66CCD131D5B74F41BF2BB79418B91F87DB30((&V_0), NULL);
		if (L_5)
		{
			goto IL_004e;
		}
	}
	{
		Il2CppChar* L_6;
		L_6 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&V_0))->____pointer))->value, (0), ((&V_0))->____length);
		int32_t L_7 = ___0_unicodeScalar;
		uint16_t L_8 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_7,NULL));
		*(((int16_t*)L_6)) = ((int16_t)L_8);
		int32_t* L_9 = ___3_numberOfCharactersWritten;
		*(L_9) = 1;
		return (bool)1;
	}

IL_0031:
	{
		ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* L_10 = __this->____scalarEscaper;
		int32_t L_11 = ___0_unicodeScalar;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_12;
		memset((&L_12), 0, sizeof(L_12));
		Rune__ctor_m5049D8D8C9A88C367276707B8DD2438046AA869E((&L_12), L_11, NULL);
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_13 = V_0;
		NullCheck(L_10);
		int32_t L_14;
		L_14 = VirtualFuncInvoker2< int32_t, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D >::Invoke(4, L_10, L_12, L_13);
		V_1 = L_14;
		int32_t L_15 = V_1;
		if ((((int32_t)L_15) < ((int32_t)0)))
		{
			goto IL_004e;
		}
	}
	{
		int32_t* L_16 = ___3_numberOfCharactersWritten;
		int32_t L_17 = V_1;
		*(L_16) = L_17;
		return (bool)1;
	}

IL_004e:
	{
		int32_t* L_18 = ___3_numberOfCharactersWritten;
		*(L_18) = 0;
		return (bool)0;
	}
}
// Method Definition Index: 135140
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_Encode_m5FBACEF29880C9D7B0F7DB0F665131D4FCF1BC66 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsConsumed, int32_t* ___3_charsWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticInit);
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	Il2CppChar V_3 = 0x0;
	uint64_t V_4 = 0;
	int32_t V_5 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_6;
	memset((&V_6), 0, sizeof(V_6));
	int32_t V_7 = 0;
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		OptimizedInboxTextEncoder__AssertThisNotNull_mA3244C2240DF3C39C442815E852B9E35CDA19B83_inline(__this, NULL);
		V_0 = 0;
		V_1 = 0;
	}

IL_000a:
	{
		int32_t L_0;
		L_0 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		int32_t L_1 = V_0;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_0141;
		}
	}
	{
		int32_t L_2 = V_0;
		Il2CppChar* L_3;
		L_3 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (L_2), ((&___0_source))->____length);
		int32_t L_4 = ((int32_t)*(((uint16_t*)L_3)));
		V_3 = L_4;
		AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* L_5 = (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD*)(&__this->____asciiPreescapedData);
		Il2CppChar L_6 = V_3;
		bool L_7;
		L_7 = AsciiPreescapedData_TryGetPreescapedData_mFAD9B22F27B908437820CFF8E0E09EE38E29FA5D_inline(L_5, L_6, (&V_4), NULL);
		if (!L_7)
		{
			goto IL_00a0;
		}
	}
	{
		int32_t L_8;
		L_8 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		int32_t L_9 = V_1;
		if ((!(((uint32_t)L_8) > ((uint32_t)L_9))))
		{
			goto IL_014c;
		}
	}
	{
		int32_t L_10 = V_1;
		Il2CppChar* L_11;
		L_11 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (L_10), ((&___1_destination))->____length);
		uint64_t L_12 = V_4;
		uint8_t L_13 = (il2cpp_codegen_conv<uint8_t,uint64_t,int64_t,false,false>(L_12,NULL));
		*(((int16_t*)L_11)) = ((int16_t)L_13);
		uint64_t L_14 = V_4;
		uint32_t L_15 = (il2cpp_codegen_conv<uint32_t,uint64_t,int64_t,false,false>(L_14,NULL));
		if (((int32_t)((int32_t)L_15&((int32_t)65280))))
		{
			goto IL_005f;
		}
	}
	{
		int32_t L_16 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_16, 1));
		int32_t L_17 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_17, 1));
		goto IL_000a;
	}

IL_005f:
	{
		uint64_t L_18 = V_4;
		V_4 = ((int64_t)((uint64_t)L_18>>8));
		int32_t L_19 = V_1;
		V_5 = ((int32_t)il2cpp_codegen_add(L_19, 1));
	}

IL_006a:
	{
		int32_t L_20;
		L_20 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		int32_t L_21 = V_5;
		if ((!(((uint32_t)L_20) > ((uint32_t)L_21))))
		{
			goto IL_014c;
		}
	}
	{
		int32_t L_22 = V_5;
		int32_t L_23 = L_22;
		V_5 = ((int32_t)il2cpp_codegen_add(L_23, 1));
		Il2CppChar* L_24;
		L_24 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (L_23), ((&___1_destination))->____length);
		uint64_t L_25 = V_4;
		uint8_t L_26 = (il2cpp_codegen_conv<uint8_t,uint64_t,int64_t,false,false>(L_25,NULL));
		*(((int16_t*)L_24)) = ((int16_t)L_26);
		uint64_t L_27 = V_4;
		int64_t L_28 = ((int64_t)((uint64_t)L_27>>8));
		V_4 = L_28;
		uint8_t L_29 = (il2cpp_codegen_conv<uint8_t,int64_t,int64_t,false,false>(L_28,NULL));
		if (L_29)
		{
			goto IL_006a;
		}
	}
	{
		int32_t L_30 = V_5;
		V_1 = L_30;
		int32_t L_31 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_31, 1));
		goto IL_000a;
	}

IL_00a0:
	{
		Il2CppChar L_32 = V_3;
		bool L_33;
		L_33 = Rune_TryCreate_mFF438A876AA1E64C63838A408EB97C207B5ACD68(L_32, (&V_6), NULL);
		if (L_33)
		{
			goto IL_00e5;
		}
	}
	{
		int32_t L_34 = V_0;
		V_8 = ((int32_t)il2cpp_codegen_add(L_34, 1));
		int32_t L_35;
		L_35 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		int32_t L_36 = V_8;
		if ((!(((uint32_t)L_35) > ((uint32_t)L_36))))
		{
			goto IL_00d0;
		}
	}
	{
		Il2CppChar L_37 = V_3;
		int32_t L_38 = V_8;
		Il2CppChar* L_39;
		L_39 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (L_38), ((&___0_source))->____length);
		int32_t L_40 = ((int32_t)*(((uint16_t*)L_39)));
		bool L_41;
		L_41 = Rune_TryCreate_m217F00513E9D8BDCA2A26F4A989082E8C9EFDDFE(L_37, L_40, (&V_6), NULL);
		if (!L_41)
		{
			goto IL_00dc;
		}
	}
	{
		goto IL_00e5;
	}

IL_00d0:
	{
		bool L_42 = ___4_isFinalBlock;
		if (L_42)
		{
			goto IL_00dc;
		}
	}
	{
		Il2CppChar L_43 = V_3;
		CHECKED_LOCAL_INIT(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticInit,(Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_44;
		L_44 = Char_IsHighSurrogate_mED1E5FB863528ABB0D7D3DC4DE0FAB4517760658(L_43, NULL);
		if (L_44)
		{
			goto IL_0150;
		}
	}

IL_00dc:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_45;
		L_45 = Rune_get_ReplacementChar_m8B48EED104ACB68B0099807EB38B46917CCA681B(NULL);
		V_6 = L_45;
		goto IL_0111;
	}

IL_00e5:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_46 = V_6;
		bool L_47;
		L_47 = OptimizedInboxTextEncoder_IsScalarValueAllowed_m88271348696719D01CCCB8E11C020420B034AF47_inline(__this, L_46, NULL);
		if (!L_47)
		{
			goto IL_0111;
		}
	}
	{
		int32_t L_48 = V_1;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_49;
		L_49 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&___1_destination), L_48, NULL);
		bool L_50;
		L_50 = Rune_TryEncodeToUtf16_m77F94DBA35818EB78CDE8C8D666025AA42B91CBE_inline((&V_6), L_49, (&V_9), NULL);
		if (!L_50)
		{
			goto IL_014c;
		}
	}
	{
		int32_t L_51 = V_1;
		int32_t L_52 = V_9;
		V_1 = ((int32_t)il2cpp_codegen_add(L_51, L_52));
		int32_t L_53 = V_0;
		int32_t L_54 = V_9;
		V_0 = ((int32_t)il2cpp_codegen_add(L_53, L_54));
		goto IL_000a;
	}

IL_0111:
	{
		ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* L_55 = __this->____scalarEscaper;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_56 = V_6;
		int32_t L_57 = V_1;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_58;
		L_58 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&___1_destination), L_57, NULL);
		NullCheck(L_55);
		int32_t L_59;
		L_59 = VirtualFuncInvoker2< int32_t, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D >::Invoke(4, L_55, L_56, L_58);
		V_7 = L_59;
		int32_t L_60 = V_7;
		if ((((int32_t)L_60) < ((int32_t)0)))
		{
			goto IL_014c;
		}
	}
	{
		int32_t L_61 = V_1;
		int32_t L_62 = V_7;
		V_1 = ((int32_t)il2cpp_codegen_add(L_61, L_62));
		int32_t L_63 = V_0;
		int32_t L_64;
		L_64 = Rune_get_Utf16SequenceLength_m41A5350A1A1EB001286DEC1C4327BD067A180D70((&V_6), NULL);
		V_0 = ((int32_t)il2cpp_codegen_add(L_63, L_64));
		goto IL_000a;
	}

IL_0141:
	{
		V_2 = 0;
	}

IL_0143:
	{
		int32_t* L_65 = ___2_charsConsumed;
		int32_t L_66 = V_0;
		*(L_65) = L_66;
		int32_t* L_67 = ___3_charsWritten;
		int32_t L_68 = V_1;
		*(L_67) = L_68;
		int32_t L_69 = V_2;
		return L_69;
	}

IL_014c:
	{
		V_2 = 1;
		goto IL_0143;
	}

IL_0150:
	{
		V_2 = 2;
		goto IL_0143;
	}
}
// Method Definition Index: 135141
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_EncodeUtf8_m99EA45E92440D1DEDC9EBB005E10C30D24FEFF81 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_destination, int32_t* ___2_bytesConsumed, int32_t* ___3_bytesWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	uint32_t V_3 = 0;
	uint64_t V_4 = 0;
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_7;
	memset((&V_7), 0, sizeof(V_7));
	int32_t V_8 = 0;
	int32_t V_9 = 0;
	int32_t V_10 = 0;
	{
		OptimizedInboxTextEncoder__AssertThisNotNull_mA3244C2240DF3C39C442815E852B9E35CDA19B83_inline(__this, NULL);
		V_0 = 0;
		V_1 = 0;
	}

IL_000a:
	{
		int32_t L_0;
		L_0 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_source), NULL);
		int32_t L_1 = V_0;
		if ((!(((uint32_t)L_0) > ((uint32_t)L_1))))
		{
			goto IL_0100;
		}
	}
	{
		int32_t L_2 = V_0;
		uint8_t* L_3;
		L_3 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___0_source))->____pointer))->value, (L_2), ((&___0_source))->____length);
		int32_t L_4 = ((int32_t)*(L_3));
		V_3 = L_4;
		AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* L_5 = (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD*)(&__this->____asciiPreescapedData);
		uint32_t L_6 = V_3;
		bool L_7;
		L_7 = AsciiPreescapedData_TryGetPreescapedData_mFAD9B22F27B908437820CFF8E0E09EE38E29FA5D_inline(L_5, L_6, (&V_4), NULL);
		if (!L_7)
		{
			goto IL_0087;
		}
	}
	{
		int32_t L_8 = V_1;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_9;
		L_9 = Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline((&___1_destination), L_8, NULL);
		uint64_t L_10 = V_4;
		bool L_11;
		L_11 = BinaryPrimitives_TryWriteUInt64LittleEndian_m2CBFF2D46722E67C87DF308E4A6B5FB86214E65C_inline(L_9, L_10, NULL);
		if (!L_11)
		{
			goto IL_0051;
		}
	}
	{
		int32_t L_12 = V_1;
		uint64_t L_13 = V_4;
		int32_t L_14 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>(((int64_t)((uint64_t)L_13>>((int32_t)56))),NULL));
		V_1 = ((int32_t)il2cpp_codegen_add(L_12, L_14));
		int32_t L_15 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_15, 1));
		goto IL_000a;
	}

IL_0051:
	{
		int32_t L_16 = V_1;
		V_5 = L_16;
	}

IL_0054:
	{
		int32_t L_17;
		L_17 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_destination), NULL);
		int32_t L_18 = V_5;
		if ((!(((uint32_t)L_17) > ((uint32_t)L_18))))
		{
			goto IL_010b;
		}
	}
	{
		int32_t L_19 = V_5;
		int32_t L_20 = L_19;
		V_5 = ((int32_t)il2cpp_codegen_add(L_20, 1));
		uint8_t* L_21;
		L_21 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (L_20), ((&___1_destination))->____length);
		uint64_t L_22 = V_4;
		uint8_t L_23 = (il2cpp_codegen_conv<uint8_t,uint64_t,int64_t,false,false>(L_22,NULL));
		*(((int8_t*)L_21)) = ((int8_t)L_23);
		uint64_t L_24 = V_4;
		int64_t L_25 = ((int64_t)((uint64_t)L_24>>8));
		V_4 = L_25;
		uint8_t L_26 = (il2cpp_codegen_conv<uint8_t,int64_t,int64_t,false,false>(L_25,NULL));
		if (L_26)
		{
			goto IL_0054;
		}
	}
	{
		int32_t L_27 = V_5;
		V_1 = L_27;
		int32_t L_28 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_28, 1));
		goto IL_000a;
	}

IL_0087:
	{
		int32_t L_29 = V_0;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_30;
		L_30 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_source), L_29, NULL);
		int32_t L_31;
		L_31 = Rune_DecodeFromUtf8_m7514B54F21E834213D6086BC3469A1510D9F741C(L_30, (&V_7), (&V_8), NULL);
		V_6 = L_31;
		int32_t L_32 = V_6;
		if (!L_32)
		{
			goto IL_00a9;
		}
	}
	{
		bool L_33 = ___4_isFinalBlock;
		if (L_33)
		{
			goto IL_00d5;
		}
	}
	{
		int32_t L_34 = V_6;
		if ((!(((uint32_t)L_34) == ((uint32_t)2))))
		{
			goto IL_00d5;
		}
	}
	{
		goto IL_010f;
	}

IL_00a9:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_35 = V_7;
		bool L_36;
		L_36 = OptimizedInboxTextEncoder_IsScalarValueAllowed_m88271348696719D01CCCB8E11C020420B034AF47_inline(__this, L_35, NULL);
		if (!L_36)
		{
			goto IL_00d5;
		}
	}
	{
		int32_t L_37 = V_1;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_38;
		L_38 = Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline((&___1_destination), L_37, NULL);
		bool L_39;
		L_39 = Rune_TryEncodeToUtf8_m0AA0B964D629E2B290DD0FEB2243176F5140F6C5_inline((&V_7), L_38, (&V_10), NULL);
		if (!L_39)
		{
			goto IL_010b;
		}
	}
	{
		int32_t L_40 = V_1;
		int32_t L_41 = V_10;
		V_1 = ((int32_t)il2cpp_codegen_add(L_40, L_41));
		int32_t L_42 = V_0;
		int32_t L_43 = V_10;
		V_0 = ((int32_t)il2cpp_codegen_add(L_42, L_43));
		goto IL_000a;
	}

IL_00d5:
	{
		ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* L_44 = __this->____scalarEscaper;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_45 = V_7;
		int32_t L_46 = V_1;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_47;
		L_47 = Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline((&___1_destination), L_46, NULL);
		NullCheck(L_44);
		int32_t L_48;
		L_48 = VirtualFuncInvoker2< int32_t, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 >::Invoke(5, L_44, L_45, L_47);
		V_9 = L_48;
		int32_t L_49 = V_9;
		if ((((int32_t)L_49) < ((int32_t)0)))
		{
			goto IL_010b;
		}
	}
	{
		int32_t L_50 = V_1;
		int32_t L_51 = V_9;
		V_1 = ((int32_t)il2cpp_codegen_add(L_50, L_51));
		int32_t L_52 = V_0;
		int32_t L_53 = V_8;
		V_0 = ((int32_t)il2cpp_codegen_add(L_52, L_53));
		goto IL_000a;
	}

IL_0100:
	{
		V_2 = 0;
	}

IL_0102:
	{
		int32_t* L_54 = ___2_bytesConsumed;
		int32_t L_55 = V_0;
		*(L_54) = L_55;
		int32_t* L_56 = ___3_bytesWritten;
		int32_t L_57 = V_1;
		*(L_56) = L_57;
		int32_t L_58 = V_2;
		return L_58;
	}

IL_010b:
	{
		V_2 = 1;
		goto IL_0102;
	}

IL_010f:
	{
		V_2 = 2;
		goto IL_0102;
	}
}
// Method Definition Index: 135142
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_GetIndexOfFirstByteToEncode_m71A73F27E3142774DAA746F032898C222F7B0A12 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_data, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_2;
	memset((&V_2), 0, sizeof(V_2));
	int32_t V_3 = 0;
	{
		V_0 = 0;
		int32_t L_0;
		L_0 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_data), NULL);
		V_1 = L_0;
		int32_t L_1 = V_0;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_2;
		L_2 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_data), L_1, NULL);
		___0_data = L_2;
		goto IL_0045;
	}

IL_0016:
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_3 = ___0_data;
		int32_t L_4;
		L_4 = Rune_DecodeFromUtf8_m7514B54F21E834213D6086BC3469A1510D9F741C(L_3, (&V_2), (&V_3), NULL);
		if (L_4)
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_5 = V_3;
		if ((((int32_t)L_5) >= ((int32_t)4)))
		{
			goto IL_004e;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_6 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		int32_t L_7;
		L_7 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_2), NULL);
		uint16_t L_8 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_7,NULL));
		bool L_9;
		L_9 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_6, L_8, NULL);
		if (!L_9)
		{
			goto IL_004e;
		}
	}
	{
		int32_t L_10 = V_3;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_11;
		L_11 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_data), L_10, NULL);
		___0_data = L_11;
	}

IL_0045:
	{
		bool L_12;
		L_12 = ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843((&___0_data), NULL);
		if (!L_12)
		{
			goto IL_0016;
		}
	}

IL_004e:
	{
		bool L_13;
		L_13 = ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843((&___0_data), NULL);
		if (L_13)
		{
			goto IL_0061;
		}
	}
	{
		int32_t L_14 = V_1;
		int32_t L_15;
		L_15 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_data), NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_14, L_15));
	}

IL_0061:
	{
		return (-1);
	}
}
// Method Definition Index: 135143
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_GetIndexOfFirstCharToEncode_m07D47124853E98545FDA8559FF486EFC7B6C2BDC (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_data, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	Il2CppChar* V_1 = NULL;
	uintptr_t V_2;
	memset((&V_2), 0, sizeof(V_2));
	uintptr_t V_3;
	memset((&V_3), 0, sizeof(V_3));
	int32_t V_4 = 0;
	intptr_t V_5;
	memset((&V_5), 0, sizeof(V_5));
	{
		Il2CppChar* L_0;
		L_0 = ReadOnlySpan_1_GetPinnableReference_mB710059C1A1A30270065958DE8345808C6683638((&___0_data), NULL);
		V_1 = L_0;
		Il2CppChar* L_1 = V_1;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,Il2CppChar*,intptr_t,false,false>(L_1,NULL));
		V_0 = (Il2CppChar*)L_2;
		int32_t L_3;
		L_3 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_data), NULL);
		uintptr_t L_4 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(L_3,NULL));
		V_2 = L_4;
		uintptr_t L_5 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(0,NULL));
		V_3 = L_5;
		uintptr_t L_6 = V_3;
		uintptr_t L_7 = V_2;
		if ((!(((uintptr_t)L_6) < ((uintptr_t)L_7))))
		{
			goto IL_0166;
		}
	}
	{
		OptimizedInboxTextEncoder__AssertThisNotNull_mA3244C2240DF3C39C442815E852B9E35CDA19B83_inline(__this, NULL);
		intptr_t L_8 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(0,NULL));
		V_5 = L_8;
		goto IL_0135;
	}

IL_002d:
	{
		intptr_t L_9 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>((-1),NULL));
		V_5 = L_9;
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_10 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_11 = V_0;
		uintptr_t L_12 = V_3;
		intptr_t L_13 = V_5;
		intptr_t L_14 = ((intptr_t)il2cpp_codegen_add(L_13, 1));
		V_5 = L_14;
		uint64_t L_15 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_12, L_14)),NULL));
		int64_t L_16 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_17 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_15, L_16)),NULL));
		int32_t L_18 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_11, (intptr_t)L_17)))));
		bool L_19;
		L_19 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_10, L_18, NULL);
		if (!L_19)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_20 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_21 = V_0;
		uintptr_t L_22 = V_3;
		intptr_t L_23 = V_5;
		intptr_t L_24 = ((intptr_t)il2cpp_codegen_add(L_23, 1));
		V_5 = L_24;
		uint64_t L_25 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_22, L_24)),NULL));
		int64_t L_26 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_27 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_25, L_26)),NULL));
		int32_t L_28 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_21, (intptr_t)L_27)))));
		bool L_29;
		L_29 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_20, L_28, NULL);
		if (!L_29)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_30 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_31 = V_0;
		uintptr_t L_32 = V_3;
		intptr_t L_33 = V_5;
		intptr_t L_34 = ((intptr_t)il2cpp_codegen_add(L_33, 1));
		V_5 = L_34;
		uint64_t L_35 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_32, L_34)),NULL));
		int64_t L_36 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_37 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_35, L_36)),NULL));
		int32_t L_38 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_31, (intptr_t)L_37)))));
		bool L_39;
		L_39 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_30, L_38, NULL);
		if (!L_39)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_40 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_41 = V_0;
		uintptr_t L_42 = V_3;
		intptr_t L_43 = V_5;
		intptr_t L_44 = ((intptr_t)il2cpp_codegen_add(L_43, 1));
		V_5 = L_44;
		uint64_t L_45 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_42, L_44)),NULL));
		int64_t L_46 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_47 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_45, L_46)),NULL));
		int32_t L_48 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_41, (intptr_t)L_47)))));
		bool L_49;
		L_49 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_40, L_48, NULL);
		if (!L_49)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_50 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_51 = V_0;
		uintptr_t L_52 = V_3;
		intptr_t L_53 = V_5;
		intptr_t L_54 = ((intptr_t)il2cpp_codegen_add(L_53, 1));
		V_5 = L_54;
		uint64_t L_55 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_52, L_54)),NULL));
		int64_t L_56 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_57 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_55, L_56)),NULL));
		int32_t L_58 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_51, (intptr_t)L_57)))));
		bool L_59;
		L_59 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_50, L_58, NULL);
		if (!L_59)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_60 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_61 = V_0;
		uintptr_t L_62 = V_3;
		intptr_t L_63 = V_5;
		intptr_t L_64 = ((intptr_t)il2cpp_codegen_add(L_63, 1));
		V_5 = L_64;
		uint64_t L_65 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_62, L_64)),NULL));
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_67 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_65, L_66)),NULL));
		int32_t L_68 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_61, (intptr_t)L_67)))));
		bool L_69;
		L_69 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_60, L_68, NULL);
		if (!L_69)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_70 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_71 = V_0;
		uintptr_t L_72 = V_3;
		intptr_t L_73 = V_5;
		intptr_t L_74 = ((intptr_t)il2cpp_codegen_add(L_73, 1));
		V_5 = L_74;
		uint64_t L_75 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_72, L_74)),NULL));
		int64_t L_76 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_77 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_75, L_76)),NULL));
		int32_t L_78 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_71, (intptr_t)L_77)))));
		bool L_79;
		L_79 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_70, L_78, NULL);
		if (!L_79)
		{
			goto IL_0161;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_80 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_81 = V_0;
		uintptr_t L_82 = V_3;
		intptr_t L_83 = V_5;
		intptr_t L_84 = ((intptr_t)il2cpp_codegen_add(L_83, 1));
		V_5 = L_84;
		uint64_t L_85 = (il2cpp_codegen_conv<uint64_t,intptr_t,intptr_t,false,false>(((intptr_t)il2cpp_codegen_add((intptr_t)L_82, L_84)),NULL));
		int64_t L_86 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_87 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_85, L_86)),NULL));
		int32_t L_88 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_81, (intptr_t)L_87)))));
		bool L_89;
		L_89 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_80, L_88, NULL);
		if (!L_89)
		{
			goto IL_0161;
		}
	}
	{
		uintptr_t L_90 = V_3;
		intptr_t L_91 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(8,NULL));
		V_3 = ((intptr_t)il2cpp_codegen_add((intptr_t)L_90, L_91));
	}

IL_0135:
	{
		uintptr_t L_92 = V_2;
		uintptr_t L_93 = V_3;
		intptr_t L_94 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(8,NULL));
		if ((!(((uintptr_t)((intptr_t)il2cpp_codegen_subtract((intptr_t)L_92, (intptr_t)L_93))) < ((uintptr_t)L_94))))
		{
			goto IL_002d;
		}
	}
	{
		goto IL_015b;
	}

IL_0141:
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_95 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		Il2CppChar* L_96 = V_0;
		uintptr_t L_97 = V_3;
		uint64_t L_98 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_97,NULL));
		int64_t L_99 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(2,NULL));
		uintptr_t L_100 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_98, L_99)),NULL));
		int32_t L_101 = ((int32_t)*(((uint16_t*)((Il2CppChar*)il2cpp_codegen_add((intptr_t)L_96, (intptr_t)L_100)))));
		bool L_102;
		L_102 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_95, L_101, NULL);
		if (!L_102)
		{
			goto IL_0166;
		}
	}
	{
		uintptr_t L_103 = V_3;
		V_3 = ((intptr_t)il2cpp_codegen_add((intptr_t)L_103, 1));
	}

IL_015b:
	{
		uintptr_t L_104 = V_3;
		uintptr_t L_105 = V_2;
		if ((!(((uintptr_t)L_104) >= ((uintptr_t)L_105))))
		{
			goto IL_0141;
		}
	}
	{
		goto IL_0166;
	}

IL_0161:
	{
		uintptr_t L_106 = V_3;
		intptr_t L_107 = V_5;
		V_3 = ((intptr_t)il2cpp_codegen_add((intptr_t)L_106, L_107));
	}

IL_0166:
	{
		uintptr_t L_108 = V_3;
		int32_t L_109 = (il2cpp_codegen_conv<int32_t,uintptr_t,intptr_t,false,false>(L_108,NULL));
		V_4 = L_109;
		int32_t L_110 = V_4;
		uintptr_t L_111 = V_2;
		int32_t L_112 = (il2cpp_codegen_conv<int32_t,uintptr_t,intptr_t,false,false>(L_111,NULL));
		if ((!(((uint32_t)L_110) == ((uint32_t)L_112))))
		{
			goto IL_0173;
		}
	}
	{
		V_4 = (-1);
	}

IL_0173:
	{
		int32_t L_113 = V_4;
		return L_113;
	}
}
// Method Definition Index: 135144
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool OptimizedInboxTextEncoder_IsScalarValueAllowed_m88271348696719D01CCCB8E11C020420B034AF47 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_0 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		int32_t L_1;
		L_1 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_value), NULL);
		bool L_2;
		L_2 = AllowedBmpCodePointsBitmap_IsCodePointAllowed_m277F2E112B32CF828A952143B377EDBC0B4FB784_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 135145
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void OptimizedInboxTextEncoder__AssertThisNotNull_mA3244C2240DF3C39C442815E852B9E35CDA19B83 (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		void* L_0 = il2cpp_codegen_object_get_class(__this);
		bool L_1 = (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var) == (L_0);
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
// Method Definition Index: 135146
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void AsciiPreescapedData_PopulatePreescapedData_mD3F469DF9379798FE32B20941DFDC5B183D643C5 (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* __this, AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* ___0_allowedCodePointsBmp, ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* ___1_innerEncoder, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	uint64_t V_2 = 0;
	int32_t V_3 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_4;
	memset((&V_4), 0, sizeof(V_4));
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_5;
	memset((&V_5), 0, sizeof(V_5));
	int32_t V_6 = 0;
	uint32_t V_7 = 0;
	{
		il2cpp_codegen_initobj(__this, sizeof(AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD));
		uintptr_t L_0 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(((int32_t)16),NULL));
		uintptr_t L_1 = L_0;
		int8_t* L_2;
		if (L_1 == 0)
		{
			L_2 = NULL;
		}
		else
		{
			L_2 = (int8_t*)alloca(L_1);
			memset(L_2, 0, L_1);
		}
		int8_t* L_3 = L_2;
		il2cpp_codegen_memset(L_3, 0, ((int32_t)16));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_4;
		memset((&L_4), 0, sizeof(L_4));
		Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline((&L_4), (void*)L_3, 8, NULL);
		V_0 = L_4;
		V_1 = 0;
		goto IL_00aa;
	}

IL_0020:
	{
		int32_t L_5 = V_1;
		Rune__ctor_m5049D8D8C9A88C367276707B8DD2438046AA869E((&V_4), L_5, NULL);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_6 = V_4;
		bool L_7;
		L_7 = Rune_IsControl_m5FBE621B271302901940EA9B48F94DF3B196501C(L_6, NULL);
		if (L_7)
		{
			goto IL_0042;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_8 = ___0_allowedCodePointsBmp;
		int32_t L_9 = V_1;
		uint16_t L_10 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_9,NULL));
		bool L_11;
		L_11 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_8, L_10, NULL);
		if (!L_11)
		{
			goto IL_0042;
		}
	}
	{
		int32_t L_12 = V_1;
		uint64_t L_13 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_12,NULL));
		V_2 = L_13;
		V_3 = 1;
		goto IL_008e;
	}

IL_0042:
	{
		ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* L_14 = ___1_innerEncoder;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_15 = V_4;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_16;
		L_16 = Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline((&V_0), 0, 6, NULL);
		NullCheck(L_14);
		int32_t L_17;
		L_17 = VirtualFuncInvoker2< int32_t, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D >::Invoke(4, L_14, L_15, L_16);
		V_3 = L_17;
		int64_t L_18 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_2 = L_18;
		int32_t L_19 = V_3;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_20;
		L_20 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&V_0), L_19, NULL);
		V_5 = L_20;
		Span_1_Clear_m1D40175F89C9D3C30CE2E42C986374C1A4B8DB75_inline((&V_5), NULL);
		int32_t L_21 = V_3;
		V_6 = ((int32_t)il2cpp_codegen_subtract(L_21, 1));
		goto IL_0089;
	}

IL_006f:
	{
		int32_t L_22 = V_6;
		Il2CppChar* L_23;
		L_23 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&V_0))->____pointer))->value, (L_22), ((&V_0))->____length);
		int32_t L_24 = ((int32_t)*(((uint16_t*)L_23)));
		V_7 = L_24;
		uint64_t L_25 = V_2;
		uint32_t L_26 = V_7;
		uint64_t L_27 = (il2cpp_codegen_conv<uint64_t,uint32_t,int32_t,false,false>(L_26,NULL));
		V_2 = ((int64_t)(((int64_t)((int64_t)L_25<<8))|(int64_t)L_27));
		int32_t L_28 = V_6;
		V_6 = ((int32_t)il2cpp_codegen_subtract(L_28, 1));
	}

IL_0089:
	{
		int32_t L_29 = V_6;
		if ((((int32_t)L_29) >= ((int32_t)0)))
		{
			goto IL_006f;
		}
	}

IL_008e:
	{
		U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E* L_30 = (U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E*)(&__this->___Data);
		uint64_t* L_31 = (uint64_t*)(&L_30->___FixedElementField);
		int32_t L_32 = V_1;
		intptr_t L_33 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_32,NULL));
		uint64_t L_34 = V_2;
		int32_t L_35 = V_3;
		uint64_t L_36 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_35,NULL));
		*(((int64_t*)((uint64_t*)il2cpp_codegen_add((intptr_t)L_31, ((intptr_t)il2cpp_codegen_multiply(L_33, 8)))))) = ((int64_t)((int64_t)L_34|((int64_t)((int64_t)L_36<<((int32_t)56)))));
		int32_t L_37 = V_1;
		V_1 = ((int32_t)il2cpp_codegen_add(L_37, 1));
	}

IL_00aa:
	{
		int32_t L_38 = V_1;
		if ((((int32_t)L_38) < ((int32_t)((int32_t)128))))
		{
			goto IL_0020;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 135147
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool AsciiPreescapedData_TryGetPreescapedData_mFAD9B22F27B908437820CFF8E0E09EE38E29FA5D (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* __this, uint32_t ___0_codePoint, uint64_t* ___1_preescapedData, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_codePoint;
		if ((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)127)))))
		{
			goto IL_001c;
		}
	}
	{
		uint64_t* L_1 = ___1_preescapedData;
		U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E* L_2 = (U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E*)(&__this->___Data);
		uint64_t* L_3 = (uint64_t*)(&L_2->___FixedElementField);
		uint32_t L_4 = ___0_codePoint;
		uint64_t L_5 = (il2cpp_codegen_conv<uint64_t,uint32_t,int32_t,false,false>(L_4,NULL));
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		intptr_t L_7 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_5, L_6)),NULL));
		int64_t L_8 = *(((int64_t*)((uint64_t*)il2cpp_codegen_add((intptr_t)L_3, L_7))));
		*(((int64_t*)L_1)) = L_8;
		return (bool)1;
	}

IL_001c:
	{
		uint64_t* L_9 = ___1_preescapedData;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		*(((int64_t*)L_9)) = L_10;
		return (bool)0;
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
// Method Definition Index: 135148
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DefaultJavaScriptEncoder__ctor_mA51700CBF3A1398145A1D36FD81975EB9BA025DD (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* ___0_settings, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_0 = ___0_settings;
		DefaultJavaScriptEncoder__ctor_mA437BC36BA8C0EB2D04AC4B6DB40AA0F0242C233(__this, L_0, (bool)0, NULL);
		return;
	}
}
// Method Definition Index: 135149
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DefaultJavaScriptEncoder__ctor_mA437BC36BA8C0EB2D04AC4B6DB40AA0F0242C233 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* ___0_settings, bool ___1_allowMinimalJsonEscaping, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_RVAStorage);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_RVAStorage);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit);
	//<source_info:<no-source>:1>
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B6_0 = NULL;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B3_0 = NULL;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* G_B5_0 = NULL;
	int32_t G_B5_1 = 0;
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* G_B5_2 = NULL;
	EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* G_B5_3 = NULL;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B5_4 = NULL;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* G_B4_0 = NULL;
	int32_t G_B4_1 = 0;
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* G_B4_2 = NULL;
	EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* G_B4_3 = NULL;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B4_4 = NULL;
	OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* G_B9_0 = NULL;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B9_1 = NULL;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* G_B8_0 = NULL;
	int32_t G_B8_1 = 0;
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* G_B8_2 = NULL;
	EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* G_B8_3 = NULL;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B8_4 = NULL;
	CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* G_B7_0 = NULL;
	int32_t G_B7_1 = 0;
	AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* G_B7_2 = NULL;
	EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* G_B7_3 = NULL;
	DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* G_B7_4 = NULL;
	{
		JavaScriptEncoder__ctor_m59B9FB268C118BDFC532CC01F6E9798DE75386B6((JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2*)__this, NULL);
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_0 = ___0_settings;
		if (L_0)
		{
			goto IL_000f;
		}
	}
	{
		ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2(1, NULL);
	}

IL_000f:
	{
		bool L_1 = ___1_allowMinimalJsonEscaping;
		if (L_1)
		{
			G_B6_0 = __this;
			goto IL_004b;
		}
		G_B3_0 = __this;
	}
	{
		CHECKED_LOCAL_INIT(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit,(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* L_2 = ((EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields*)il2cpp_codegen_static_fields_for(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var))->___Singleton;
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_3 = ___0_settings;
		NullCheck(L_3);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_4;
		L_4 = TextEncoderSettings_GetAllowedCodePointsBitmap_m95C4F626CEF1E2F2F45538BAE18C936C21B595D6(L_3, NULL);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_5 = ((U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var))->___7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_A1;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_6 = L_5;
		if (L_6)
		{
			G_B5_0 = L_6;
			G_B5_1 = 1;
			G_B5_2 = L_4;
			G_B5_3 = L_2;
			G_B5_4 = G_B3_0;
			goto IL_003f;
		}
		G_B4_0 = L_6;
		G_B4_1 = 1;
		G_B4_2 = L_4;
		G_B4_3 = L_2;
		G_B4_4 = G_B3_0;
	}
	{
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_7 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)SZArrayNew(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var, (uint32_t)2);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_8 = L_7;
		Il2CppFieldRvaData L_9 = {U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_RVAStorage, sizeof(int32_t)};
		il2cpp_codegen_runtime_helpers_initialize_array(L_8, L_9);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_10 = L_8;
		((U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var))->___7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_A1 = L_10;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var))->___7533ADF00A145D285CDFDCD7A63332C731915F01A2A9BB101362BB8D0CF847C4_A1), (void*)L_10);
		G_B5_0 = L_10;
		G_B5_1 = G_B4_1;
		G_B5_2 = G_B4_2;
		G_B5_3 = G_B4_3;
		G_B5_4 = G_B4_4;
	}

IL_003f:
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_11;
		memset((&L_11), 0, sizeof(L_11));
		ReadOnlySpan_1__ctor_mC48B3CCB640A2A27C9527ABC78D1EE03E46F015D_inline((&L_11), G_B5_0, NULL);
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_12 = (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2*)il2cpp_codegen_object_new(OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var);
		OptimizedInboxTextEncoder__ctor_m50F390D761CB79AF76A123DD4510E371F6E4145E(L_12, (ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38*)G_B5_3, G_B5_2, (bool)G_B5_1, L_11, NULL);
		G_B9_0 = L_12;
		G_B9_1 = G_B5_4;
		goto IL_0081;
	}

IL_004b:
	{
		CHECKED_LOCAL_INIT(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit,(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* L_13 = ((EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields*)il2cpp_codegen_static_fields_for(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var))->___SingletonMinimallyEscaped;
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_14 = ___0_settings;
		NullCheck(L_14);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_15;
		L_15 = TextEncoderSettings_GetAllowedCodePointsBitmap_m95C4F626CEF1E2F2F45538BAE18C936C21B595D6(L_14, NULL);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_16 = ((U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var))->___580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_A1;
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_17 = L_16;
		if (L_17)
		{
			G_B8_0 = L_17;
			G_B8_1 = 0;
			G_B8_2 = L_15;
			G_B8_3 = L_13;
			G_B8_4 = G_B6_0;
			goto IL_0077;
		}
		G_B7_0 = L_17;
		G_B7_1 = 0;
		G_B7_2 = L_15;
		G_B7_3 = L_13;
		G_B7_4 = G_B6_0;
	}
	{
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_18 = (CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB*)SZArrayNew(CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB_il2cpp_TypeInfo_var, (uint32_t)2);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_19 = L_18;
		Il2CppFieldRvaData L_20 = {U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields____580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_RVAStorage, sizeof(int32_t)};
		il2cpp_codegen_runtime_helpers_initialize_array(L_19, L_20);
		CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB* L_21 = L_19;
		((U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var))->___580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_A1 = L_21;
		Il2CppCodeGenWriteBarrier((void**)(&((U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_StaticFields*)il2cpp_codegen_static_fields_for(U3CPrivateImplementationDetailsU3E_t03A72430945148CB9D382B7B249DAE2DDF6F2843_il2cpp_TypeInfo_var))->___580978A21F179B0480F4AC4BBAA7E699110F4C9E1282B63758A7E9653CA0EDE4_A1), (void*)L_21);
		G_B8_0 = L_21;
		G_B8_1 = G_B7_1;
		G_B8_2 = G_B7_2;
		G_B8_3 = G_B7_3;
		G_B8_4 = G_B7_4;
	}

IL_0077:
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_22;
		memset((&L_22), 0, sizeof(L_22));
		ReadOnlySpan_1__ctor_mC48B3CCB640A2A27C9527ABC78D1EE03E46F015D_inline((&L_22), G_B8_0, NULL);
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_23 = (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2*)il2cpp_codegen_object_new(OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var);
		OptimizedInboxTextEncoder__ctor_m50F390D761CB79AF76A123DD4510E371F6E4145E(L_23, (ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38*)G_B8_3, G_B8_2, (bool)G_B8_1, L_22, NULL);
		G_B9_0 = L_23;
		G_B9_1 = G_B8_4;
	}

IL_0081:
	{
		NullCheck(G_B9_1);
		G_B9_1->____innerEncoder = G_B9_0;
		Il2CppCodeGenWriteBarrier((void**)(&G_B9_1->____innerEncoder), (void*)G_B9_0);
		return;
	}
}
// Method Definition Index: 135150
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DefaultJavaScriptEncoder_EncodeCore_m57EAED8F8551FB45DAA1A0BD43AB9EA8BEA71186 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsConsumed, int32_t* ___3_charsWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_1 = ___0_source;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_2 = ___1_destination;
		int32_t* L_3 = ___2_charsConsumed;
		int32_t* L_4 = ___3_charsWritten;
		bool L_5 = ___4_isFinalBlock;
		NullCheck(L_0);
		int32_t L_6;
		L_6 = OptimizedInboxTextEncoder_Encode_m5FBACEF29880C9D7B0F7DB0F665131D4FCF1BC66(L_0, L_1, L_2, L_3, L_4, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 135151
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DefaultJavaScriptEncoder_EncodeUtf8Core_m11141FB5BB172DC7E5621D3175C0FAADCC724584 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_utf8Source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_utf8Destination, int32_t* ___2_bytesConsumed, int32_t* ___3_bytesWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_1 = ___0_utf8Source;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_2 = ___1_utf8Destination;
		int32_t* L_3 = ___2_bytesConsumed;
		int32_t* L_4 = ___3_bytesWritten;
		bool L_5 = ___4_isFinalBlock;
		NullCheck(L_0);
		int32_t L_6;
		L_6 = OptimizedInboxTextEncoder_EncodeUtf8_m99EA45E92440D1DEDC9EBB005E10C30D24FEFF81(L_0, L_1, L_2, L_3, L_4, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 135152
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DefaultJavaScriptEncoder_FindFirstCharacterToEncode_mCA201659993EB103EA6C553E4D95A9F759A17245 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_text, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_1 = ___0_text;
		NullCheck(L_0);
		int32_t L_2;
		L_2 = OptimizedInboxTextEncoder_GetIndexOfFirstCharToEncode_m07D47124853E98545FDA8559FF486EFC7B6C2BDC(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 135153
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DefaultJavaScriptEncoder_FindFirstCharacterToEncode_m7429366173C04155877004DC1B4CE5A8E9CB3CC2 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, Il2CppChar* ___0_text, int32_t ___1_textLength, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		Il2CppChar* L_1 = ___0_text;
		int32_t L_2 = ___1_textLength;
		NullCheck(L_0);
		int32_t L_3;
		L_3 = OptimizedInboxTextEncoder_FindFirstCharacterToEncode_m07ADBE2EE6EF6E7BFA0DD39464FC02315A52A3E4_inline(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 135154
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DefaultJavaScriptEncoder_FindFirstCharacterToEncodeUtf8_m1D9F7798D33CB11EF43A0D2C96F59E8BFB8C1335 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_utf8Text, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_1 = ___0_utf8Text;
		NullCheck(L_0);
		int32_t L_2;
		L_2 = OptimizedInboxTextEncoder_GetIndexOfFirstByteToEncode_m71A73F27E3142774DAA746F032898C222F7B0A12(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 135155
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DefaultJavaScriptEncoder_TryEncodeUnicodeScalar_m13DD25B601FFAAB7A6B8E8BF3D1E58423A50D5F7 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, int32_t ___0_unicodeScalar, Il2CppChar* ___1_buffer, int32_t ___2_bufferLength, int32_t* ___3_numberOfCharactersWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		int32_t L_1 = ___0_unicodeScalar;
		Il2CppChar* L_2 = ___1_buffer;
		int32_t L_3 = ___2_bufferLength;
		int32_t* L_4 = ___3_numberOfCharactersWritten;
		NullCheck(L_0);
		bool L_5;
		L_5 = OptimizedInboxTextEncoder_TryEncodeUnicodeScalar_m2AB31857FA2468305C34AE8C239C4D93B0CD049F(L_0, L_1, L_2, L_3, L_4, NULL);
		return L_5;
	}
}
// Method Definition Index: 135156
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DefaultJavaScriptEncoder_WillEncode_mA2BD5B4CFBB64BF0F4D8C6E8C12B13D92C0A8513 (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* __this, int32_t ___0_unicodeScalar, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* L_0 = __this->____innerEncoder;
		int32_t L_1 = ___0_unicodeScalar;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_2;
		memset((&L_2), 0, sizeof(L_2));
		Rune__ctor_m5049D8D8C9A88C367276707B8DD2438046AA869E((&L_2), L_1, NULL);
		NullCheck(L_0);
		bool L_3;
		L_3 = OptimizedInboxTextEncoder_IsScalarValueAllowed_m88271348696719D01CCCB8E11C020420B034AF47_inline(L_0, L_2, NULL);
		return (bool)((((int32_t)L_3) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135157
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DefaultJavaScriptEncoder__cctor_mB114601D8B18412421D1B1361DCD23EB9CF70232 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_0 = (UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3*)(UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3*)SZArrayNew(UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3_il2cpp_TypeInfo_var, (uint32_t)1);
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_1 = L_0;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_2;
		L_2 = UnicodeRanges_get_BasicLatin_mAB30D6E10C1E286D899D7C56E1049A418E6C4698(NULL);
		NullCheck(L_1);
		(L_1)->SetAt(static_cast<il2cpp_array_size_t>(0), (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836*)L_2);
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_3 = (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B*)il2cpp_codegen_object_new(TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B_il2cpp_TypeInfo_var);
		TextEncoderSettings__ctor_mF766697620B2A4E93EC4966FB24D3A90749695DB(L_3, L_1, NULL);
		DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* L_4 = (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32*)il2cpp_codegen_object_new(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var);
		DefaultJavaScriptEncoder__ctor_mA51700CBF3A1398145A1D36FD81975EB9BA025DD(L_4, L_3, NULL);
		((DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticFields*)il2cpp_codegen_static_fields_for(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var))->___BasicLatinSingleton = L_4;
		Il2CppCodeGenWriteBarrier((void**)(&((DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticFields*)il2cpp_codegen_static_fields_for(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var))->___BasicLatinSingleton), (void*)L_4);
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_5 = (UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3*)(UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3*)SZArrayNew(UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3_il2cpp_TypeInfo_var, (uint32_t)1);
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_6 = L_5;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_7;
		L_7 = UnicodeRanges_get_All_m1A526C379AD005828865670A9F7584BBB817431E(NULL);
		NullCheck(L_6);
		(L_6)->SetAt(static_cast<il2cpp_array_size_t>(0), (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836*)L_7);
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_8 = (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B*)il2cpp_codegen_object_new(TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B_il2cpp_TypeInfo_var);
		TextEncoderSettings__ctor_mF766697620B2A4E93EC4966FB24D3A90749695DB(L_8, L_6, NULL);
		DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* L_9 = (DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32*)il2cpp_codegen_object_new(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var);
		DefaultJavaScriptEncoder__ctor_mA437BC36BA8C0EB2D04AC4B6DB40AA0F0242C233(L_9, L_8, (bool)1, NULL);
		((DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticFields*)il2cpp_codegen_static_fields_for(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var))->___UnsafeRelaxedEscapingSingleton = L_9;
		Il2CppCodeGenWriteBarrier((void**)(&((DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticFields*)il2cpp_codegen_static_fields_for(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var))->___UnsafeRelaxedEscapingSingleton), (void*)L_9);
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
// Method Definition Index: 135158
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void EscaperImplementation__ctor_mBC4CE30052CEBCD9B6921D7EA65F69A73AC8688A (EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* __this, bool ___0_allowMinimalEscaping, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		ScalarEscaperBase__ctor_m3B2325A7E8C5FFA0C3E885E722D5943F4B20A456((ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38*)__this, NULL);
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_0 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_0, 8, (uint8_t)((int32_t)98), NULL);
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_1 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_1, ((int32_t)9), (uint8_t)((int32_t)116), NULL);
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_2 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_2, ((int32_t)10), (uint8_t)((int32_t)110), NULL);
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_3 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_3, ((int32_t)12), (uint8_t)((int32_t)102), NULL);
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_4 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_4, ((int32_t)13), (uint8_t)((int32_t)114), NULL);
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_5 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_5, ((int32_t)92), (uint8_t)((int32_t)92), NULL);
		bool L_6 = ___0_allowMinimalEscaping;
		if (!L_6)
		{
			goto IL_0071;
		}
	}
	{
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_7 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		AsciiByteMap_InsertAsciiChar_m51ED7B02D0072E8607F38D4DA706A9BD481B4E0F(L_7, ((int32_t)34), (uint8_t)((int32_t)34), NULL);
	}

IL_0071:
	{
		return;
	}
}
// Method Definition Index: 135159
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EscaperImplementation_EncodeUtf8_m666092E09BDEF41F4E8D3C444E89589BB6D6F08B (EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_destination, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit);
	//<source_info:<no-source>:1>
	uint8_t V_0 = 0x0;
	{
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_0 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_1 = ___0_value;
		bool L_2;
		L_2 = AsciiByteMap_TryLookup_m51327CA173DD3C3BC6D46EDD00A935BDD22781F0_inline(L_0, L_1, (&V_0), NULL);
		if (!L_2)
		{
			goto IL_0033;
		}
	}
	{
		int32_t L_3;
		L_3 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_destination), NULL);
		if ((!(((uint32_t)L_3) > ((uint32_t)1))))
		{
			goto IL_0031;
		}
	}
	{
		uint8_t* L_4;
		L_4 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		*(((int8_t*)L_4)) = ((int8_t)((int32_t)92));
		uint8_t* L_5;
		L_5 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (1), ((&___1_destination))->____length);
		uint8_t L_6 = V_0;
		*(((int8_t*)L_5)) = ((int8_t)L_6);
		return 2;
	}

IL_0031:
	{
		return (-1);
	}

IL_0033:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_7 = ___0_value;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_8 = ___1_destination;
		CHECKED_LOCAL_INIT(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit,(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_9;
		L_9 = EscaperImplementation_U3CEncodeUtf8U3Eg__TryEncodeScalarAsHexU7C4_0_m75E21B5836F1A09C9D1617CE5D475C13B18FB2E1((RuntimeObject*)__this, L_7, L_8, NULL);
		return L_9;
	}
}
// Method Definition Index: 135160
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EscaperImplementation_EncodeUtf16_mEB54EE8630AD3A3D9597BB2747B2B29A5B63D5E0 (EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit);
	//<source_info:<no-source>:1>
	uint8_t V_0 = 0x0;
	{
		AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* L_0 = (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65*)(&__this->____preescapedMap);
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_1 = ___0_value;
		bool L_2;
		L_2 = AsciiByteMap_TryLookup_m51327CA173DD3C3BC6D46EDD00A935BDD22781F0_inline(L_0, L_1, (&V_0), NULL);
		if (!L_2)
		{
			goto IL_0033;
		}
	}
	{
		int32_t L_3;
		L_3 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		if ((!(((uint32_t)L_3) > ((uint32_t)1))))
		{
			goto IL_0031;
		}
	}
	{
		Il2CppChar* L_4;
		L_4 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (0), ((&___1_destination))->____length);
		*(((int16_t*)L_4)) = ((int16_t)((int32_t)92));
		Il2CppChar* L_5;
		L_5 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_destination))->____pointer))->value, (1), ((&___1_destination))->____length);
		uint8_t L_6 = V_0;
		*(((int16_t*)L_5)) = ((int16_t)L_6);
		return 2;
	}

IL_0031:
	{
		return (-1);
	}

IL_0033:
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_7 = ___0_value;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_8 = ___1_destination;
		CHECKED_LOCAL_INIT(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticInit,(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_9;
		L_9 = EscaperImplementation_U3CEncodeUtf16U3Eg__TryEncodeScalarAsHexU7C5_0_m9463B6FBBC962E54B0E8AC6CFC95A4B3358A3741((RuntimeObject*)__this, L_7, L_8, NULL);
		return L_9;
	}
}
// Method Definition Index: 135161
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void EscaperImplementation__cctor_m83E3760ADAEF4F783545307B2FEA3A026D6AFCE7 (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* L_0 = (EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382*)il2cpp_codegen_object_new(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var);
		EscaperImplementation__ctor_mBC4CE30052CEBCD9B6921D7EA65F69A73AC8688A(L_0, (bool)0, NULL);
		((EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields*)il2cpp_codegen_static_fields_for(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var))->___Singleton = L_0;
		Il2CppCodeGenWriteBarrier((void**)(&((EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields*)il2cpp_codegen_static_fields_for(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var))->___Singleton), (void*)L_0);
		EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382* L_1 = (EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382*)il2cpp_codegen_object_new(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var);
		EscaperImplementation__ctor_mBC4CE30052CEBCD9B6921D7EA65F69A73AC8688A(L_1, (bool)1, NULL);
		((EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields*)il2cpp_codegen_static_fields_for(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var))->___SingletonMinimallyEscaped = L_1;
		Il2CppCodeGenWriteBarrier((void**)(&((EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_StaticFields*)il2cpp_codegen_static_fields_for(EscaperImplementation_t0136D449B258A1A50F47A23C85BC4A1CDB70A382_il2cpp_TypeInfo_var))->___SingletonMinimallyEscaped), (void*)L_1);
		return;
	}
}
// Method Definition Index: 135162
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EscaperImplementation_U3CEncodeUtf8U3Eg__TryEncodeScalarAsHexU7C4_0_m75E21B5836F1A09C9D1617CE5D475C13B18FB2E1 (RuntimeObject* ___0_this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___1_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___2_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppChar V_0 = 0x0;
	Il2CppChar V_1 = 0x0;
	{
		bool L_0;
		L_0 = Rune_get_IsBmp_m6DC82A851E2568B6903ABEC63FBBF6550D750457((&___1_value), NULL);
		if (!L_0)
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_1;
		L_1 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___2_destination), NULL);
		if ((!(((uint32_t)L_1) > ((uint32_t)5))))
		{
			goto IL_00c7;
		}
	}
	{
		uint8_t* L_2;
		L_2 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (0), ((&___2_destination))->____length);
		*(((int8_t*)L_2)) = ((int8_t)((int32_t)92));
		uint8_t* L_3;
		L_3 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (1), ((&___2_destination))->____length);
		*(((int8_t*)L_3)) = ((int8_t)((int32_t)117));
		int32_t L_4;
		L_4 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___1_value), NULL);
		uint8_t L_5 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_4,NULL));
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_6 = ___2_destination;
		HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline(L_5, L_6, 4, 0, NULL);
		int32_t L_7;
		L_7 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___1_value), NULL);
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_7>>8)),NULL));
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_9 = ___2_destination;
		HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline(L_8, L_9, 2, 0, NULL);
		return 6;
	}

IL_0050:
	{
		int32_t L_10;
		L_10 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___1_value), NULL);
		UnicodeHelpers_GetUtf16SurrogatePairFromAstralScalarValue_mCB0AC125106CDDF907FE901ECF499607D31A5F2C_inline(L_10, (&V_0), (&V_1), NULL);
		int32_t L_11;
		L_11 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___2_destination), NULL);
		if ((!(((uint32_t)L_11) > ((uint32_t)((int32_t)11)))))
		{
			goto IL_00c7;
		}
	}
	{
		uint8_t* L_12;
		L_12 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (0), ((&___2_destination))->____length);
		*(((int8_t*)L_12)) = ((int8_t)((int32_t)92));
		uint8_t* L_13;
		L_13 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (1), ((&___2_destination))->____length);
		*(((int8_t*)L_13)) = ((int8_t)((int32_t)117));
		Il2CppChar L_14 = V_0;
		uint8_t L_15 = (il2cpp_codegen_conv<uint8_t,Il2CppChar,int32_t,false,false>(L_14,NULL));
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_16 = ___2_destination;
		HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline(L_15, L_16, 4, 0, NULL);
		Il2CppChar L_17 = V_0;
		uint8_t L_18 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_17>>8)),NULL));
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_19 = ___2_destination;
		HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline(L_18, L_19, 2, 0, NULL);
		uint8_t* L_20;
		L_20 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (6), ((&___2_destination))->____length);
		*(((int8_t*)L_20)) = ((int8_t)((int32_t)92));
		uint8_t* L_21;
		L_21 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (7), ((&___2_destination))->____length);
		*(((int8_t*)L_21)) = ((int8_t)((int32_t)117));
		Il2CppChar L_22 = V_1;
		uint8_t L_23 = (il2cpp_codegen_conv<uint8_t,Il2CppChar,int32_t,false,false>(L_22,NULL));
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_24 = ___2_destination;
		HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline(L_23, L_24, ((int32_t)10), 0, NULL);
		Il2CppChar L_25 = V_1;
		uint8_t L_26 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_25>>8)),NULL));
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_27 = ___2_destination;
		HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline(L_26, L_27, 8, 0, NULL);
		return ((int32_t)12);
	}

IL_00c7:
	{
		return (-1);
	}
}
// Method Definition Index: 135163
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t EscaperImplementation_U3CEncodeUtf16U3Eg__TryEncodeScalarAsHexU7C5_0_m9463B6FBBC962E54B0E8AC6CFC95A4B3358A3741 (RuntimeObject* ___0_this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___1_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___2_destination, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppChar V_0 = 0x0;
	Il2CppChar V_1 = 0x0;
	{
		bool L_0;
		L_0 = Rune_get_IsBmp_m6DC82A851E2568B6903ABEC63FBBF6550D750457((&___1_value), NULL);
		if (!L_0)
		{
			goto IL_0050;
		}
	}
	{
		int32_t L_1;
		L_1 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___2_destination), NULL);
		if ((!(((uint32_t)L_1) > ((uint32_t)5))))
		{
			goto IL_00c7;
		}
	}
	{
		Il2CppChar* L_2;
		L_2 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (0), ((&___2_destination))->____length);
		*(((int16_t*)L_2)) = ((int16_t)((int32_t)92));
		Il2CppChar* L_3;
		L_3 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (1), ((&___2_destination))->____length);
		*(((int16_t*)L_3)) = ((int16_t)((int32_t)117));
		int32_t L_4;
		L_4 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___1_value), NULL);
		uint8_t L_5 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_4,NULL));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_6 = ___2_destination;
		HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline(L_5, L_6, 4, 0, NULL);
		int32_t L_7;
		L_7 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___1_value), NULL);
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_7>>8)),NULL));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_9 = ___2_destination;
		HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline(L_8, L_9, 2, 0, NULL);
		return 6;
	}

IL_0050:
	{
		int32_t L_10;
		L_10 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___1_value), NULL);
		UnicodeHelpers_GetUtf16SurrogatePairFromAstralScalarValue_mCB0AC125106CDDF907FE901ECF499607D31A5F2C_inline(L_10, (&V_0), (&V_1), NULL);
		int32_t L_11;
		L_11 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___2_destination), NULL);
		if ((!(((uint32_t)L_11) > ((uint32_t)((int32_t)11)))))
		{
			goto IL_00c7;
		}
	}
	{
		Il2CppChar* L_12;
		L_12 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (0), ((&___2_destination))->____length);
		*(((int16_t*)L_12)) = ((int16_t)((int32_t)92));
		Il2CppChar* L_13;
		L_13 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (1), ((&___2_destination))->____length);
		*(((int16_t*)L_13)) = ((int16_t)((int32_t)117));
		Il2CppChar L_14 = V_0;
		uint8_t L_15 = (il2cpp_codegen_conv<uint8_t,Il2CppChar,int32_t,false,false>(L_14,NULL));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_16 = ___2_destination;
		HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline(L_15, L_16, 4, 0, NULL);
		Il2CppChar L_17 = V_0;
		uint8_t L_18 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_17>>8)),NULL));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_19 = ___2_destination;
		HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline(L_18, L_19, 2, 0, NULL);
		Il2CppChar* L_20;
		L_20 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (6), ((&___2_destination))->____length);
		*(((int16_t*)L_20)) = ((int16_t)((int32_t)92));
		Il2CppChar* L_21;
		L_21 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___2_destination))->____pointer))->value, (7), ((&___2_destination))->____length);
		*(((int16_t*)L_21)) = ((int16_t)((int32_t)117));
		Il2CppChar L_22 = V_1;
		uint8_t L_23 = (il2cpp_codegen_conv<uint8_t,Il2CppChar,int32_t,false,false>(L_22,NULL));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_24 = ___2_destination;
		HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline(L_23, L_24, ((int32_t)10), 0, NULL);
		Il2CppChar L_25 = V_1;
		uint8_t L_26 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_25>>8)),NULL));
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_27 = ___2_destination;
		HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline(L_26, L_27, 8, 0, NULL);
		return ((int32_t)12);
	}

IL_00c7:
	{
		return (-1);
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
// Method Definition Index: 135166
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ScalarEscaperBase__ctor_m3B2325A7E8C5FFA0C3E885E722D5943F4B20A456 (ScalarEscaperBase_t8124338B0477DED88D2C6056090019433F664D38* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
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
// Method Definition Index: 135167
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* JavaScriptEncoder_get_Default_mA1BD7ACB1459CE7B06A32D6CF329C522C567D4ED (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticInit,(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32* L_0 = ((DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_StaticFields*)il2cpp_codegen_static_fields_for(DefaultJavaScriptEncoder_t8C55758384EA0C0A467EE5BA3D7A725EC4FE0B32_il2cpp_TypeInfo_var))->___BasicLatinSingleton;
		return (JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2*)L_0;
	}
}
// Method Definition Index: 135168
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void JavaScriptEncoder__ctor_m59B9FB268C118BDFC532CC01F6E9798DE75386B6 (JavaScriptEncoder_tB923B5C026111225AE05B65AB4B46D258AD72AA2* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		TextEncoder__ctor_mAB973DBE5360A8CE416505D5F1487855B4A9B660((TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691*)__this, NULL);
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
// Method Definition Index: 135170
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TextEncoder_TryEncodeUnicodeScalar_m0C09469AAD2B20098F8E1038DC56725C3623A224 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, uint32_t ___0_unicodeScalar, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_buffer, int32_t* ___2_charsWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	Il2CppChar* V_1 = NULL;
	{
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_0 = ___1_buffer;
		Il2CppChar* L_1;
		L_1 = MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m7FA6FA19030FDE5E3810FBFFD0FD8D6D36172527(L_0, NULL);
		V_1 = L_1;
		Il2CppChar* L_2 = V_1;
		uintptr_t L_3 = (il2cpp_codegen_conv<uintptr_t,Il2CppChar*,intptr_t,false,false>(L_2,NULL));
		V_0 = (Il2CppChar*)L_3;
		uint32_t L_4 = ___0_unicodeScalar;
		Il2CppChar* L_5 = V_0;
		int32_t L_6;
		L_6 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_buffer), NULL);
		int32_t* L_7 = ___2_charsWritten;
		bool L_8;
		L_8 = VirtualFuncInvoker4< bool, int32_t, Il2CppChar*, int32_t, int32_t* >::Invoke(4, __this, (int32_t)L_4, L_5, L_6, L_7);
		return L_8;
	}
}
// Method Definition Index: 135171
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool TextEncoder_TryEncodeUnicodeScalarUtf8_mAF4D846CF0CB8F80A3E7ED64F39B4A60989DC5DE (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, uint32_t ___0_unicodeScalar, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_utf16ScratchBuffer, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___2_utf8Destination, int32_t* ___3_bytesWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_2;
	memset((&V_2), 0, sizeof(V_2));
	int32_t V_3 = 0;
	uint32_t V_4 = 0;
	{
		uint32_t L_0 = ___0_unicodeScalar;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_1 = ___1_utf16ScratchBuffer;
		bool L_2;
		L_2 = TextEncoder_TryEncodeUnicodeScalar_m0C09469AAD2B20098F8E1038DC56725C3623A224_inline(__this, L_0, L_1, (&V_0), NULL);
		if (L_2)
		{
			goto IL_0011;
		}
	}
	{
		TextEncoder_ThrowArgumentException_MaxOutputCharsPerInputChar_mA7F4E71D5A47B9FCEF35DD1DA98E064740DA4F29(NULL);
	}

IL_0011:
	{
		int32_t L_3 = V_0;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_4;
		L_4 = Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline((&___1_utf16ScratchBuffer), 0, L_3, NULL);
		___1_utf16ScratchBuffer = L_4;
		V_1 = 0;
		goto IL_0079;
	}

IL_0020:
	{
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_5 = ___1_utf16ScratchBuffer;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_6;
		L_6 = Span_1_op_Implicit_m03D0CEDC1BC95844236105D1DE24A702B956BFE4(L_5, NULL);
		int32_t L_7;
		L_7 = Rune_DecodeFromUtf16_m5284B79784E5D5D1BE53259A7697D9D20B252A4B(L_6, (&V_2), (&V_3), NULL);
		if (!L_7)
		{
			goto IL_0036;
		}
	}
	{
		TextEncoder_ThrowArgumentException_MaxOutputCharsPerInputChar_mA7F4E71D5A47B9FCEF35DD1DA98E064740DA4F29(NULL);
	}

IL_0036:
	{
		int32_t L_8;
		L_8 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_2), NULL);
		int32_t L_9;
		L_9 = UnicodeHelpers_GetUtf8RepresentationForScalarValue_mAE8F5692BCC965708D65737961CC88FDD9616220(L_8, NULL);
		V_4 = L_9;
	}

IL_0044:
	{
		int32_t L_10;
		L_10 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___2_utf8Destination), NULL);
		int32_t L_11 = V_1;
		if ((!(((uint32_t)L_10) > ((uint32_t)L_11))))
		{
			goto IL_0060;
		}
	}
	{
		int32_t L_12 = V_1;
		int32_t L_13 = L_12;
		V_1 = ((int32_t)il2cpp_codegen_add(L_13, 1));
		uint8_t* L_14;
		L_14 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___2_utf8Destination))->____pointer))->value, (L_13), ((&___2_utf8Destination))->____length);
		uint32_t L_15 = V_4;
		uint8_t L_16 = (il2cpp_codegen_conv<uint8_t,uint32_t,int32_t,false,false>(L_15,NULL));
		*(((int8_t*)L_14)) = ((int8_t)L_16);
		goto IL_0066;
	}

IL_0060:
	{
		int32_t* L_17 = ___3_bytesWritten;
		*(L_17) = 0;
		return (bool)0;
	}

IL_0066:
	{
		uint32_t L_18 = V_4;
		int32_t L_19 = ((int32_t)((uint32_t)L_18>>8));
		V_4 = L_19;
		if (L_19)
		{
			goto IL_0044;
		}
	}
	{
		int32_t L_20 = V_3;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_21;
		L_21 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&___1_utf16ScratchBuffer), L_20, NULL);
		___1_utf16ScratchBuffer = L_21;
	}

IL_0079:
	{
		bool L_22;
		L_22 = Span_1_get_IsEmpty_m268B66CCD131D5B74F41BF2BB79418B91F87DB30((&___1_utf16ScratchBuffer), NULL);
		if (!L_22)
		{
			goto IL_0020;
		}
	}
	{
		int32_t* L_23 = ___3_bytesWritten;
		int32_t L_24 = V_1;
		*(L_23) = L_24;
		return (bool)1;
	}
}
// Method Definition Index: 135174
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TextEncoder_EncodeUtf8_mBDED5D080EC52F201E62664593CECBC70FCCC200 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_utf8Source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_utf8Destination, int32_t* ___2_bytesConsumed, int32_t* ___3_bytesWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D V_4;
	memset((&V_4), 0, sizeof(V_4));
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_0 = ___0_utf8Source;
		V_0 = L_0;
		int32_t L_1;
		L_1 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_utf8Destination), NULL);
		int32_t L_2;
		L_2 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Source), NULL);
		if ((((int32_t)L_1) >= ((int32_t)L_2)))
		{
			goto IL_0022;
		}
	}
	{
		int32_t L_3;
		L_3 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_utf8Destination), NULL);
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_4;
		L_4 = ReadOnlySpan_1_Slice_mEB3D3A427170FC5A0AB734619D4792C299697C89_inline((&___0_utf8Source), 0, L_3, NULL);
		V_0 = L_4;
	}

IL_0022:
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_5 = V_0;
		int32_t L_6;
		L_6 = VirtualFuncInvoker1< int32_t, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D >::Invoke(12, __this, L_5);
		V_1 = L_6;
		int32_t L_7 = V_1;
		if ((((int32_t)L_7) >= ((int32_t)0)))
		{
			goto IL_0036;
		}
	}
	{
		int32_t L_8;
		L_8 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&V_0), NULL);
		V_1 = L_8;
	}

IL_0036:
	{
		int32_t L_9 = V_1;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_10;
		L_10 = ReadOnlySpan_1_Slice_mEB3D3A427170FC5A0AB734619D4792C299697C89_inline((&___0_utf8Source), 0, L_9, NULL);
		V_4 = L_10;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_11 = ___1_utf8Destination;
		ReadOnlySpan_1_CopyTo_m8144AA3941DF7B7C2C665680221977E1D15D1462((&V_4), L_11, NULL);
		int32_t L_12 = V_1;
		int32_t L_13;
		L_13 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Source), NULL);
		if ((!(((uint32_t)L_12) == ((uint32_t)L_13))))
		{
			goto IL_0068;
		}
	}
	{
		int32_t* L_14 = ___2_bytesConsumed;
		int32_t L_15;
		L_15 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Source), NULL);
		*(L_14) = L_15;
		int32_t* L_16 = ___3_bytesWritten;
		int32_t L_17;
		L_17 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Source), NULL);
		*(L_16) = L_17;
		return (int32_t)(0);
	}

IL_0068:
	{
		int32_t L_18 = V_1;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_19;
		L_19 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_utf8Source), L_18, NULL);
		int32_t L_20 = V_1;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_21;
		L_21 = Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline((&___1_utf8Destination), L_20, NULL);
		bool L_22 = ___4_isFinalBlock;
		int32_t L_23;
		L_23 = VirtualFuncInvoker5< int32_t, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305, int32_t*, int32_t*, bool >::Invoke(8, __this, L_19, L_21, (&V_2), (&V_3), L_22);
		int32_t* L_24 = ___2_bytesConsumed;
		int32_t L_25 = V_1;
		int32_t L_26 = V_2;
		*(L_24) = ((int32_t)il2cpp_codegen_add(L_25, L_26));
		int32_t* L_27 = ___3_bytesWritten;
		int32_t L_28 = V_1;
		int32_t L_29 = V_3;
		*(L_27) = ((int32_t)il2cpp_codegen_add(L_28, L_29));
		return L_23;
	}
}
// Method Definition Index: 135175
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TextEncoder_EncodeUtf8Core_m488B09749C8A40EB90F81F077FFED9506BDED470 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_utf8Source, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_utf8Destination, int32_t* ___2_bytesConsumed, int32_t* ___3_bytesWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D V_2;
	memset((&V_2), 0, sizeof(V_2));
	int32_t V_3 = 0;
	int32_t V_4 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_5;
	memset((&V_5), 0, sizeof(V_5));
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	uint32_t V_8 = 0;
	int32_t V_9 = 0;
	{
		int32_t L_0;
		L_0 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Source), NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_utf8Destination), NULL);
		V_1 = L_1;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(((int32_t)48),NULL));
		uintptr_t L_3 = L_2;
		int8_t* L_4;
		if (L_3 == 0)
		{
			L_4 = NULL;
		}
		else
		{
			L_4 = (int8_t*)alloca(L_3);
			memset(L_4, 0, L_3);
		}
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_5;
		memset((&L_5), 0, sizeof(L_5));
		Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline((&L_5), (void*)L_4, ((int32_t)24), NULL);
		V_2 = L_5;
		goto IL_00ca;
	}

IL_0022:
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_6 = ___0_utf8Source;
		int32_t L_7;
		L_7 = Rune_DecodeFromUtf8_m7514B54F21E834213D6086BC3469A1510D9F741C(L_6, (&V_5), (&V_6), NULL);
		V_4 = L_7;
		int32_t L_8 = V_4;
		if (!L_8)
		{
			goto IL_0040;
		}
	}
	{
		bool L_9 = ___4_isFinalBlock;
		if (L_9)
		{
			goto IL_00a1;
		}
	}
	{
		int32_t L_10 = V_4;
		if ((!(((uint32_t)L_10) == ((uint32_t)2))))
		{
			goto IL_00a1;
		}
	}
	{
		goto IL_00f1;
	}

IL_0040:
	{
		int32_t L_11;
		L_11 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_5), NULL);
		bool L_12;
		L_12 = VirtualFuncInvoker1< bool, int32_t >::Invoke(6, __this, L_11);
		if (L_12)
		{
			goto IL_00a1;
		}
	}
	{
		int32_t L_13;
		L_13 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_5), NULL);
		int32_t L_14;
		L_14 = UnicodeHelpers_GetUtf8RepresentationForScalarValue_mAE8F5692BCC965708D65737961CC88FDD9616220(L_13, NULL);
		V_8 = L_14;
		V_9 = 0;
	}

IL_0060:
	{
		int32_t L_15 = V_9;
		int32_t L_16;
		L_16 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_utf8Destination), NULL);
		if ((!(((uint32_t)L_15) < ((uint32_t)L_16))))
		{
			goto IL_00f5;
		}
	}
	{
		int32_t L_17 = V_9;
		int32_t L_18 = L_17;
		V_9 = ((int32_t)il2cpp_codegen_add(L_18, 1));
		uint8_t* L_19;
		L_19 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_utf8Destination))->____pointer))->value, (L_18), ((&___1_utf8Destination))->____length);
		uint32_t L_20 = V_8;
		uint8_t L_21 = (il2cpp_codegen_conv<uint8_t,uint32_t,int32_t,false,false>(L_20,NULL));
		*(((int8_t*)L_19)) = ((int8_t)L_21);
		uint32_t L_22 = V_8;
		int32_t L_23 = ((int32_t)((uint32_t)L_22>>8));
		V_8 = L_23;
		if (L_23)
		{
			goto IL_0060;
		}
	}
	{
		int32_t L_24 = V_6;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_25;
		L_25 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_utf8Source), L_24, NULL);
		___0_utf8Source = L_25;
		int32_t L_26 = V_9;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_27;
		L_27 = Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline((&___1_utf8Destination), L_26, NULL);
		___1_utf8Destination = L_27;
		goto IL_00ca;
	}

IL_00a1:
	{
		int32_t L_28;
		L_28 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_5), NULL);
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_29 = V_2;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_30 = ___1_utf8Destination;
		bool L_31;
		L_31 = TextEncoder_TryEncodeUnicodeScalarUtf8_mAF4D846CF0CB8F80A3E7ED64F39B4A60989DC5DE(__this, L_28, L_29, L_30, (&V_7), NULL);
		if (!L_31)
		{
			goto IL_00f5;
		}
	}
	{
		int32_t L_32 = V_6;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_33;
		L_33 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_utf8Source), L_32, NULL);
		___0_utf8Source = L_33;
		int32_t L_34 = V_7;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_35;
		L_35 = Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline((&___1_utf8Destination), L_34, NULL);
		___1_utf8Destination = L_35;
	}

IL_00ca:
	{
		bool L_36;
		L_36 = ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843((&___0_utf8Source), NULL);
		if (!L_36)
		{
			goto IL_0022;
		}
	}
	{
		V_3 = 0;
	}

IL_00d8:
	{
		int32_t* L_37 = ___2_bytesConsumed;
		int32_t L_38 = V_0;
		int32_t L_39;
		L_39 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Source), NULL);
		*(L_37) = ((int32_t)il2cpp_codegen_subtract(L_38, L_39));
		int32_t* L_40 = ___3_bytesWritten;
		int32_t L_41 = V_1;
		int32_t L_42;
		L_42 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___1_utf8Destination), NULL);
		*(L_40) = ((int32_t)il2cpp_codegen_subtract(L_41, L_42));
		int32_t L_43 = V_3;
		return L_43;
	}

IL_00f1:
	{
		V_3 = 2;
		goto IL_00d8;
	}

IL_00f5:
	{
		V_3 = 1;
		goto IL_00d8;
	}
}
// Method Definition Index: 135176
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TextEncoder_Encode_mD4B2544A8B30FBA75511601A6672A95C262EB663 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsConsumed, int32_t* ___3_charsWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 V_4;
	memset((&V_4), 0, sizeof(V_4));
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_0 = ___0_source;
		V_0 = L_0;
		int32_t L_1;
		L_1 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		int32_t L_2;
		L_2 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		if ((((int32_t)L_1) >= ((int32_t)L_2)))
		{
			goto IL_0022;
		}
	}
	{
		int32_t L_3;
		L_3 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_4;
		L_4 = ReadOnlySpan_1_Slice_mDEEA4C304B13C8F7A63BC3D60B62FF17BBEE282B_inline((&___0_source), 0, L_3, NULL);
		V_0 = L_4;
	}

IL_0022:
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_5 = V_0;
		int32_t L_6;
		L_6 = VirtualFuncInvoker1< int32_t, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 >::Invoke(11, __this, L_5);
		V_1 = L_6;
		int32_t L_7 = V_1;
		if ((((int32_t)L_7) >= ((int32_t)0)))
		{
			goto IL_0036;
		}
	}
	{
		int32_t L_8;
		L_8 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&V_0), NULL);
		V_1 = L_8;
	}

IL_0036:
	{
		int32_t L_9 = V_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_10;
		L_10 = ReadOnlySpan_1_Slice_mDEEA4C304B13C8F7A63BC3D60B62FF17BBEE282B_inline((&___0_source), 0, L_9, NULL);
		V_4 = L_10;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_11 = ___1_destination;
		ReadOnlySpan_1_CopyTo_m42F1668DECE40277D97A37705EA6BE27CF7D5030((&V_4), L_11, NULL);
		int32_t L_12 = V_1;
		int32_t L_13;
		L_13 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		if ((!(((uint32_t)L_12) == ((uint32_t)L_13))))
		{
			goto IL_0068;
		}
	}
	{
		int32_t* L_14 = ___2_charsConsumed;
		int32_t L_15;
		L_15 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		*(L_14) = L_15;
		int32_t* L_16 = ___3_charsWritten;
		int32_t L_17;
		L_17 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		*(L_16) = L_17;
		return (int32_t)(0);
	}

IL_0068:
	{
		int32_t L_18 = V_1;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_19;
		L_19 = ReadOnlySpan_1_Slice_mBF43FC5284A77519BB9C3BAB34F66A0A4B78CFE2_inline((&___0_source), L_18, NULL);
		int32_t L_20 = V_1;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_21;
		L_21 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&___1_destination), L_20, NULL);
		bool L_22 = ___4_isFinalBlock;
		int32_t L_23;
		L_23 = VirtualFuncInvoker5< int32_t, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D, int32_t*, int32_t*, bool >::Invoke(10, __this, L_19, L_21, (&V_2), (&V_3), L_22);
		int32_t* L_24 = ___2_charsConsumed;
		int32_t L_25 = V_1;
		int32_t L_26 = V_2;
		*(L_24) = ((int32_t)il2cpp_codegen_add(L_25, L_26));
		int32_t* L_27 = ___3_charsWritten;
		int32_t L_28 = V_1;
		int32_t L_29 = V_3;
		*(L_27) = ((int32_t)il2cpp_codegen_add(L_28, L_29));
		return L_23;
	}
}
// Method Definition Index: 135177
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TextEncoder_EncodeCore_m997AEEC4A6921E2BB25A2F9F828ABE6BC1CDA025 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_source, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_destination, int32_t* ___2_charsConsumed, int32_t* ___3_charsWritten, bool ___4_isFinalBlock, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_4;
	memset((&V_4), 0, sizeof(V_4));
	int32_t V_5 = 0;
	int32_t V_6 = 0;
	int32_t V_7 = 0;
	{
		int32_t L_0;
		L_0 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		V_0 = L_0;
		int32_t L_1;
		L_1 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		V_1 = L_1;
		goto IL_0085;
	}

IL_0012:
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_2 = ___0_source;
		int32_t L_3;
		L_3 = Rune_DecodeFromUtf16_m5284B79784E5D5D1BE53259A7697D9D20B252A4B(L_2, (&V_4), (&V_5), NULL);
		V_3 = L_3;
		int32_t L_4 = V_3;
		if (!L_4)
		{
			goto IL_002a;
		}
	}
	{
		bool L_5 = ___4_isFinalBlock;
		if (L_5)
		{
			goto IL_005d;
		}
	}
	{
		int32_t L_6 = V_3;
		if ((!(((uint32_t)L_6) == ((uint32_t)2))))
		{
			goto IL_005d;
		}
	}
	{
		goto IL_00a9;
	}

IL_002a:
	{
		int32_t L_7;
		L_7 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_4), NULL);
		bool L_8;
		L_8 = VirtualFuncInvoker1< bool, int32_t >::Invoke(6, __this, L_7);
		if (L_8)
		{
			goto IL_005d;
		}
	}
	{
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_9 = ___1_destination;
		bool L_10;
		L_10 = Rune_TryEncodeToUtf16_m77F94DBA35818EB78CDE8C8D666025AA42B91CBE_inline((&V_4), L_9, (&V_7), NULL);
		if (!L_10)
		{
			goto IL_00ad;
		}
	}
	{
		int32_t L_11 = V_5;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_12;
		L_12 = ReadOnlySpan_1_Slice_mBF43FC5284A77519BB9C3BAB34F66A0A4B78CFE2_inline((&___0_source), L_11, NULL);
		___0_source = L_12;
		int32_t L_13 = V_5;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_14;
		L_14 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&___1_destination), L_13, NULL);
		___1_destination = L_14;
		goto IL_0085;
	}

IL_005d:
	{
		int32_t L_15;
		L_15 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_4), NULL);
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_16 = ___1_destination;
		bool L_17;
		L_17 = TextEncoder_TryEncodeUnicodeScalar_m0C09469AAD2B20098F8E1038DC56725C3623A224_inline(__this, L_15, L_16, (&V_6), NULL);
		if (!L_17)
		{
			goto IL_00ad;
		}
	}
	{
		int32_t L_18 = V_5;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_19;
		L_19 = ReadOnlySpan_1_Slice_mBF43FC5284A77519BB9C3BAB34F66A0A4B78CFE2_inline((&___0_source), L_18, NULL);
		___0_source = L_19;
		int32_t L_20 = V_6;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_21;
		L_21 = Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline((&___1_destination), L_20, NULL);
		___1_destination = L_21;
	}

IL_0085:
	{
		bool L_22;
		L_22 = ReadOnlySpan_1_get_IsEmpty_m22F5E8F0D6F1A092ACB472D02E0A0526E5FBBBD7((&___0_source), NULL);
		if (!L_22)
		{
			goto IL_0012;
		}
	}
	{
		V_2 = 0;
	}

IL_0090:
	{
		int32_t* L_23 = ___2_charsConsumed;
		int32_t L_24 = V_0;
		int32_t L_25;
		L_25 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_source), NULL);
		*(L_23) = ((int32_t)il2cpp_codegen_subtract(L_24, L_25));
		int32_t* L_26 = ___3_charsWritten;
		int32_t L_27 = V_1;
		int32_t L_28;
		L_28 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_destination), NULL);
		*(L_26) = ((int32_t)il2cpp_codegen_subtract(L_27, L_28));
		int32_t L_29 = V_2;
		return L_29;
	}

IL_00a9:
	{
		V_2 = 2;
		goto IL_0090;
	}

IL_00ad:
	{
		V_2 = 1;
		goto IL_0090;
	}
}
// Method Definition Index: 135178
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TextEncoder_FindFirstCharacterToEncode_m055812C29995C1DFD2E2C899571736DBE5B28589 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ___0_text, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	Il2CppChar* V_1 = NULL;
	{
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_0 = ___0_text;
		Il2CppChar* L_1;
		L_1 = MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_mE4C181D41EF4A4EC432CD3610B2969041E6F2F7A(L_0, NULL);
		V_1 = L_1;
		Il2CppChar* L_2 = V_1;
		uintptr_t L_3 = (il2cpp_codegen_conv<uintptr_t,Il2CppChar*,intptr_t,false,false>(L_2,NULL));
		V_0 = (Il2CppChar*)L_3;
		Il2CppChar* L_4 = V_0;
		int32_t L_5;
		L_5 = ReadOnlySpan_1_get_Length_m36BD32453530B535FE60A8123643219FEAABC351_inline((&___0_text), NULL);
		int32_t L_6;
		L_6 = VirtualFuncInvoker2< int32_t, Il2CppChar*, int32_t >::Invoke(5, __this, L_4, L_5);
		return L_6;
	}
}
// Method Definition Index: 135179
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t TextEncoder_FindFirstCharacterToEncodeUtf8_mAF4E9C94A751B36CE70A67B1324BDC2169D9FA9E (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_utf8Text, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	{
		int32_t L_0;
		L_0 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Text), NULL);
		V_0 = L_0;
		goto IL_002f;
	}

IL_000a:
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_1 = ___0_utf8Text;
		int32_t L_2;
		L_2 = Rune_DecodeFromUtf8_m7514B54F21E834213D6086BC3469A1510D9F741C(L_1, (&V_1), (&V_2), NULL);
		if (L_2)
		{
			goto IL_0038;
		}
	}
	{
		int32_t L_3;
		L_3 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&V_1), NULL);
		bool L_4;
		L_4 = VirtualFuncInvoker1< bool, int32_t >::Invoke(6, __this, L_3);
		if (L_4)
		{
			goto IL_0038;
		}
	}
	{
		int32_t L_5 = V_2;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_6;
		L_6 = ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline((&___0_utf8Text), L_5, NULL);
		___0_utf8Text = L_6;
	}

IL_002f:
	{
		bool L_7;
		L_7 = ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843((&___0_utf8Text), NULL);
		if (!L_7)
		{
			goto IL_000a;
		}
	}

IL_0038:
	{
		bool L_8;
		L_8 = ReadOnlySpan_1_get_IsEmpty_m557355F726A371E8071A5192CC30B8DA84DBA843((&___0_utf8Text), NULL);
		if (L_8)
		{
			goto IL_004b;
		}
	}
	{
		int32_t L_9 = V_0;
		int32_t L_10;
		L_10 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_utf8Text), NULL);
		return ((int32_t)il2cpp_codegen_subtract(L_9, L_10));
	}

IL_004b:
	{
		return (-1);
	}
}
// Method Definition Index: 135180
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoder_ThrowArgumentException_MaxOutputCharsPerInputChar_mA7F4E71D5A47B9FCEF35DD1DA98E064740DA4F29 (const RuntimeMethod* method) 
{
	CHECKED_LOCAL(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))),il2cpp_codegen_runtime_class_init_inline);
		String_t* L_0;
		L_0 = SR_get_TextEncoderDoesNotImplementMaxOutputCharsPerInputChar_m5A91986797D58359CDF5DC1DBB8FFC013E908991(NULL);
		ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263* L_1 = (ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263_il2cpp_TypeInfo_var)));
		ArgumentException__ctor_m026938A67AF9D36BB7ED27F80425D7194B514465(L_1, L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_1, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&TextEncoder_ThrowArgumentException_MaxOutputCharsPerInputChar_mA7F4E71D5A47B9FCEF35DD1DA98E064740DA4F29_RuntimeMethod_var)));
	}
}
// Method Definition Index: 135181
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoder__ctor_mAB973DBE5360A8CE416505D5F1487855B4A9B660 (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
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
// Method Definition Index: 135182
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoderSettings__ctor_mF766697620B2A4E93EC4966FB24D3A90749695DB (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* ___0_allowedRanges, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_0 = ___0_allowedRanges;
		if (L_0)
		{
			goto IL_000f;
		}
	}
	{
		ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2(4, NULL);
	}

IL_000f:
	{
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_1 = ___0_allowedRanges;
		VirtualActionInvoker1< UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* >::Invoke(5, __this, L_1);
		return;
	}
}
// Method Definition Index: 135183
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoderSettings_AllowRange_mE18D9F922D41074A99B571237B152FA25E3CD466 (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* ___0_range, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	int32_t V_1 = 0;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_0 = ___0_range;
		if (L_0)
		{
			goto IL_0009;
		}
	}
	{
		ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2(7, NULL);
	}

IL_0009:
	{
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_1 = ___0_range;
		NullCheck(L_1);
		int32_t L_2;
		L_2 = UnicodeRange_get_FirstCodePoint_mA023CB7BCEE4210B23D6FBFA1B421D4C53F31D35_inline(L_1, NULL);
		V_0 = L_2;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_3 = ___0_range;
		NullCheck(L_3);
		int32_t L_4;
		L_4 = UnicodeRange_get_Length_m3664F9267AB716A55BB92139410B57B47C1AD154_inline(L_3, NULL);
		V_1 = L_4;
		V_2 = 0;
		goto IL_0030;
	}

IL_001b:
	{
		int32_t L_5 = V_0;
		int32_t L_6 = V_2;
		V_3 = ((int32_t)il2cpp_codegen_add(L_5, L_6));
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_7 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedCodePointsBitmap);
		int32_t L_8 = V_3;
		uint16_t L_9 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_8,NULL));
		AllowedBmpCodePointsBitmap_AllowChar_mCF318B486232607869FDF9E6178642075E150255_inline(L_7, L_9, NULL);
		int32_t L_10 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_0030:
	{
		int32_t L_11 = V_2;
		int32_t L_12 = V_1;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_001b;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 135184
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void TextEncoderSettings_AllowRanges_m51D0C4BD65E72A1D7166C0CA74656AA1658D7580 (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* ___0_ranges, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	{
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_0 = ___0_ranges;
		if (L_0)
		{
			goto IL_0009;
		}
	}
	{
		ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2(8, NULL);
	}

IL_0009:
	{
		V_0 = 0;
		goto IL_001a;
	}

IL_000d:
	{
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_1 = ___0_ranges;
		int32_t L_2 = V_0;
		NullCheck(L_1);
		int32_t L_3 = L_2;
		UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* L_4 = (L_1)->GetAt(static_cast<il2cpp_array_size_t>(L_3));
		VirtualActionInvoker1< UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* >::Invoke(4, __this, L_4);
		int32_t L_5 = V_0;
		V_0 = ((int32_t)il2cpp_codegen_add(L_5, 1));
	}

IL_001a:
	{
		int32_t L_6 = V_0;
		UnicodeRangeU5BU5D_t2E7889033F5419DF9DC984717735CBE37D9C02B3* L_7 = ___0_ranges;
		NullCheck(L_7);
		int32_t L_8 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_7)->max_length),NULL));
		if ((((int32_t)L_6) < ((int32_t)L_8)))
		{
			goto IL_000d;
		}
	}
	{
		return;
	}
}
// Method Definition Index: 135185
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* TextEncoderSettings_GetAllowedCodePoints_mF569B617D3B830894B172F8ACF125016DC5644AB (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* L_0 = (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF*)il2cpp_codegen_object_new(U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF_il2cpp_TypeInfo_var);
		U3CGetAllowedCodePointsU3Ed__14__ctor_m96154A64F50C8A114E552FC1379E5D917F1B65F7(L_0, ((int32_t)-2), NULL);
		U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* L_1 = L_0;
		NullCheck(L_1);
		L_1->___U3CU3E4__this = __this;
		Il2CppCodeGenWriteBarrier((void**)(&L_1->___U3CU3E4__this), (void*)__this);
		return (RuntimeObject*)L_1;
	}
}
// Method Definition Index: 135186
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* TextEncoderSettings_GetAllowedCodePointsBitmap_m95C4F626CEF1E2F2F45538BAE18C936C21B595D6 (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerable_1_tCE758D940790D6D0D56B457E522C195F8C413AF2_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_1_tD6A90A7446DA8E6CF865EDFBBF18C1200BB6D452_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765* V_0 = NULL;
	RuntimeObject* V_1 = NULL;
	int32_t V_2 = 0;
	{
		void* L_0 = il2cpp_codegen_object_get_class(__this);
		bool L_1 = (TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B_il2cpp_TypeInfo_var) == (L_0);
		if (!L_1)
		{
			goto IL_001e;
		}
	}
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_2 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedCodePointsBitmap);
		return L_2;
	}

IL_001e:
	{
		StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765* L_3 = (StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765*)il2cpp_codegen_object_new(StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765_il2cpp_TypeInfo_var);
		StrongBox_1__ctor_mAA0952E24233FFF62E573D25C01EBC58C7284E00(L_3, NULL);
		V_0 = L_3;
		RuntimeObject* L_4;
		L_4 = VirtualFuncInvoker0< RuntimeObject* >::Invoke(6, __this);
		NullCheck(L_4);
		RuntimeObject* L_5;
		L_5 = InterfaceFuncInvoker0< RuntimeObject* >::Invoke(0, IEnumerable_1_tCE758D940790D6D0D56B457E522C195F8C413AF2_il2cpp_TypeInfo_var, L_4);
		V_1 = L_5;
	}
	{
		auto __finallyBlock = il2cpp::utils::Finally([&]
		{

FINALLY_0058:
			{
				{
					RuntimeObject* L_6 = V_1;
					if (!L_6)
					{
						goto IL_0061;
					}
				}
				{
					RuntimeObject* L_7 = V_1;
					NullCheck(L_7);
					InterfaceActionInvoker0::Invoke(0, IDisposable_t030E0496B4E0E4E4F086825007979AF51F7248C5_il2cpp_TypeInfo_var, L_7);
				}

IL_0061:
				{
					return;
				}
			}
		});
		try
		{
			{
				goto IL_004e_1;
			}

IL_0032_1:
			{
				RuntimeObject* L_8 = V_1;
				NullCheck(L_8);
				int32_t L_9;
				L_9 = InterfaceFuncInvoker0< int32_t >::Invoke(0, IEnumerator_1_tD6A90A7446DA8E6CF865EDFBBF18C1200BB6D452_il2cpp_TypeInfo_var, L_8);
				V_2 = L_9;
				int32_t L_10 = V_2;
				if ((!(((uint32_t)L_10) <= ((uint32_t)((int32_t)65535)))))
				{
					goto IL_004e_1;
				}
			}
			{
				StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765* L_11 = V_0;
				NullCheck(L_11);
				AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_12 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&L_11->___Value);
				int32_t L_13 = V_2;
				uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_13,NULL));
				AllowedBmpCodePointsBitmap_AllowChar_mCF318B486232607869FDF9E6178642075E150255_inline(L_12, L_14, NULL);
			}

IL_004e_1:
			{
				RuntimeObject* L_15 = V_1;
				NullCheck(L_15);
				bool L_16;
				L_16 = InterfaceFuncInvoker0< bool >::Invoke(0, IEnumerator_t7B609C2FFA6EB5167D9C62A0C32A21DE2F666DAA_il2cpp_TypeInfo_var, L_15);
				if (L_16)
				{
					goto IL_0032_1;
				}
			}
			{
				goto IL_0062;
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

IL_0062:
	{
		StrongBox_1_t1ECCFB4B37B73466454D69278A4717EF5A842765* L_17 = V_0;
		NullCheck(L_17);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_18 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&L_17->___Value);
		return L_18;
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
// Method Definition Index: 135187
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetAllowedCodePointsU3Ed__14__ctor_m96154A64F50C8A114E552FC1379E5D917F1B65F7 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, int32_t ___0_U3CU3E1__state, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Object__ctor_mE837C6B9FA8C6D5D109F4B2EC885D79919AC0EA2((RuntimeObject*)__this, NULL);
		int32_t L_0 = ___0_U3CU3E1__state;
		__this->___U3CU3E1__state = L_0;
		int32_t L_1;
		L_1 = Environment_get_CurrentManagedThreadId_m66483AADCCC13272EBDCD94D31D2E52603C24BDF(NULL);
		__this->___U3CU3El__initialThreadId = L_1;
		return;
	}
}
// Method Definition Index: 135188
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetAllowedCodePointsU3Ed__14_System_IDisposable_Dispose_m659AE13CF2CFDD002E737286C1AA9FE013ACDA8B (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		__this->___U3CU3E1__state = ((int32_t)-2);
		return;
	}
}
// Method Definition Index: 135189
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool U3CGetAllowedCodePointsU3Ed__14_MoveNext_m2C9CFA113A7CC5F533EF75F49D00D2A1BFAE7374 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	int32_t V_0 = 0;
	TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* V_1 = NULL;
	int32_t V_2 = 0;
	{
		int32_t L_0 = __this->___U3CU3E1__state;
		V_0 = L_0;
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_1 = __this->___U3CU3E4__this;
		V_1 = L_1;
		int32_t L_2 = V_0;
		if (!L_2)
		{
			goto IL_0017;
		}
	}
	{
		int32_t L_3 = V_0;
		if ((((int32_t)L_3) == ((int32_t)1)))
		{
			goto IL_0050;
		}
	}
	{
		return (bool)0;
	}

IL_0017:
	{
		__this->___U3CU3E1__state = (-1);
		__this->___U3CiU3E5__2 = 0;
		goto IL_0067;
	}

IL_0027:
	{
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_4 = V_1;
		NullCheck(L_4);
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_5 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&L_4->____allowedCodePointsBitmap);
		int32_t L_6 = __this->___U3CiU3E5__2;
		uint16_t L_7 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_6,NULL));
		bool L_8;
		L_8 = AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline(L_5, L_7, NULL);
		if (!L_8)
		{
			goto IL_0057;
		}
	}
	{
		int32_t L_9 = __this->___U3CiU3E5__2;
		__this->___U3CU3E2__current = L_9;
		__this->___U3CU3E1__state = 1;
		return (bool)1;
	}

IL_0050:
	{
		__this->___U3CU3E1__state = (-1);
	}

IL_0057:
	{
		int32_t L_10 = __this->___U3CiU3E5__2;
		V_2 = L_10;
		int32_t L_11 = V_2;
		__this->___U3CiU3E5__2 = ((int32_t)il2cpp_codegen_add(L_11, 1));
	}

IL_0067:
	{
		int32_t L_12 = __this->___U3CiU3E5__2;
		if ((((int32_t)L_12) <= ((int32_t)((int32_t)65535))))
		{
			goto IL_0027;
		}
	}
	{
		return (bool)0;
	}
}
// Method Definition Index: 135190
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t U3CGetAllowedCodePointsU3Ed__14_System_Collections_Generic_IEnumeratorU3CSystem_Int32U3E_get_Current_mE3195B9A63A53751CD782196A132909920894816 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CU3E2__current;
		return L_0;
	}
}
// Method Definition Index: 135191
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void U3CGetAllowedCodePointsU3Ed__14_System_Collections_IEnumerator_Reset_m0D5E32F55B790BBEE2CB26685070A5CACE549AE5 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A* L_0 = (NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&NotSupportedException_t1429765983D409BD2986508963C98D214E4EBF4A_il2cpp_TypeInfo_var)));
		NotSupportedException__ctor_m1398D0CDE19B36AA3DE9392879738C1EA2439CDF(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&U3CGetAllowedCodePointsU3Ed__14_System_Collections_IEnumerator_Reset_m0D5E32F55B790BBEE2CB26685070A5CACE549AE5_RuntimeMethod_var)));
	}
}
// Method Definition Index: 135192
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetAllowedCodePointsU3Ed__14_System_Collections_IEnumerator_get_Current_m38BBCA0F8AAE7E16EC705A1F6CCD4AC8FF53AE5A (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CU3E2__current;
		int32_t L_1 = L_0;
		RuntimeObject* L_2 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_1);
		return L_2;
	}
}
// Method Definition Index: 135193
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetAllowedCodePointsU3Ed__14_System_Collections_Generic_IEnumerableU3CSystem_Int32U3E_GetEnumerator_mDE18BA86FE89579767B863262B0E92E029CBFEC5 (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* V_0 = NULL;
	{
		int32_t L_0 = __this->___U3CU3E1__state;
		if ((!(((uint32_t)L_0) == ((uint32_t)((int32_t)-2)))))
		{
			goto IL_0022;
		}
	}
	{
		int32_t L_1 = __this->___U3CU3El__initialThreadId;
		int32_t L_2;
		L_2 = Environment_get_CurrentManagedThreadId_m66483AADCCC13272EBDCD94D31D2E52603C24BDF(NULL);
		if ((!(((uint32_t)L_1) == ((uint32_t)L_2))))
		{
			goto IL_0022;
		}
	}
	{
		__this->___U3CU3E1__state = 0;
		V_0 = __this;
		goto IL_0035;
	}

IL_0022:
	{
		U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* L_3 = (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF*)il2cpp_codegen_object_new(U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF_il2cpp_TypeInfo_var);
		U3CGetAllowedCodePointsU3Ed__14__ctor_m96154A64F50C8A114E552FC1379E5D917F1B65F7(L_3, 0, NULL);
		V_0 = L_3;
		U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* L_4 = V_0;
		TextEncoderSettings_t893E26A25D5CD77AC6CD12AAF45CC8C14AB1296B* L_5 = __this->___U3CU3E4__this;
		NullCheck(L_4);
		L_4->___U3CU3E4__this = L_5;
		Il2CppCodeGenWriteBarrier((void**)(&L_4->___U3CU3E4__this), (void*)L_5);
	}

IL_0035:
	{
		U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* L_6 = V_0;
		return (RuntimeObject*)L_6;
	}
}
// Method Definition Index: 135194
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* U3CGetAllowedCodePointsU3Ed__14_System_Collections_IEnumerable_GetEnumerator_m1B20F43BB4D66202C5BC2F52C74179D2E996EF1B (U3CGetAllowedCodePointsU3Ed__14_t0DEE3587CAAD43D6EC7E23E8DC6CDCD9019488DF* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		RuntimeObject* L_0;
		L_0 = U3CGetAllowedCodePointsU3Ed__14_System_Collections_Generic_IEnumerableU3CSystem_Int32U3E_GetEnumerator_mDE18BA86FE89579767B863262B0E92E029CBFEC5(__this, NULL);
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
// Method Definition Index: 135195
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2 (int32_t ___0_argument, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = ___0_argument;
		String_t* L_1;
		L_1 = ThrowHelper_GetArgumentName_m5D07908988C13A5E30573F564A16448D2724F47E(L_0, NULL);
		ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129* L_2 = (ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentNullException_t327031E412FAB2351B0022DD5DAD47E67E597129_il2cpp_TypeInfo_var)));
		ArgumentNullException__ctor_m444AE141157E333844FC1A9500224C2F9FD24F4B(L_2, L_1, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ThrowHelper_ThrowArgumentNullException_m0BD12DCEEE3B5D9CADB0B7002029D86E29B79FB2_RuntimeMethod_var)));
	}
}
// Method Definition Index: 135196
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* ThrowHelper_GetArgumentName_m5D07908988C13A5E30573F564A16448D2724F47E (int32_t ___0_argument, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&ExceptionArgument_t5105958E328309C5A95F382E7406067DD9C5E39C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		Il2CppFakeBox<int32_t> L_0(ExceptionArgument_t5105958E328309C5A95F382E7406067DD9C5E39C_il2cpp_TypeInfo_var, ___0_argument);
		String_t* L_1;
		L_1 = Enum_ToString_m946B0B83C4470457D0FF555D862022C72BB55741((Enum_t2A1A94B24E3B776EEF4E5E485E290BB9D4D072E2*)(&L_0), NULL);
		return L_1;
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
// Method Definition Index: 135077
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool SR_UsingResourceKeys_m8C14F370900C8B1B82539519884EBE831D7BE288_inline (const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	CHECKED_LOCAL(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit);
	//<source_info:<no-source>:1>
	{
		CHECKED_LOCAL_INIT(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticInit,(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_0 = ((SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_StaticFields*)il2cpp_codegen_static_fields_for(SR_tE596913F81525C06DA5774BD7EADBE66CE21BEF5_il2cpp_TypeInfo_var))->___s_usingResourceKeys;
		return L_0;
	}
}
// Method Definition Index: 135089
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline (uint32_t ___0_value, uint32_t ___1_lowerBound, uint32_t ___2_upperBound, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		uint32_t L_1 = ___1_lowerBound;
		uint32_t L_2 = ___2_upperBound;
		uint32_t L_3 = ___1_lowerBound;
		return (bool)((((int32_t)((!(((uint32_t)((int32_t)il2cpp_codegen_subtract((int32_t)L_0, (int32_t)L_1))) <= ((uint32_t)((int32_t)il2cpp_codegen_subtract((int32_t)L_2, (int32_t)L_3)))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135091
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsValidUnicodeScalar_m6341D06901F7CB719B986E47FF9F5F591E73BFF6_inline (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((!(((uint32_t)((int32_t)(((int32_t)il2cpp_codegen_subtract((int32_t)L_0, ((int32_t)1114112)))^((int32_t)55296)))) >= ((uint32_t)((int32_t)-1112064))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135087
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsAsciiCodePoint_mDE38F64B792FCDC8C910B91B7A5C7019ECBADA44_inline (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)127))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135088
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsBmpCodePoint_m1731BD5BA563BEACC810435FAB45DD75DCFEE5E1_inline (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		return (bool)((((int32_t)((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)65535))))? 1 : 0)) == ((int32_t)0))? 1 : 0);
	}
}
// Method Definition Index: 135114
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 Rune_UnsafeCreate_m3737AF01D7128A65576819EB030DFCBD1AD19049_inline (uint32_t ___0_scalarValue, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_scalarValue;
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_1;
		memset((&L_1), 0, sizeof(L_1));
		Rune__ctor_m00F41C5ECA7D5E0BF8CFC18A3C467F1AAD16091F_inline((&L_1), L_0, (bool)0, NULL);
		return L_1;
	}
}
// Method Definition Index: 135100
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = __this->____value;
		return (int32_t)L_0;
	}
}
// Method Definition Index: 135086
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnicodeUtility_GetUtf16SurrogatesFromSupplementaryPlaneScalar_m8D9EDA5D2D46942BFBE9AD439CF2638C6961073F_inline (uint32_t ___0_value, Il2CppChar* ___1_highSurrogateCodePoint, Il2CppChar* ___2_lowSurrogateCodePoint, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar* L_0 = ___1_highSurrogateCodePoint;
		uint32_t L_1 = ___0_value;
		uint16_t L_2 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_1, ((int32_t)56557568)))>>((int32_t)10))),NULL));
		*(((int16_t*)L_0)) = ((int16_t)L_2);
		Il2CppChar* L_3 = ___2_lowSurrogateCodePoint;
		uint32_t L_4 = ___0_value;
		uint16_t L_5 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_4&((int32_t)1023))), ((int32_t)56320))),NULL));
		*(((int16_t*)L_3)) = ((int16_t)L_5);
		return;
	}
}
// Method Definition Index: 135090
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool UnicodeUtility_IsSurrogateCodePoint_mE6713FFE894D59D385CD071BB60A2618B68573C1_inline (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_value;
		bool L_1;
		L_1 = UnicodeUtility_IsInRangeInclusive_m1FFA10EDA34D1F09E82721521DCA5E2A2B41C0E8_inline(L_0, ((int32_t)55296), ((int32_t)57343), NULL);
		return L_1;
	}
}
// Method Definition Index: 135094
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Rune__ctor_m00F41C5ECA7D5E0BF8CFC18A3C467F1AAD16091F_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, uint32_t ___0_scalarValue, bool ___1__, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_scalarValue;
		__this->____value = L_0;
		return;
	}
}
// Method Definition Index: 135136
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline (uint32_t ___0_value, uintptr_t* ___1_index, int32_t* ___2_offset, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uintptr_t* L_0 = ___1_index;
		uint32_t L_1 = ___0_value;
		uintptr_t L_2 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_1>>5)),NULL));
		*(((intptr_t*)L_0)) = ((intptr_t)L_2);
		int32_t* L_3 = ___2_offset;
		uint32_t L_4 = ___0_value;
		*(L_3) = ((int32_t)((int32_t)L_4&((int32_t)31)));
		return;
	}
}
// Method Definition Index: 135131
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_ForbidChar_m312567B7EAF2A1712F7D9EF66DE45262C5A75395_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_0, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_1 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_2 = (uint32_t*)(&L_1->___FixedElementField);
		uintptr_t L_3 = V_0;
		uint64_t L_4 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_6 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_4, L_5)),NULL));
		uint32_t* L_7 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_6));
		int32_t L_8 = ((int32_t)*(L_7));
		int32_t L_9 = V_1;
		*(((int32_t*)L_7)) = ((int32_t)(L_8&((~((int32_t)(1<<((int32_t)(L_9&((int32_t)31)))))))));
		return;
	}
}
// Method Definition Index: 12151
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t BinaryPrimitives_ReadUInt32LittleEndian_m1D2A6AA323C53D511E84C677D1F8F17077F3B070_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_0 = ___0_source;
		uint32_t L_1;
		L_1 = MemoryMarshal_Read_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m56C749731FAD055AC5894D97F107FF8E5C6A13AE_inline(L_0, NULL);
		V_0 = L_1;
		if (il2cpp_codegen_is_little_endian())
		{
			goto IL_0015;
		}
	}
	{
		uint32_t L_2 = V_0;
		uint32_t L_3;
		L_3 = BinaryPrimitives_ReverseEndianness_mCCA2099164ECA9672968898DD996A9F04B392FFF_inline(L_2, NULL);
		V_0 = L_3;
	}

IL_0015:
	{
		uint32_t L_4 = V_0;
		return L_4;
	}
}
// Method Definition Index: 135135
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AllowedBmpCodePointsBitmap_IsCodePointAllowed_m277F2E112B32CF828A952143B377EDBC0B4FB784_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		uint32_t L_0 = ___0_value;
		bool L_1;
		L_1 = UnicodeUtility_IsBmpCodePoint_m1731BD5BA563BEACC810435FAB45DD75DCFEE5E1_inline(L_0, NULL);
		if (L_1)
		{
			goto IL_000a;
		}
	}
	{
		return (bool)0;
	}

IL_000a:
	{
		uint32_t L_2 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_2, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_3 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_4 = (uint32_t*)(&L_3->___FixedElementField);
		uintptr_t L_5 = V_0;
		uint64_t L_6 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_5,NULL));
		int64_t L_7 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_8 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_6, L_7)),NULL));
		int32_t L_9 = ((int32_t)*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_4, (intptr_t)L_8))));
		int32_t L_10 = V_1;
		if (!((int32_t)(L_9&((int32_t)(1<<((int32_t)(L_10&((int32_t)31))))))))
		{
			goto IL_0032;
		}
	}
	{
		return (bool)1;
	}

IL_0032:
	{
		return (bool)0;
	}
}
// Method Definition Index: 135145
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void OptimizedInboxTextEncoder__AssertThisNotNull_mA3244C2240DF3C39C442815E852B9E35CDA19B83_inline (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	{
		void* L_0 = il2cpp_codegen_object_get_class(__this);
		bool L_1 = (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2_il2cpp_TypeInfo_var) == (L_0);
		return;
	}
}
// Method Definition Index: 135147
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AsciiPreescapedData_TryGetPreescapedData_mFAD9B22F27B908437820CFF8E0E09EE38E29FA5D_inline (AsciiPreescapedData_t9327534AE71C63E101F48F7A0E5121C43F1B78BD* __this, uint32_t ___0_codePoint, uint64_t* ___1_preescapedData, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint32_t L_0 = ___0_codePoint;
		if ((!(((uint32_t)L_0) <= ((uint32_t)((int32_t)127)))))
		{
			goto IL_001c;
		}
	}
	{
		uint64_t* L_1 = ___1_preescapedData;
		U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E* L_2 = (U3CDataU3Ee__FixedBuffer_tF714B57AAA84902A9E491237DCEC6FA44847887E*)(&__this->___Data);
		uint64_t* L_3 = (uint64_t*)(&L_2->___FixedElementField);
		uint32_t L_4 = ___0_codePoint;
		uint64_t L_5 = (il2cpp_codegen_conv<uint64_t,uint32_t,int32_t,false,false>(L_4,NULL));
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(8,NULL));
		intptr_t L_7 = (il2cpp_codegen_conv<intptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_5, L_6)),NULL));
		int64_t L_8 = *(((int64_t*)((uint64_t*)il2cpp_codegen_add((intptr_t)L_3, L_7))));
		*(((int64_t*)L_1)) = L_8;
		return (bool)1;
	}

IL_001c:
	{
		uint64_t* L_9 = ___1_preescapedData;
		int64_t L_10 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		*(((int64_t*)L_9)) = L_10;
		return (bool)0;
	}
}
// Method Definition Index: 135144
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool OptimizedInboxTextEncoder_IsScalarValueAllowed_m88271348696719D01CCCB8E11C020420B034AF47_inline (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* L_0 = (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6*)(&__this->____allowedBmpCodePoints);
		int32_t L_1;
		L_1 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_value), NULL);
		bool L_2;
		L_2 = AllowedBmpCodePointsBitmap_IsCodePointAllowed_m277F2E112B32CF828A952143B377EDBC0B4FB784_inline(L_0, L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 135110
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf16_m77F94DBA35818EB78CDE8C8D666025AA42B91CBE_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___0_destination, int32_t* ___1_charsWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = (*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)__this);
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_1 = ___0_destination;
		int32_t* L_2 = ___1_charsWritten;
		bool L_3;
		L_3 = Rune_TryEncodeToUtf16_mD0740E8F9755B0AB57455D1811B5298ED89A5C0E(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 12154
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool BinaryPrimitives_TryWriteUInt64LittleEndian_m2CBFF2D46722E67C87DF308E4A6B5FB86214E65C_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, uint64_t ___1_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		if (il2cpp_codegen_is_little_endian())
		{
			goto IL_000f;
		}
	}
	{
		uint64_t L_0 = ___1_value;
		uint64_t L_1;
		L_1 = BinaryPrimitives_ReverseEndianness_mA698702D91EF4E47FF6F682E4B48F173FF376BDF_inline(L_0, NULL);
		___1_value = L_1;
	}

IL_000f:
	{
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_2 = ___0_destination;
		bool L_3;
		L_3 = MemoryMarshal_TryWrite_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m4F6E9C9C708C5E39EBA72061074CB1F6795BBC6B_inline(L_2, (&___1_value), NULL);
		return L_3;
	}
}
// Method Definition Index: 135112
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Rune_TryEncodeToUtf8_m0AA0B964D629E2B290DD0FEB2243176F5140F6C5_inline (Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9* __this, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, int32_t* ___1_bytesWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 L_0 = (*(Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9*)__this);
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_1 = ___0_destination;
		int32_t* L_2 = ___1_bytesWritten;
		bool L_3;
		L_3 = Rune_TryEncodeToUtf8_mA0B2BD1ED01DED1D841C0855F8A38D020E74D3CB(L_0, L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 135134
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AllowedBmpCodePointsBitmap_IsCharAllowed_m35BA53D253ABFC3956CF7A066F814A4E27400A65_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_0, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_1 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_2 = (uint32_t*)(&L_1->___FixedElementField);
		uintptr_t L_3 = V_0;
		uint64_t L_4 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_6 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_4, L_5)),NULL));
		int32_t L_7 = ((int32_t)*(((uint32_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_6))));
		int32_t L_8 = V_1;
		if (!((int32_t)(L_7&((int32_t)(1<<((int32_t)(L_8&((int32_t)31))))))))
		{
			goto IL_0028;
		}
	}
	{
		return (bool)1;
	}

IL_0028:
	{
		return (bool)0;
	}
}
// Method Definition Index: 135138
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t OptimizedInboxTextEncoder_FindFirstCharacterToEncode_m07ADBE2EE6EF6E7BFA0DD39464FC02315A52A3E4_inline (OptimizedInboxTextEncoder_t011A514F983877ED595D51721FD2F71E4AE464F2* __this, Il2CppChar* ___0_text, int32_t ___1_textLength, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar* L_0 = ___0_text;
		int32_t L_1 = ___1_textLength;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_2;
		memset((&L_2), 0, sizeof(L_2));
		ReadOnlySpan_1__ctor_mB16A8EC9CCDE68A166108BE32B6DDA7D7C88BC17_inline((&L_2), (void*)L_0, L_1, NULL);
		int32_t L_3;
		L_3 = OptimizedInboxTextEncoder_GetIndexOfFirstCharToEncode_m07D47124853E98545FDA8559FF486EFC7B6C2BDC(__this, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 135129
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool AsciiByteMap_TryLookup_m51327CA173DD3C3BC6D46EDD00A935BDD22781F0_inline (AsciiByteMap_t73DE761A6140DF1F5161EEF7AB86C29D10D1CC65* __this, Rune_t2534BA5D625D1913F5021B38D90CA6A133D4ADE9 ___0_key, uint8_t* ___1_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint8_t V_0 = 0x0;
	{
		bool L_0;
		L_0 = Rune_get_IsAscii_m926D4D25D848D71B5654EBC4C95CFEF863A8CC3B((&___0_key), NULL);
		if (!L_0)
		{
			goto IL_0027;
		}
	}
	{
		U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD* L_1 = (U3CBufferU3Ee__FixedBuffer_t4DCEAE18051B9DD5B9B154FBBFC5C00A81ADCCCD*)(&__this->___Buffer);
		uint8_t* L_2 = (uint8_t*)(&L_1->___FixedElementField);
		int32_t L_3;
		L_3 = Rune_get_Value_mCA4AB355F28C978185448999E9618FEE3C1B688A_inline((&___0_key), NULL);
		uintptr_t L_4 = (il2cpp_codegen_conv<uintptr_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5 = ((int32_t)*(((uint8_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_4))));
		V_0 = (uint8_t)L_5;
		uint8_t L_6 = V_0;
		if (!L_6)
		{
			goto IL_0027;
		}
	}
	{
		uint8_t* L_7 = ___1_value;
		uint8_t L_8 = V_0;
		*(((int8_t*)L_7)) = ((int8_t)L_8);
		return (bool)1;
	}

IL_0027:
	{
		uint8_t* L_9 = ___1_value;
		*(((int8_t*)L_9)) = ((int8_t)0);
		return (bool)0;
	}
}
// Method Definition Index: 135072
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void HexConverter_ToBytesBuffer_m177A76B3479812420BE4BEC463134F6236E8B6E7_inline (uint8_t ___0_value, Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___1_buffer, int32_t ___2_startingIndex, uint32_t ___3_casing, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		uint8_t L_0 = ___0_value;
		uint8_t L_1 = ___0_value;
		V_0 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)((int32_t)L_0&((int32_t)240)))<<4)), ((int32_t)((int32_t)L_1&((int32_t)15))))), ((int32_t)35209)));
		uint32_t L_2 = V_0;
		uint32_t L_3 = V_0;
		uint32_t L_4 = ___3_casing;
		V_1 = ((int32_t)(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)(((-((int32_t)L_2)))&((int32_t)28784)))>>4)), (int32_t)L_3)), ((int32_t)47545)))|(int32_t)L_4));
		int32_t L_5 = ___2_startingIndex;
		uint8_t* L_6;
		L_6 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (((int32_t)il2cpp_codegen_add(L_5, 1))), ((&___1_buffer))->____length);
		uint32_t L_7 = V_1;
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,uint32_t,int32_t,false,false>(L_7,NULL));
		*(((int8_t*)L_6)) = ((int8_t)L_8);
		int32_t L_9 = ___2_startingIndex;
		uint8_t* L_10;
		L_10 = il2cpp_span_get_item((uint8_t*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (L_9), ((&___1_buffer))->____length);
		uint32_t L_11 = V_1;
		uint8_t L_12 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_11>>8)),NULL));
		*(((int8_t*)L_10)) = ((int8_t)L_12);
		return;
	}
}
// Method Definition Index: 135118
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void UnicodeHelpers_GetUtf16SurrogatePairFromAstralScalarValue_mCB0AC125106CDDF907FE901ECF499607D31A5F2C_inline (uint32_t ___0_scalar, Il2CppChar* ___1_highSurrogate, Il2CppChar* ___2_lowSurrogate, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Il2CppChar* L_0 = ___1_highSurrogate;
		uint32_t L_1 = ___0_scalar;
		uint16_t L_2 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_1, ((int32_t)56557568)))>>((int32_t)10))),NULL));
		*(((int16_t*)L_0)) = ((int16_t)L_2);
		Il2CppChar* L_3 = ___2_lowSurrogate;
		uint32_t L_4 = ___0_scalar;
		uint16_t L_5 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)il2cpp_codegen_add(((int32_t)((int32_t)L_4&((int32_t)1023))), ((int32_t)56320))),NULL));
		*(((int16_t*)L_3)) = ((int16_t)L_5);
		return;
	}
}
// Method Definition Index: 135073
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void HexConverter_ToCharsBuffer_mE80A9EB4FFBBCB335CE6FC1DFB551A28FBE02BAA_inline (uint8_t ___0_value, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_buffer, int32_t ___2_startingIndex, uint32_t ___3_casing, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		uint8_t L_0 = ___0_value;
		uint8_t L_1 = ___0_value;
		V_0 = ((int32_t)il2cpp_codegen_subtract(((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)((int32_t)L_0&((int32_t)240)))<<4)), ((int32_t)((int32_t)L_1&((int32_t)15))))), ((int32_t)35209)));
		uint32_t L_2 = V_0;
		uint32_t L_3 = V_0;
		uint32_t L_4 = ___3_casing;
		V_1 = ((int32_t)(((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(((int32_t)((uint32_t)((int32_t)(((-((int32_t)L_2)))&((int32_t)28784)))>>4)), (int32_t)L_3)), ((int32_t)47545)))|(int32_t)L_4));
		int32_t L_5 = ___2_startingIndex;
		Il2CppChar* L_6;
		L_6 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (((int32_t)il2cpp_codegen_add(L_5, 1))), ((&___1_buffer))->____length);
		uint32_t L_7 = V_1;
		uint16_t L_8 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((int32_t)L_7&((int32_t)255))),NULL));
		*(((int16_t*)L_6)) = ((int16_t)L_8);
		int32_t L_9 = ___2_startingIndex;
		Il2CppChar* L_10;
		L_10 = il2cpp_span_get_item((Il2CppChar*)((Il2CppByReference*)&(((&___1_buffer))->____pointer))->value, (L_9), ((&___1_buffer))->____length);
		uint32_t L_11 = V_1;
		uint16_t L_12 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((int32_t)((uint32_t)L_11>>8)),NULL));
		*(((int16_t*)L_10)) = ((int16_t)L_12);
		return;
	}
}
// Method Definition Index: 135170
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool TextEncoder_TryEncodeUnicodeScalar_m0C09469AAD2B20098F8E1038DC56725C3623A224_inline (TextEncoder_t35B2FDACE089FFCF6F1460C93866D1271356E691* __this, uint32_t ___0_unicodeScalar, Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D ___1_buffer, int32_t* ___2_charsWritten, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	Il2CppChar* V_0 = NULL;
	Il2CppChar* V_1 = NULL;
	{
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_0 = ___1_buffer;
		Il2CppChar* L_1;
		L_1 = MemoryMarshal_GetReference_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_m7FA6FA19030FDE5E3810FBFFD0FD8D6D36172527(L_0, NULL);
		V_1 = L_1;
		Il2CppChar* L_2 = V_1;
		uintptr_t L_3 = (il2cpp_codegen_conv<uintptr_t,Il2CppChar*,intptr_t,false,false>(L_2,NULL));
		V_0 = (Il2CppChar*)L_3;
		uint32_t L_4 = ___0_unicodeScalar;
		Il2CppChar* L_5 = V_0;
		int32_t L_6;
		L_6 = Span_1_get_Length_mB79622153F80AD55A805C005842AF045F4FCF992_inline((&___1_buffer), NULL);
		int32_t* L_7 = ___2_charsWritten;
		bool L_8;
		L_8 = VirtualFuncInvoker4< bool, int32_t, Il2CppChar*, int32_t, int32_t* >::Invoke(4, __this, (int32_t)L_4, L_5, L_6, L_7);
		return L_8;
	}
}
// Method Definition Index: 135122
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnicodeRange_get_FirstCodePoint_mA023CB7BCEE4210B23D6FBFA1B421D4C53F31D35_inline (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CFirstCodePointU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 135123
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnicodeRange_get_Length_m3664F9267AB716A55BB92139410B57B47C1AD154_inline (UnicodeRange_t39A4F977F558B4F00AFE470AD6573FA988BDA836* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->___U3CLengthU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 135130
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void AllowedBmpCodePointsBitmap_AllowChar_mCF318B486232607869FDF9E6178642075E150255_inline (AllowedBmpCodePointsBitmap_t9911914A8410D9ADD5C00D4C9026F055FFB43FC6* __this, Il2CppChar ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uintptr_t V_0;
	memset((&V_0), 0, sizeof(V_0));
	int32_t V_1 = 0;
	{
		Il2CppChar L_0 = ___0_value;
		AllowedBmpCodePointsBitmap__GetIndexAndOffset_m3BA4E83EDDC9B4E097B60B695D97129B84BA31BF_inline(L_0, (&V_0), (&V_1), NULL);
		U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07* L_1 = (U3CBitmapU3Ee__FixedBuffer_t49166920393F05430CD9C33FBADFB2C5B7B91A07*)(&__this->___Bitmap);
		uint32_t* L_2 = (uint32_t*)(&L_1->___FixedElementField);
		uintptr_t L_3 = V_0;
		uint64_t L_4 = (il2cpp_codegen_conv<uint64_t,uintptr_t,intptr_t,false,false>(L_3,NULL));
		int64_t L_5 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(4,NULL));
		uintptr_t L_6 = (il2cpp_codegen_conv<uintptr_t,int64_t,int64_t,false,false>(((int64_t)il2cpp_codegen_multiply((int64_t)L_4, L_5)),NULL));
		uint32_t* L_7 = ((uint32_t*)il2cpp_codegen_add((intptr_t)L_2, (intptr_t)L_6));
		int32_t L_8 = ((int32_t)*(L_7));
		int32_t L_9 = V_1;
		*(((int32_t*)L_7)) = ((int32_t)(L_8|((int32_t)(1<<((int32_t)(L_9&((int32_t)31)))))));
		return;
	}
}
// Method Definition Index: 2453
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t ReadOnlySpan_1_get_Length_m4430960CA0D0458B1A1106DD246CA9AB746B5DB2_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		int32_t L_0 = __this->____length;
		return L_0;
	}
}
// Method Definition Index: 2535
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m835590E344B05AF6AF00A78E92C4175BD781A3D2_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		Il2CppChar* L_2;
		L_2 = il2cpp_unsafe_as_ref<Il2CppChar>((uint8_t*)L_1);
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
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
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m470D1527EF015478E8677C7BCB52C8410A1DB604_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>((uint8_t*)L_1);
		ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2535
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m999E2C05EC97317809898828AF892B8C79ACC7C1_inline (Span_1_tC47CA3FDABAC657528EC838C3FEB05AA0D4480EA* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		uint32_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint32_t>((uint8_t*)L_1);
		ByReference_1_tFE9AF4BD221B916FA525C43965FD23DB6BE5AC45 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2450
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ReadOnlySpan_1_Slice_mC8B7C665F49384744642F03EA355239F0E4AF966_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC V_0;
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
		ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC L_2 = __this->____pointer;
		V_0 = L_2;
		uint8_t* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(uint8_t, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		uint8_t* L_5;
		L_5 = il2cpp_unsafe_add<uint8_t,int32_t>(L_3, L_4, sizeof(uint8_t));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_8;
		memset((&L_8), 0, sizeof(L_8));
		ReadOnlySpan_1__ctor_m0FC0B92549C2968E80B5F75A85F28B96DBFCFD63_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2442
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mB16A8EC9CCDE68A166108BE32B6DDA7D7C88BC17_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		Il2CppChar* L_2;
		L_2 = il2cpp_unsafe_as_ref<Il2CppChar>((uint8_t*)L_1);
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 2546
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mDC9AA64B960B9BB8357655827A8202DF83443068_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 V_0;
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
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_2 = __this->____pointer;
		V_0 = L_2;
		Il2CppChar* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(Il2CppChar, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		Il2CppChar* L_5;
		L_5 = il2cpp_unsafe_add<Il2CppChar,int32_t>(L_3, L_4, sizeof(Il2CppChar));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2546
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 Span_1_Slice_m720734AA48ECB663CAA0594530927B9015A64341_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC V_0;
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
		ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC L_2 = __this->____pointer;
		V_0 = L_2;
		uint8_t* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(uint8_t, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		uint8_t* L_5;
		L_5 = il2cpp_unsafe_add<uint8_t,int32_t>(L_3, L_4, sizeof(uint8_t));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_8;
		memset((&L_8), 0, sizeof(L_8));
		Span_1__ctor_m947BF95D54571BF3897F96822B7A8FDA5853497B_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 2547
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D Span_1_Slice_mEFBC3C78FD443FFE23F9E841D43B7B0271622843_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 V_0;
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
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_5 = __this->____pointer;
		V_0 = L_5;
		Il2CppChar* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(Il2CppChar, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		Il2CppChar* L_8;
		L_8 = il2cpp_unsafe_add<Il2CppChar,int32_t>(L_6, L_7, sizeof(Il2CppChar));
		int32_t L_9 = ___1_length;
		Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D L_10;
		memset((&L_10), 0, sizeof(L_10));
		Span_1__ctor_mC9BE2938B716B46BB6B9070B94DBE5CE814BC0E2_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2539
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1_Clear_m1D40175F89C9D3C30CE2E42C986374C1A4B8DB75_inline (Span_1_tEDDF15FCF9EC6DEBA0F696BAACDDBAB9D92C252D* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		goto IL_0034;
	}

IL_0034:
	{
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_0 = __this->____pointer;
		V_0 = L_0;
		Il2CppChar* L_1;
		L_1 = IL2CPP_BY_REFERENCE_GET_VALUE(Il2CppChar, (Il2CppByReference*)(&V_0));
		uint8_t* L_2;
		L_2 = il2cpp_unsafe_as_ref<uint8_t>(L_1);
		int32_t L_3 = __this->____length;
		int64_t L_4 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_3,NULL));
		int32_t L_5;
		L_5 = il2cpp_unsafe_sizeof<Il2CppChar>();
		int64_t L_6 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_5,NULL));
		SpanHelpers_ClearWithoutReferences_m65DB2925AE7A5FF88BB3EA1BF90513C9ADF0653D(L_2, ((int64_t)il2cpp_codegen_multiply(L_4, L_6)), NULL);
		return;
	}
}
// Method Definition Index: 2440
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_m6514A6564F9827564455D5BA04850C10B42CAEFA_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___0_array, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_0 = ___0_array;
		if (L_0)
		{
			goto IL_000b;
		}
	}
	{
		il2cpp_codegen_initobj(__this, sizeof(ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC));
		return;
	}

IL_000b:
	{
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_1 = ___0_array;
		NullCheck((RuntimeArray*)L_1);
		uint8_t* L_2;
		L_2 = Array_GetRawSzArrayData_m2F8F5B2A381AEF971F12866D9C0A6C4FBA59F6BB_inline((RuntimeArray*)L_1, NULL);
		Il2CppFullySharedGenericAny* L_3;
		L_3 = il2cpp_unsafe_as_ref<Il2CppFullySharedGenericAny>(L_2);
		ByReference_1_t607C1F3BC28B0E21B969461CDB0720FB01A82141 L_4;
		memset((&L_4), 0, sizeof(L_4));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_4), L_3);
		__this->____pointer = L_4;
		__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* L_5 = ___0_array;
		NullCheck(L_5);
		int32_t L_6 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_5)->max_length),NULL));
		__this->____length = L_6;
		return;
	}
}
// Method Definition Index: 2451
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ReadOnlySpan_1_Slice_mEB3D3A427170FC5A0AB734619D4792C299697C89_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC V_0;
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
		ByReference_1_t9C85BCCAAF8C525B6C06B07E922D8D217BE8D6FC L_5 = __this->____pointer;
		V_0 = L_5;
		uint8_t* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(uint8_t, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		uint8_t* L_8;
		L_8 = il2cpp_unsafe_add<uint8_t,int32_t>(L_6, L_7, sizeof(uint8_t));
		int32_t L_9 = ___1_length;
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_10;
		memset((&L_10), 0, sizeof(L_10));
		ReadOnlySpan_1__ctor_m0FC0B92549C2968E80B5F75A85F28B96DBFCFD63_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2451
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ReadOnlySpan_1_Slice_mDEEA4C304B13C8F7A63BC3D60B62FF17BBEE282B_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 V_0;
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
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_5 = __this->____pointer;
		V_0 = L_5;
		Il2CppChar* L_6;
		L_6 = IL2CPP_BY_REFERENCE_GET_VALUE(Il2CppChar, (Il2CppByReference*)(&V_0));
		int32_t L_7 = ___0_start;
		Il2CppChar* L_8;
		L_8 = il2cpp_unsafe_add<Il2CppChar,int32_t>(L_6, L_7, sizeof(Il2CppChar));
		int32_t L_9 = ___1_length;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_10;
		memset((&L_10), 0, sizeof(L_10));
		ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_inline((&L_10), L_8, L_9, NULL);
		return L_10;
	}
}
// Method Definition Index: 2450
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 ReadOnlySpan_1_Slice_mBF43FC5284A77519BB9C3BAB34F66A0A4B78CFE2_inline (ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1* __this, int32_t ___0_start, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 V_0;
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
		ByReference_1_t7BA5A6CA164F770BC688F21C5978D368716465F5 L_2 = __this->____pointer;
		V_0 = L_2;
		Il2CppChar* L_3;
		L_3 = IL2CPP_BY_REFERENCE_GET_VALUE(Il2CppChar, (Il2CppByReference*)(&V_0));
		int32_t L_4 = ___0_start;
		Il2CppChar* L_5;
		L_5 = il2cpp_unsafe_add<Il2CppChar,int32_t>(L_3, L_4, sizeof(Il2CppChar));
		int32_t L_6 = __this->____length;
		int32_t L_7 = ___0_start;
		ReadOnlySpan_1_t59614EA6E51A945A32B02AB17FBCBDF9A5C419C1 L_8;
		memset((&L_8), 0, sizeof(L_8));
		ReadOnlySpan_1__ctor_m0152E50B40750679B83FF9F30CA539FFBB98EEE8_inline((&L_8), L_5, ((int32_t)il2cpp_codegen_subtract(L_6, L_7)), NULL);
		return L_8;
	}
}
// Method Definition Index: 12149
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t BinaryPrimitives_ReverseEndianness_mCCA2099164ECA9672968898DD996A9F04B392FFF_inline (uint32_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		uint32_t L_0 = ___0_value;
		V_0 = ((int32_t)((int32_t)L_0&((int32_t)16711935)));
		uint32_t L_1 = ___0_value;
		V_1 = ((int32_t)((int32_t)L_1&((int32_t)-16711936)));
		uint32_t L_2 = V_0;
		uint32_t L_3 = V_0;
		uint32_t L_4 = V_1;
		uint32_t L_5 = V_1;
		return ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)((uint32_t)L_2>>8))|((int32_t)((int32_t)L_3<<((int32_t)24))))), ((int32_t)(((int32_t)((int32_t)L_4<<8))|((int32_t)((uint32_t)L_5>>((int32_t)24)))))));
	}
}
// Method Definition Index: 12150
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint64_t BinaryPrimitives_ReverseEndianness_mA698702D91EF4E47FF6F682E4B48F173FF376BDF_inline (uint64_t ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uint64_t L_0 = ___0_value;
		uint32_t L_1 = (il2cpp_codegen_conv<uint32_t,uint64_t,int64_t,false,false>(L_0,NULL));
		uint32_t L_2;
		L_2 = BinaryPrimitives_ReverseEndianness_mCCA2099164ECA9672968898DD996A9F04B392FFF_inline(L_1, NULL);
		uint64_t L_3 = (il2cpp_codegen_conv<uint64_t,uint32_t,int32_t,false,false>(L_2,NULL));
		uint64_t L_4 = ___0_value;
		uint32_t L_5 = (il2cpp_codegen_conv<uint32_t,int64_t,int64_t,false,false>(((int64_t)((uint64_t)L_4>>((int32_t)32))),NULL));
		uint32_t L_6;
		L_6 = BinaryPrimitives_ReverseEndianness_mCCA2099164ECA9672968898DD996A9F04B392FFF_inline(L_5, NULL);
		uint64_t L_7 = (il2cpp_codegen_conv<uint64_t,uint32_t,int32_t,false,false>(L_6,NULL));
		return ((int64_t)il2cpp_codegen_add(((int64_t)((int64_t)L_3<<((int32_t)32))), (int64_t)L_7));
	}
}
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
// Method Definition Index: 8362
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t MemoryMarshal_Read_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m56C749731FAD055AC5894D97F107FF8E5C6A13AE_inline (ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D ___0_source, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<uint32_t>();
		int32_t L_1;
		L_1 = ReadOnlySpan_1_get_Length_m54864A0BB817050A9110E85BB5FB31EF63699982_inline((&___0_source), NULL);
		if ((((int32_t)L_0) <= ((int32_t)L_1)))
		{
			goto IL_002b;
		}
	}
	{
		ThrowHelper_ThrowArgumentOutOfRangeException_m9B335696876184D17D1F8D7AF94C1B5B0869AA97(((int32_t)28), NULL);
	}

IL_002b:
	{
		ReadOnlySpan_1_tA850A6C0E88ABBA37646A078ACBC24D6D5FD9B4D L_2 = ___0_source;
		uint8_t* L_3;
		L_3 = MemoryMarshal_GetReference_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m9D86D3A7A7F6A344D16464E6638E2BEAD3F4BC90(L_2, NULL);
		uint32_t L_4;
		L_4 = il2cpp_unsafe_read_unaligned<uint32_t>(L_3);
		return L_4;
	}
}
// Method Definition Index: 8364
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool MemoryMarshal_TryWrite_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m4F6E9C9C708C5E39EBA72061074CB1F6795BBC6B_inline (Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 ___0_destination, uint64_t* ___1_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		goto IL_0016;
	}

IL_0016:
	{
		int32_t L_0;
		L_0 = il2cpp_unsafe_sizeof<uint64_t>();
		int64_t L_1 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_0,NULL));
		int32_t L_2;
		L_2 = Span_1_get_Length_m8E944E4954E037877A25B9FF6B901F1F901D4769_inline((&___0_destination), NULL);
		uint64_t L_3 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_2,NULL));
		if ((((int64_t)L_1) <= ((int64_t)L_3)))
		{
			goto IL_0028;
		}
	}
	{
		return (bool)0;
	}

IL_0028:
	{
		Span_1_tDADAC65069DFE6B57C458109115ECD795ED39305 L_4 = ___0_destination;
		uint8_t* L_5;
		L_5 = MemoryMarshal_GetReference_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m81BE3C6812CE881C00AAA80CCFC9349F754F63A6(L_4, NULL);
		uint64_t* L_6 = ___1_value;
		uint64_t L_7 = (*(uint64_t*)L_6);
		il2cpp_unsafe_write_unaligned(L_5, L_7);
		return (bool)1;
	}
}
// Method Definition Index: 2443
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void ReadOnlySpan_1__ctor_mFA6EE52BCF39100AE30C79E73F0F972182D0CA2A_fshared_inline (ReadOnlySpan_1_tC416A5627E04F69CA2947A2A13F0A1DF096CABAC* __this, Il2CppFullySharedGenericAny* ___0_ptr, int32_t ___1_length, const RuntimeMethod* method) 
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
