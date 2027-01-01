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
struct InvokerActionInvoker2<T1, T2*>
{
	static inline void Invoke (Il2CppMethodPointer methodPtr, const RuntimeMethod* method, void* obj, T1 p1, T2* p2)
	{
		void* params[2] = { &p1, p2 };
		method->invoker_method(methodPtr, method, obj, params, params[1]);
	}
};

struct CacheDict_2_t3592A9BE3B1E812BCE8A13D901156E74C707DBB7;
struct CacheDict_2_tB695739D50653F4D4C3DA03BCF07CC868196FB15;
struct ConditionalWeakTable_2_t0F3FDA57EE333DF8B8C1F3FB944E4E19C5DDCFC7;
struct Dictionary_2_t9FA6D82CAFC18769F7515BB51D1C56DAE09381C3;
struct Dictionary_2_tEF46B4EA472A35123947A8DF4F68C3E8A5F0C4FD;
struct Dictionary_2_tE1603CE612C16451D1E56FF4D4859D4FE4087C28;
struct DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467;
struct DynamicArray_1_t2A75BEDB4D41FF2FB6EC822B2CFBD037211F784D;
struct DynamicArray_1_tFD6392EE4EAA442D167A921C9964FD9C17FDCDE0;
struct Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4;
struct HashSet_1_t068F5201D923072F46716204841D21328FE6218D;
struct HashSet_1_tBCF0302A9E9E74ECC464F4B0C6A09F22E5114AFD;
struct IEqualityComparer_1_t3950A1C72D0704C9A5D08F255CB6BE1525EDC4A9;
struct List_1_tB96633CA4699407774D5A432EF87945245DE7496;
struct List_1_t4A27DCC9A4080D8DA642DEA4EFFEBA72D6471715;
struct List_1_tE7FB077B3CEA6371A27F72CC60962491AB71490B;
struct ObjectPool_1_tF11864F05C33C2DB6AAE614D05951B55BB8BC340;
struct Property_2_tE9B27417C17E0D8EA0D6A88F71B3C9347F2332A3;
struct Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26;
struct Stack_1_t0CA5713F7DD620D4C839FC6F19CEA972026B8212;
struct UnsafeList_1_t4A2BE1FB4E5DF70A3B882F569622099E28CBFE03;
struct UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635;
struct UnsafeList_1_t13D9EB98CFF683E15F27D2E74C0049583B8289A6;
struct UnsafeList_1_t05FBC55C369121964459AE136600D4D35CEA2C18;
struct UnsafeList_1_tD38C4C6F082B8F914223C3484D294608218D234C;
struct UnsafeList_1_t11F2B9B78EA1E0A34F0F4DC147ED28E5C01E4C08;
struct UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D;
struct HashSet_1U5BU5D_tFCEF942AC56CEEEEF243A16089184E53958046D4;
struct SlotU5BU5D_t5B6221310D92CD3EFED99B5A41997E4715E36338;
struct ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031;
struct CharU5BU5D_t799905CF001DD5F13F7DBB310181FC4D8B7D0AAB;
struct IRenderGraphResourceU5BU5D_tF72B9471181CD494E8F4A0274F40A7A037FF44C7;
struct Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C;
struct IntPtrU5BU5D_tFD177F8C806A6921AD7150264CCC62FA00CAD832;
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct PropertyPathPartU5BU5D_t7994D542F14DDDDEABB1792C335C20149399AEBB;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;
struct StackTraceU5BU5D_t32FBCB20930EAF5BAE3F450FF75228E5450DA0DF;
struct StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248;
struct TypeU5BU5D_t97234E1129B564EB38B8D85CAC2AD8B5B9522FFB;
struct __Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC;
struct Archetype_t96EB5691CCC58A7A4E29CA4F9EA62A25E4C14582;
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F;
struct Binder_t91BFCE95A7057FADF4D8A1A342AFE52872246235;
struct BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B;
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3;
struct Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B;
struct CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57;
struct CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0;
struct DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A;
struct EntityCommandBufferData_t88C8EFD5BBEF42F8008AF73FA2C27B60E5A31DC2;
struct Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785;
struct IDictionary_t6D03155AF1FA9083817AA5B6AD7DEEACC26AB220;
struct IFormatProvider_tC202922D43BFF3525109ABF3FB79625F5646AB52;
struct IProperty_t9DAAF3D1ACD042DA2D622152506F58CE625EF697;
struct IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021;
struct IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35;
struct IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82;
struct InterpretedFrame_tF030A9AC78837B1C2F9CD54B43F7A04D85A8D92D;
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB;
struct LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E;
struct MemberFilter_tF644F1AE82F611B677CE1964D5A3277DDA21D553;
struct NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472;
struct ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110;
struct SafeSerializationManager_tCBB85B95DFD1634237140CD892E82D06ECB3F5E6;
struct SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37;
struct String_t;
struct TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4;
struct Type_t;
struct UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F;
struct UnsafeQueueData_tD4D2E36280C00A0348AABA65A07ABF91C26F7848;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;
struct ReaderHandle_t7A818FF1A9ACF79E6D6322AFF494B9FB12C48CC8;
struct WriterHandle_tBDBA7A52860089574884E6269EF80A4ABDA26BE6;
struct QueueData_t01862413AA80BAEDB6F7137FCF2E76A6837AE65E;
struct GetPropertyVisitor_t88183F280884F26458B42DAF173F005F3625F540;
struct ExpressionQuoter_t3D5F35B2980800F7F947EBC0819D867CF5AAD536;
struct RenderGraphResourcesData_t4E1A864AD7A36EC74B28D89C86E3A4D0997958CF;
struct ResourceCallback_tAD2AFD87AC5F4806D2DE0A543648F1FA25E52356;
struct ResourceCreateCallback_t801515B956F3C21C25B4DD6A4E4E01BBCF12E657;
struct RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA;

IL2CPP_EXTERN_C RuntimeClass* ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* HashSet_1_t068F5201D923072F46716204841D21328FE6218D_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Type_t_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C RuntimeClass* Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_il2cpp_TypeInfo_var;
IL2CPP_EXTERN_C String_t* _stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2;
IL2CPP_EXTERN_C String_t* _stringLiteral27C7727EAAAD675C621F6257F2BD5190CE343979;
IL2CPP_EXTERN_C String_t* _stringLiteral3515A264271D00310451F302A5A990E6F453F857;
IL2CPP_EXTERN_C String_t* _stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0;
IL2CPP_EXTERN_C String_t* _stringLiteral7EE75B3795E1A429116A1DEB8FE0449BEF7BDDEE;
IL2CPP_EXTERN_C String_t* _stringLiteral973C45718ACB19FB28D206360A3094F43D27EDED;
IL2CPP_EXTERN_C String_t* _stringLiteral97BECE541961F3417589637AF341D330BCC1ED55;
IL2CPP_EXTERN_C String_t* _stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598;
IL2CPP_EXTERN_C String_t* _stringLiteralC8E567D24A457E291FD9D27AD1D97EFBFE831B52;
IL2CPP_EXTERN_C String_t* _stringLiteralFD093BF647113E1F68097589713DF034331718B2;
IL2CPP_EXTERN_C const RuntimeMethod* DynamicArray_1_Resize_m71330886D4896ECE91617DB09FAF262B0E24B00B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* GCHandle_ThrowIfInvalid_m8BD7E31B383F657BB7B2512567A8296CFC16C931_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1_Add_m9B1803FBD20D89F056AD75F1B6B0E1F5D5CF4F69_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* HashSet_1__ctor_mC6742D4B2D1A12A042DB56C25EEF951C4BAC992B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_m29A9863FEB29DD171534C86E92808796F4F4451A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m8FF415C41F9748700137EB247B2399BE6D3629AC_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_mA8FE0BB699034D9B22257B785821E09D95A69F6B_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mAF3FFCBA3F60AB742C0475B6563F3792C842DA87_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_m44247D7E4ABA1E7C513713F50F94F136BCD6E20A_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_m8586FC824BFC2831E5694A3E40BFB0C7C5520B10_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m0E81413E6D3803FF61CCF7254021C14A4F405E63_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m776BD57FE5E923C6FDA3CA1640A021E2551B82E2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m92E3AECB318D1C3C767A7CD2CCF6DB1C5D31C399_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m8D8CF46982FAEDDC0EFB173C06C0EBD04BE618ED_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Quaternion_set_Item_mFEF628DD58AC71A1E712A6F3F9642D5DA00675CE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Pop_mBE2B08F95D18382A9C64D99E1065B899EB75E6E5_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Stack_1_Push_m7705C6FDAFECD165E7E24091F066CB47F323E6CE_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_RuntimeMethod_var;
IL2CPP_EXTERN_C const RuntimeMethod* Vector3_set_Item_m79136861DEC5862CE7EC20AB3B0EF10A3957CEC3_RuntimeMethod_var;
struct CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_com;
struct CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_pinvoke;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_com;
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_pinvoke;
struct Exception_t_marshaled_com;
struct Exception_t_marshaled_pinvoke;
struct PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com;
struct PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke;

struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918;
struct ParameterExpressionU5BU5D_tA217A6969CA4383EF6D3C43B8EB0989358ABE72C;
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C;

IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467  : public RuntimeObject
{
	IRenderGraphResourceU5BU5D_tF72B9471181CD494E8F4A0274F40A7A037FF44C7* ___m_Array;
	int32_t ___U3CsizeU3Ek__BackingField;
};
struct DynamicArray_1_tFD6392EE4EAA442D167A921C9964FD9C17FDCDE0  : public RuntimeObject
{
	__Il2CppFullySharedGenericTypeU5BU5D_tCAB6D060972DD49223A834B7EEFEB9FE2D003BEC* ___m_Array;
	int32_t ___U3CsizeU3Ek__BackingField;
};
struct HashSet_1_t068F5201D923072F46716204841D21328FE6218D  : public RuntimeObject
{
	Int32U5BU5D_t19C97395396A72ECAF310612F0760F165060314C* ____buckets;
	SlotU5BU5D_t5B6221310D92CD3EFED99B5A41997E4715E36338* ____slots;
	int32_t ____count;
	int32_t ____lastIndex;
	int32_t ____freeList;
	RuntimeObject* ____comparer;
	int32_t ____version;
	SerializationInfo_t3C47F63E24BEB9FCE2DC6309E027F238DC5C5E37* ____siInfo;
};
struct Property_2_tE9B27417C17E0D8EA0D6A88F71B3C9347F2332A3  : public RuntimeObject
{
	List_1_t4A27DCC9A4080D8DA642DEA4EFFEBA72D6471715* ___m_Attributes;
};
struct Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26  : public RuntimeObject
{
	HashSet_1U5BU5D_tFCEF942AC56CEEEEF243A16089184E53958046D4* ____array;
	int32_t ____size;
	int32_t ____version;
	RuntimeObject* ____syncRoot;
};
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0  : public RuntimeObject
{
	bool ___m_isReadOnly;
	int32_t ___cultureID;
	int32_t ___parent_lcid;
	int32_t ___datetime_index;
	int32_t ___number_index;
	int32_t ___default_calendar_type;
	bool ___m_useUserOverride;
	NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472* ___numInfo;
	DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A* ___dateTimeInfo;
	TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4* ___textInfo;
	String_t* ___m_name;
	String_t* ___englishname;
	String_t* ___nativename;
	String_t* ___iso3lang;
	String_t* ___iso2lang;
	String_t* ___win3lang;
	String_t* ___territory;
	StringU5BU5D_t7674CD946EC0CE7B3AE0BE70E6EE85F2ECD9F248* ___native_calendar_names;
	CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57* ___compareInfo;
	void* ___textinfo_data;
	int32_t ___m_dataItem;
	Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___parent_culture;
	bool ___constructed;
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___cached_serialized_form;
	CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D* ___m_cultureData;
	bool ___m_isInherited;
};
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_pinvoke
{
	int32_t ___m_isReadOnly;
	int32_t ___cultureID;
	int32_t ___parent_lcid;
	int32_t ___datetime_index;
	int32_t ___number_index;
	int32_t ___default_calendar_type;
	int32_t ___m_useUserOverride;
	NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472* ___numInfo;
	DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A* ___dateTimeInfo;
	TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4* ___textInfo;
	char* ___m_name;
	char* ___englishname;
	char* ___nativename;
	char* ___iso3lang;
	char* ___iso2lang;
	char* ___win3lang;
	char* ___territory;
	char** ___native_calendar_names;
	CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57* ___compareInfo;
	void* ___textinfo_data;
	int32_t ___m_dataItem;
	Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_pinvoke* ___parent_culture;
	int32_t ___constructed;
	Il2CppSafeArray* ___cached_serialized_form;
	CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_pinvoke* ___m_cultureData;
	int32_t ___m_isInherited;
};
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_com
{
	int32_t ___m_isReadOnly;
	int32_t ___cultureID;
	int32_t ___parent_lcid;
	int32_t ___datetime_index;
	int32_t ___number_index;
	int32_t ___default_calendar_type;
	int32_t ___m_useUserOverride;
	NumberFormatInfo_t8E26808B202927FEBF9064FCFEEA4D6E076E6472* ___numInfo;
	DateTimeFormatInfo_t0457520F9FA7B5C8EAAEB3AD50413B6AEEB7458A* ___dateTimeInfo;
	TextInfo_tD3BAFCFD77418851E7D5CB8D2588F47019E414B4* ___textInfo;
	Il2CppChar* ___m_name;
	Il2CppChar* ___englishname;
	Il2CppChar* ___nativename;
	Il2CppChar* ___iso3lang;
	Il2CppChar* ___iso2lang;
	Il2CppChar* ___win3lang;
	Il2CppChar* ___territory;
	Il2CppChar** ___native_calendar_names;
	CompareInfo_t1B1A6AC3486B570C76ABA52149C9BD4CD82F9E57* ___compareInfo;
	void* ___textinfo_data;
	int32_t ___m_dataItem;
	Calendar_t0A117CC7532A54C17188C2EFEA1F79DB20DF3A3B* ___calendar;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_marshaled_com* ___parent_culture;
	int32_t ___constructed;
	Il2CppSafeArray* ___cached_serialized_form;
	CultureData_tEEFDCF4ECA1BBF6C0C8C94EB3541657245598F9D_marshaled_com* ___m_cultureData;
	int32_t ___m_isInherited;
};
struct Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785  : public RuntimeObject
{
};
struct ExpressionVisitor_tD26583FF464068F23017BC372C81133A62C5A590  : public RuntimeObject
{
};
struct IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021  : public RuntimeObject
{
	bool ___imported;
	bool ___shared;
	bool ___sharedExplicitRelease;
	bool ___requestFallBack;
	uint32_t ___writeCount;
	uint32_t ___readCount;
	int32_t ___cachedHash;
	int32_t ___transientPassIndex;
	int32_t ___sharedResourceLastFrameUsed;
	bool ___isBackBuffer;
};
struct IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35  : public RuntimeObject
{
	bool ___U3CIntraFrameMemoryAliasingU3Ek__BackingField;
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
struct MarshalledUnityObject_tA225A4A0AE6E49830C3C0142B2984549E0786A28  : public RuntimeObject
{
};
struct RenderGraphResourcesData_t4E1A864AD7A36EC74B28D89C86E3A4D0997958CF  : public RuntimeObject
{
	DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* ___resourceArray;
	int32_t ___sharedResourcesCount;
	IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35* ___pool;
	ResourceCreateCallback_t801515B956F3C21C25B4DD6A4E4E01BBCF12E657* ___createResourceCallback;
	ResourceCallback_tAD2AFD87AC5F4806D2DE0A543648F1FA25E52356* ___releaseResourceCallback;
};
struct ManagedAPI_t532E38991F4D87A0876A1B916C81F182CA24DCF0  : public RuntimeObject
{
};
struct PrimitivesConverters_t4AC0AF040C8B4B0C9C0C9A0A6F806521CFD84F27  : public RuntimeObject
{
};
typedef Il2CppFullySharedGenericStruct BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10;
struct DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900 
{
	BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B* ___m_Buffer;
	int32_t ___m_InternalCapacity;
};
struct DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577 
{
	BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B* ___m_Buffer;
	int32_t ___m_InternalCapacity;
};
struct DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4 
{
	BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B* ___m_Buffer;
	int32_t ___m_InternalCapacity;
};
struct NativeList_1_tD14C6566A8B1CEB491DB7F81AC583ED17FCAEA2B 
{
	UnsafeList_1_t4A2BE1FB4E5DF70A3B882F569622099E28CBFE03* ___m_ListData;
};
struct NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A 
{
	UnsafeList_1_tD2F1F6C7A1BE8BDEB6ED8834EEBF9E9E1AA59635* ___m_ListData;
};
struct NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D 
{
	UnsafeList_1_t13D9EB98CFF683E15F27D2E74C0049583B8289A6* ___m_ListData;
};
struct NativeList_1_tC021D083B2C9E10CCA931EAF3A7E1AB9D47BBE18 
{
	UnsafeList_1_t05FBC55C369121964459AE136600D4D35CEA2C18* ___m_ListData;
};
struct NativeList_1_t1368DB4AFFDD0D218FD966A5060136C9B6E59093 
{
	UnsafeList_1_tD38C4C6F082B8F914223C3484D294608218D234C* ___m_ListData;
};
struct NativeList_1_tF7886E159C613204AA2C8A15EC3527AB35146045 
{
	UnsafeList_1_t11F2B9B78EA1E0A34F0F4DC147ED28E5C01E4C08* ___m_ListData;
};
struct NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7 
{
	UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* ___m_ListData;
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B 
{
	union
	{
		#pragma pack(push, tp, 1)
		struct
		{
			uint8_t* ___Pointer;
		};
		#pragma pack(pop, tp)
		struct
		{
			uint8_t* ___Pointer_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___Length_OffsetPadding[8];
			int32_t ___Length;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___Length_OffsetPadding_forAlignmentOnly[8];
			int32_t ___Length_forAlignmentOnly;
		};
		#pragma pack(push, tp, 1)
		struct
		{
			char ___Capacity_OffsetPadding[12];
			int32_t ___Capacity;
		};
		#pragma pack(pop, tp)
		struct
		{
			char ___Capacity_OffsetPadding_forAlignmentOnly[12];
			int32_t ___Capacity_forAlignmentOnly;
		};
	};
};
struct Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3 
{
	uint8_t ___m_value;
};
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17 
{
	Il2CppChar ___m_value;
};
struct ClientServerTickRateRefreshRequest_tE84564B3549FF7181343CD8577C3BF3A00C1DE4E 
{
	int32_t ___SimulationTickRate;
	int32_t ___PredictedFixedStepSimulationTickRatio;
	int32_t ___NetworkTickRate;
	int32_t ___MaxSimulationStepsPerFrame;
	int32_t ___MaxSimulationStepBatchSize;
	uint32_t ___HandshakeApprovalTimeoutMS;
};
struct ConnectionId_tEA78CDC27F3C855E62B4A8046ECAFF5DB06128EB 
{
	int32_t ___Id;
	int32_t ___Version;
};
struct DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575 
{
	uint8_t* ___m_BufferPtr;
	int32_t ___m_BitPos;
	int32_t ___m_FailedReads;
	int32_t ___m_Length;
};
struct Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F 
{
	double ___m_value;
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
struct EntityTypeHandle_t1D0AE8970094A6835B0D90DC48D4A7AA79BC570A 
{
	union
	{
		struct
		{
		};
		uint8_t EntityTypeHandle_t1D0AE8970094A6835B0D90DC48D4A7AA79BC570A__padding[1];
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
struct FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 
{
	ReaderHandle_t7A818FF1A9ACF79E6D6322AFF494B9FB12C48CC8* ___Handle;
};
struct FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC 
{
	WriterHandle_tBDBA7A52860089574884E6269EF80A4ABDA26BE6* ___Handle;
};
#pragma pack(push, tp, 1)
struct FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E 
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
					uint8_t ___byte0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					uint8_t ___byte0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0001_OffsetPadding[1];
					uint8_t ___byte0001;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0001_OffsetPadding_forAlignmentOnly[1];
					uint8_t ___byte0001_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0002_OffsetPadding[2];
					uint8_t ___byte0002;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0002_OffsetPadding_forAlignmentOnly[2];
					uint8_t ___byte0002_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0003_OffsetPadding[3];
					uint8_t ___byte0003;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0003_OffsetPadding_forAlignmentOnly[3];
					uint8_t ___byte0003_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0004_OffsetPadding[4];
					uint8_t ___byte0004;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0004_OffsetPadding_forAlignmentOnly[4];
					uint8_t ___byte0004_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0005_OffsetPadding[5];
					uint8_t ___byte0005;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0005_OffsetPadding_forAlignmentOnly[5];
					uint8_t ___byte0005_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0006_OffsetPadding[6];
					uint8_t ___byte0006;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0006_OffsetPadding_forAlignmentOnly[6];
					uint8_t ___byte0006_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0007_OffsetPadding[7];
					uint8_t ___byte0007;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0007_OffsetPadding_forAlignmentOnly[7];
					uint8_t ___byte0007_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0008_OffsetPadding[8];
					uint8_t ___byte0008;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0008_OffsetPadding_forAlignmentOnly[8];
					uint8_t ___byte0008_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0009_OffsetPadding[9];
					uint8_t ___byte0009;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0009_OffsetPadding_forAlignmentOnly[9];
					uint8_t ___byte0009_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0010_OffsetPadding[10];
					uint8_t ___byte0010;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0010_OffsetPadding_forAlignmentOnly[10];
					uint8_t ___byte0010_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0011_OffsetPadding[11];
					uint8_t ___byte0011;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0011_OffsetPadding_forAlignmentOnly[11];
					uint8_t ___byte0011_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0012_OffsetPadding[12];
					uint8_t ___byte0012;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0012_OffsetPadding_forAlignmentOnly[12];
					uint8_t ___byte0012_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0013_OffsetPadding[13];
					uint8_t ___byte0013;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0013_OffsetPadding_forAlignmentOnly[13];
					uint8_t ___byte0013_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0014_OffsetPadding[14];
					uint8_t ___byte0014;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0014_OffsetPadding_forAlignmentOnly[14];
					uint8_t ___byte0014_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0015_OffsetPadding[15];
					uint8_t ___byte0015;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0015_OffsetPadding_forAlignmentOnly[15];
					uint8_t ___byte0015_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E__padding[16];
	};
};
#pragma pack(pop, tp)
struct GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992 
{
	uint32_t ___GhostTypeGuid0;
	uint32_t ___GhostTypeGuid1;
	uint32_t ___GhostTypeGuid2;
	uint32_t ___GhostTypeGuid3;
	bool ___Loaded;
};
struct GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_marshaled_pinvoke
{
	uint32_t ___GhostTypeGuid0;
	uint32_t ___GhostTypeGuid1;
	uint32_t ___GhostTypeGuid2;
	uint32_t ___GhostTypeGuid3;
	int32_t ___Loaded;
};
struct GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_marshaled_com
{
	uint32_t ___GhostTypeGuid0;
	uint32_t ___GhostTypeGuid1;
	uint32_t ___GhostTypeGuid2;
	uint32_t ___GhostTypeGuid3;
	int32_t ___Loaded;
};
struct Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175 
{
	int16_t ___m_value;
};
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
struct LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E  : public Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785
{
	Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* ____body;
};
struct LookupCache_t3C0A5C02880755A14500AADCA75DC1CB85D12851 
{
	Archetype_t96EB5691CCC58A7A4E29CA4F9EA62A25E4C14582* ___Archetype;
	int32_t ___ComponentOffset;
	uint16_t ___ComponentSizeOf;
	int16_t ___IndexInArchetype;
};
struct NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 
{
	int32_t ___Id;
};
struct NetworkProtocolVersion_tB92C03744699638B421F28B9B7595BEF2F8654AB 
{
	int32_t ___NetCodeVersion;
	int32_t ___GameVersion;
	uint64_t ___RpcCollectionVersion;
	uint64_t ___ComponentCollectionVersion;
};
struct OutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9 
{
	uint8_t ___Value;
};
struct OutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0 
{
	uint8_t ___Value;
};
struct ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110  : public Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785
{
	String_t* ___U3CNameU3Ek__BackingField;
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
struct SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5 
{
	int8_t ___m_value;
};
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	float ___m_value;
};
struct StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E 
{
	uint64_t ___SceneHash;
};
struct StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86 
{
	uint64_t ___SceneHash;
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
struct UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455 
{
	uint16_t ___m_value;
};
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
struct bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02 
{
	bool ___x;
	bool ___y;
	bool ___z;
};
struct float3_t7600B73F092B37F484B12910A5269F30C778D31E 
{
	float ___x;
	float ___y;
	float ___z;
};
struct float4_t545A994996126766890C1F28B43EA823F2410190 
{
	float ___x;
	float ___y;
	float ___z;
	float ___w;
};
struct half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 
{
	uint16_t ___value;
};
struct AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A 
{
	uint16_t ___Index;
	uint16_t ___Version;
};
struct StreamData_tC91FC2E7509B23B9D44CEEFB247A6269D7BCA53A 
{
	uint8_t* ___buffer;
	int32_t ___capacity;
	int32_t ___bitPos;
	int32_t ___failedWrites;
};
struct ParallelWriter_t0D487BAC5A684CB8BB67F1BC3BF1B165E233DDE9 
{
	EntityCommandBufferData_t88C8EFD5BBEF42F8008AF73FA2C27B60E5A31DC2* ___m_Data;
	int32_t ___m_ThreadIndex;
};
struct ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3 
{
	union
	{
		struct
		{
		};
		uint8_t ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3__padding[1];
	};
};
struct ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 
{
	union
	{
		struct
		{
		};
		uint8_t ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292__padding[1];
	};
};
struct FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C 
{
	bool ___InLocalSpace;
	bool ___HasPositionX;
	bool ___HasPositionY;
	bool ___HasPositionZ;
	bool ___HasPositionChange;
	bool ___HasRotAngleX;
	bool ___HasRotAngleY;
	bool ___HasRotAngleZ;
	bool ___HasRotAngleChange;
	bool ___HasScaleX;
	bool ___HasScaleY;
	bool ___HasScaleZ;
	bool ___HasScaleChange;
	bool ___IsTeleportingNextFrame;
	bool ___WasTeleported;
	bool ___UseInterpolation;
	bool ___QuaternionSync;
	bool ___QuaternionCompression;
	bool ___UseHalfFloatPrecision;
	bool ___IsSynchronizing;
	bool ___UsePositionSlerp;
	bool ___IsParented;
	bool ___SynchronizeBaseHalfFloat;
	bool ___ReliableSequenced;
	bool ___UseUnreliableDeltas;
	bool ___UnreliableFrameSync;
	bool ___SwitchTransformSpaceWhenParented;
	bool ___TrackByStateId;
	bool ___IsDirty;
};
struct FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C_marshaled_pinvoke
{
	int32_t ___InLocalSpace;
	int32_t ___HasPositionX;
	int32_t ___HasPositionY;
	int32_t ___HasPositionZ;
	int32_t ___HasPositionChange;
	int32_t ___HasRotAngleX;
	int32_t ___HasRotAngleY;
	int32_t ___HasRotAngleZ;
	int32_t ___HasRotAngleChange;
	int32_t ___HasScaleX;
	int32_t ___HasScaleY;
	int32_t ___HasScaleZ;
	int32_t ___HasScaleChange;
	int32_t ___IsTeleportingNextFrame;
	int32_t ___WasTeleported;
	int32_t ___UseInterpolation;
	int32_t ___QuaternionSync;
	int32_t ___QuaternionCompression;
	int32_t ___UseHalfFloatPrecision;
	int32_t ___IsSynchronizing;
	int32_t ___UsePositionSlerp;
	int32_t ___IsParented;
	int32_t ___SynchronizeBaseHalfFloat;
	int32_t ___ReliableSequenced;
	int32_t ___UseUnreliableDeltas;
	int32_t ___UnreliableFrameSync;
	int32_t ___SwitchTransformSpaceWhenParented;
	int32_t ___TrackByStateId;
	int32_t ___IsDirty;
};
struct FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C_marshaled_com
{
	int32_t ___InLocalSpace;
	int32_t ___HasPositionX;
	int32_t ___HasPositionY;
	int32_t ___HasPositionZ;
	int32_t ___HasPositionChange;
	int32_t ___HasRotAngleX;
	int32_t ___HasRotAngleY;
	int32_t ___HasRotAngleZ;
	int32_t ___HasRotAngleChange;
	int32_t ___HasScaleX;
	int32_t ___HasScaleY;
	int32_t ___HasScaleZ;
	int32_t ___HasScaleChange;
	int32_t ___IsTeleportingNextFrame;
	int32_t ___WasTeleported;
	int32_t ___UseInterpolation;
	int32_t ___QuaternionSync;
	int32_t ___QuaternionCompression;
	int32_t ___UseHalfFloatPrecision;
	int32_t ___IsSynchronizing;
	int32_t ___UsePositionSlerp;
	int32_t ___IsParented;
	int32_t ___SynchronizeBaseHalfFloat;
	int32_t ___ReliableSequenced;
	int32_t ___UseUnreliableDeltas;
	int32_t ___UnreliableFrameSync;
	int32_t ___SwitchTransformSpaceWhenParented;
	int32_t ___TrackByStateId;
	int32_t ___IsDirty;
};
struct ExpressionQuoter_t3D5F35B2980800F7F947EBC0819D867CF5AAD536  : public ExpressionVisitor_tD26583FF464068F23017BC372C81133A62C5A590
{
	Dictionary_2_tEF46B4EA472A35123947A8DF4F68C3E8A5F0C4FD* ____variables;
	InterpretedFrame_tF030A9AC78837B1C2F9CD54B43F7A04D85A8D92D* ____frame;
	Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26* ____shadowedVars;
};
struct ConcurrentConnectionQueue_tE38C2DE6E083563C24985FECE98CFCF061E80C78 
{
	UnsafeList_1_t13D9EB98CFF683E15F27D2E74C0049583B8289A6* ___m_ConnectionEventHeadTail;
};
struct BufferTypeHandle_1_t895B75529A6D7387553093D64A1AE104E32825F7 
{
	LookupCache_t3C0A5C02880755A14500AADCA75DC1CB85D12851 ___m_LookupCache;
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___m_TypeIndex;
	uint32_t ___m_GlobalSystemVersion;
	uint8_t ___m_IsReadOnly;
	int32_t ___m_Length;
};
struct BufferTypeHandle_1_tCA090633D7C090951E893D91BFBFB813FF3AA08D 
{
	LookupCache_t3C0A5C02880755A14500AADCA75DC1CB85D12851 ___m_LookupCache;
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___m_TypeIndex;
	uint32_t ___m_GlobalSystemVersion;
	uint8_t ___m_IsReadOnly;
	int32_t ___m_Length;
};
struct BufferTypeHandle_1_t7FBA65FB941658B4506A8C30B95703B6E2B4332E 
{
	LookupCache_t3C0A5C02880755A14500AADCA75DC1CB85D12851 ___m_LookupCache;
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___m_TypeIndex;
	uint32_t ___m_GlobalSystemVersion;
	uint8_t ___m_IsReadOnly;
	int32_t ___m_Length;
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
struct ComponentTypeHandle_1_tDAFDD3F3D74D63DD0EB92331C25A6B83FEA3C1A3 
{
	LookupCache_t3C0A5C02880755A14500AADCA75DC1CB85D12851 ___m_LookupCache;
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___m_TypeIndex;
	int32_t ___m_SizeInChunk;
	uint32_t ___m_GlobalSystemVersion;
	uint8_t ___m_IsReadOnly;
	uint8_t ___m_IsZeroSized;
	int32_t ___m_Length;
};
struct ComponentTypeHandle_1_t8DAEA71C1920B5185D60FDFC6348BDC19574B0EC 
{
	LookupCache_t3C0A5C02880755A14500AADCA75DC1CB85D12851 ___m_LookupCache;
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___m_TypeIndex;
	int32_t ___m_SizeInChunk;
	uint32_t ___m_GlobalSystemVersion;
	uint8_t ___m_IsReadOnly;
	uint8_t ___m_IsZeroSized;
	int32_t ___m_Length;
};
struct ConnectionDataMap_1_tF4EC6A001F5168BDE9FB23D4ABA302C8284AC607 
{
	NativeList_1_tD14C6566A8B1CEB491DB7F81AC583ED17FCAEA2B ___m_List;
};
struct Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4  : public LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E
{
};
struct FunctionPointer_1_t6D2AA3A026D09C75DED12B8C7ABA357F7BA6302E 
{
	intptr_t ____ptr;
};
struct ParallelWriter_t8716905187BF41E922E16B39AE48CBA06D60229E 
{
	UnsafeQueueData_tD4D2E36280C00A0348AABA65A07ABF91C26F7848* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
	int32_t ___m_ThreadIndex;
};
struct ParallelWriter_tD143CCAB584860FFBD7C1C4E2D570404F27271FC 
{
	UnsafeQueueData_tD4D2E36280C00A0348AABA65A07ABF91C26F7848* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
	int32_t ___m_ThreadIndex;
};
struct SharedComponentTypeHandle_1_t56A10DE3576B70EFFA689F01628A067B4679E8B0 
{
	alignas(4) TypeIndex_t18365699387F045FB6E4ED39554CD5BE82A04F7C ___m_TypeIndex;
};
struct UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941 
{
	Il2CppFullySharedGenericStruct* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D 
{
	RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA* ___Ptr;
	int32_t ___m_length;
	int32_t ___m_capacity;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___Allocator;
	int32_t ___padding;
};
struct UnsafeParallelHashMap_2_tBADAED4319C5A9AB09CC001CF5E4CAE7E0E134D0 
{
	UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct UnsafeParallelHashMap_2_tE53A8A86B93D343D1B849D585BB94B214285551F 
{
	UnsafeParallelHashMapData_tF077BD79D41E4246B78334F6F207A1EC6915D00F* ___m_Buffer;
	AllocatorHandle_t12F4856645D7120D30EF364B136EF798E86F620A ___m_AllocatorLabel;
};
struct Allocator_tC90E58A99B4DB31A8B4CCEA82CFB096DF32AFF7C 
{
	int32_t ___value__;
};
struct DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 
{
	StreamData_tC91FC2E7509B23B9D44CEEFB247A6269D7BCA53A ___m_Data;
	intptr_t ___m_SendHandleData;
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
#pragma pack(push, tp, 1)
struct FixedBytes126_tC11FAD1EF9732449EA97833B59928F98DC5762C2 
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
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0016_OffsetPadding[16];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0016;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0016_OffsetPadding_forAlignmentOnly[16];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0016_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0032_OffsetPadding[32];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0032;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0032_OffsetPadding_forAlignmentOnly[32];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0032_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0048_OffsetPadding[48];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0048;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0048_OffsetPadding_forAlignmentOnly[48];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0048_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0064_OffsetPadding[64];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0064;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0064_OffsetPadding_forAlignmentOnly[64];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0064_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0080_OffsetPadding[80];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0080;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0080_OffsetPadding_forAlignmentOnly[80];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0080_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0096_OffsetPadding[96];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0096;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0096_OffsetPadding_forAlignmentOnly[96];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0096_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0112_OffsetPadding[112];
					uint8_t ___byte0112;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0112_OffsetPadding_forAlignmentOnly[112];
					uint8_t ___byte0112_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0113_OffsetPadding[113];
					uint8_t ___byte0113;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0113_OffsetPadding_forAlignmentOnly[113];
					uint8_t ___byte0113_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0114_OffsetPadding[114];
					uint8_t ___byte0114;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0114_OffsetPadding_forAlignmentOnly[114];
					uint8_t ___byte0114_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0115_OffsetPadding[115];
					uint8_t ___byte0115;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0115_OffsetPadding_forAlignmentOnly[115];
					uint8_t ___byte0115_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0116_OffsetPadding[116];
					uint8_t ___byte0116;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0116_OffsetPadding_forAlignmentOnly[116];
					uint8_t ___byte0116_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0117_OffsetPadding[117];
					uint8_t ___byte0117;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0117_OffsetPadding_forAlignmentOnly[117];
					uint8_t ___byte0117_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0118_OffsetPadding[118];
					uint8_t ___byte0118;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0118_OffsetPadding_forAlignmentOnly[118];
					uint8_t ___byte0118_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0119_OffsetPadding[119];
					uint8_t ___byte0119;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0119_OffsetPadding_forAlignmentOnly[119];
					uint8_t ___byte0119_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0120_OffsetPadding[120];
					uint8_t ___byte0120;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0120_OffsetPadding_forAlignmentOnly[120];
					uint8_t ___byte0120_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0121_OffsetPadding[121];
					uint8_t ___byte0121;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0121_OffsetPadding_forAlignmentOnly[121];
					uint8_t ___byte0121_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0122_OffsetPadding[122];
					uint8_t ___byte0122;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0122_OffsetPadding_forAlignmentOnly[122];
					uint8_t ___byte0122_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0123_OffsetPadding[123];
					uint8_t ___byte0123;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0123_OffsetPadding_forAlignmentOnly[123];
					uint8_t ___byte0123_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0124_OffsetPadding[124];
					uint8_t ___byte0124;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0124_OffsetPadding_forAlignmentOnly[124];
					uint8_t ___byte0124_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0125_OffsetPadding[125];
					uint8_t ___byte0125;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0125_OffsetPadding_forAlignmentOnly[125];
					uint8_t ___byte0125_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes126_tC11FAD1EF9732449EA97833B59928F98DC5762C2__padding[126];
	};
};
#pragma pack(pop, tp)
#pragma pack(push, tp, 1)
struct FixedBytes510_tCB470D333C76DB7511E04B87A3E66F29CE8A52CF 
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
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0000;
				};
				#pragma pack(pop, tp)
				struct
				{
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0000_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0016_OffsetPadding[16];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0016;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0016_OffsetPadding_forAlignmentOnly[16];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0016_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0032_OffsetPadding[32];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0032;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0032_OffsetPadding_forAlignmentOnly[32];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0032_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0048_OffsetPadding[48];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0048;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0048_OffsetPadding_forAlignmentOnly[48];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0048_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0064_OffsetPadding[64];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0064;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0064_OffsetPadding_forAlignmentOnly[64];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0064_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0080_OffsetPadding[80];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0080;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0080_OffsetPadding_forAlignmentOnly[80];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0080_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0096_OffsetPadding[96];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0096;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0096_OffsetPadding_forAlignmentOnly[96];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0096_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0112_OffsetPadding[112];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0112;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0112_OffsetPadding_forAlignmentOnly[112];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0112_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0128_OffsetPadding[128];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0128;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0128_OffsetPadding_forAlignmentOnly[128];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0128_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0144_OffsetPadding[144];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0144;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0144_OffsetPadding_forAlignmentOnly[144];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0144_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0160_OffsetPadding[160];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0160;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0160_OffsetPadding_forAlignmentOnly[160];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0160_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0176_OffsetPadding[176];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0176;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0176_OffsetPadding_forAlignmentOnly[176];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0176_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0192_OffsetPadding[192];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0192;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0192_OffsetPadding_forAlignmentOnly[192];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0192_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0208_OffsetPadding[208];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0208;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0208_OffsetPadding_forAlignmentOnly[208];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0208_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0224_OffsetPadding[224];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0224;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0224_OffsetPadding_forAlignmentOnly[224];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0224_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0240_OffsetPadding[240];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0240;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0240_OffsetPadding_forAlignmentOnly[240];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0240_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0256_OffsetPadding[256];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0256;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0256_OffsetPadding_forAlignmentOnly[256];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0256_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0272_OffsetPadding[272];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0272;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0272_OffsetPadding_forAlignmentOnly[272];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0272_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0288_OffsetPadding[288];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0288;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0288_OffsetPadding_forAlignmentOnly[288];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0288_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0304_OffsetPadding[304];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0304;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0304_OffsetPadding_forAlignmentOnly[304];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0304_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0320_OffsetPadding[320];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0320;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0320_OffsetPadding_forAlignmentOnly[320];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0320_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0336_OffsetPadding[336];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0336;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0336_OffsetPadding_forAlignmentOnly[336];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0336_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0352_OffsetPadding[352];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0352;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0352_OffsetPadding_forAlignmentOnly[352];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0352_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0368_OffsetPadding[368];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0368;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0368_OffsetPadding_forAlignmentOnly[368];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0368_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0384_OffsetPadding[384];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0384;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0384_OffsetPadding_forAlignmentOnly[384];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0384_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0400_OffsetPadding[400];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0400;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0400_OffsetPadding_forAlignmentOnly[400];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0400_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0416_OffsetPadding[416];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0416;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0416_OffsetPadding_forAlignmentOnly[416];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0416_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0432_OffsetPadding[432];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0432;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0432_OffsetPadding_forAlignmentOnly[432];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0432_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0448_OffsetPadding[448];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0448;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0448_OffsetPadding_forAlignmentOnly[448];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0448_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0464_OffsetPadding[464];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0464;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0464_OffsetPadding_forAlignmentOnly[464];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0464_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___offset0480_OffsetPadding[480];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0480;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___offset0480_OffsetPadding_forAlignmentOnly[480];
					FixedBytes16_t540BE2B2ACD91E2D6DEB3D29F83E1B168F58AE3E ___offset0480_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0496_OffsetPadding[496];
					uint8_t ___byte0496;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0496_OffsetPadding_forAlignmentOnly[496];
					uint8_t ___byte0496_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0497_OffsetPadding[497];
					uint8_t ___byte0497;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0497_OffsetPadding_forAlignmentOnly[497];
					uint8_t ___byte0497_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0498_OffsetPadding[498];
					uint8_t ___byte0498;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0498_OffsetPadding_forAlignmentOnly[498];
					uint8_t ___byte0498_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0499_OffsetPadding[499];
					uint8_t ___byte0499;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0499_OffsetPadding_forAlignmentOnly[499];
					uint8_t ___byte0499_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0500_OffsetPadding[500];
					uint8_t ___byte0500;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0500_OffsetPadding_forAlignmentOnly[500];
					uint8_t ___byte0500_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0501_OffsetPadding[501];
					uint8_t ___byte0501;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0501_OffsetPadding_forAlignmentOnly[501];
					uint8_t ___byte0501_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0502_OffsetPadding[502];
					uint8_t ___byte0502;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0502_OffsetPadding_forAlignmentOnly[502];
					uint8_t ___byte0502_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0503_OffsetPadding[503];
					uint8_t ___byte0503;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0503_OffsetPadding_forAlignmentOnly[503];
					uint8_t ___byte0503_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0504_OffsetPadding[504];
					uint8_t ___byte0504;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0504_OffsetPadding_forAlignmentOnly[504];
					uint8_t ___byte0504_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0505_OffsetPadding[505];
					uint8_t ___byte0505;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0505_OffsetPadding_forAlignmentOnly[505];
					uint8_t ___byte0505_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0506_OffsetPadding[506];
					uint8_t ___byte0506;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0506_OffsetPadding_forAlignmentOnly[506];
					uint8_t ___byte0506_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0507_OffsetPadding[507];
					uint8_t ___byte0507;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0507_OffsetPadding_forAlignmentOnly[507];
					uint8_t ___byte0507_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0508_OffsetPadding[508];
					uint8_t ___byte0508;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0508_OffsetPadding_forAlignmentOnly[508];
					uint8_t ___byte0508_forAlignmentOnly;
				};
				#pragma pack(push, tp, 1)
				struct
				{
					char ___byte0509_OffsetPadding[509];
					uint8_t ___byte0509;
				};
				#pragma pack(pop, tp)
				struct
				{
					char ___byte0509_OffsetPadding_forAlignmentOnly[509];
					uint8_t ___byte0509_forAlignmentOnly;
				};
			};
		};
		uint8_t FixedBytes510_tCB470D333C76DB7511E04B87A3E66F29CE8A52CF__padding[510];
	};
};
#pragma pack(pop, tp)
struct GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC 
{
	intptr_t ___handle;
};
struct NetworkConnection_t0A1170D9665C62249582E5DAABC2EAF2D01DEDF4 
{
	ConnectionId_tEA78CDC27F3C855E62B4A8046ECAFF5DB06128EB ___m_ConnectionId;
};
struct NumberStyles_t567C6CBC2A2B5B5A2C43B2855D158949984A810C 
{
	int32_t ___value__;
};
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C  : public RuntimeObject
{
	intptr_t ___m_CachedPtr;
};
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_pinvoke
{
	intptr_t ___m_CachedPtr;
};
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_marshaled_com
{
	intptr_t ___m_CachedPtr;
};
struct PacketsQueue_t55C35EE7F179B6EFC322A3BD4262FA0F753E0A7D 
{
	QueueData_t01862413AA80BAEDB6F7137FCF2E76A6837AE65E* ___m_Data;
	NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D ___m_Queue;
};
struct PhysicsBody_t4D9A16A318F8485217B0416E238278FA77455CD0 
{
	PhysicsHandle_tEC3DCC38ABB8395068171070539ABF8309A854C2 ___m_PhysicsHandle;
};
struct PhysicsRotate_t3AF8BA583108282C8B59872CB621EC366BC042B0 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___direction;
};
struct PropertyPathPartKind_t82152825D88A0E450DDCE8503272A10595047F87 
{
	int32_t ___value__;
};
struct RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B 
{
	NetworkProtocolVersion_tB92C03744699638B421F28B9B7595BEF2F8654AB ___Data;
	uint32_t ___ConnectionUniqueId;
};
struct RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B 
{
	intptr_t ___value;
};
struct ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1 
{
	int32_t ___NetworkId;
	uint32_t ___UniqueId;
	ClientServerTickRateRefreshRequest_tE84564B3549FF7181343CD8577C3BF3A00C1DE4E ___RefreshRequest;
};
struct StyleKeyword_t2812E72266C15CBA8927586972DC2FD27B10E705 
{
	int32_t ___value__;
};
struct SystemHandle_t5A4D46B81DF95CD891D2102270B37E23AF992894 
{
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___m_Entity;
	uint16_t ___m_Handle;
	uint16_t ___m_Version;
	uint32_t ___m_WorldSeqNo;
};
struct VisitReturnCode_t795FEB928E847C526F470080AA94B33FAC60BC75 
{
	int32_t ___value__;
};
struct half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 
{
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___x;
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___y;
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___z;
};
struct half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 
{
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___x;
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___y;
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___z;
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___w;
};
struct quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA 
{
	float4_t545A994996126766890C1F28B43EA823F2410190 ___value;
};
struct State_t8F4F943CFBE39D7BA785EA130F0548694D11592D 
{
	int32_t ___value__;
};
struct LogLevelType_t8C92801AEAD2E1E64CC7916CF46765AE81B1CA18 
{
	int32_t ___value__;
};
struct Concurrent_t92C384E6E68FB84D47BABBD1610E5FF8CFE3F2B3 
{
	NativeList_1_tC021D083B2C9E10CCA931EAF3A7E1AB9D47BBE18 ___m_ConnectionEventQ;
	ConcurrentConnectionQueue_tE38C2DE6E083563C24985FECE98CFCF061E80C78 ___m_ConnectionEventHeadTail;
};
struct Axis_t13690270A04957CB5CD8950F7E8A9D9ED0041D19 
{
	int32_t ___value__;
};
struct TransformWriteMode_tAC88F83F00B2B74873BDD3631AC07283279591D4 
{
	int32_t ___value__;
};
struct NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 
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
struct NativeArray_1_t6D97FF7C3F153D2FC7686518A02A352403FF2307 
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
struct NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 
{
	void* ___m_Buffer;
	int32_t ___m_Length;
	int32_t ___m_AllocatorLabel;
};
struct NativeParallelHashMap_2_tF898D9FBB5FD9FCB6F779A0B28A58EA8266474B4 
{
	UnsafeParallelHashMap_2_tE53A8A86B93D343D1B849D585BB94B214285551F ___m_HashMapData;
};
struct ParallelWriter_tE9E13DEA327E7B856EC6B512217C8BC6B938C201 
{
	ParallelWriter_t8716905187BF41E922E16B39AE48CBA06D60229E ___unsafeWriter;
};
struct ParallelWriter_tD37C88AD59BA28C7FF582251F9860B52BCEB7D02 
{
	ParallelWriter_tD143CCAB584860FFBD7C1C4E2D570404F27271FC ___unsafeWriter;
};
struct PortableFunctionPointer_1_tBA92778E14A6CB87DC327BC528AF215368155190 
{
	FunctionPointer_1_t6D2AA3A026D09C75DED12B8C7ABA357F7BA6302E ___Ptr;
};
struct ReadOnly_t982FBC84A969AF39A77A142C0071EAB6AFDCAF0B 
{
	UnsafeParallelHashMap_2_tBADAED4319C5A9AB09CC001CF5E4CAE7E0E134D0 ___m_HashMapData;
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
struct StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 
{
	int32_t ___m_Value;
	int32_t ___m_Keyword;
};
struct StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E 
{
	int32_t ___m_Keyword;
	List_1_tB96633CA4699407774D5A432EF87945245DE7496* ___m_Value;
};
struct StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F 
{
	int32_t ___m_Keyword;
	List_1_tE7FB077B3CEA6371A27F72CC60962491AB71490B* ___m_Value;
};
struct ConnectionList_t44A2E822FB7BF1857B165A02353B85C6A293FA42 
{
	ConnectionDataMap_1_tF4EC6A001F5168BDE9FB23D4ABA302C8284AC607 ___m_Connections;
};
struct FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 
{
	union
	{
		struct
		{
			uint16_t ___utf8LengthInBytes;
			alignas(1) FixedBytes126_tC11FAD1EF9732449EA97833B59928F98DC5762C2 ___bytes;
		};
		uint8_t FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663__padding[128];
	};
};
struct FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 
{
	union
	{
		struct
		{
			uint16_t ___utf8LengthInBytes;
			alignas(1) FixedBytes510_tCB470D333C76DB7511E04B87A3E66F29CE8A52CF ___bytes;
		};
		uint8_t FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58__padding[512];
	};
};
struct HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02 
{
	half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 ___Axis;
	bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02 ___AxisToSynchronize;
};
struct HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD 
{
	half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 ___Axis;
};
struct NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787 
{
	int32_t ___m_LogLevel;
	bool ___U3CSuppressApplicationRunInBackgroundWarningU3Ek__BackingField;
	bool ___U3CSuppressApprovalRpcSentWhenApprovalFlowDisabledWarningU3Ek__BackingField;
	bool ___U3CHasWarnedAboutApplicationRunInBackgroundU3Ek__BackingField;
	uint16_t ___U3CMaxRpcAgeFramesU3Ek__BackingField;
	bool ___WarnBatchedTicks;
	int32_t ___WarnBatchedTicksRollingWindowSize;
	float ___WarnAboveAverageBatchedTicksPerFrame;
};
struct NetworkDriverReceiver_t69D0CDFCD49A8A9D27C7FC5DD507C59E4B245A4C 
{
	PacketsQueue_t55C35EE7F179B6EFC322A3BD4262FA0F753E0A7D ___m_ReceiveQueue;
	NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A ___m_DataStream;
};
struct NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F 
{
	NetworkConnection_t0A1170D9665C62249582E5DAABC2EAF2D01DEDF4 ___Value;
	int32_t ___DriverId;
	int32_t ___ProtocolVersionReceived;
	int32_t ___CurrentState;
	uint32_t ___ConnectionApprovalTimeoutStart;
	bool ___CurrentStateDirty;
};
struct PhysicsTransform_tB8A6E5FBEECAEFA43E89B0975A2D617AC701E434 
{
	Vector2_t1FD6F485C871E832B347AB2DC8CBA08B739D8DF7 ___position;
	PhysicsRotate_t3AF8BA583108282C8B59872CB621EC366BC042B0 ___rotation;
};
struct PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF 
{
	int32_t ___m_Kind;
	String_t* ___m_Name;
	int32_t ___m_Index;
	RuntimeObject* ___m_Key;
};
struct PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke
{
	int32_t ___m_Kind;
	char* ___m_Name;
	int32_t ___m_Index;
	Il2CppIUnknown* ___m_Key;
};
struct PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com
{
	int32_t ___m_Kind;
	Il2CppChar* ___m_Name;
	int32_t ___m_Index;
	Il2CppIUnknown* ___m_Key;
};
struct SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295  : public Exception_t
{
};
struct Type_t  : public MemberInfo_t
{
	RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ____impl;
};
struct ReaderHandle_t7A818FF1A9ACF79E6D6322AFF494B9FB12C48CC8 
{
	uint8_t* ___BufferPointer;
	int32_t ___Position;
	int32_t ___Length;
	int32_t ___Allocator;
};
struct WriterHandle_tBDBA7A52860089574884E6269EF80A4ABDA26BE6 
{
	uint8_t* ___BufferPointer;
	int32_t ___Position;
	int32_t ___Length;
	int32_t ___Capacity;
	int32_t ___MaxCapacity;
	int32_t ___Allocator;
	bool ___BufferGrew;
};
struct WriterHandle_tBDBA7A52860089574884E6269EF80A4ABDA26BE6_marshaled_pinvoke
{
	uint8_t* ___BufferPointer;
	int32_t ___Position;
	int32_t ___Length;
	int32_t ___Capacity;
	int32_t ___MaxCapacity;
	int32_t ___Allocator;
	int32_t ___BufferGrew;
};
struct WriterHandle_tBDBA7A52860089574884E6269EF80A4ABDA26BE6_marshaled_com
{
	uint8_t* ___BufferPointer;
	int32_t ___Position;
	int32_t ___Length;
	int32_t ___Capacity;
	int32_t ___MaxCapacity;
	int32_t ___Allocator;
	int32_t ___BufferGrew;
};
struct PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D 
{
	intptr_t ___m_Buffer;
	int32_t ___m_Size;
	int32_t ___m_Allocator;
};
struct ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
	String_t* ____paramName;
};
struct IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB  : public SystemException_tCC48D868298F4C0705279823E34B00F4FBDB7295
{
};
struct NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9 
{
	HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02 ___HalfVector3;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___CurrentBasePosition;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___PrecisionLossDelta;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___HalfDeltaConvertedBack;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___PreviousPosition;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___DeltaPosition;
	int32_t ___NetworkTick;
	bool ___SynchronizeBase;
	bool ___CollapsedDeltaIntoBase;
};
struct PropertyPath_tA523CA2740853534DF6C009C588464B45A6D0A79 
{
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF ___m_Part0;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF ___m_Part1;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF ___m_Part2;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF ___m_Part3;
	PropertyPathPartU5BU5D_t7994D542F14DDDDEABB1792C335C20149399AEBB* ___m_AdditionalParts;
	int32_t ___U3CLengthU3Ek__BackingField;
};
struct PropertyPath_tA523CA2740853534DF6C009C588464B45A6D0A79_marshaled_pinvoke
{
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke ___m_Part0;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke ___m_Part1;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke ___m_Part2;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke ___m_Part3;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_pinvoke* ___m_AdditionalParts;
	int32_t ___U3CLengthU3Ek__BackingField;
};
struct PropertyPath_tA523CA2740853534DF6C009C588464B45A6D0A79_marshaled_com
{
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com ___m_Part0;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com ___m_Part1;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com ___m_Part2;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com ___m_Part3;
	PropertyPathPart_tFB308743948D2298957DC1898D90AF2ACFED9DFF_marshaled_com* ___m_AdditionalParts;
	int32_t ___U3CLengthU3Ek__BackingField;
};
struct Concurrent_tD2FA03BB10203B72D217F590C0200DFDC3E2D182 
{
	PacketsQueue_t55C35EE7F179B6EFC322A3BD4262FA0F753E0A7D ___m_SendQueue;
	ParallelWriter_tE9E13DEA327E7B856EC6B512217C8BC6B938C201 ___m_PendingSendQueue;
};
struct Concurrent_t76D9AE05BA23B3FBC0B4C7AADEAA81E828C46673 
{
	NativeList_1_t1368DB4AFFDD0D218FD966A5060136C9B6E59093 ___m_StageStructs;
	NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A ___m_StaticInstanceBuffer;
	NativeList_1_tF7886E159C613204AA2C8A15EC3527AB35146045 ___m_Pipelines;
	NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D ___m_PipelineStagesIndices;
	NativeList_1_t7B47360E1BC41C5DFA0AA4BB2D8E7EDA7A7BE98D ___m_AccumulatedHeaderCapacity;
	ParallelWriter_tD37C88AD59BA28C7FF582251F9860B52BCEB7D02 ___m_SendStageNeedsUpdate;
	NativeArray_1_t3D5AFB52A6CD92C2A26833EAC37353FE8F8AFD92 ___sizePerConnection;
	NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A ___sharedBuffer;
	NativeList_1_tE6F9F466C43B2BDDB7AB3AA48A91DB1D0633B13A ___sendBuffer;
	NativeArray_1_t6D97FF7C3F153D2FC7686518A02A352403FF2307 ___m_timestamp;
	int32_t ___m_MaxPacketHeaderSize;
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
struct RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA 
{
	uint64_t ___TypeHash;
	PortableFunctionPointer_1_tBA92778E14A6CB87DC327BC528AF215368155190 ___Execute;
	uint8_t ___IsApprovalType;
	uint8_t ___IsOutOfBand;
};
struct Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE 
{
	DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575 ___Reader;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___Connection;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___ClientConnectionUniqueIdEntity;
	uint32_t ___ClientCurrentConnectionUniqueId;
	NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F ___ConnectionStateRef;
	ParallelWriter_t0D487BAC5A684CB8BB67F1BC3BF1B165E233DDE9 ___CommandBuffer;
	int32_t ___JobIndex;
	intptr_t ___State;
	NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787 ___NetDebug;
	NetworkProtocolVersion_tB92C03744699638B421F28B9B7595BEF2F8654AB ___ProtocolVersion;
	FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 ___WorldName;
	bool ___UseDynamicAssemblyList;
	bool ___IsServer;
	bool ___AutomaticStateReplication;
	bool ___IsPassthroughRPC;
	intptr_t ___actionDataOverridePtr;
};
struct ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F  : public ArgumentException_tAD90411542A20A9C72D5CDA3A84181D8B947A263
{
	RuntimeObject* ____actualValue;
};
struct PathVisitor_tCD0947C41CDBDB774D22D560E5FFA01EF61C4446  : public RuntimeObject
{
	int32_t ___m_PathIndex;
	PropertyPath_tA523CA2740853534DF6C009C588464B45A6D0A79 ___U3CPathU3Ek__BackingField;
	RuntimeObject* ___U3CPropertyU3Ek__BackingField;
	bool ___U3CReadonlyVisitU3Ek__BackingField;
	int32_t ___U3CReturnCodeU3Ek__BackingField;
};
struct Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14 
{
	Concurrent_t92C384E6E68FB84D47BABBD1610E5FF8CFE3F2B3 ___m_EventQueue;
	ConnectionList_t44A2E822FB7BF1857B165A02353B85C6A293FA42 ___m_ConnectionList;
	Concurrent_t76D9AE05BA23B3FBC0B4C7AADEAA81E828C46673 ___m_PipelineProcessor;
	Concurrent_tD2FA03BB10203B72D217F590C0200DFDC3E2D182 ___m_DriverSender;
	NetworkDriverReceiver_t69D0CDFCD49A8A9D27C7FC5DD507C59E4B245A4C ___m_DriverReceiver;
	int32_t ___m_PacketPadding;
};
struct NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED 
{
	double ___SentTime;
	float ___PositionX;
	float ___PositionY;
	float ___PositionZ;
	float ___RotAngleX;
	float ___RotAngleY;
	float ___RotAngleZ;
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 ___Rotation;
	float ___ScaleX;
	float ___ScaleY;
	float ___ScaleZ;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___CurrentPosition;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___DeltaPosition;
	NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9 ___NetworkDeltaPosition;
	HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02 ___HalfVectorScale;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___Scale;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___LossyScale;
	HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD ___HalfVectorRotation;
	uint32_t ___QuaternionCompressed;
	int32_t ___U3CLastSerializedSizeU3Ek__BackingField;
	int32_t ___NetworkTick;
	int32_t ___StateId;
	bool ___ExplicitSet;
	FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 ___m_Reader;
	FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC ___m_Writer;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C ___FlagStates;
	HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02 ___HalfEulerRotation;
};
struct Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A 
{
	Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14 ___driver;
	NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___reliablePipeline;
	NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___outOfBandPipeline;
	NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___unreliablePipeline;
	NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___unreliableFragmentedPipeline;
};
struct GetPropertyVisitor_t88183F280884F26458B42DAF173F005F3625F540  : public PathVisitor_tCD0947C41CDBDB774D22D560E5FFA01EF61C4446
{
	RuntimeObject* ___Property;
};
struct ConcurrentDriverStore_t61F1570C6FA736782D9D51B6547C192DC846DCAE 
{
	Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A ___m_Concurrent0;
	Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A ___m_Concurrent1;
	Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A ___m_Concurrent2;
};
struct RpcExecJob_tB9078B1D883ACA0D3F2F7D4F02B7E606F829C825 
{
	ParallelWriter_t0D487BAC5A684CB8BB67F1BC3BF1B165E233DDE9 ___commandBuffer;
	EntityTypeHandle_t1D0AE8970094A6835B0D90DC48D4A7AA79BC570A ___entityType;
	ComponentTypeHandle_1_tDAFDD3F3D74D63DD0EB92331C25A6B83FEA3C1A3 ___connectionType;
	BufferTypeHandle_1_t895B75529A6D7387553093D64A1AE104E32825F7 ___inBufferType;
	BufferTypeHandle_1_t7FBA65FB941658B4506A8C30B95703B6E2B4332E ___outBufferType;
	BufferTypeHandle_1_tCA090633D7C090951E893D91BFBFB813FF3AA08D ___outOutOfBandBufferType;
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___connectionUniqueIdEntity;
	uint32_t ___connectionUniqueId;
	NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7 ___execute;
	NativeParallelHashMap_2_tF898D9FBB5FD9FCB6F779A0B28A58EA8266474B4 ___hashToIndex;
	ReadOnly_t982FBC84A969AF39A77A142C0071EAB6AFDCAF0B ___ghostMap;
	uint32_t ___localTime;
	ConcurrentDriverStore_t61F1570C6FA736782D9D51B6547C192DC846DCAE ___concurrentDriverStore;
	NetworkProtocolVersion_tB92C03744699638B421F28B9B7595BEF2F8654AB ___jobProtocolVersion;
	uint8_t ___dynamicAssemblyList;
	FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 ___worldName;
	NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787 ___netDebug;
	uint8_t ___isServer;
	uint8_t ___automaticStateReplication;
};
struct CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticFields
{
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___invariant_culture_info;
	RuntimeObject* ___shared_table_lock;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___default_current_culture;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___s_DefaultThreadCurrentUICulture;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___s_DefaultThreadCurrentCulture;
	Dictionary_2_t9FA6D82CAFC18769F7515BB51D1C56DAE09381C3* ___shared_by_number;
	Dictionary_2_tE1603CE612C16451D1E56FF4D4859D4FE4087C28* ___shared_by_name;
	CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* ___s_UserPreferredCultureInfoInAppX;
	bool ___IsTaiwanSku;
};
struct Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785_StaticFields
{
	CacheDict_2_tB695739D50653F4D4C3DA03BCF07CC868196FB15* ___s_lambdaDelegateCache;
	CacheDict_2_t3592A9BE3B1E812BCE8A13D901156E74C707DBB7* ___s_lambdaFactories;
	ConditionalWeakTable_2_t0F3FDA57EE333DF8B8C1F3FB944E4E19C5DDCFC7* ___s_legacyCtorSupportTable;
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
struct Char_t521A6F19B456D956AF452D926C32709DC03D6B17_StaticFields
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___s_categoryForLatin1;
};
struct FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_StaticFields
{
	ByteU5BU5D_tA6237BF417AE52AD70CFB4EF24A7A82613DF9031* ___k_ByteArrayCache;
};
struct IntPtr_t_StaticFields
{
	intptr_t ___Zero;
};
struct Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974_StaticFields
{
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 ___identityQuaternion;
};
struct Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_StaticFields
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___zeroVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___oneVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___upVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___downVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___leftVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___rightVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___forwardVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___backVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___positiveInfinityVector;
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 ___negativeInfinityVector;
};
struct float3_t7600B73F092B37F484B12910A5269F30C778D31E_StaticFields
{
	float3_t7600B73F092B37F484B12910A5269F30C778D31E ___zero;
};
struct float4_t545A994996126766890C1F28B43EA823F2410190_StaticFields
{
	float4_t545A994996126766890C1F28B43EA823F2410190 ___zero;
};
struct half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579_StaticFields
{
	half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___zero;
};
struct Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C_StaticFields
{
	int32_t ___OffsetOfInstanceIDInCPlusPlusObject;
};
struct RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_StaticFields
{
	PortableFunctionPointer_1_tBA92778E14A6CB87DC327BC528AF215368155190 ___InvokeExecuteFunctionPointer;
};
struct ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_StaticFields
{
	PortableFunctionPointer_1_tBA92778E14A6CB87DC327BC528AF215368155190 ___InvokeExecuteFunctionPointer;
};
struct half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07_StaticFields
{
	half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 ___zero;
};
struct quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA_StaticFields
{
	quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA ___identity;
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
struct GetPropertyVisitor_t88183F280884F26458B42DAF173F005F3625F540_StaticFields
{
	ObjectPool_1_tF11864F05C33C2DB6AAE614D05951B55BB8BC340* ___Pool;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif
struct ParameterExpressionU5BU5D_tA217A6969CA4383EF6D3C43B8EB0989358ABE72C  : public RuntimeArray
{
	ALIGN_FIELD (8) ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* m_Items[1];

	inline ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918  : public RuntimeArray
{
	ALIGN_FIELD (8) RuntimeObject* m_Items[1];

	inline RuntimeObject* GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, RuntimeObject* value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
	inline RuntimeObject* GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline RuntimeObject** GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, RuntimeObject* value)
	{
		m_Items[index] = value;
		Il2CppCodeGenWriteBarrier((void**)m_Items + index, (void*)value);
	}
};
struct SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C  : public RuntimeArray
{
	ALIGN_FIELD (8) float m_Items[1];

	inline float GetAt(il2cpp_array_size_t index) const
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items[index];
	}
	inline float* GetAddressAt(il2cpp_array_size_t index)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		return m_Items + index;
	}
	inline void SetAt(il2cpp_array_size_t index, float value)
	{
		IL2CPP_ARRAY_BOUNDS_CHECK(index, (uint32_t)(this)->max_length);
		m_Items[index] = value;
	}
	inline float GetAtUnchecked(il2cpp_array_size_t index) const
	{
		return m_Items[index];
	}
	inline float* GetAddressAtUnchecked(il2cpp_array_size_t index)
	{
		return m_Items + index;
	}
	inline void SetAtUnchecked(il2cpp_array_size_t index, float value)
	{
		m_Items[index] = value;
	}
};


IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NetworkTransformState_NetworkSerialize_TisIl2CppFullySharedGenericAny_mCF668FDFEBE2180BB40C932053267AF2F816687C_fshared (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 ___0_serializer, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR intptr_t MarshalledUnityObject_MarshalNotNull_TisIl2CppSharedGenericObject_mCE897EC9A79983B4B1E6E2C8342452256309044A_gshared_inline (Il2CppSharedGenericObject* ___0_obj, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HashSet_1__ctor_m0823862A6DDE661D7383395095FB6E793F8C2162_gshared (HashSet_1_tBCF0302A9E9E74ECC464F4B0C6A09F22E5114AFD* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool HashSet_1_Add_m7BC8346BAB1CD540AAB8BF8A6471F9803B8E26B1_gshared (HashSet_1_tBCF0302A9E9E74ECC464F4B0C6A09F22E5114AFD* __this, Il2CppSharedGenericObject* ___0_item, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Stack_1_Push_mDE9210C5D1711198B54F42F2F335C67755011949_gshared (Stack_1_t0CA5713F7DD620D4C839FC6F19CEA972026B8212* __this, Il2CppSharedGenericObject* ___0_item, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Stack_1_Pop_m3DE7C3332F22E12FFDFE78B3A71F698D96DD2374_gshared (Stack_1_t0CA5713F7DD620D4C839FC6F19CEA972026B8212* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t DynamicArray_1_get_size_m128222BE63C9931B08CD38DF32B858CD1CD4926D_fshared_inline (DynamicArray_1_tFD6392EE4EAA442D167A921C9964FD9C17FDCDE0* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicArray_1_Resize_m97E71E435F74A3E3C7E1BC6E733A0AFB9816550D_gshared (DynamicArray_1_t2A75BEDB4D41FF2FB6EC822B2CFBD037211F784D* __this, int32_t ___0_newSize, bool ___1_keepContent, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject** DynamicArray_1_get_Item_mA2D6D01C2851B649C10AAB4D7F0EB01F2E0596EE_gshared (DynamicArray_1_t2A75BEDB4D41FF2FB6EC822B2CFBD037211F784D* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* Activator_CreateInstance_TisIl2CppSharedGenericObject_m4C74D3D65600820EB977E87AD08D24AF782C97C3_gshared (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* UnsafeUtility_AsRef_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m94A526E231B84A1FE5CA1F89D6B10D292FE72746_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* UnsafeUtility_AsRef_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_mFCAA3F3A56DC0AEA3DC98DC32B50303764C1302D_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* UnsafeUtility_AsRef_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_m051168276F569D1EC651E2712F0587E9060A778F_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* UnsafeUtility_AsRef_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_m038C13D8AEA79EC1E4A7E5ED6BBCB3D22A2327AB_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* UnsafeUtility_AsRef_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m04B7889E91A8758A32606DE8F6D348FDA87AF823_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DynamicBuffer_1_get_Length_mEF5F53ED78E7514340F00DF47352FA4DCACDA816_fshared (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* DynamicBuffer_1_GetUnsafePtr_m2B09909AC6427D0D74948F3312D2195C35C1B140_fshared_inline (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_Clear_mDC7B739B5A3732E49A1001BD6DDCA429B03F0320_fshared (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_mAE661D18782675E1205E340ED8D41B06161348AD_inline (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA NativeList_1_get_Item_m9500664B7600022FAABEFB74B5219C61CF79B6ED_inline (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 NativeArray_1_GetSubArray_m921362F4D3E5C09CE88773CC46EBDE6DE143ADAE (NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline (NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 ___0_nativeArray, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9 DynamicBuffer_1_get_Item_m0280ADA135B9BD1F3457E35FDBCC93A964FE0768 (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_set_Item_mA71FB6AB1D5F42BF9766F9B16627DB78CDB0292B (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, int32_t ___0_index, OutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9 ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_ResizeUninitialized_m061FDE7BEA7965B6E17EFF4F174669F18BDA46F5 (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, int32_t ___0_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0 DynamicBuffer_1_get_Item_m8EFCB663A9F31522DC6CEA2F3851C5D665C6A72B (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_set_Item_m2CAABFA9B0937947FE28E713E5467FA68D103C6B (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, int32_t ___0_index, OutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0 ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_ResizeUninitialized_m69F673B7E6C2325813B3C4C4F311E40AD1EE802A (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, int32_t ___0_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m5599DAEC88C08C9797F461E977BF22E14E3C3008_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8B358C367FCD4C5DF714C69892BD3F238BC4BE78_inline (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_gshared_inline (bool* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_gshared_inline (uint8_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_gshared_inline (Il2CppChar* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_gshared_inline (double* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_gshared_inline (int16_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_gshared_inline (int32_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_gshared_inline (int64_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_gshared_inline (int8_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_gshared_inline (float* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_gshared_inline (uint16_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_gshared_inline (uint32_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_gshared_inline (uint64_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_m29A9863FEB29DD171534C86E92808796F4F4451A (double* ___0_source, bool* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m8FF415C41F9748700137EB247B2399BE6D3629AC (double* ___0_source, uint8_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_mA8FE0BB699034D9B22257B785821E09D95A69F6B (double* ___0_source, int16_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mAF3FFCBA3F60AB742C0475B6563F3792C842DA87 (double* ___0_source, int32_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_m44247D7E4ABA1E7C513713F50F94F136BCD6E20A (double* ___0_source, int64_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_m8586FC824BFC2831E5694A3E40BFB0C7C5520B10 (double* ___0_source, int8_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m0E81413E6D3803FF61CCF7254021C14A4F405E63 (double* ___0_source, float* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m776BD57FE5E923C6FDA3CA1640A021E2551B82E2 (double* ___0_source, uint16_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m92E3AECB318D1C3C767A7CD2CCF6DB1C5D31C399 (double* ___0_source, uint32_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m8D8CF46982FAEDDC0EFB173C06C0EBD04BE618ED (double* ___0_source, uint64_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* UnsafeUtility_As_TisIntPtr_t_TisGCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC_m7E8EAC16BA27D563738E33774AB2EEE39732360A_inline (intptr_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t UnsafeList_1_get_Length_m0F5A31EFDB62790638F03E30A76A8C9968E2078D_fshared_inline (UnsafeList_1_tA33CC879D2015BCF23CD594F19BC0C6DF159F941* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA UnsafeList_1_get_Item_m3F022E6725BD693EE3410C9468A843DD2797C9BB_inline (UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline (Il2CppFullySharedGenericAny* ___0_from, const RuntimeMethod* method) ;

IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t FastBufferWriter_get_Position_m87642B5268B41B7D15D4E628DF93A5B5776A4B05_inline (FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t FastBufferReader_get_Position_m6B9DC9ECC9F2D943EA0103248E10AB9B95C8F4CF_inline (FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t FlagStates_GetBitsetRepresentation_m7002081C4C5BD54947BD04940B1FA592C83CEC3B_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BytePacker_WriteValueBitPacked_m50033FEA83560CA7AF9668B3C7352E013D518F11 (FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC ___0_writer, uint32_t ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void BytePacker_WriteValueBitPacked_m510F6322BA0F2C85AF9527A7927FF9B03F0AE613 (FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC ___0_writer, int32_t ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteUnpacker_ReadValueBitPacked_mACA5F48002EFB41F31DB0F4AAB4936A2E423DCA4 (FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 ___0_reader, uint32_t* ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetStateFromBitset_m88B26BC623EA70281C6F7A973DC460786017B638_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, uint32_t ___0_bitset, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ByteUnpacker_ReadValueBitPacked_mC5142499F3BA1F4D8C60EDF335D6C54B0D78C4AC (FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 ___0_reader, int32_t* ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionChange_mF827577ABA451C60526B23885B255D1285B1FBBF_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_UseHalfFloatPrecision_m0513126B8151A8353AF0931D1E792F9E064C7FA8_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionX_mC8E02257F7B924AF10C4E88A21C6DF55264A6451_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void bool3_set_Item_m97B15081414771CC507C55695692865801C588A6 (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* __this, int32_t ___0_index, bool ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionY_mB77D3E22968FCB3B1F946A7F963E6AFABF915D89_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionZ_m3EB043B0EBA833E145F80474615FA82061165C9B_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_IsSynchronizing_m99FE076BE4E9D7AB6F7DAF16523F5B72027269EE_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleChange_m4D900826D7636E38F55B6BEDBD88A61230FEE50A_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_QuaternionSync_mBB94E4FD11175FD76DDF0EAEB0210E369F28C747_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_QuaternionCompression_m0473AF4A43B2923E5C2359643E3C7C68DEE6339B_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t QuaternionCompressor_CompressQuaternion_mDFB8E04C1429D8183D314DAEA13E7725C0FADDAD_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* ___0_quaternion, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void QuaternionCompressor_DecompressQuaternion_mDABA28208E32355842F5BFA792A08813DBE82F51_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* ___0_quaternion, uint32_t ___1_compressed, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void HalfVector4_UpdateFrom_m49F84D6FA68D9025729B9AE5BED74C42FC1C2A4D_inline (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* __this, Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* ___0_quaternion, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 HalfVector4_ToQuaternion_m2A8121C41C193D8B2BE815FE6C741057B4BD85C5_inline (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleX_m2017FDEB7C6355F80DCAD0258AA5486D6FBDC816_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleY_m1D53E40810F158FDFEEAC32A1487E63ABC5CB040_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleZ_m5B23DA8ED870129BF35C9A82B7776605C248DE04_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void HalfVector3_Set_m442C051B289196D68C7B0C6C38ABBA71EADDADEA (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* __this, float ___0_x, float ___1_y, float ___2_z, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 HalfVector3_ToVector3_m0D9B03E9618FA457A3A527E30AA765EB4093D0D1_inline (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleChange_mD5FBA90EF892DC24F087B409A4A4F04178E955F7_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleX_m82B5E6E8FD2A17E31F8B4179124227E34D190756_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleY_mC709C18060AFD0D5944B749FAE96A82F8B078821_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleZ_m812D411158FC2B56DFE0BC3EA77A999220F52FD8_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void NetworkTransformState_set_LastSerializedSize_m495ABA7CDD6AC0B7900EF02669F839F002427BF2_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, int32_t ___0_value, const RuntimeMethod* method) ;
inline void NetworkTransformState_NetworkSerialize_TisIl2CppFullySharedGenericAny_mCF668FDFEBE2180BB40C932053267AF2F816687C (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 ___0_serializer, const RuntimeMethod* method)
{
	((  void (*) (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED*, BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10, const RuntimeMethod*))NetworkTransformState_NetworkSerialize_TisIl2CppFullySharedGenericAny_mCF668FDFEBE2180BB40C932053267AF2F816687C_fshared)((NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED*)__this, ___0_serializer, method);
}
inline intptr_t MarshalledUnityObject_MarshalNotNull_TisIl2CppSharedGenericObject_mCE897EC9A79983B4B1E6E2C8342452256309044A_inline (Il2CppSharedGenericObject* ___0_obj, const RuntimeMethod* method)
{
	return ((  intptr_t (*) (Il2CppSharedGenericObject*, const RuntimeMethod*))MarshalledUnityObject_MarshalNotNull_TisIl2CppSharedGenericObject_mCE897EC9A79983B4B1E6E2C8342452256309044A_gshared_inline)(___0_obj, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271_inline (intptr_t ___0_value1, intptr_t ___1_value2, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC MarshalledUnityObject_FromIntPtrUnsafe_m1C5AE0FB7CD1978A8387B0081DB909BAAC2324C3_inline (intptr_t ___0_gcHandle, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* GCHandle_get_Target_m481F9508DA5E384D33CD1F4450060DC56BBD4CD5_inline (GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* __this, const RuntimeMethod* method) ;
inline void HashSet_1__ctor_mC6742D4B2D1A12A042DB56C25EEF951C4BAC992B (HashSet_1_t068F5201D923072F46716204841D21328FE6218D* __this, const RuntimeMethod* method)
{
	((  void (*) (HashSet_1_t068F5201D923072F46716204841D21328FE6218D*, const RuntimeMethod*))HashSet_1__ctor_m0823862A6DDE661D7383395095FB6E793F8C2162_gshared)(__this, method);
}
inline bool HashSet_1_Add_m9B1803FBD20D89F056AD75F1B6B0E1F5D5CF4F69 (HashSet_1_t068F5201D923072F46716204841D21328FE6218D* __this, ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* ___0_item, const RuntimeMethod* method)
{
	return ((  bool (*) (HashSet_1_t068F5201D923072F46716204841D21328FE6218D*, ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110*, const RuntimeMethod*))HashSet_1_Add_m7BC8346BAB1CD540AAB8BF8A6471F9803B8E26B1_gshared)(__this, ___0_item, method);
}
inline void Stack_1_Push_m7705C6FDAFECD165E7E24091F066CB47F323E6CE (Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26* __this, HashSet_1_t068F5201D923072F46716204841D21328FE6218D* ___0_item, const RuntimeMethod* method)
{
	((  void (*) (Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26*, HashSet_1_t068F5201D923072F46716204841D21328FE6218D*, const RuntimeMethod*))Stack_1_Push_mDE9210C5D1711198B54F42F2F335C67755011949_gshared)(__this, ___0_item, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* LambdaExpression_get_Body_m161E156442547AE8A6837C5AE065BD93345451DE_inline (LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E* __this, const RuntimeMethod* method) ;
inline HashSet_1_t068F5201D923072F46716204841D21328FE6218D* Stack_1_Pop_mBE2B08F95D18382A9C64D99E1065B899EB75E6E5 (Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26* __this, const RuntimeMethod* method)
{
	return ((  HashSet_1_t068F5201D923072F46716204841D21328FE6218D* (*) (Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26*, const RuntimeMethod*))Stack_1_Pop_m3DE7C3332F22E12FFDFE78B3A71F698D96DD2374_gshared)(__this, method);
}
inline int32_t DynamicArray_1_get_size_m0C78CDCD1FF6A1256C3382649AF82DE707BB6C16_inline (DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467*, const RuntimeMethod*))DynamicArray_1_get_size_m128222BE63C9931B08CD38DF32B858CD1CD4926D_fshared_inline)(__this, method);
}
inline void DynamicArray_1_Resize_m71330886D4896ECE91617DB09FAF262B0E24B00B (DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* __this, int32_t ___0_newSize, bool ___1_keepContent, const RuntimeMethod* method)
{
	((  void (*) (DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467*, int32_t, bool, const RuntimeMethod*))DynamicArray_1_Resize_m97E71E435F74A3E3C7E1BC6E733A0AFB9816550D_gshared)(__this, ___0_newSize, ___1_keepContent, method);
}
inline IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021** DynamicArray_1_get_Item_mEFCD58DBBE282DE955FAEF10ECACCF41D9E04869 (DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* __this, int32_t ___0_index, const RuntimeMethod* method)
{
	return ((  IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021** (*) (DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467*, int32_t, const RuntimeMethod*))DynamicArray_1_get_Item_mA2D6D01C2851B649C10AAB4D7F0EB01F2E0596EE_gshared)(__this, ___0_index, method);
}
inline Il2CppSharedGenericObject* Activator_CreateInstance_TisIl2CppSharedGenericObject_m4C74D3D65600820EB977E87AD08D24AF782C97C3 (const RuntimeMethod* method)
{
	return ((  Il2CppSharedGenericObject* (*) (const RuntimeMethod*))Activator_CreateInstance_TisIl2CppSharedGenericObject_m4C74D3D65600820EB977E87AD08D24AF782C97C3_gshared)(method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void* IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF (intptr_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* UnsafeUtility_AsRef_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m94A526E231B84A1FE5CA1F89D6B10D292FE72746_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* UnsafeUtility_AsRef_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_mFCAA3F3A56DC0AEA3DC98DC32B50303764C1302D_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* UnsafeUtility_AsRef_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_m051168276F569D1EC651E2712F0587E9060A778F_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* UnsafeUtility_AsRef_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_m038C13D8AEA79EC1E4A7E5ED6BBCB3D22A2327AB_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* UnsafeUtility_AsRef_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m04B7889E91A8758A32606DE8F6D348FDA87AF823_inline (void* ___0_ptr, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Concurrent_BeginSend_m0882C473302004E0EE7A14090378BDB3A7395783 (Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14* __this, NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___0_pipe, NetworkConnection_t0A1170D9665C62249582E5DAABC2EAF2D01DEDF4 ___1_connection, DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* ___2_writer, int32_t ___3_requiredPayloadSize, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8 (String_t* ___0_format, RuntimeObject* ___1_arg0, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC (String_t* ___0_b, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268 (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* __this, FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58* ___0_msg, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987 (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* __this, FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58* ___0_msg, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DataStreamWriter_WriteByte_mDA5ADF6540E3E79BD00E1A4EC2445A1E39D5FD54 (DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* __this, uint8_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DataStreamWriter_WriteUInt_mB935600433631C3FD0FF2829230CF89FC1968327 (DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* __this, uint32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F (DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* __this, const RuntimeMethod* method) ;
inline int32_t DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900*, const RuntimeMethod*))DynamicBuffer_1_get_Length_mEF5F53ED78E7514340F00DF47352FA4DCACDA816_fshared)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline (DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* __this, const RuntimeMethod* method) ;
inline void* DynamicBuffer_1_GetUnsafePtr_m012AE872CD801376CE8745D363F9975C5F96D306_inline (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, const RuntimeMethod* method)
{
	return ((  void* (*) (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900*, const RuntimeMethod*))DynamicBuffer_1_GetUnsafePtr_m2B09909AC6427D0D74948F3312D2195C35C1B140_fshared_inline)(__this, method);
}
inline NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m97E62A2415F3FC938818961D90174E7C36C8AC4B (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89 (DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575* __this, NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 ___0_array, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR bool RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6 (RpcExecJob_tB9078B1D883ACA0D3F2F7D4F02B7E606F829C825* IL2CPP_PARAMETER_RESTRICT __this, int32_t ___0_unfilteredChunkIndex, DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575* ___1_reader, NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F ___2_conn, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___3_connectionEntity, int32_t* ___4_rpcIndex, uint64_t* ___5_rpcHash, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162 (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint16_t DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5 (DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575* __this, const RuntimeMethod* method) ;
inline void DynamicBuffer_1_Clear_m02B4905E36BA762C7838550FB17E23697AB5FF92 (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, const RuntimeMethod* method)
{
	((  void (*) (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900*, const RuntimeMethod*))DynamicBuffer_1_Clear_mDC7B739B5A3732E49A1001BD6DDCA429B03F0320_fshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Concurrent_AbortSend_m8AF502D93EF0FCFB76B8C339C1EF1AF06B5C11A8 (Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14* __this, DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 ___0_writer, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_mAE661D18782675E1205E340ED8D41B06161348AD_inline (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* __this, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA NativeList_1_get_Item_m9500664B7600022FAABEFB74B5219C61CF79B6ED_inline (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 RpcData_ToFixedString_mD6B019A82B74179332BA84BBBCAFE5B56B4FE06A (RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_m918500C1EFB475181349A79989BB79BB36102894 (String_t* ___0_format, ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* ___1_args, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F (DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* ___0_writer, uint8_t* ___1_data, int32_t ___2_bytes, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 NativeArray_1_GetSubArray_m921362F4D3E5C09CE88773CC46EBDE6DE143ADAE (NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976* __this, int32_t ___0_start, int32_t ___1_length, const RuntimeMethod* method) ;
inline void* NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_mBB171BDAA8BD8A32C4BCE9EBA038270E126D6AE6_inline (NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 ___0_nativeArray, const RuntimeMethod* method)
{
	return ((  void* (*) (NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976, const RuntimeMethod*))NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisIl2CppFullySharedGenericStruct_mED6C42CB74B61A5A0477A4B7904987B239EB87CA_fshared_inline)(___0_nativeArray, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t Concurrent_EndSend_m70C777AE2A86E2AB63515C00AC15C16B627CFFEE (Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14* __this, DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 ___0_writer, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR String_t* String_Format_mA0534D6E2AE4D67A6BD8D45B3321323930EB930C (String_t* ___0_format, RuntimeObject* ___1_arg0, RuntimeObject* ___2_arg1, RuntimeObject* ___3_arg2, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9 DynamicBuffer_1_get_Item_m0280ADA135B9BD1F3457E35FDBCC93A964FE0768 (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_set_Item_mA71FB6AB1D5F42BF9766F9B16627DB78CDB0292B (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, int32_t ___0_index, OutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9 ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_ResizeUninitialized_m061FDE7BEA7965B6E17EFF4F174669F18BDA46F5 (DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900* __this, int32_t ___0_length, const RuntimeMethod* method) ;
inline int32_t DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924 (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577*, const RuntimeMethod*))DynamicBuffer_1_get_Length_mEF5F53ED78E7514340F00DF47352FA4DCACDA816_fshared)(__this, method);
}
inline void* DynamicBuffer_1_GetUnsafePtr_m7E89001E7976D4645A3069454B7854A265D8E55A_inline (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, const RuntimeMethod* method)
{
	return ((  void* (*) (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577*, const RuntimeMethod*))DynamicBuffer_1_GetUnsafePtr_m2B09909AC6427D0D74948F3312D2195C35C1B140_fshared_inline)(__this, method);
}
inline void DynamicBuffer_1_Clear_mFD2C89BE307A6C55AE4B398DCBA0E13848D5D22D (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, const RuntimeMethod* method)
{
	((  void (*) (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577*, const RuntimeMethod*))DynamicBuffer_1_Clear_mDC7B739B5A3732E49A1001BD6DDCA429B03F0320_fshared)(__this, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR OutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0 DynamicBuffer_1_get_Item_m8EFCB663A9F31522DC6CEA2F3851C5D665C6A72B (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_set_Item_m2CAABFA9B0937947FE28E713E5467FA68D103C6B (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, int32_t ___0_index, OutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0 ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void DynamicBuffer_1_ResizeUninitialized_m69F673B7E6C2325813B3C4C4F311E40AD1EE802A (DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577* __this, int32_t ___0_length, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline (intptr_t* __this, const RuntimeMethod* method) ;
inline NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisTransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7_m514475E6D10670DE1CC0826B9265727D7904275F (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisTransformChangeEvent_tAE5E62820ECA07C3DA656E95A0426D046DBF1A70_m932164147237EC9B3E3A5804BE30EDA1AF9B418A (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m30EF701A7B72115E02292660FA7DBD22574C3234 (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mABBD7F250C4EBFDFA8A16111A49BEA6F1EBAC589 (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m64039E2C4BC93B368A6C77B1BD647EB5BDD622C6 (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m95318D73F62F1D9B3AD62829A4C1C6AA7639C29D (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mD89C37AD45EAD44780C8C1865D28E4949F9341C8 (void* ___0_dataPointer, int32_t ___1_length, int32_t ___2_allocator, const RuntimeMethod* method)
{
	return ((  NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 (*) (void*, int32_t, int32_t, const RuntimeMethod*))NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisIl2CppFullySharedGenericStruct_mD57E18083EBE7AD06B739C784A0F612D12241337_fshared)(___0_dataPointer, ___1_length, ___2_allocator, method);
}
inline void Span_1__ctor_m2E922F7D304FD1EC1A39BA2A433FAD54064AE45F_inline (Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method)
{
	((  void (*) (Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD*, void*, int32_t, const RuntimeMethod*))Span_1__ctor_m5599DAEC88C08C9797F461E977BF22E14E3C3008_fshared_inline)(__this, ___0_pointer, ___1_length, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8B358C367FCD4C5DF714C69892BD3F238BC4BE78_inline (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17 (const RuntimeMethod* method) ;
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline (bool* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (bool*, const RuntimeMethod*))UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline (uint8_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint8_t*, const RuntimeMethod*))UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline (Il2CppChar* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (Il2CppChar*, const RuntimeMethod*))UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline (double* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (double*, const RuntimeMethod*))UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline (int16_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int16_t*, const RuntimeMethod*))UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline (int32_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int32_t*, const RuntimeMethod*))UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline (int64_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int64_t*, const RuntimeMethod*))UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline (int8_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int8_t*, const RuntimeMethod*))UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline (float* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (float*, const RuntimeMethod*))UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline (uint16_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint16_t*, const RuntimeMethod*))UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline (uint32_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint32_t*, const RuntimeMethod*))UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_gshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline (uint64_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint64_t*, const RuntimeMethod*))UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_gshared_inline)(___0_from, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9 (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Boolean_TryParse_m417053B6E8D3724D0EED9E87C90D143622158352 (String_t* ___0_value, bool* ___1_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6 (const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, double* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_m29A9863FEB29DD171534C86E92808796F4F4451A (double* ___0_source, bool* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Byte_TryParse_m8846443EE14DA81508944F783C0E529FF910DCE4 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, uint8_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m8FF415C41F9748700137EB247B2399BE6D3629AC (double* ___0_source, uint8_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478 (String_t* ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppChar String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3 (String_t* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Int16_TryParse_mF2E1DD66727F39372A70D52E7A55BF4690167099 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, int16_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_mA8FE0BB699034D9B22257B785821E09D95A69F6B (double* ___0_source, int16_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Int32_TryParse_mB8E246A7D6D6308EF36DE3473643BDE4CF8F71FF (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, int32_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mAF3FFCBA3F60AB742C0475B6563F3792C842DA87 (double* ___0_source, int32_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Int64_TryParse_m64CEDECE4C3F16B715CA1057801018B2957AE0E3 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, int64_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_m44247D7E4ABA1E7C513713F50F94F136BCD6E20A (double* ___0_source, int64_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool SByte_TryParse_mF684036629E35E07BEF2B7B4E6AC7394F9E4A1CF (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, int8_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_m8586FC824BFC2831E5694A3E40BFB0C7C5520B10 (double* ___0_source, int8_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Single_TryParse_mFB8CC32F0016FBB6EFCB97953CF3515767EB6431 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, float* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m0E81413E6D3803FF61CCF7254021C14A4F405E63 (double* ___0_source, float* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UInt16_TryParse_mE6F298B2BD4D5F048B03BF38D8D57C1E86BD5BA5 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, uint16_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m776BD57FE5E923C6FDA3CA1640A021E2551B82E2 (double* ___0_source, uint16_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UInt32_TryParse_m5F53514F97B4CF90C9F1D49D3794B52F6E07BBF3 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, uint32_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m92E3AECB318D1C3C767A7CD2CCF6DB1C5D31C399 (double* ___0_source, uint32_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool UInt64_TryParse_m33051106D55D2FDFB53461FF5DDB59F8C35B2388 (String_t* ___0_s, int32_t ___1_style, RuntimeObject* ___2_provider, uint64_t* ___3_result, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m8D8CF46982FAEDDC0EFB173C06C0EBD04BE618ED (double* ___0_source, uint64_t* ___1_destination, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetHasPosition_mE51FE437505C4A3EDDEAE595CDAE797026BF6A11_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, int32_t ___0_axis, bool ___1_changed, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetHasRotation_mD915333F46992653C0BB3B7B5795633C2FC44878_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, int32_t ___0_axis, bool ___1_changed, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetHasScale_m4CA0C4FA4015849D5D5EC76C831DF7EC08A023F3_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, int32_t ___0_axis, bool ___1_changed, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float Mathf_Max_m870B77F6A5225EC21D9778043F987B9B17D08F6B_inline (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_values, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Quaternion_set_Item_mFEF628DD58AC71A1E712A6F3F9642D5DA00675CE_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* __this, int32_t ___0_index, float ___1_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 math_half_mF2B3098B2CDE13073D12FE17D4C55A7EF032C6C7_inline (float ___0_v, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 math_half4_m377DDE973EE37D2127BA2577A2BCB56884A18E83_inline (half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___0_x, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___1_y, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___2_z, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___3_w, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float4_t545A994996126766890C1F28B43EA823F2410190 float4_op_Implicit_mFC36DB25B838CA0D0D0BED5E4D89B1BE75F8212A_inline (half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 ___0_v, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA math_quaternion_mE62A8FC9087230BEA736EDFFF8E08B49A3E1BEC4_inline (float4_t545A994996126766890C1F28B43EA823F2410190 ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 Quaternion_op_Implicit_m89F4373AD134797808033DCACE56E43E7829CF1E_inline (quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA ___0_q, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_get_zero_m0C1249C3F25B1C70EAD3CC8B31259975A457AE39_inline (const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float3_t7600B73F092B37F484B12910A5269F30C778D31E math_float3_mBC35F669739DF837407D396F2219211EC69F513A_inline (half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 ___0_v, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_op_Implicit_m67D7F2AD018B7F0B44E10CF164D63A4FB32E6B7D_inline (float3_t7600B73F092B37F484B12910A5269F30C778D31E ___0_v, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool bool3_get_Item_mFE78E2B8E00D439EFDAB96EFD34486010C0EAECB (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Vector3_set_Item_m79136861DEC5862CE7EC20AB3B0EF10A3957CEC3_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, int32_t ___0_index, float ___1_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void IndexOutOfRangeException__ctor_mFD06819F05B815BE2D6E826D4E04F4C449D0A425 (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* __this, String_t* ___0_message, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* UnsafeUtility_As_TisIntPtr_t_TisGCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC_m7E8EAC16BA27D563738E33774AB2EEE39732360A_inline (intptr_t* ___0_from, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void GCHandle_ThrowIfInvalid_m8BD7E31B383F657BB7B2512567A8296CFC16C931_inline (intptr_t ___0_handle, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool GCHandle_CanDereferenceHandle_mAAAC42D1268CEF3FDD040A3D1574773D08140579_inline (intptr_t ___0_handle, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* GCHandle_GetRef_mAC7E58E62417209DC41C99F66BA70F0C3AA18DA8_inline (intptr_t ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RuntimeObject* GCHandle_GetTarget_mE0AF851834410E2AEA6285B2497751570236C794 (intptr_t ___0_handle, const RuntimeMethod* method) ;
inline GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* UnsafeUtilityInternal_AsRef_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m0475BF45756B18F41C853430C07A6214418CDC36_inline (void* ___0_ptr, const RuntimeMethod* method)
{
	return ((  GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* (*) (void*, const RuntimeMethod*))UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline)(___0_ptr, method);
}
inline RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* UnsafeUtilityInternal_AsRef_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_m0E237DBA02D0E2C3C851CEDFF3DEBC413FFE2D38_inline (void* ___0_ptr, const RuntimeMethod* method)
{
	return ((  RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* (*) (void*, const RuntimeMethod*))UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline)(___0_ptr, method);
}
inline ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* UnsafeUtilityInternal_AsRef_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_m142288031645DF1EB6F489A906C270BEADB56938_inline (void* ___0_ptr, const RuntimeMethod* method)
{
	return ((  ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* (*) (void*, const RuntimeMethod*))UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline)(___0_ptr, method);
}
inline StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* UnsafeUtilityInternal_AsRef_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_mF51AF2A1537B4B6751937AF5ED9B735EBBCCC977_inline (void* ___0_ptr, const RuntimeMethod* method)
{
	return ((  StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* (*) (void*, const RuntimeMethod*))UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline)(___0_ptr, method);
}
inline StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* UnsafeUtilityInternal_AsRef_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m58FE75ECFEE39B08252BD8F791850AE6943E6173_inline (void* ___0_ptr, const RuntimeMethod* method)
{
	return ((  StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* (*) (void*, const RuntimeMethod*))UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline)(___0_ptr, method);
}
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR uint8_t* BufferHeader_GetElementPointer_m8DA98A031FF1D7444CFEC64B2FA484A34AFD0FC5 (BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B* ___0_header, const RuntimeMethod* method) ;
inline int32_t UnsafeList_1_get_Length_m17799807EA71F1F256B69E25C0A764DCBA68BAE8_inline (UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* __this, const RuntimeMethod* method)
{
	return ((  int32_t (*) (UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D*, const RuntimeMethod*))UnsafeList_1_get_Length_m0F5A31EFDB62790638F03E30A76A8C9968E2078D_fshared_inline)(__this, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline (int32_t ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA UnsafeList_1_get_Item_m3F022E6725BD693EE3410C9468A843DD2797C9BB_inline (UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* __this, int32_t ___0_index, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Type_t* Type_GetTypeFromHandle_m6062B81682F79A4D6DF2640692EE6D9987858C57 (RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B ___0_handle, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowInvalidTypeWithPointersNotSupported_m5707DE408588F6EAC3FC7D10F9520308CF8C8CCF (Type_t* ___0_targetType, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ThrowHelper_ThrowArgumentOutOfRangeException_mD7D90276EDCDF9394A8EA635923E3B48BB71BD56 (const RuntimeMethod* method) ;
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m333BEC3BF3D954F223DA5DD2DDC67162D0E4C99B_inline (bool* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (bool*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m56ADEA6124AE07164F46861B397247FE46ACD43C_inline (uint8_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint8_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m18E6EB071FEC466CFDA8173F6D6379A86010B26B_inline (Il2CppChar* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (Il2CppChar*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFD96BE9BB1CF3EBA76C1CE52CE3C66187CAE77EE_inline (double* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (double*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mEA76CA6338DF4B33EE22F4A42DCA72E2F21DAA88_inline (int16_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int16_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m8731E736512EED1AB44C2D51E1907CB27FA3C419_inline (int32_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int32_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m29AD2A43F607887D6B325554BC957FA1816481B7_inline (int64_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int64_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mD34DA072FA7A2828B2ED2A66780DD475082112CE_inline (int8_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (int8_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m41D877215E6A25580FFE3763C26A13D88C4E7295_inline (float* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (float*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB26F23F374B5FBF3C6391F2A238C101A80E0EE88_inline (uint16_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint16_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF8DB652963166AC3D8B047E8FA07F7778A687DAA_inline (uint32_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint32_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
inline StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtilityInternal_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m69CCBDF593B754170D2D3012038ADF1EB9DE439C_inline (uint64_t* ___0_from, const RuntimeMethod* method)
{
	return ((  StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* (*) (uint64_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void half__ctor_m0A0FDAC33D58C3C0E0BB517078C2EAA71E0C30B1_inline (half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579* __this, float ___0_v, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void half4__ctor_m30972A6184726B0D0E0C1506DD656F8694369B54_inline (half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8* __this, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___0_x, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___1_y, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___2_z, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___3_w, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void float4__ctor_m33E515D88B7B4CBE94B4DAD00A8197C42E44A52D_inline (float4_t545A994996126766890C1F28B43EA823F2410190* __this, half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 ___0_v, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void quaternion__ctor_m83A4AD6960040C90D6911B0F3AD54CE54DC5AF90_inline (quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA* __this, float4_t545A994996126766890C1F28B43EA823F2410190 ___0_value, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Quaternion__ctor_m868FD60AA65DD5A8AC0C5DEB0608381A8D85FCD8_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* __this, float ___0_x, float ___1_y, float ___2_z, float ___3_w, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void float3__ctor_mF5C4C7146A9B4CBA037E080878C7D0EC10007700_inline (float3_t7600B73F092B37F484B12910A5269F30C778D31E* __this, half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 ___0_v, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, float ___0_x, float ___1_y, float ___2_z, const RuntimeMethod* method) ;
inline GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* UnsafeUtilityInternal_As_TisIntPtr_t_TisGCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC_mD43127D5F7AA6EB4B52E5C30BA53F29843E9E9A2_inline (intptr_t* ___0_from, const RuntimeMethod* method)
{
	return ((  GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* (*) (intptr_t*, const RuntimeMethod*))UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline)(___0_from, method);
}
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t math_f32tof16_mE56D11292C9F7B0C4A14A77AB907C3EC7D571251_inline (float ___0_x, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline (half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___0_d, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t math_asuint_mF26E6B0D25FD1C079FB93E913E339218F2D3B971_inline (float ___0_x, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float math_asfloat_mE332F9C6D56AA099930259ECE729FC5EC8FD2ED8_inline (uint32_t ___0_x, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float math_min_m6AF1FAD0C7D0231E06EB29D9CDB7B19AB11E7C21_inline (float ___0_x, float ___1_y, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t math_select_mED0B241C12084CE6A281C094820E7FCF0233448C_inline (uint32_t ___0_falseValue, uint32_t ___1_trueValue, bool ___2_test, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float math_f16tof32_m3893A7053FE430E3216E25A97E9E9CFF5ABF650D_inline (uint32_t ___0_x, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Single_IsNaN_mFE637F6ECA9F7697CE8EFF56427858F4C5EDF75D_inline (float ___0_f, const RuntimeMethod* method) ;
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t BitConverter_SingleToInt32Bits_mC760C7CFC89725E3CF68DC45BE3A9A42A7E7DA73_inline (float ___0_value, const RuntimeMethod* method) ;
// Method Definition Index: 88361
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void NetworkTransformState_NetworkSerialize_TisIl2CppFullySharedGenericAny_mCF668FDFEBE2180BB40C932053267AF2F816687C_fshared (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 ___0_serializer, const RuntimeMethod* method) 
{
	if (!il2cpp_rgctx_is_initialized(method))
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_il2cpp_TypeInfo_var);
		il2cpp_rgctx_method_init(method);
	}
	CHECKED_LOCAL(FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_StaticInit);
	const uint32_t SizeOf_BufferSerializer_1_t1869AF78A7B65A1901809CB66D3F187CB0BD7F14 = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 0));
	const BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 L_63 = alloca(SizeOf_BufferSerializer_1_t1869AF78A7B65A1901809CB66D3F187CB0BD7F14);
	const BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 L_69 = L_63;
	int32_t V_0 = 0;
	bool V_1 = false;
	uint32_t V_2 = 0;
	ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 V_3;
	memset((&V_3), 0, sizeof(V_3));
	ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 V_4;
	memset((&V_4), 0, sizeof(V_4));
	ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 V_5;
	memset((&V_5), 0, sizeof(V_5));
	ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3 V_6;
	memset((&V_6), 0, sizeof(V_6));
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_7;
	memset((&V_7), 0, sizeof(V_7));
	ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 V_8;
	memset((&V_8), 0, sizeof(V_8));
	ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 V_9;
	memset((&V_9), 0, sizeof(V_9));
	ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 V_10;
	memset((&V_10), 0, sizeof(V_10));
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B92_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B90_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B91_0 = NULL;
	int32_t G_B93_0 = 0;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B93_1 = NULL;
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:716>
		V_0 = 0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:717>
		bool L_0;
		L_0 = ((  bool (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, il2cpp_rgctx_method(method->rgctx_data, 1));
		V_1 = L_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:718>
		bool L_1 = V_1;
		if (!L_1)
		{
			goto IL_0028;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:720>
		FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC L_2;
		L_2 = ((  FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, il2cpp_rgctx_method(method->rgctx_data, 2));
		__this->___m_Writer = L_2;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:721>
		FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC* L_3 = (FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC*)(&__this->___m_Writer);
		CHECKED_LOCAL_INIT(FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_StaticInit,(FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_4;
		L_4 = FastBufferWriter_get_Position_m87642B5268B41B7D15D4E628DF93A5B5776A4B05_inline(L_3, NULL);
		V_0 = L_4;
		goto IL_0041;
	}

IL_0028:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:725>
		FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 L_5;
		L_5 = ((  FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 3)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, il2cpp_rgctx_method(method->rgctx_data, 3));
		__this->___m_Reader = L_5;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:726>
		FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99* L_6 = (FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99*)(&__this->___m_Reader);
		int32_t L_7;
		L_7 = FastBufferReader_get_Position_m6B9DC9ECC9F2D943EA0103248E10AB9B95C8F4CF_inline(L_6, NULL);
		V_0 = L_7;
	}

IL_0041:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:738>
		bool L_8 = V_1;
		if (!L_8)
		{
			goto IL_00e6;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:740>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_9 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_10 = L_9->___UseUnreliableDeltas;
		if (!L_10)
		{
			goto IL_00b1;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:743>
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:744>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_11 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_12 = L_11->___IsTeleportingNextFrame;
		if (L_12)
		{
			goto IL_0095;
		}
	}
	{
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_13 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_14 = L_13->___IsSynchronizing;
		if (L_14)
		{
			goto IL_0095;
		}
	}
	{
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_15 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_16 = L_15->___UnreliableFrameSync;
		if (L_16)
		{
			goto IL_0095;
		}
	}
	{
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_17 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_18 = L_17->___UseHalfFloatPrecision;
		if (!L_18)
		{
			goto IL_00a3;
		}
	}
	{
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_19 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		bool L_20 = L_19->___CollapsedDeltaIntoBase;
		if (!L_20)
		{
			goto IL_00a3;
		}
	}

IL_0095:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:747>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_21 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		L_21->___ReliableSequenced = (bool)1;
		goto IL_00bd;
	}

IL_00a3:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:751>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_22 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		L_22->___ReliableSequenced = (bool)0;
		goto IL_00bd;
	}

IL_00b1:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:756>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_23 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		L_23->___ReliableSequenced = (bool)1;
	}

IL_00bd:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:760>
		FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC L_24 = __this->___m_Writer;
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_25 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		uint32_t L_26;
		L_26 = FlagStates_GetBitsetRepresentation_m7002081C4C5BD54947BD04940B1FA592C83CEC3B_inline(L_25, NULL);
		BytePacker_WriteValueBitPacked_m50033FEA83560CA7AF9668B3C7352E013D518F11(L_24, L_26, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:764>
		FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC L_27 = __this->___m_Writer;
		int32_t L_28 = __this->___NetworkTick;
		BytePacker_WriteValueBitPacked_m510F6322BA0F2C85AF9527A7927FF9B03F0AE613(L_27, L_28, NULL);
		goto IL_0110;
	}

IL_00e6:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:769>
		FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 L_29 = __this->___m_Reader;
		ByteUnpacker_ReadValueBitPacked_mACA5F48002EFB41F31DB0F4AAB4936A2E423DCA4(L_29, (&V_2), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:771>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_30 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		uint32_t L_31 = V_2;
		FlagStates_SetStateFromBitset_m88B26BC623EA70281C6F7A973DC460786017B638_inline(L_30, L_31, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:775>
		FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99 L_32 = __this->___m_Reader;
		int32_t* L_33 = (int32_t*)(&__this->___NetworkTick);
		ByteUnpacker_ReadValueBitPacked_mC5142499F3BA1F4D8C60EDF335D6C54B0D78C4AC(L_32, L_33, NULL);
	}

IL_0110:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:788>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_34 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_35 = L_34->___TrackByStateId;
		if (!L_35)
		{
			goto IL_0133;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:790>
		int32_t* L_36 = (int32_t*)(&__this->___StateId);
		il2cpp_codegen_initobj((&V_3), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_37 = V_3;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, int32_t*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 4)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_36, L_37, il2cpp_rgctx_method(method->rgctx_data, 4));
	}

IL_0133:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:794>
		bool L_38;
		L_38 = NetworkTransformState_get_HasPositionChange_mF827577ABA451C60526B23885B255D1285B1FBBF_inline(__this, NULL);
		if (!L_38)
		{
			goto IL_02a4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:796>
		bool L_39;
		L_39 = NetworkTransformState_get_UseHalfFloatPrecision_m0513126B8151A8353AF0931D1E792F9E064C7FA8_inline(__this, NULL);
		if (!L_39)
		{
			goto IL_0248;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:798>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_40 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_41 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_42 = L_41->___SynchronizeBaseHalfFloat;
		L_40->___SynchronizeBase = L_42;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:801>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_43 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_44 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&L_43->___HalfVector3);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_45 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_44->___AxisToSynchronize);
		bool L_46;
		L_46 = NetworkTransformState_get_HasPositionX_mC8E02257F7B924AF10C4E88A21C6DF55264A6451_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_45, 0, L_46, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:802>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_47 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_48 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&L_47->___HalfVector3);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_49 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_48->___AxisToSynchronize);
		bool L_50;
		L_50 = NetworkTransformState_get_HasPositionY_mB77D3E22968FCB3B1F946A7F963E6AFABF915D89_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_49, 1, L_50, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:803>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_51 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_52 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&L_51->___HalfVector3);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_53 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_52->___AxisToSynchronize);
		bool L_54;
		L_54 = NetworkTransformState_get_HasPositionZ_m3EB043B0EBA833E145F80474615FA82061165C9B_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_53, 2, L_54, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:805>
		bool L_55;
		L_55 = NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline(__this, NULL);
		if (!L_55)
		{
			goto IL_0217;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:808>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_56 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___CurrentPosition);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 5)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_56, il2cpp_rgctx_method(method->rgctx_data, 5));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:810>
		bool L_57;
		L_57 = NetworkTransformState_get_IsSynchronizing_m99FE076BE4E9D7AB6F7DAF16523F5B72027269EE_inline(__this, NULL);
		if (!L_57)
		{
			goto IL_02a4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:812>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_58 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___DeltaPosition);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 5)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_58, il2cpp_rgctx_method(method->rgctx_data, 5));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:813>
		bool L_59 = V_1;
		if (L_59)
		{
			goto IL_0205;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:815>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_60 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		int32_t L_61 = __this->___NetworkTick;
		L_60->___NetworkTick = L_61;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:816>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_62 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		il2cpp_codegen_memcpy(L_63, ___0_serializer, SizeOf_BufferSerializer_1_t1869AF78A7B65A1901809CB66D3F187CB0BD7F14);
		InvokerActionInvoker1< BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 6)), il2cpp_rgctx_method(method->rgctx_data, 6), L_62, L_63);
		goto IL_02a4;
	}

IL_0205:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:820>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_64 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 7)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_64, il2cpp_rgctx_method(method->rgctx_data, 7));
		goto IL_02a4;
	}

IL_0217:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:826>
		bool L_65 = V_1;
		if (L_65)
		{
			goto IL_0239;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:828>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_66 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		int32_t L_67 = __this->___NetworkTick;
		L_66->___NetworkTick = L_67;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:829>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_68 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		il2cpp_codegen_memcpy(L_69, ___0_serializer, SizeOf_BufferSerializer_1_t1869AF78A7B65A1901809CB66D3F187CB0BD7F14);
		InvokerActionInvoker1< BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 6)), il2cpp_rgctx_method(method->rgctx_data, 6), L_68, L_69);
		goto IL_02a4;
	}

IL_0239:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:833>
		NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9* L_70 = (NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*)(&__this->___NetworkDeltaPosition);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, NetworkDeltaPosition_tD1DE84F6587BF2B08490254D05F79F260D234FE9*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 7)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_70, il2cpp_rgctx_method(method->rgctx_data, 7));
		goto IL_02a4;
	}

IL_0248:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:839>
		bool L_71;
		L_71 = NetworkTransformState_get_HasPositionX_mC8E02257F7B924AF10C4E88A21C6DF55264A6451_inline(__this, NULL);
		if (!L_71)
		{
			goto IL_0266;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:841>
		float* L_72 = (float*)(&__this->___PositionX);
		il2cpp_codegen_initobj((&V_3), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_73 = V_3;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_72, L_73, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_0266:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:844>
		bool L_74;
		L_74 = NetworkTransformState_get_HasPositionY_mB77D3E22968FCB3B1F946A7F963E6AFABF915D89_inline(__this, NULL);
		if (!L_74)
		{
			goto IL_0285;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:846>
		float* L_75 = (float*)(&__this->___PositionY);
		il2cpp_codegen_initobj((&V_4), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_76 = V_4;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_75, L_76, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_0285:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:849>
		bool L_77;
		L_77 = NetworkTransformState_get_HasPositionZ_m3EB043B0EBA833E145F80474615FA82061165C9B_inline(__this, NULL);
		if (!L_77)
		{
			goto IL_02a4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:851>
		float* L_78 = (float*)(&__this->___PositionZ);
		il2cpp_codegen_initobj((&V_4), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_79 = V_4;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_78, L_79, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_02a4:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:865>
		bool L_80;
		L_80 = NetworkTransformState_get_HasRotAngleChange_m4D900826D7636E38F55B6BEDBD88A61230FEE50A_inline(__this, NULL);
		if (!L_80)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:867>
		bool L_81;
		L_81 = NetworkTransformState_get_QuaternionSync_mBB94E4FD11175FD76DDF0EAEB0210E369F28C747_inline(__this, NULL);
		if (!L_81)
		{
			goto IL_037a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:870>
		bool L_82;
		L_82 = NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline(__this, NULL);
		if (!L_82)
		{
			goto IL_02d4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:872>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_83 = (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*)(&__this->___Rotation);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 9)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_83, il2cpp_rgctx_method(method->rgctx_data, 9));
		goto IL_04c8;
	}

IL_02d4:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:877>
		bool L_84;
		L_84 = NetworkTransformState_get_QuaternionCompression_m0473AF4A43B2923E5C2359643E3C7C68DEE6339B_inline(__this, NULL);
		if (!L_84)
		{
			goto IL_0323;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:879>
		bool L_85 = V_1;
		if (!L_85)
		{
			goto IL_02f0;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:881>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_86 = (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*)(&__this->___Rotation);
		uint32_t L_87;
		L_87 = QuaternionCompressor_CompressQuaternion_mDFB8E04C1429D8183D314DAEA13E7725C0FADDAD_inline(L_86, NULL);
		__this->___QuaternionCompressed = L_87;
	}

IL_02f0:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:884>
		uint32_t* L_88 = (uint32_t*)(&__this->___QuaternionCompressed);
		il2cpp_codegen_initobj((&V_5), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_89 = V_5;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, uint32_t*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 10)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_88, L_89, il2cpp_rgctx_method(method->rgctx_data, 10));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:886>
		bool L_90 = V_1;
		if (L_90)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:888>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_91 = (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*)(&__this->___Rotation);
		uint32_t L_92 = __this->___QuaternionCompressed;
		QuaternionCompressor_DecompressQuaternion_mDABA28208E32355842F5BFA792A08813DBE82F51_inline(L_91, L_92, NULL);
		goto IL_04c8;
	}

IL_0323:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:893>
		bool L_93;
		L_93 = NetworkTransformState_get_UseHalfFloatPrecision_m0513126B8151A8353AF0931D1E792F9E064C7FA8_inline(__this, NULL);
		if (!L_93)
		{
			goto IL_0368;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:895>
		bool L_94 = V_1;
		if (!L_94)
		{
			goto IL_033f;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:897>
		HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* L_95 = (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD*)(&__this->___HalfVectorRotation);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_96 = (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*)(&__this->___Rotation);
		HalfVector4_UpdateFrom_m49F84D6FA68D9025729B9AE5BED74C42FC1C2A4D_inline(L_95, L_96, NULL);
	}

IL_033f:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:900>
		HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* L_97 = (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD*)(&__this->___HalfVectorRotation);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 11)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_97, il2cpp_rgctx_method(method->rgctx_data, 11));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:902>
		bool L_98 = V_1;
		if (L_98)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:904>
		HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* L_99 = (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD*)(&__this->___HalfVectorRotation);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_100;
		L_100 = HalfVector4_ToQuaternion_m2A8121C41C193D8B2BE815FE6C741057B4BD85C5_inline(L_99, NULL);
		__this->___Rotation = L_100;
		goto IL_04c8;
	}

IL_0368:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:909>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_101 = (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*)(&__this->___Rotation);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 9)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_101, il2cpp_rgctx_method(method->rgctx_data, 9));
		goto IL_04c8;
	}

IL_037a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:917>
		bool L_102;
		L_102 = NetworkTransformState_get_UseHalfFloatPrecision_m0513126B8151A8353AF0931D1E792F9E064C7FA8_inline(__this, NULL);
		if (!L_102)
		{
			goto IL_046b;
		}
	}
	{
		bool L_103;
		L_103 = NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline(__this, NULL);
		if (L_103)
		{
			goto IL_046b;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:919>
		bool L_104;
		L_104 = NetworkTransformState_get_HasRotAngleChange_m4D900826D7636E38F55B6BEDBD88A61230FEE50A_inline(__this, NULL);
		if (!L_104)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:922>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_105 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfEulerRotation);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_106 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_105->___AxisToSynchronize);
		bool L_107;
		L_107 = NetworkTransformState_get_HasRotAngleX_m2017FDEB7C6355F80DCAD0258AA5486D6FBDC816_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_106, 0, L_107, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:923>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_108 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfEulerRotation);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_109 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_108->___AxisToSynchronize);
		bool L_110;
		L_110 = NetworkTransformState_get_HasRotAngleY_m1D53E40810F158FDFEEAC32A1487E63ABC5CB040_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_109, 1, L_110, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:924>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_111 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfEulerRotation);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_112 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_111->___AxisToSynchronize);
		bool L_113;
		L_113 = NetworkTransformState_get_HasRotAngleZ_m5B23DA8ED870129BF35C9A82B7776605C248DE04_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_112, 2, L_113, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:926>
		bool L_114 = V_1;
		if (!L_114)
		{
			goto IL_0400;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:928>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_115 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfEulerRotation);
		float L_116 = __this->___RotAngleX;
		float L_117 = __this->___RotAngleY;
		float L_118 = __this->___RotAngleZ;
		HalfVector3_Set_m442C051B289196D68C7B0C6C38ABBA71EADDADEA(L_115, L_116, L_117, L_118, NULL);
	}

IL_0400:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:931>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_119 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfEulerRotation);
		il2cpp_codegen_initobj((&V_6), sizeof(ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3));
		ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3 L_120 = V_6;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*, ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 12)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_119, L_120, il2cpp_rgctx_method(method->rgctx_data, 12));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:933>
		bool L_121 = V_1;
		if (L_121)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:935>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_122 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfEulerRotation);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_123;
		L_123 = HalfVector3_ToVector3_m0D9B03E9618FA457A3A527E30AA765EB4093D0D1_inline(L_122, NULL);
		V_7 = L_123;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:936>
		bool L_124;
		L_124 = NetworkTransformState_get_HasRotAngleX_m2017FDEB7C6355F80DCAD0258AA5486D6FBDC816_inline(__this, NULL);
		if (!L_124)
		{
			goto IL_043f;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:938>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_125 = V_7;
		float L_126 = L_125.___x;
		__this->___RotAngleX = L_126;
	}

IL_043f:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:941>
		bool L_127;
		L_127 = NetworkTransformState_get_HasRotAngleY_m1D53E40810F158FDFEEAC32A1487E63ABC5CB040_inline(__this, NULL);
		if (!L_127)
		{
			goto IL_0454;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:943>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_128 = V_7;
		float L_129 = L_128.___y;
		__this->___RotAngleY = L_129;
	}

IL_0454:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:946>
		bool L_130;
		L_130 = NetworkTransformState_get_HasRotAngleZ_m5B23DA8ED870129BF35C9A82B7776605C248DE04_inline(__this, NULL);
		if (!L_130)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:948>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_131 = V_7;
		float L_132 = L_131.___z;
		__this->___RotAngleZ = L_132;
		goto IL_04c8;
	}

IL_046b:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:956>
		bool L_133;
		L_133 = NetworkTransformState_get_HasRotAngleX_m2017FDEB7C6355F80DCAD0258AA5486D6FBDC816_inline(__this, NULL);
		if (!L_133)
		{
			goto IL_048a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:958>
		float* L_134 = (float*)(&__this->___RotAngleX);
		il2cpp_codegen_initobj((&V_5), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_135 = V_5;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_134, L_135, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_048a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:961>
		bool L_136;
		L_136 = NetworkTransformState_get_HasRotAngleY_m1D53E40810F158FDFEEAC32A1487E63ABC5CB040_inline(__this, NULL);
		if (!L_136)
		{
			goto IL_04a9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:963>
		float* L_137 = (float*)(&__this->___RotAngleY);
		il2cpp_codegen_initobj((&V_8), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_138 = V_8;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_137, L_138, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_04a9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:966>
		bool L_139;
		L_139 = NetworkTransformState_get_HasRotAngleZ_m5B23DA8ED870129BF35C9A82B7776605C248DE04_inline(__this, NULL);
		if (!L_139)
		{
			goto IL_04c8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:968>
		float* L_140 = (float*)(&__this->___RotAngleZ);
		il2cpp_codegen_initobj((&V_8), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_141 = V_8;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_140, L_141, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_04c8:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:983>
		bool L_142;
		L_142 = NetworkTransformState_get_HasScaleChange_mD5FBA90EF892DC24F087B409A4A4F04178E955F7_inline(__this, NULL);
		if (!L_142)
		{
			goto IL_0669;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:987>
		bool L_143;
		L_143 = NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline(__this, NULL);
		if (!L_143)
		{
			goto IL_04f5;
		}
	}
	{
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_144 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_145 = L_144->___IsParented;
		if (!L_145)
		{
			goto IL_04f5;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:989>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_146 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___LossyScale);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 5)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_146, il2cpp_rgctx_method(method->rgctx_data, 5));
	}

IL_04f5:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:992>
		bool L_147;
		L_147 = NetworkTransformState_get_UseHalfFloatPrecision_m0513126B8151A8353AF0931D1E792F9E064C7FA8_inline(__this, NULL);
		if (!L_147)
		{
			goto IL_060c;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:994>
		bool L_148;
		L_148 = NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline(__this, NULL);
		if (!L_148)
		{
			goto IL_051a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:996>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_149 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 5)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_149, il2cpp_rgctx_method(method->rgctx_data, 5));
		goto IL_0669;
	}

IL_051a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1001>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_150 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfVectorScale);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_151 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_150->___AxisToSynchronize);
		bool L_152;
		L_152 = NetworkTransformState_get_HasScaleX_m82B5E6E8FD2A17E31F8B4179124227E34D190756_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_151, 0, L_152, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1002>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_153 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfVectorScale);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_154 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_153->___AxisToSynchronize);
		bool L_155;
		L_155 = NetworkTransformState_get_HasScaleY_mC709C18060AFD0D5944B749FAE96A82F8B078821_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_154, 1, L_155, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1003>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_156 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfVectorScale);
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_157 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&L_156->___AxisToSynchronize);
		bool L_158;
		L_158 = NetworkTransformState_get_HasScaleZ_m812D411158FC2B56DFE0BC3EA77A999220F52FD8_inline(__this, NULL);
		bool3_set_Item_m97B15081414771CC507C55695692865801C588A6(L_157, 2, L_158, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1006>
		bool L_159 = V_1;
		if (!L_159)
		{
			goto IL_0591;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1008>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_160 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfVectorScale);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_161 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		float L_162;
		L_162 = Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_inline(L_161, 0, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_163 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		float L_164;
		L_164 = Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_inline(L_163, 1, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_165 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		float L_166;
		L_166 = Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_inline(L_165, 2, NULL);
		HalfVector3_Set_m442C051B289196D68C7B0C6C38ABBA71EADDADEA(L_160, L_162, L_164, L_166, NULL);
	}

IL_0591:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1011>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_167 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfVectorScale);
		il2cpp_codegen_initobj((&V_6), sizeof(ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3));
		ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3 L_168 = V_6;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*, ForNetworkSerializable_t9761409AA2A84D519B485A78188E85CFF1A9C7E3, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 12)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_167, L_168, il2cpp_rgctx_method(method->rgctx_data, 12));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1013>
		bool L_169 = V_1;
		if (L_169)
		{
			goto IL_0669;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1015>
		HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* L_170 = (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02*)(&__this->___HalfVectorScale);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_171;
		L_171 = HalfVector3_ToVector3_m0D9B03E9618FA457A3A527E30AA765EB4093D0D1_inline(L_170, NULL);
		__this->___Scale = L_171;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1016>
		bool L_172;
		L_172 = NetworkTransformState_get_HasScaleX_m82B5E6E8FD2A17E31F8B4179124227E34D190756_inline(__this, NULL);
		if (!L_172)
		{
			goto IL_05d8;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1018>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_173 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		float L_174 = L_173->___x;
		__this->___ScaleX = L_174;
	}

IL_05d8:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1021>
		bool L_175;
		L_175 = NetworkTransformState_get_HasScaleY_mC709C18060AFD0D5944B749FAE96A82F8B078821_inline(__this, NULL);
		if (!L_175)
		{
			goto IL_05f1;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1023>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_176 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		float L_177 = L_176->___y;
		__this->___ScaleY = L_177;
	}

IL_05f1:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1026>
		bool L_178;
		L_178 = NetworkTransformState_get_HasScaleZ_m812D411158FC2B56DFE0BC3EA77A999220F52FD8_inline(__this, NULL);
		if (!L_178)
		{
			goto IL_0669;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1028>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* L_179 = (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2*)(&__this->___Scale);
		float L_180 = L_179->___x;
		__this->___ScaleZ = L_180;
		goto IL_0669;
	}

IL_060c:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1035>
		bool L_181;
		L_181 = NetworkTransformState_get_HasScaleX_m82B5E6E8FD2A17E31F8B4179124227E34D190756_inline(__this, NULL);
		if (!L_181)
		{
			goto IL_062b;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1037>
		float* L_182 = (float*)(&__this->___ScaleX);
		il2cpp_codegen_initobj((&V_9), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_183 = V_9;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_182, L_183, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_062b:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1040>
		bool L_184;
		L_184 = NetworkTransformState_get_HasScaleY_mC709C18060AFD0D5944B749FAE96A82F8B078821_inline(__this, NULL);
		if (!L_184)
		{
			goto IL_064a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1042>
		float* L_185 = (float*)(&__this->___ScaleY);
		il2cpp_codegen_initobj((&V_9), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_186 = V_9;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_185, L_186, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_064a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1045>
		bool L_187;
		L_187 = NetworkTransformState_get_HasScaleZ_m812D411158FC2B56DFE0BC3EA77A999220F52FD8_inline(__this, NULL);
		if (!L_187)
		{
			goto IL_0669;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1047>
		float* L_188 = (float*)(&__this->___ScaleZ);
		il2cpp_codegen_initobj((&V_10), sizeof(ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292));
		ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292 L_189 = V_10;
		((  void (*) (BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*, float*, ForPrimitives_t4120884959A3BC3EAC3D4980A4DA8010E09DA292, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 8)))((BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10*)___0_serializer, L_188, L_189, il2cpp_rgctx_method(method->rgctx_data, 8));
	}

IL_0669:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1061>
		bool L_190 = V_1;
		if (L_190)
		{
			goto IL_06a4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1064>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_191 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_192;
		L_192 = NetworkTransformState_get_HasPositionChange_mF827577ABA451C60526B23885B255D1285B1FBBF_inline(__this, NULL);
		if (L_192)
		{
			G_B92_0 = L_191;
			goto IL_068a;
		}
		G_B90_0 = L_191;
	}
	{
		bool L_193;
		L_193 = NetworkTransformState_get_HasRotAngleChange_m4D900826D7636E38F55B6BEDBD88A61230FEE50A_inline(__this, NULL);
		if (L_193)
		{
			G_B92_0 = G_B90_0;
			goto IL_068a;
		}
		G_B91_0 = G_B90_0;
	}
	{
		bool L_194;
		L_194 = NetworkTransformState_get_HasScaleChange_mD5FBA90EF892DC24F087B409A4A4F04178E955F7_inline(__this, NULL);
		G_B93_0 = ((int32_t)(L_194));
		G_B93_1 = G_B91_0;
		goto IL_068b;
	}

IL_068a:
	{
		G_B93_0 = 1;
		G_B93_1 = G_B92_0;
	}

IL_068b:
	{
		G_B93_1->___IsDirty = (bool)G_B93_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1065>
		FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99* L_195 = (FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99*)(&__this->___m_Reader);
		int32_t L_196;
		L_196 = FastBufferReader_get_Position_m6B9DC9ECC9F2D943EA0103248E10AB9B95C8F4CF_inline(L_195, NULL);
		int32_t L_197 = V_0;
		NetworkTransformState_set_LastSerializedSize_m495ABA7CDD6AC0B7900EF02669F839F002427BF2_inline(__this, ((int32_t)il2cpp_codegen_subtract(L_196, L_197)), NULL);
		return;
	}

IL_06a4:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1069>
		FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC* L_198 = (FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC*)(&__this->___m_Writer);
		CHECKED_LOCAL_INIT(FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_StaticInit,(FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		int32_t L_199;
		L_199 = FastBufferWriter_get_Position_m87642B5268B41B7D15D4E628DF93A5B5776A4B05_inline(L_198, NULL);
		int32_t L_200 = V_0;
		NetworkTransformState_set_LastSerializedSize_m495ABA7CDD6AC0B7900EF02669F839F002427BF2_inline(__this, ((int32_t)il2cpp_codegen_subtract(L_199, L_200)), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:1074>
		return;
	}
}
IL2CPP_EXTERN_C  void NetworkTransformState_NetworkSerialize_TisIl2CppFullySharedGenericAny_mCF668FDFEBE2180BB40C932053267AF2F816687C_AdjustorThunk (RuntimeObject* __this, BufferSerializer_1_tC485B3539F0BCD2241145A679FB202806C206C10 ___0_serializer, const RuntimeMethod* method)
{
	NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* _thisAdjusted;
	_thisAdjusted = il2cpp_codegen_get_raw_data<NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED>(__this);
	NetworkTransformState_NetworkSerialize_TisIl2CppFullySharedGenericAny_mCF668FDFEBE2180BB40C932053267AF2F816687C(_thisAdjusted, ___0_serializer, method);
}
// Method Definition Index: 71480
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t MarshalledUnityObject_Marshal_TisIl2CppSharedGenericObject_m35CB06885EF5600EDBB840B54EDAF3A806896DBB_gshared (Il2CppSharedGenericObject* ___0_obj, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1107>
		Il2CppSharedGenericObject* L_0 = ___0_obj;
		if (L_0)
		{
			goto IL_000e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1108>
		return 0;
	}

IL_000e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1109>
		Il2CppSharedGenericObject* L_1 = ___0_obj;
		intptr_t L_2;
		L_2 = MarshalledUnityObject_MarshalNotNull_TisIl2CppSharedGenericObject_mCE897EC9A79983B4B1E6E2C8342452256309044A_inline(L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 71481
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR intptr_t MarshalledUnityObject_MarshalNotNull_TisIl2CppSharedGenericObject_mCE897EC9A79983B4B1E6E2C8342452256309044A_gshared (Il2CppSharedGenericObject* ___0_obj, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1121>
		Il2CppSharedGenericObject* L_0 = ___0_obj;
		NullCheck(L_0);
		intptr_t L_1 = ((Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)L_0)->___m_CachedPtr;
		return L_1;
	}
}
// Method Definition Index: 71483
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* MarshalledUnityObject_Unmarshal_TisIl2CppSharedGenericObject_mDFF812844C3A315BA334E9FD102E4EE28E2847B1_gshared (intptr_t ___0_gcHandlePtr, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC V_0;
	memset((&V_0), 0, sizeof(V_0));
	Il2CppSharedGenericObject* V_1 = NULL;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1220>
		intptr_t L_0 = ___0_gcHandlePtr;
		bool L_1;
		L_1 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271_inline(L_0, 0, NULL);
		if (!L_1)
		{
			goto IL_0017;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1221>
		il2cpp_codegen_initobj((&V_1), sizeof(Il2CppSharedGenericObject*));
		Il2CppSharedGenericObject* L_2 = V_1;
		return L_2;
	}

IL_0017:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1223>
		intptr_t L_3 = ___0_gcHandlePtr;
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC L_4;
		L_4 = MarshalledUnityObject_FromIntPtrUnsafe_m1C5AE0FB7CD1978A8387B0081DB909BAAC2324C3_inline(L_3, NULL);
		V_0 = L_4;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1224>
		RuntimeObject* L_5;
		L_5 = GCHandle_get_Target_m481F9508DA5E384D33CD1F4450060DC56BBD4CD5_inline((&V_0), NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1234>
		return ((Il2CppSharedGenericObject*)Castclass((RuntimeObject*)L_5, il2cpp_rgctx_data(method->rgctx_data, 0)));
	}
}
// Method Definition Index: 126210
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void GetPropertyVisitor_VisitPath_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_m48D5F231D141FE04D8C4AA045C484BDF9928EBC0_fshared (GetPropertyVisitor_t88183F280884F26458B42DAF173F005F3625F540* __this, Property_2_tE9B27417C17E0D8EA0D6A88F71B3C9347F2332A3* ___0_property, Il2CppFullySharedGenericAny* ___1_container, Il2CppFullySharedGenericAny* ___2_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Algorithms/PropertyContainer+GetProperty.cs:25>
		Property_2_tE9B27417C17E0D8EA0D6A88F71B3C9347F2332A3* L_0 = ___0_property;
		__this->___Property = (RuntimeObject*)L_0;
		Il2CppCodeGenWriteBarrier((void**)(&__this->___Property), (void*)(RuntimeObject*)L_0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Algorithms/PropertyContainer+GetProperty.cs:26>
		return;
	}
}
// Method Definition Index: 104779
// Method Definition Index: 104779
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* ExpressionQuoter_VisitLambda_TisIl2CppFullySharedGenericAny_m0060183C8192066670005792D19D2EC19C50DBB7_fshared (ExpressionQuoter_t3D5F35B2980800F7F947EBC0819D867CF5AAD536* __this, Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* ___0_node, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_Add_m9B1803FBD20D89F056AD75F1B6B0E1F5D5CF4F69_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1__ctor_mC6742D4B2D1A12A042DB56C25EEF951C4BAC992B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&HashSet_1_t068F5201D923072F46716204841D21328FE6218D_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Pop_mBE2B08F95D18382A9C64D99E1065B899EB75E6E5_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&Stack_1_Push_m7705C6FDAFECD165E7E24091F066CB47F323E6CE_RuntimeMethod_var);
		s_Il2CppMethodInitialized = true;
	}
	//<source_info:<no-source>:1>
	Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* V_0 = NULL;
	HashSet_1_t068F5201D923072F46716204841D21328FE6218D* V_1 = NULL;
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	{
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_0 = ___0_node;
		NullCheck((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_0);
		int32_t L_1;
		L_1 = VirtualFuncInvoker0< int32_t >::Invoke(17, (LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_0);
		if ((((int32_t)L_1) <= ((int32_t)0)))
		{
			goto IL_003c;
		}
	}
	{
		HashSet_1_t068F5201D923072F46716204841D21328FE6218D* L_2 = (HashSet_1_t068F5201D923072F46716204841D21328FE6218D*)il2cpp_codegen_object_new(HashSet_1_t068F5201D923072F46716204841D21328FE6218D_il2cpp_TypeInfo_var);
		HashSet_1__ctor_mC6742D4B2D1A12A042DB56C25EEF951C4BAC992B(L_2, HashSet_1__ctor_mC6742D4B2D1A12A042DB56C25EEF951C4BAC992B_RuntimeMethod_var);
		V_1 = L_2;
		V_2 = 0;
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_3 = ___0_node;
		NullCheck((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_3);
		int32_t L_4;
		L_4 = VirtualFuncInvoker0< int32_t >::Invoke(17, (LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_3);
		V_3 = L_4;
		goto IL_002c;
	}

IL_001a:
	{
		HashSet_1_t068F5201D923072F46716204841D21328FE6218D* L_5 = V_1;
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_6 = ___0_node;
		int32_t L_7 = V_2;
		NullCheck((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_6);
		ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110* L_8;
		L_8 = VirtualFuncInvoker1< ParameterExpression_tE8D3A1137422F75D256CBB200EDC82820F240110*, int32_t >::Invoke(16, (LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_6, L_7);
		NullCheck(L_5);
		bool L_9;
		L_9 = HashSet_1_Add_m9B1803FBD20D89F056AD75F1B6B0E1F5D5CF4F69(L_5, L_8, HashSet_1_Add_m9B1803FBD20D89F056AD75F1B6B0E1F5D5CF4F69_RuntimeMethod_var);
		int32_t L_10 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_002c:
	{
		int32_t L_11 = V_2;
		int32_t L_12 = V_3;
		if ((((int32_t)L_11) < ((int32_t)L_12)))
		{
			goto IL_001a;
		}
	}
	{
		Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26* L_13 = __this->____shadowedVars;
		HashSet_1_t068F5201D923072F46716204841D21328FE6218D* L_14 = V_1;
		NullCheck(L_13);
		Stack_1_Push_m7705C6FDAFECD165E7E24091F066CB47F323E6CE(L_13, L_14, Stack_1_Push_m7705C6FDAFECD165E7E24091F066CB47F323E6CE_RuntimeMethod_var);
	}

IL_003c:
	{
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_15 = ___0_node;
		NullCheck((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_15);
		Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* L_16;
		L_16 = LambdaExpression_get_Body_m161E156442547AE8A6837C5AE065BD93345451DE_inline((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_15, NULL);
		NullCheck((ExpressionVisitor_tD26583FF464068F23017BC372C81133A62C5A590*)__this);
		Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* L_17;
		L_17 = VirtualFuncInvoker1< Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785*, Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* >::Invoke(4, (ExpressionVisitor_tD26583FF464068F23017BC372C81133A62C5A590*)__this, L_16);
		V_0 = L_17;
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_18 = ___0_node;
		NullCheck((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_18);
		int32_t L_19;
		L_19 = VirtualFuncInvoker0< int32_t >::Invoke(17, (LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_18);
		if ((((int32_t)L_19) <= ((int32_t)0)))
		{
			goto IL_005e;
		}
	}
	{
		Stack_1_tC4810ACEE7FD00840B5CB4333A83E2E1553CAD26* L_20 = __this->____shadowedVars;
		NullCheck(L_20);
		HashSet_1_t068F5201D923072F46716204841D21328FE6218D* L_21;
		L_21 = Stack_1_Pop_mBE2B08F95D18382A9C64D99E1065B899EB75E6E5(L_20, Stack_1_Pop_mBE2B08F95D18382A9C64D99E1065B899EB75E6E5_RuntimeMethod_var);
	}

IL_005e:
	{
		Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* L_22 = V_0;
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_23 = ___0_node;
		NullCheck((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_23);
		Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* L_24;
		L_24 = LambdaExpression_get_Body_m161E156442547AE8A6837C5AE065BD93345451DE_inline((LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E*)L_23, NULL);
		if ((!(((RuntimeObject*)(Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785*)L_22) == ((RuntimeObject*)(Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785*)L_24))))
		{
			goto IL_0069;
		}
	}
	{
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_25 = ___0_node;
		return (Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785*)L_25;
	}

IL_0069:
	{
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_26 = ___0_node;
		Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* L_27 = V_0;
		NullCheck(L_26);
		Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4* L_28;
		L_28 = VirtualFuncInvoker2< Expression_1_t0FC093B0DDEA1EB4F5EF3152CC33F1B785E80EA4*, Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785*, ParameterExpressionU5BU5D_tA217A6969CA4383EF6D3C43B8EB0989358ABE72C* >::Invoke(18, L_26, L_27, (ParameterExpressionU5BU5D_tA217A6969CA4383EF6D3C43B8EB0989358ABE72C*)NULL);
		return (Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785*)L_28;
	}
}
// Method Definition Index: 44876
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR int32_t RenderGraphResourcesData_AddNewRenderGraphResource_TisIl2CppSharedGenericObject_mBB87A5C94B2E32833D752DA290821E94102810F7_gshared (RenderGraphResourcesData_t4E1A864AD7A36EC74B28D89C86E3A4D0997958CF* __this, Il2CppSharedGenericObject** ___0_outRes, bool ___1_pooledResource, const RuntimeMethod* method) 
{
	if (!il2cpp_rgctx_is_initialized(method))
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&DynamicArray_1_Resize_m71330886D4896ECE91617DB09FAF262B0E24B00B_RuntimeMethod_var);
		il2cpp_rgctx_method_init(method);
	}
	int32_t V_0 = 0;
	RuntimeObject* G_B4_0 = NULL;
	RuntimeObject* G_B3_0 = NULL;
	IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35* G_B5_0 = NULL;
	RuntimeObject* G_B5_1 = NULL;
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:169>
		DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* L_0 = __this->___resourceArray;
		NullCheck(L_0);
		int32_t L_1;
		L_1 = DynamicArray_1_get_size_m0C78CDCD1FF6A1256C3382649AF82DE707BB6C16_inline(L_0, NULL);
		V_0 = L_1;
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:170>
		DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* L_2 = __this->___resourceArray;
		DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* L_3 = __this->___resourceArray;
		NullCheck(L_3);
		int32_t L_4;
		L_4 = DynamicArray_1_get_size_m0C78CDCD1FF6A1256C3382649AF82DE707BB6C16_inline(L_3, NULL);
		NullCheck(L_2);
		DynamicArray_1_Resize_m71330886D4896ECE91617DB09FAF262B0E24B00B(L_2, ((int32_t)il2cpp_codegen_add(L_4, 1)), (bool)1, DynamicArray_1_Resize_m71330886D4896ECE91617DB09FAF262B0E24B00B_RuntimeMethod_var);
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:171>
		DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* L_5 = __this->___resourceArray;
		int32_t L_6 = V_0;
		NullCheck(L_5);
		IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021** L_7;
		L_7 = DynamicArray_1_get_Item_mEFCD58DBBE282DE955FAEF10ECACCF41D9E04869(L_5, L_6, NULL);
		IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021* L_8 = *(L_7);
		if (L_8)
		{
			goto IL_004b;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:172>
		DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* L_9 = __this->___resourceArray;
		int32_t L_10 = V_0;
		NullCheck(L_9);
		IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021** L_11;
		L_11 = DynamicArray_1_get_Item_mEFCD58DBBE282DE955FAEF10ECACCF41D9E04869(L_9, L_10, NULL);
		Il2CppSharedGenericObject* L_12;
		L_12 = Activator_CreateInstance_TisIl2CppSharedGenericObject_m4C74D3D65600820EB977E87AD08D24AF782C97C3(il2cpp_rgctx_method(method->rgctx_data, 0));
		*(((RuntimeObject**)L_11)) = ((RuntimeObject*)L_12);
		Il2CppCodeGenWriteBarrier((void**)((RuntimeObject**)L_11), (void*)((RuntimeObject*)L_12));
	}

IL_004b:
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:174>
		Il2CppSharedGenericObject** L_13 = ___0_outRes;
		DynamicArray_1_tE5A650707ED617C8B11E4B6F29F3207E02383467* L_14 = __this->___resourceArray;
		int32_t L_15 = V_0;
		NullCheck(L_14);
		IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021** L_16;
		L_16 = DynamicArray_1_get_Item_mEFCD58DBBE282DE955FAEF10ECACCF41D9E04869(L_14, L_15, NULL);
		IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021* L_17 = *(L_16);
		*(Il2CppSharedGenericObject**)L_13 = ((Il2CppSharedGenericObject*)IsInst((RuntimeObject*)L_17, il2cpp_rgctx_data(method->rgctx_data, 1)));
		Il2CppCodeGenWriteBarrier((void**)(Il2CppSharedGenericObject**)L_13, (void*)((Il2CppSharedGenericObject*)IsInst((RuntimeObject*)L_17, il2cpp_rgctx_data(method->rgctx_data, 1))));
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:175>
		Il2CppSharedGenericObject** L_18 = ___0_outRes;
		Il2CppSharedGenericObject* L_19 = (*(Il2CppSharedGenericObject**)L_18);
		bool L_20 = ___1_pooledResource;
		if (L_20)
		{
			G_B4_0 = ((RuntimeObject*)(L_19));
			goto IL_0079;
		}
		G_B3_0 = ((RuntimeObject*)(L_19));
	}
	{
		G_B5_0 = ((IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35*)(NULL));
		G_B5_1 = G_B3_0;
		goto IL_007f;
	}

IL_0079:
	{
		IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35* L_21 = __this->___pool;
		G_B5_0 = L_21;
		G_B5_1 = G_B4_0;
	}

IL_007f:
	{
		NullCheck((IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021*)G_B5_1);
		VirtualActionInvoker1< IRenderGraphResourcePool_tBCC3743B6D9FE5AA6513FE6F643B1A51B7060D35* >::Invoke(4, (IRenderGraphResource_t8C49F0158EDB9571FA4BDAF754E09A32E535C021*)G_B5_1, G_B5_0);
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/RenderGraph/RenderGraphResourceRegistry.cs:176>
		int32_t L_22 = V_0;
		return L_22;
	}
}
// Method Definition Index: 47598
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992 Parameters_GetPassthroughActionData_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m4FB5F6FE99124069E4A3B8FEA725078C5A22F965 (Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:128>
		intptr_t L_0 = __this->___actionDataOverridePtr;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* L_2;
		L_2 = UnsafeUtility_AsRef_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m94A526E231B84A1FE5CA1F89D6B10D292FE72746_inline(L_1, NULL);
		GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992 L_3 = (*(GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992*)L_2);
		return L_3;
	}
}
// Method Definition Index: 47598
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B Parameters_GetPassthroughActionData_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_m8151E50B98E7374DE6F23CCD0754A17B0BCB710F (Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:128>
		intptr_t L_0 = __this->___actionDataOverridePtr;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* L_2;
		L_2 = UnsafeUtility_AsRef_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_mFCAA3F3A56DC0AEA3DC98DC32B50303764C1302D_inline(L_1, NULL);
		RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B L_3 = (*(RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B*)L_2);
		return L_3;
	}
}
// Method Definition Index: 47598
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1 Parameters_GetPassthroughActionData_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_mCDEDBE939CF0BD021D259C498CB43FB92A08F5AD (Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:128>
		intptr_t L_0 = __this->___actionDataOverridePtr;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* L_2;
		L_2 = UnsafeUtility_AsRef_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_m051168276F569D1EC651E2712F0587E9060A778F_inline(L_1, NULL);
		ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1 L_3 = (*(ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1*)L_2);
		return L_3;
	}
}
// Method Definition Index: 47598
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E Parameters_GetPassthroughActionData_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_m3D078A21C4A5018E74D548F548158B059987B768 (Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:128>
		intptr_t L_0 = __this->___actionDataOverridePtr;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* L_2;
		L_2 = UnsafeUtility_AsRef_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_m038C13D8AEA79EC1E4A7E5ED6BBCB3D22A2327AB_inline(L_1, NULL);
		StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E L_3 = (*(StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E*)L_2);
		return L_3;
	}
}
// Method Definition Index: 47598
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86 Parameters_GetPassthroughActionData_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m912C936F19ACFF32F7488DDE92BB662F01143DAA (Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:128>
		intptr_t L_0 = __this->___actionDataOverridePtr;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* L_2;
		L_2 = UnsafeUtility_AsRef_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m04B7889E91A8758A32606DE8F6D348FDA87AF823_inline(L_1, NULL);
		StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86 L_3 = (*(StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86*)L_2);
		return L_3;
	}
}
// Method Definition Index: 47598
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Parameters_GetPassthroughActionData_TisIl2CppFullySharedGenericStruct_mEBDCFB11D8E8939B0E9C90C11B7B913B3F61A3D2_fshared (Parameters_tC4D96AA3E7AF815A90DB295B35520415AF1498DE* __this, Il2CppFullySharedGenericStruct* il2cppRetVal, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	const uint32_t SizeOf_TActionData_tEC3A0C61C020E4EBED6B239B24B36F1523DAE74C = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 1));
	const Il2CppFullySharedGenericStruct L_3 = alloca(SizeOf_TActionData_tEC3A0C61C020E4EBED6B239B24B36F1523DAE74C);
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:128>
		intptr_t L_0 = __this->___actionDataOverridePtr;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		Il2CppFullySharedGenericStruct* L_2;
		L_2 = ((  Il2CppFullySharedGenericStruct* (*) (void*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))(L_1, il2cpp_rgctx_method(method->rgctx_data, 0));
		il2cpp_codegen_memcpy(L_3, L_2, SizeOf_TActionData_tEC3A0C61C020E4EBED6B239B24B36F1523DAE74C);
		il2cpp_codegen_memcpy(il2cppRetVal, L_3, SizeOf_TActionData_tEC3A0C61C020E4EBED6B239B24B36F1523DAE74C);
		return;
	}
}
// Method Definition Index: 47615
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR bool RpcExecJob_WriteSendBuffer_TisOutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9_mD2AB381DA462EC023C45A149A7C053093E1B6FB4 (RpcExecJob_tB9078B1D883ACA0D3F2F7D4F02B7E606F829C825* IL2CPP_PARAMETER_RESTRICT __this, int32_t ___0_unfilteredChunkIndex, Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14 ___1_driver, Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A ___2_concurrentDriver, int32_t ___3_msgHeaderLen, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___4_connectionEntity, NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F ___5_conn, DynamicBuffer_1_t5D906C3B5565F1F70E69EE6524672BD26B7B4900 ___6_sendBuffer, NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___7_pipeline, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral97BECE541961F3417589637AF341D330BCC1ED55);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 V_4;
	memset((&V_4), 0, sizeof(V_4));
	NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 V_5;
	memset((&V_5), 0, sizeof(V_5));
	DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575 V_6;
	memset((&V_6), 0, sizeof(V_6));
	int32_t V_7 = 0;
	uint64_t V_8 = 0;
	uint16_t V_9 = 0;
	int32_t V_10 = 0;
	int32_t V_11 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 V_12;
	memset((&V_12), 0, sizeof(V_12));
	RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA V_13;
	memset((&V_13), 0, sizeof(V_13));
	int32_t V_14 = 0;
	NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 V_15;
	memset((&V_15), 0, sizeof(V_15));
	int32_t V_16 = 0;
	int32_t V_17 = 0;
	uint64_t V_18 = 0;
	int32_t V_19 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 G_B12_0;
	memset((&G_B12_0), 0, sizeof(G_B12_0));
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:517>
		NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 L_0 = ___7_pipeline;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_1 = ___5_conn;
		NetworkConnection_t0A1170D9665C62249582E5DAABC2EAF2D01DEDF4 L_2 = L_1.___Value;
		int32_t L_3;
		L_3 = Concurrent_BeginSend_m0882C473302004E0EE7A14090378BDB3A7395783((&___1_driver), L_0, L_2, (&V_1), 0, NULL);
		int32_t L_4 = L_3;
		V_0 = L_4;
		if ((((int32_t)L_4) >= ((int32_t)0)))
		{
			goto IL_0079;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:519>
		int32_t L_5 = V_0;
		if ((!(((uint32_t)L_5) == ((uint32_t)((int32_t)-5)))))
		{
			goto IL_0048;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:520>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_6 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_7 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_8 = L_7;
		RuntimeObject* L_9 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral97BECE541961F3417589637AF341D330BCC1ED55, L_9, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_11;
		L_11 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_10, NULL);
		V_4 = L_11;
		NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268(L_6, (&V_4), NULL);
		goto IL_0077;
	}

IL_0048:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:521>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_12 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_13 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_14 = L_13;
		RuntimeObject* L_15 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_14);
		int32_t L_16 = V_0;
		int32_t L_17 = L_16;
		RuntimeObject* L_18 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_17);
		String_t* L_19;
		L_19 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2, L_15, L_18, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_20;
		L_20 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_19, NULL);
		V_4 = L_20;
		NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B(L_12, (&V_4), NULL);
	}

IL_0077:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:522>
		return (bool)0;
	}

IL_0079:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:525>
		bool L_21;
		L_21 = DataStreamWriter_WriteByte_mDA5ADF6540E3E79BD00E1A4EC2445A1E39D5FD54((&V_1), (uint8_t)2, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:526>
		uint32_t L_22 = __this->___localTime;
		bool L_23;
		L_23 = DataStreamWriter_WriteUInt_mB935600433631C3FD0FF2829230CF89FC1968327((&V_1), L_22, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:527>
		int32_t L_24;
		L_24 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		V_2 = L_24;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:534>
		int32_t L_25;
		L_25 = DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E((&___6_sendBuffer), NULL);
		int32_t L_26 = V_2;
		int32_t L_27;
		L_27 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_25, L_26))) <= ((int32_t)L_27)))
		{
			goto IL_0264;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:536>
		void* L_28;
		L_28 = DynamicBuffer_1_GetUnsafePtr_m012AE872CD801376CE8745D363F9975C5F96D306_inline((&___6_sendBuffer), NULL);
		int32_t L_29;
		L_29 = DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E((&___6_sendBuffer), NULL);
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_30;
		L_30 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m97E62A2415F3FC938818961D90174E7C36C8AC4B(L_28, L_29, 0, NULL);
		V_5 = L_30;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:541>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_31 = V_5;
		DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89((&V_6), L_31, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:542>
		int32_t L_32 = ___0_unfilteredChunkIndex;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_33 = ___5_conn;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_34 = ___4_connectionEntity;
		bool L_35;
		L_35 = RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6(__this, L_32, (&V_6), L_33, L_34, (&V_7), (&V_8), NULL);
		if (L_35)
		{
			goto IL_0101;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:543>
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_36 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_37 = L_36;
		RuntimeObject* L_38 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var)), &L_37);
		uint64_t L_39 = V_8;
		uint64_t L_40 = L_39;
		RuntimeObject* L_41 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_40);
		String_t* L_42;
		L_42 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral3515A264271D00310451F302A5A990E6F453F857)), L_38, L_41, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_43 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_43, L_42, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_43, method);
	}

IL_0101:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:546>
		uint16_t L_44;
		L_44 = DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5((&V_6), NULL);
		V_9 = L_44;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:547>
		uint16_t L_45 = V_9;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:548>
		int32_t L_46 = ___3_msgHeaderLen;
		V_10 = ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_45, 7))>>3)), L_46));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:549>
		int32_t L_47 = V_10;
		int32_t L_48 = V_2;
		V_11 = ((int32_t)il2cpp_codegen_add(L_47, L_48));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:550>
		int32_t L_49 = V_11;
		int32_t L_50;
		L_50 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)L_49) <= ((int32_t)L_50)))
		{
			goto IL_01e2;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:552>
		DynamicBuffer_1_Clear_m02B4905E36BA762C7838550FB17E23697AB5FF92((&___6_sendBuffer), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:553>
		DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 L_51 = V_1;
		Concurrent_AbortSend_m8AF502D93EF0FCFB76B8C339C1EF1AF06B5C11A8((&___1_driver), L_51, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:555>
		int32_t L_52 = V_7;
		NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* L_53 = (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7*)(&__this->___execute);
		int32_t L_54;
		L_54 = NativeList_1_get_Length_mAE661D18782675E1205E340ED8D41B06161348AD_inline(L_53, NULL);
		if ((((int32_t)L_52) < ((int32_t)L_54)))
		{
			goto IL_0166;
		}
	}
	{
		uint64_t L_55 = V_8;
		uint64_t L_56 = L_55;
		RuntimeObject* L_57 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_56);
		int32_t L_58 = V_7;
		int32_t L_59 = L_58;
		RuntimeObject* L_60 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_59);
		String_t* L_61;
		L_61 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC8E567D24A457E291FD9D27AD1D97EFBFE831B52)), L_57, L_60, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_62;
		L_62 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_61, NULL);
		G_B12_0 = L_62;
		goto IL_017c;
	}

IL_0166:
	{
		NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* L_63 = (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7*)(&__this->___execute);
		int32_t L_64 = V_7;
		RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA L_65;
		L_65 = NativeList_1_get_Item_m9500664B7600022FAABEFB74B5219C61CF79B6ED_inline(L_63, L_64, NULL);
		V_13 = L_65;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_66;
		L_66 = RpcData_ToFixedString_mD6B019A82B74179332BA84BBBCAFE5B56B4FE06A((&V_13), NULL);
		G_B12_0 = L_66;
	}

IL_017c:
	{
		V_12 = G_B12_0;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:556>
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_67 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var)), (uint32_t)7);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_68 = L_67;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_69 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_70 = L_69;
		RuntimeObject* L_71 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var)), &L_70);
		NullCheck(L_68);
		ArrayElementTypeCheck (L_68, L_71);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_71);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_72 = L_68;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_73 = V_12;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_74 = L_73;
		RuntimeObject* L_75 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58_il2cpp_TypeInfo_var)), &L_74);
		NullCheck(L_72);
		ArrayElementTypeCheck (L_72, L_75);
		(L_72)->SetAt(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_75);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_76 = L_72;
		int32_t L_77 = V_11;
		int32_t L_78 = L_77;
		RuntimeObject* L_79 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_78);
		NullCheck(L_76);
		ArrayElementTypeCheck (L_76, L_79);
		(L_76)->SetAt(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_79);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_80 = L_76;
		int32_t L_81 = V_2;
		int32_t L_82 = L_81;
		RuntimeObject* L_83 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_82);
		NullCheck(L_80);
		ArrayElementTypeCheck (L_80, L_83);
		(L_80)->SetAt(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_83);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_84 = L_80;
		int32_t L_85 = ___3_msgHeaderLen;
		int32_t L_86 = L_85;
		RuntimeObject* L_87 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_86);
		NullCheck(L_84);
		ArrayElementTypeCheck (L_84, L_87);
		(L_84)->SetAt(static_cast<il2cpp_array_size_t>(4), (RuntimeObject*)L_87);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_88 = L_84;
		uint16_t L_89 = V_9;
		uint16_t L_90 = L_89;
		RuntimeObject* L_91 = Box(UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var, &L_90);
		NullCheck(L_88);
		ArrayElementTypeCheck (L_88, L_91);
		(L_88)->SetAt(static_cast<il2cpp_array_size_t>(5), (RuntimeObject*)L_91);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_92 = L_88;
		int32_t L_93;
		L_93 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		int32_t L_94 = L_93;
		RuntimeObject* L_95 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_94);
		NullCheck(L_92);
		ArrayElementTypeCheck (L_92, L_95);
		(L_92)->SetAt(static_cast<il2cpp_array_size_t>(6), (RuntimeObject*)L_95);
		String_t* L_96;
		L_96 = String_Format_m918500C1EFB475181349A79989BB79BB36102894(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral7EE75B3795E1A429116A1DEB8FE0449BEF7BDDEE)), L_92, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_97 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_97, L_96, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_97, method);
	}

IL_01e2:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:559>
		void* L_98;
		L_98 = DynamicBuffer_1_GetUnsafePtr_m012AE872CD801376CE8745D363F9975C5F96D306_inline((&___6_sendBuffer), NULL);
		int32_t L_99 = V_10;
		bool L_100;
		L_100 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_98, L_99, NULL);
	}

IL_01f3:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:564>
		int32_t L_101;
		L_101 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_102 = V_2;
		V_14 = ((int32_t)il2cpp_codegen_subtract(L_101, L_102));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:565>
		int32_t L_103 = V_14;
		int32_t L_104;
		L_104 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&V_5))->___m_Length);
		int32_t L_105 = V_14;
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_106;
		L_106 = NativeArray_1_GetSubArray_m921362F4D3E5C09CE88773CC46EBDE6DE143ADAE((&V_5), L_103, ((int32_t)il2cpp_codegen_subtract(L_104, L_105)), NULL);
		V_15 = L_106;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:566>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_107 = V_15;
		DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89((&V_6), L_107, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:567>
		int32_t L_108 = ___0_unfilteredChunkIndex;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_109 = ___5_conn;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_110 = ___4_connectionEntity;
		bool L_111;
		L_111 = RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6(__this, L_108, (&V_6), L_109, L_110, (&V_17), (&V_18), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:568>
		uint16_t L_112;
		L_112 = DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5((&V_6), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:569>
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:570>
		int32_t L_113 = ___3_msgHeaderLen;
		V_16 = ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_112, 7))>>3)), L_113));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:571>
		int32_t L_114;
		L_114 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_115 = V_16;
		int32_t L_116;
		L_116 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_114, L_115))) > ((int32_t)L_116)))
		{
			goto IL_027a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:573>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_117 = V_15;
		void* L_118;
		L_118 = NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_mBB171BDAA8BD8A32C4BCE9EBA038270E126D6AE6_inline(L_117, NULL);
		int32_t L_119 = V_16;
		bool L_120;
		L_120 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_118, L_119, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:562>
		goto IL_01f3;
	}

IL_0264:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:577>
		void* L_121;
		L_121 = DynamicBuffer_1_GetUnsafePtr_m012AE872CD801376CE8745D363F9975C5F96D306_inline((&___6_sendBuffer), NULL);
		int32_t L_122;
		L_122 = DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E((&___6_sendBuffer), NULL);
		bool L_123;
		L_123 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_121, L_122, NULL);
	}

IL_027a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:580>
		DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 L_124 = V_1;
		int32_t L_125;
		L_125 = Concurrent_EndSend_m70C777AE2A86E2AB63515C00AC15C16B627CFFEE((&___1_driver), L_124, NULL);
		int32_t L_126 = L_125;
		V_0 = L_126;
		if ((((int32_t)L_126) > ((int32_t)0)))
		{
			goto IL_02f4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:582>
		int32_t L_127 = V_0;
		if ((!(((uint32_t)L_127) == ((uint32_t)((int32_t)-5)))))
		{
			goto IL_02b7;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:583>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_128 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_129 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_130 = L_129;
		RuntimeObject* L_131 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_130);
		String_t* L_132;
		L_132 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0, L_131, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_133;
		L_133 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_132, NULL);
		V_4 = L_133;
		NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268(L_128, (&V_4), NULL);
		goto IL_02f2;
	}

IL_02b7:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:584>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_134 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_135 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_136 = L_135;
		RuntimeObject* L_137 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_136);
		int32_t L_138 = V_0;
		int32_t L_139 = L_138;
		RuntimeObject* L_140 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_139);
		int32_t L_141;
		L_141 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		int32_t L_142 = L_141;
		RuntimeObject* L_143 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_142);
		String_t* L_144;
		L_144 = String_Format_mA0534D6E2AE4D67A6BD8D45B3321323930EB930C(_stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598, L_137, L_140, L_143, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_145;
		L_145 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_144, NULL);
		V_4 = L_145;
		NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B(L_134, (&V_4), NULL);
	}

IL_02f2:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:585>
		return (bool)0;
	}

IL_02f4:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:588>
		int32_t L_146;
		L_146 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_147 = V_2;
		V_3 = ((int32_t)il2cpp_codegen_subtract(L_146, L_147));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:589>
		int32_t L_148 = V_3;
		int32_t L_149;
		L_149 = DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E((&___6_sendBuffer), NULL);
		if ((((int32_t)L_148) >= ((int32_t)L_149)))
		{
			goto IL_0344;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_150 = V_3;
		V_19 = L_150;
		goto IL_0327;
	}

IL_030d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:593>
		int32_t L_151 = V_19;
		int32_t L_152 = V_3;
		int32_t L_153 = V_19;
		OutgoingOutOfBandRpcDataStreamBuffer_t2E7E016DF804AB2FB0AE796BDB06C0F52BF98CA9 L_154;
		L_154 = DynamicBuffer_1_get_Item_m0280ADA135B9BD1F3457E35FDBCC93A964FE0768((&___6_sendBuffer), L_153, NULL);
		DynamicBuffer_1_set_Item_mA71FB6AB1D5F42BF9766F9B16627DB78CDB0292B((&___6_sendBuffer), ((int32_t)il2cpp_codegen_subtract(L_151, L_152)), L_154, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_155 = V_19;
		V_19 = ((int32_t)il2cpp_codegen_add(L_155, 1));
	}

IL_0327:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_156 = V_19;
		int32_t L_157;
		L_157 = DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E((&___6_sendBuffer), NULL);
		if ((((int32_t)L_156) < ((int32_t)L_157)))
		{
			goto IL_030d;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:594>
		int32_t L_158;
		L_158 = DynamicBuffer_1_get_Length_m3A9EA4C81F09584BD56CCB58F9615C1A8079629E((&___6_sendBuffer), NULL);
		int32_t L_159 = V_3;
		DynamicBuffer_1_ResizeUninitialized_m061FDE7BEA7965B6E17EFF4F174669F18BDA46F5((&___6_sendBuffer), ((int32_t)il2cpp_codegen_subtract(L_158, L_159)), NULL);
		goto IL_034b;
	}

IL_0344:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:597>
		DynamicBuffer_1_Clear_m02B4905E36BA762C7838550FB17E23697AB5FF92((&___6_sendBuffer), NULL);
	}

IL_034b:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:599>
		return (bool)1;
	}
}
// Method Definition Index: 47615
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR bool RpcExecJob_WriteSendBuffer_TisOutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0_m296B46A40B37175685ABBFBCFB3B07764B4840A7 (RpcExecJob_tB9078B1D883ACA0D3F2F7D4F02B7E606F829C825* IL2CPP_PARAMETER_RESTRICT __this, int32_t ___0_unfilteredChunkIndex, Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14 ___1_driver, Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A ___2_concurrentDriver, int32_t ___3_msgHeaderLen, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___4_connectionEntity, NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F ___5_conn, DynamicBuffer_1_tDA1884CC05D062F80FB01E1DB0763FA2D5346577 ___6_sendBuffer, NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___7_pipeline, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral97BECE541961F3417589637AF341D330BCC1ED55);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598);
		s_Il2CppMethodInitialized = true;
	}
	int32_t V_0 = 0;
	DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 V_4;
	memset((&V_4), 0, sizeof(V_4));
	NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 V_5;
	memset((&V_5), 0, sizeof(V_5));
	DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575 V_6;
	memset((&V_6), 0, sizeof(V_6));
	int32_t V_7 = 0;
	uint64_t V_8 = 0;
	uint16_t V_9 = 0;
	int32_t V_10 = 0;
	int32_t V_11 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 V_12;
	memset((&V_12), 0, sizeof(V_12));
	RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA V_13;
	memset((&V_13), 0, sizeof(V_13));
	int32_t V_14 = 0;
	NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 V_15;
	memset((&V_15), 0, sizeof(V_15));
	int32_t V_16 = 0;
	int32_t V_17 = 0;
	uint64_t V_18 = 0;
	int32_t V_19 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 G_B12_0;
	memset((&G_B12_0), 0, sizeof(G_B12_0));
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:517>
		NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 L_0 = ___7_pipeline;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_1 = ___5_conn;
		NetworkConnection_t0A1170D9665C62249582E5DAABC2EAF2D01DEDF4 L_2 = L_1.___Value;
		int32_t L_3;
		L_3 = Concurrent_BeginSend_m0882C473302004E0EE7A14090378BDB3A7395783((&___1_driver), L_0, L_2, (&V_1), 0, NULL);
		int32_t L_4 = L_3;
		V_0 = L_4;
		if ((((int32_t)L_4) >= ((int32_t)0)))
		{
			goto IL_0079;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:519>
		int32_t L_5 = V_0;
		if ((!(((uint32_t)L_5) == ((uint32_t)((int32_t)-5)))))
		{
			goto IL_0048;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:520>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_6 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_7 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_8 = L_7;
		RuntimeObject* L_9 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral97BECE541961F3417589637AF341D330BCC1ED55, L_9, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_11;
		L_11 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_10, NULL);
		V_4 = L_11;
		NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268(L_6, (&V_4), NULL);
		goto IL_0077;
	}

IL_0048:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:521>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_12 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_13 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_14 = L_13;
		RuntimeObject* L_15 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_14);
		int32_t L_16 = V_0;
		int32_t L_17 = L_16;
		RuntimeObject* L_18 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_17);
		String_t* L_19;
		L_19 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2, L_15, L_18, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_20;
		L_20 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_19, NULL);
		V_4 = L_20;
		NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B(L_12, (&V_4), NULL);
	}

IL_0077:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:522>
		return (bool)0;
	}

IL_0079:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:525>
		bool L_21;
		L_21 = DataStreamWriter_WriteByte_mDA5ADF6540E3E79BD00E1A4EC2445A1E39D5FD54((&V_1), (uint8_t)2, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:526>
		uint32_t L_22 = __this->___localTime;
		bool L_23;
		L_23 = DataStreamWriter_WriteUInt_mB935600433631C3FD0FF2829230CF89FC1968327((&V_1), L_22, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:527>
		int32_t L_24;
		L_24 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		V_2 = L_24;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:534>
		int32_t L_25;
		L_25 = DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924((&___6_sendBuffer), NULL);
		int32_t L_26 = V_2;
		int32_t L_27;
		L_27 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_25, L_26))) <= ((int32_t)L_27)))
		{
			goto IL_0264;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:536>
		void* L_28;
		L_28 = DynamicBuffer_1_GetUnsafePtr_m7E89001E7976D4645A3069454B7854A265D8E55A_inline((&___6_sendBuffer), NULL);
		int32_t L_29;
		L_29 = DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924((&___6_sendBuffer), NULL);
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_30;
		L_30 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m97E62A2415F3FC938818961D90174E7C36C8AC4B(L_28, L_29, 0, NULL);
		V_5 = L_30;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:541>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_31 = V_5;
		DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89((&V_6), L_31, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:542>
		int32_t L_32 = ___0_unfilteredChunkIndex;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_33 = ___5_conn;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_34 = ___4_connectionEntity;
		bool L_35;
		L_35 = RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6(__this, L_32, (&V_6), L_33, L_34, (&V_7), (&V_8), NULL);
		if (L_35)
		{
			goto IL_0101;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:543>
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_36 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_37 = L_36;
		RuntimeObject* L_38 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var)), &L_37);
		uint64_t L_39 = V_8;
		uint64_t L_40 = L_39;
		RuntimeObject* L_41 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_40);
		String_t* L_42;
		L_42 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral3515A264271D00310451F302A5A990E6F453F857)), L_38, L_41, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_43 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_43, L_42, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_43, method);
	}

IL_0101:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:546>
		uint16_t L_44;
		L_44 = DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5((&V_6), NULL);
		V_9 = L_44;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:547>
		uint16_t L_45 = V_9;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:548>
		int32_t L_46 = ___3_msgHeaderLen;
		V_10 = ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_45, 7))>>3)), L_46));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:549>
		int32_t L_47 = V_10;
		int32_t L_48 = V_2;
		V_11 = ((int32_t)il2cpp_codegen_add(L_47, L_48));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:550>
		int32_t L_49 = V_11;
		int32_t L_50;
		L_50 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)L_49) <= ((int32_t)L_50)))
		{
			goto IL_01e2;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:552>
		DynamicBuffer_1_Clear_mFD2C89BE307A6C55AE4B398DCBA0E13848D5D22D((&___6_sendBuffer), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:553>
		DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 L_51 = V_1;
		Concurrent_AbortSend_m8AF502D93EF0FCFB76B8C339C1EF1AF06B5C11A8((&___1_driver), L_51, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:555>
		int32_t L_52 = V_7;
		NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* L_53 = (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7*)(&__this->___execute);
		int32_t L_54;
		L_54 = NativeList_1_get_Length_mAE661D18782675E1205E340ED8D41B06161348AD_inline(L_53, NULL);
		if ((((int32_t)L_52) < ((int32_t)L_54)))
		{
			goto IL_0166;
		}
	}
	{
		uint64_t L_55 = V_8;
		uint64_t L_56 = L_55;
		RuntimeObject* L_57 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_56);
		int32_t L_58 = V_7;
		int32_t L_59 = L_58;
		RuntimeObject* L_60 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_59);
		String_t* L_61;
		L_61 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC8E567D24A457E291FD9D27AD1D97EFBFE831B52)), L_57, L_60, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_62;
		L_62 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_61, NULL);
		G_B12_0 = L_62;
		goto IL_017c;
	}

IL_0166:
	{
		NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* L_63 = (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7*)(&__this->___execute);
		int32_t L_64 = V_7;
		RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA L_65;
		L_65 = NativeList_1_get_Item_m9500664B7600022FAABEFB74B5219C61CF79B6ED_inline(L_63, L_64, NULL);
		V_13 = L_65;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_66;
		L_66 = RpcData_ToFixedString_mD6B019A82B74179332BA84BBBCAFE5B56B4FE06A((&V_13), NULL);
		G_B12_0 = L_66;
	}

IL_017c:
	{
		V_12 = G_B12_0;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:556>
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_67 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var)), (uint32_t)7);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_68 = L_67;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_69 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_70 = L_69;
		RuntimeObject* L_71 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var)), &L_70);
		NullCheck(L_68);
		ArrayElementTypeCheck (L_68, L_71);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_71);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_72 = L_68;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_73 = V_12;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_74 = L_73;
		RuntimeObject* L_75 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58_il2cpp_TypeInfo_var)), &L_74);
		NullCheck(L_72);
		ArrayElementTypeCheck (L_72, L_75);
		(L_72)->SetAt(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_75);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_76 = L_72;
		int32_t L_77 = V_11;
		int32_t L_78 = L_77;
		RuntimeObject* L_79 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_78);
		NullCheck(L_76);
		ArrayElementTypeCheck (L_76, L_79);
		(L_76)->SetAt(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_79);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_80 = L_76;
		int32_t L_81 = V_2;
		int32_t L_82 = L_81;
		RuntimeObject* L_83 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_82);
		NullCheck(L_80);
		ArrayElementTypeCheck (L_80, L_83);
		(L_80)->SetAt(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_83);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_84 = L_80;
		int32_t L_85 = ___3_msgHeaderLen;
		int32_t L_86 = L_85;
		RuntimeObject* L_87 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_86);
		NullCheck(L_84);
		ArrayElementTypeCheck (L_84, L_87);
		(L_84)->SetAt(static_cast<il2cpp_array_size_t>(4), (RuntimeObject*)L_87);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_88 = L_84;
		uint16_t L_89 = V_9;
		uint16_t L_90 = L_89;
		RuntimeObject* L_91 = Box(UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var, &L_90);
		NullCheck(L_88);
		ArrayElementTypeCheck (L_88, L_91);
		(L_88)->SetAt(static_cast<il2cpp_array_size_t>(5), (RuntimeObject*)L_91);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_92 = L_88;
		int32_t L_93;
		L_93 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		int32_t L_94 = L_93;
		RuntimeObject* L_95 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_94);
		NullCheck(L_92);
		ArrayElementTypeCheck (L_92, L_95);
		(L_92)->SetAt(static_cast<il2cpp_array_size_t>(6), (RuntimeObject*)L_95);
		String_t* L_96;
		L_96 = String_Format_m918500C1EFB475181349A79989BB79BB36102894(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral7EE75B3795E1A429116A1DEB8FE0449BEF7BDDEE)), L_92, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_97 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_97, L_96, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_97, method);
	}

IL_01e2:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:559>
		void* L_98;
		L_98 = DynamicBuffer_1_GetUnsafePtr_m7E89001E7976D4645A3069454B7854A265D8E55A_inline((&___6_sendBuffer), NULL);
		int32_t L_99 = V_10;
		bool L_100;
		L_100 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_98, L_99, NULL);
	}

IL_01f3:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:564>
		int32_t L_101;
		L_101 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_102 = V_2;
		V_14 = ((int32_t)il2cpp_codegen_subtract(L_101, L_102));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:565>
		int32_t L_103 = V_14;
		int32_t L_104;
		L_104 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&V_5))->___m_Length);
		int32_t L_105 = V_14;
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_106;
		L_106 = NativeArray_1_GetSubArray_m921362F4D3E5C09CE88773CC46EBDE6DE143ADAE((&V_5), L_103, ((int32_t)il2cpp_codegen_subtract(L_104, L_105)), NULL);
		V_15 = L_106;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:566>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_107 = V_15;
		DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89((&V_6), L_107, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:567>
		int32_t L_108 = ___0_unfilteredChunkIndex;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_109 = ___5_conn;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_110 = ___4_connectionEntity;
		bool L_111;
		L_111 = RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6(__this, L_108, (&V_6), L_109, L_110, (&V_17), (&V_18), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:568>
		uint16_t L_112;
		L_112 = DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5((&V_6), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:569>
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:570>
		int32_t L_113 = ___3_msgHeaderLen;
		V_16 = ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_112, 7))>>3)), L_113));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:571>
		int32_t L_114;
		L_114 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_115 = V_16;
		int32_t L_116;
		L_116 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_114, L_115))) > ((int32_t)L_116)))
		{
			goto IL_027a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:573>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_117 = V_15;
		void* L_118;
		L_118 = NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_mBB171BDAA8BD8A32C4BCE9EBA038270E126D6AE6_inline(L_117, NULL);
		int32_t L_119 = V_16;
		bool L_120;
		L_120 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_118, L_119, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:562>
		goto IL_01f3;
	}

IL_0264:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:577>
		void* L_121;
		L_121 = DynamicBuffer_1_GetUnsafePtr_m7E89001E7976D4645A3069454B7854A265D8E55A_inline((&___6_sendBuffer), NULL);
		int32_t L_122;
		L_122 = DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924((&___6_sendBuffer), NULL);
		bool L_123;
		L_123 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_121, L_122, NULL);
	}

IL_027a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:580>
		DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 L_124 = V_1;
		int32_t L_125;
		L_125 = Concurrent_EndSend_m70C777AE2A86E2AB63515C00AC15C16B627CFFEE((&___1_driver), L_124, NULL);
		int32_t L_126 = L_125;
		V_0 = L_126;
		if ((((int32_t)L_126) > ((int32_t)0)))
		{
			goto IL_02f4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:582>
		int32_t L_127 = V_0;
		if ((!(((uint32_t)L_127) == ((uint32_t)((int32_t)-5)))))
		{
			goto IL_02b7;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:583>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_128 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_129 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_130 = L_129;
		RuntimeObject* L_131 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_130);
		String_t* L_132;
		L_132 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0, L_131, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_133;
		L_133 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_132, NULL);
		V_4 = L_133;
		NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268(L_128, (&V_4), NULL);
		goto IL_02f2;
	}

IL_02b7:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:584>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_134 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_135 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_136 = L_135;
		RuntimeObject* L_137 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_136);
		int32_t L_138 = V_0;
		int32_t L_139 = L_138;
		RuntimeObject* L_140 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_139);
		int32_t L_141;
		L_141 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		int32_t L_142 = L_141;
		RuntimeObject* L_143 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_142);
		String_t* L_144;
		L_144 = String_Format_mA0534D6E2AE4D67A6BD8D45B3321323930EB930C(_stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598, L_137, L_140, L_143, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_145;
		L_145 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_144, NULL);
		V_4 = L_145;
		NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B(L_134, (&V_4), NULL);
	}

IL_02f2:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:585>
		return (bool)0;
	}

IL_02f4:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:588>
		int32_t L_146;
		L_146 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_147 = V_2;
		V_3 = ((int32_t)il2cpp_codegen_subtract(L_146, L_147));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:589>
		int32_t L_148 = V_3;
		int32_t L_149;
		L_149 = DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924((&___6_sendBuffer), NULL);
		if ((((int32_t)L_148) >= ((int32_t)L_149)))
		{
			goto IL_0344;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_150 = V_3;
		V_19 = L_150;
		goto IL_0327;
	}

IL_030d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:593>
		int32_t L_151 = V_19;
		int32_t L_152 = V_3;
		int32_t L_153 = V_19;
		OutgoingRpcDataStreamBuffer_tFE878B239831818D55B7EBF31BBC97B5168458E0 L_154;
		L_154 = DynamicBuffer_1_get_Item_m8EFCB663A9F31522DC6CEA2F3851C5D665C6A72B((&___6_sendBuffer), L_153, NULL);
		DynamicBuffer_1_set_Item_m2CAABFA9B0937947FE28E713E5467FA68D103C6B((&___6_sendBuffer), ((int32_t)il2cpp_codegen_subtract(L_151, L_152)), L_154, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_155 = V_19;
		V_19 = ((int32_t)il2cpp_codegen_add(L_155, 1));
	}

IL_0327:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_156 = V_19;
		int32_t L_157;
		L_157 = DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924((&___6_sendBuffer), NULL);
		if ((((int32_t)L_156) < ((int32_t)L_157)))
		{
			goto IL_030d;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:594>
		int32_t L_158;
		L_158 = DynamicBuffer_1_get_Length_m01B12534C048A5CB0119129EBACBFEA11FDFE924((&___6_sendBuffer), NULL);
		int32_t L_159 = V_3;
		DynamicBuffer_1_ResizeUninitialized_m69F673B7E6C2325813B3C4C4F311E40AD1EE802A((&___6_sendBuffer), ((int32_t)il2cpp_codegen_subtract(L_158, L_159)), NULL);
		goto IL_034b;
	}

IL_0344:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:597>
		DynamicBuffer_1_Clear_mFD2C89BE307A6C55AE4B398DCBA0E13848D5D22D((&___6_sendBuffer), NULL);
	}

IL_034b:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:599>
		return (bool)1;
	}
}
// Method Definition Index: 47615
IL2CPP_EXTERN_C IL2CPP_NO_INLINE IL2CPP_METHOD_ATTR bool RpcExecJob_WriteSendBuffer_TisIl2CppFullySharedGenericStruct_mF9FBC10C3DFA36E444583EF3F1DC55E994419BC4_fshared (RpcExecJob_tB9078B1D883ACA0D3F2F7D4F02B7E606F829C825* IL2CPP_PARAMETER_RESTRICT __this, int32_t ___0_unfilteredChunkIndex, Concurrent_t864CA014F22D93A77EF7CF00CF48D46518DD1D14 ___1_driver, Concurrent_t00807A18E6FA4E5AB576CCFBA57682A94454CC3A ___2_concurrentDriver, int32_t ___3_msgHeaderLen, Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___4_connectionEntity, NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F ___5_conn, DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4 ___6_sendBuffer, NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 ___7_pipeline, const RuntimeMethod* method) 
{
	if (!il2cpp_rgctx_is_initialized(method))
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteral97BECE541961F3417589637AF341D330BCC1ED55);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&_stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598);
		il2cpp_rgctx_method_init(method);
	}
	const uint32_t SizeOf_T_t116C0D22C8BD16C1FA3545BAC046AE897387BBAA = il2cpp_codegen_sizeof(il2cpp_rgctx_data(method->rgctx_data, 4));
	const Il2CppFullySharedGenericStruct L_154 = alloca(SizeOf_T_t116C0D22C8BD16C1FA3545BAC046AE897387BBAA);
	int32_t V_0 = 0;
	DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	int32_t V_3 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 V_4;
	memset((&V_4), 0, sizeof(V_4));
	NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 V_5;
	memset((&V_5), 0, sizeof(V_5));
	DataStreamReader_t204E985D8E65A7147DC89D033CE5E138ECFF9575 V_6;
	memset((&V_6), 0, sizeof(V_6));
	int32_t V_7 = 0;
	uint64_t V_8 = 0;
	uint16_t V_9 = 0;
	int32_t V_10 = 0;
	int32_t V_11 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 V_12;
	memset((&V_12), 0, sizeof(V_12));
	RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA V_13;
	memset((&V_13), 0, sizeof(V_13));
	int32_t V_14 = 0;
	NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 V_15;
	memset((&V_15), 0, sizeof(V_15));
	int32_t V_16 = 0;
	int32_t V_17 = 0;
	uint64_t V_18 = 0;
	int32_t V_19 = 0;
	FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 G_B12_0;
	memset((&G_B12_0), 0, sizeof(G_B12_0));
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:517>
		NetworkPipeline_t83BB00B4CE9811A2B75D37E50EFB85FD60044A69 L_0 = ___7_pipeline;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_1 = ___5_conn;
		NetworkConnection_t0A1170D9665C62249582E5DAABC2EAF2D01DEDF4 L_2 = L_1.___Value;
		int32_t L_3;
		L_3 = Concurrent_BeginSend_m0882C473302004E0EE7A14090378BDB3A7395783((&___1_driver), L_0, L_2, (&V_1), 0, NULL);
		int32_t L_4 = L_3;
		V_0 = L_4;
		if ((((int32_t)L_4) >= ((int32_t)0)))
		{
			goto IL_0079;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:519>
		int32_t L_5 = V_0;
		if ((!(((uint32_t)L_5) == ((uint32_t)((int32_t)-5)))))
		{
			goto IL_0048;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:520>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_6 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_7 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_8 = L_7;
		RuntimeObject* L_9 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_8);
		String_t* L_10;
		L_10 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral97BECE541961F3417589637AF341D330BCC1ED55, L_9, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_11;
		L_11 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_10, NULL);
		V_4 = L_11;
		NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268(L_6, (&V_4), NULL);
		goto IL_0077;
	}

IL_0048:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:521>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_12 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_13 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_14 = L_13;
		RuntimeObject* L_15 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_14);
		int32_t L_16 = V_0;
		int32_t L_17 = L_16;
		RuntimeObject* L_18 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_17);
		String_t* L_19;
		L_19 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(_stringLiteral148DE1D38B24659B33B3AD130D0EB629F52CC1E2, L_15, L_18, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_20;
		L_20 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_19, NULL);
		V_4 = L_20;
		NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B(L_12, (&V_4), NULL);
	}

IL_0077:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:522>
		return (bool)0;
	}

IL_0079:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:525>
		bool L_21;
		L_21 = DataStreamWriter_WriteByte_mDA5ADF6540E3E79BD00E1A4EC2445A1E39D5FD54((&V_1), (uint8_t)2, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:526>
		uint32_t L_22 = __this->___localTime;
		bool L_23;
		L_23 = DataStreamWriter_WriteUInt_mB935600433631C3FD0FF2829230CF89FC1968327((&V_1), L_22, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:527>
		int32_t L_24;
		L_24 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		V_2 = L_24;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:534>
		int32_t L_25;
		L_25 = ((  int32_t (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___6_sendBuffer), NULL);
		int32_t L_26 = V_2;
		int32_t L_27;
		L_27 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_25, L_26))) <= ((int32_t)L_27)))
		{
			goto IL_0264;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:536>
		void* L_28;
		L_28 = ((  void* (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((&___6_sendBuffer), NULL);
		int32_t L_29;
		L_29 = ((  int32_t (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___6_sendBuffer), NULL);
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_30;
		L_30 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m97E62A2415F3FC938818961D90174E7C36C8AC4B(L_28, L_29, 0, NULL);
		V_5 = L_30;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:541>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_31 = V_5;
		DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89((&V_6), L_31, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:542>
		int32_t L_32 = ___0_unfilteredChunkIndex;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_33 = ___5_conn;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_34 = ___4_connectionEntity;
		bool L_35;
		L_35 = RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6(__this, L_32, (&V_6), L_33, L_34, (&V_7), (&V_8), NULL);
		if (L_35)
		{
			goto IL_0101;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:543>
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_36 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_37 = L_36;
		RuntimeObject* L_38 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var)), &L_37);
		uint64_t L_39 = V_8;
		uint64_t L_40 = L_39;
		RuntimeObject* L_41 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_40);
		String_t* L_42;
		L_42 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral3515A264271D00310451F302A5A990E6F453F857)), L_38, L_41, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_43 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_43, L_42, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_43, method);
	}

IL_0101:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:546>
		uint16_t L_44;
		L_44 = DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5((&V_6), NULL);
		V_9 = L_44;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:547>
		uint16_t L_45 = V_9;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:548>
		int32_t L_46 = ___3_msgHeaderLen;
		V_10 = ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_45, 7))>>3)), L_46));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:549>
		int32_t L_47 = V_10;
		int32_t L_48 = V_2;
		V_11 = ((int32_t)il2cpp_codegen_add(L_47, L_48));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:550>
		int32_t L_49 = V_11;
		int32_t L_50;
		L_50 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)L_49) <= ((int32_t)L_50)))
		{
			goto IL_01e2;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:552>
		((  void (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))((&___6_sendBuffer), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:553>
		DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 L_51 = V_1;
		Concurrent_AbortSend_m8AF502D93EF0FCFB76B8C339C1EF1AF06B5C11A8((&___1_driver), L_51, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:555>
		int32_t L_52 = V_7;
		NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* L_53 = (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7*)(&__this->___execute);
		int32_t L_54;
		L_54 = NativeList_1_get_Length_mAE661D18782675E1205E340ED8D41B06161348AD_inline(L_53, NULL);
		if ((((int32_t)L_52) < ((int32_t)L_54)))
		{
			goto IL_0166;
		}
	}
	{
		uint64_t L_55 = V_8;
		uint64_t L_56 = L_55;
		RuntimeObject* L_57 = Box(UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var, &L_56);
		int32_t L_58 = V_7;
		int32_t L_59 = L_58;
		RuntimeObject* L_60 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_59);
		String_t* L_61;
		L_61 = String_Format_mFB7DA489BD99F4670881FF50EC017BFB0A5C0987(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralC8E567D24A457E291FD9D27AD1D97EFBFE831B52)), L_57, L_60, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_62;
		L_62 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_61, NULL);
		G_B12_0 = L_62;
		goto IL_017c;
	}

IL_0166:
	{
		NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* L_63 = (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7*)(&__this->___execute);
		int32_t L_64 = V_7;
		RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA L_65;
		L_65 = NativeList_1_get_Item_m9500664B7600022FAABEFB74B5219C61CF79B6ED_inline(L_63, L_64, NULL);
		V_13 = L_65;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_66;
		L_66 = RpcData_ToFixedString_mD6B019A82B74179332BA84BBBCAFE5B56B4FE06A((&V_13), NULL);
		G_B12_0 = L_66;
	}

IL_017c:
	{
		V_12 = G_B12_0;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:556>
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_67 = (ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)(ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918*)SZArrayNew(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918_il2cpp_TypeInfo_var)), (uint32_t)7);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_68 = L_67;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_69 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_70 = L_69;
		RuntimeObject* L_71 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var)), &L_70);
		NullCheck(L_68);
		ArrayElementTypeCheck (L_68, L_71);
		(L_68)->SetAt(static_cast<il2cpp_array_size_t>(0), (RuntimeObject*)L_71);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_72 = L_68;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_73 = V_12;
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_74 = L_73;
		RuntimeObject* L_75 = Box(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58_il2cpp_TypeInfo_var)), &L_74);
		NullCheck(L_72);
		ArrayElementTypeCheck (L_72, L_75);
		(L_72)->SetAt(static_cast<il2cpp_array_size_t>(1), (RuntimeObject*)L_75);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_76 = L_72;
		int32_t L_77 = V_11;
		int32_t L_78 = L_77;
		RuntimeObject* L_79 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_78);
		NullCheck(L_76);
		ArrayElementTypeCheck (L_76, L_79);
		(L_76)->SetAt(static_cast<il2cpp_array_size_t>(2), (RuntimeObject*)L_79);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_80 = L_76;
		int32_t L_81 = V_2;
		int32_t L_82 = L_81;
		RuntimeObject* L_83 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_82);
		NullCheck(L_80);
		ArrayElementTypeCheck (L_80, L_83);
		(L_80)->SetAt(static_cast<il2cpp_array_size_t>(3), (RuntimeObject*)L_83);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_84 = L_80;
		int32_t L_85 = ___3_msgHeaderLen;
		int32_t L_86 = L_85;
		RuntimeObject* L_87 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_86);
		NullCheck(L_84);
		ArrayElementTypeCheck (L_84, L_87);
		(L_84)->SetAt(static_cast<il2cpp_array_size_t>(4), (RuntimeObject*)L_87);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_88 = L_84;
		uint16_t L_89 = V_9;
		uint16_t L_90 = L_89;
		RuntimeObject* L_91 = Box(UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var, &L_90);
		NullCheck(L_88);
		ArrayElementTypeCheck (L_88, L_91);
		(L_88)->SetAt(static_cast<il2cpp_array_size_t>(5), (RuntimeObject*)L_91);
		ObjectU5BU5D_t8061030B0A12A55D5AD8652A20C922FE99450918* L_92 = L_88;
		int32_t L_93;
		L_93 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		int32_t L_94 = L_93;
		RuntimeObject* L_95 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_94);
		NullCheck(L_92);
		ArrayElementTypeCheck (L_92, L_95);
		(L_92)->SetAt(static_cast<il2cpp_array_size_t>(6), (RuntimeObject*)L_95);
		String_t* L_96;
		L_96 = String_Format_m918500C1EFB475181349A79989BB79BB36102894(((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral7EE75B3795E1A429116A1DEB8FE0449BEF7BDDEE)), L_92, NULL);
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_97 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_97, L_96, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_97, method);
	}

IL_01e2:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:559>
		void* L_98;
		L_98 = ((  void* (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((&___6_sendBuffer), NULL);
		int32_t L_99 = V_10;
		bool L_100;
		L_100 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_98, L_99, NULL);
	}

IL_01f3:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:564>
		int32_t L_101;
		L_101 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_102 = V_2;
		V_14 = ((int32_t)il2cpp_codegen_subtract(L_101, L_102));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:565>
		int32_t L_103 = V_14;
		int32_t L_104;
		L_104 = IL2CPP_NATIVEARRAY_GET_LENGTH(((&V_5))->___m_Length);
		int32_t L_105 = V_14;
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_106;
		L_106 = NativeArray_1_GetSubArray_m921362F4D3E5C09CE88773CC46EBDE6DE143ADAE((&V_5), L_103, ((int32_t)il2cpp_codegen_subtract(L_104, L_105)), NULL);
		V_15 = L_106;
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:566>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_107 = V_15;
		DataStreamReader__ctor_mC6CADDEF3099664A80594671D34F34E7AE4ECE89((&V_6), L_107, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:567>
		int32_t L_108 = ___0_unfilteredChunkIndex;
		NetworkStreamConnection_tDE40B899FC877945CB0DB588BB58195CD6E8CE3F L_109 = ___5_conn;
		Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD L_110 = ___4_connectionEntity;
		bool L_111;
		L_111 = RpcExecJob_ReadRpcIndexOrHash_mE734F10831ED8633DA3F00C9EA33A6CBF1CEC1A6(__this, L_108, (&V_6), L_109, L_110, (&V_17), (&V_18), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:568>
		uint16_t L_112;
		L_112 = DataStreamReader_ReadUShort_mCE4DCEB74FDC645EB956E9EA1B47BD3F54C580F5((&V_6), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:569>
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:570>
		int32_t L_113 = ___3_msgHeaderLen;
		V_16 = ((int32_t)il2cpp_codegen_add(((int32_t)(((int32_t)il2cpp_codegen_add((int32_t)L_112, 7))>>3)), L_113));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:571>
		int32_t L_114;
		L_114 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_115 = V_16;
		int32_t L_116;
		L_116 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		if ((((int32_t)((int32_t)il2cpp_codegen_add(L_114, L_115))) > ((int32_t)L_116)))
		{
			goto IL_027a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:573>
		NativeArray_1_tE6EB41CD085D23F70854DE1D3D73D00274B2C976 L_117 = V_15;
		void* L_118;
		L_118 = NativeArrayUnsafeUtility_GetUnsafeReadOnlyPtr_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_mBB171BDAA8BD8A32C4BCE9EBA038270E126D6AE6_inline(L_117, NULL);
		int32_t L_119 = V_16;
		bool L_120;
		L_120 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_118, L_119, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:562>
		goto IL_01f3;
	}

IL_0264:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:577>
		void* L_121;
		L_121 = ((  void* (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 1)))((&___6_sendBuffer), NULL);
		int32_t L_122;
		L_122 = ((  int32_t (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___6_sendBuffer), NULL);
		bool L_123;
		L_123 = DataStreamExtensions_WriteBytesUnsafe_m31F0618C954EED150DC7B369DC01103A298F463F((&V_1), (uint8_t*)L_121, L_122, NULL);
	}

IL_027a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:580>
		DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2 L_124 = V_1;
		int32_t L_125;
		L_125 = Concurrent_EndSend_m70C777AE2A86E2AB63515C00AC15C16B627CFFEE((&___1_driver), L_124, NULL);
		int32_t L_126 = L_125;
		V_0 = L_126;
		if ((((int32_t)L_126) > ((int32_t)0)))
		{
			goto IL_02f4;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:582>
		int32_t L_127 = V_0;
		if ((!(((uint32_t)L_127) == ((uint32_t)((int32_t)-5)))))
		{
			goto IL_02b7;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:583>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_128 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_129 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_130 = L_129;
		RuntimeObject* L_131 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_130);
		String_t* L_132;
		L_132 = String_Format_mA8DBB4C2516B9723C5A41E6CB1E2FAF4BBE96DD8(_stringLiteral365B32A24DFE37AEA700082AE76DF7BF6A24AFC0, L_131, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_133;
		L_133 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_132, NULL);
		V_4 = L_133;
		NetDebug_DebugLog_m75CBA3E5413741C79D67613606082428C7712268(L_128, (&V_4), NULL);
		goto IL_02f2;
	}

IL_02b7:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:584>
		NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787* L_134 = (NetDebug_t4C7C6025ED1565B17BEA1164AB482E7026691787*)(&__this->___netDebug);
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_135 = __this->___worldName;
		FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663 L_136 = L_135;
		RuntimeObject* L_137 = Box(FixedString128Bytes_t3E253A165D25303B647735D2B1DAB5B3EA82C663_il2cpp_TypeInfo_var, &L_136);
		int32_t L_138 = V_0;
		int32_t L_139 = L_138;
		RuntimeObject* L_140 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_139);
		int32_t L_141;
		L_141 = DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline((&V_1), NULL);
		int32_t L_142 = L_141;
		RuntimeObject* L_143 = Box(Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var, &L_142);
		String_t* L_144;
		L_144 = String_Format_mA0534D6E2AE4D67A6BD8D45B3321323930EB930C(_stringLiteralB6EB7668FFDA17BCCB5BBFFB03375F286C3F4598, L_137, L_140, L_143, NULL);
		FixedString512Bytes_t03C2DB6F9447E2C95672EA4BE9C28D3A568E1C58 L_145;
		L_145 = FixedString512Bytes_op_Implicit_m61B488A85231CDF7FA5EDE3ED3DCFFDA2EA401BC(L_144, NULL);
		V_4 = L_145;
		NetDebug_LogWarning_m091B0B9E4F97E0D928173120179777C8ED33DD5B(L_134, (&V_4), NULL);
	}

IL_02f2:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:585>
		return (bool)0;
	}

IL_02f4:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:588>
		int32_t L_146;
		L_146 = DataStreamWriter_get_Length_mE1771CB52179290C5DEC112ED5E61D37983D8B0F((&V_1), NULL);
		int32_t L_147 = V_2;
		V_3 = ((int32_t)il2cpp_codegen_subtract(L_146, L_147));
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:589>
		int32_t L_148 = V_3;
		int32_t L_149;
		L_149 = ((  int32_t (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___6_sendBuffer), NULL);
		if ((((int32_t)L_148) >= ((int32_t)L_149)))
		{
			goto IL_0344;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_150 = V_3;
		V_19 = L_150;
		goto IL_0327;
	}

IL_030d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:593>
		int32_t L_151 = V_19;
		int32_t L_152 = V_3;
		int32_t L_153 = V_19;
		InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericStruct* >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 3)), il2cpp_rgctx_method(method->rgctx_data, 3), (&___6_sendBuffer), L_153, (Il2CppFullySharedGenericStruct*)L_154);
		InvokerActionInvoker2< int32_t, Il2CppFullySharedGenericStruct >::Invoke(il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 5)), il2cpp_rgctx_method(method->rgctx_data, 5), (&___6_sendBuffer), ((int32_t)il2cpp_codegen_subtract(L_151, L_152)), L_154);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_155 = V_19;
		V_19 = ((int32_t)il2cpp_codegen_add(L_155, 1));
	}

IL_0327:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:592>
		int32_t L_156 = V_19;
		int32_t L_157;
		L_157 = ((  int32_t (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___6_sendBuffer), NULL);
		if ((((int32_t)L_156) < ((int32_t)L_157)))
		{
			goto IL_030d;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:594>
		int32_t L_158;
		L_158 = ((  int32_t (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))((&___6_sendBuffer), NULL);
		int32_t L_159 = V_3;
		((  void (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 6)))((&___6_sendBuffer), ((int32_t)il2cpp_codegen_subtract(L_158, L_159)), il2cpp_rgctx_method(method->rgctx_data, 6));
		goto IL_034b;
	}

IL_0344:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:597>
		((  void (*) (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4*, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 2)))((&___6_sendBuffer), NULL);
	}

IL_034b:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/Rpc/RpcSystem.cs:599>
		return (bool)1;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 PhysicsBuffer_ToNativeArray_TisIl2CppFullySharedGenericStruct_mB26ADDF8D1D233465C501194EC8FDDE69D30A34A_fshared (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60));
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 L_6;
		L_6 = ((  NativeArray_1_t62FFB0CDAB5E2D224F8E8699A952B3FC0166DA60 (*) (void*, int32_t, int32_t, const RuntimeMethod*))il2cpp_codegen_get_direct_method_pointer(il2cpp_rgctx_method(method->rgctx_data, 0)))(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 PhysicsBuffer_ToNativeArray_TisTransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7_m970CA252CA69B7A7B72643B55700281706E4425E (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173));
		NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_t68440A56C4AA84AAADEA8065D0243BDAE4953173 L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisTransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7_m514475E6D10670DE1CC0826B9265727D7904275F(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E PhysicsBuffer_ToNativeArray_TisTransformChangeEvent_tAE5E62820ECA07C3DA656E95A0426D046DBF1A70_m262BE9FC38ED56784F38D61CFB74B22A04EFEDF9 (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E));
		NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_tB31B85C4173E41696C7A66C74CC6EFE91B955A7E L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisTransformChangeEvent_tAE5E62820ECA07C3DA656E95A0426D046DBF1A70_m932164147237EC9B3E3A5804BE30EDA1AF9B418A(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 PhysicsBuffer_ToNativeArray_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_mD828811FFE6F954C9CCB9646A6A61C1AE76949A3 (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45));
		NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_tD27CBA007A63844A71E9B6FF2771545FA0B4AC45 L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisCapsuleGeometryElement_t834B66F28B944AA313AB50C9C1343105C15B591E_m30EF701A7B72115E02292660FA7DBD22574C3234(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF PhysicsBuffer_ToNativeArray_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_m8603951AF68BD780E568B88F63CDBED919D4BC7D (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF));
		NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_tAF2A4D68F57912C4654AC60960B4A8B23BC380BF L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisCircleGeometryElement_t9BD9AA0533C99AD620F9AED6458DFAE45B09B2B1_mABBD7F250C4EBFDFA8A16111A49BEA6F1EBAC589(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 PhysicsBuffer_ToNativeArray_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m82CD8539AC1925E25B8C3FBB4A5FA02288B36688 (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5));
		NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_tD463E7B6AFB8640736D74EB1B7C35706EF9464A5 L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisLineElement_t012671A3568902C51830B75D1F5DB18B390F8454_m64039E2C4BC93B368A6C77B1BD647EB5BDD622C6(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 PhysicsBuffer_ToNativeArray_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m7F61C5C2338D95912EF8760641F9DB949E9E0FA5 (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41));
		NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_tEE5FB7D544F1336636043290E33320C3FB918D41 L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisPointElement_t5B29DB72B622AE3FF0CFB790DF18EC71970C66A0_m95318D73F62F1D9B3AD62829A4C1C6AA7639C29D(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126070
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 PhysicsBuffer_ToNativeArray_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mEF0F5B9DE8EB3432018495F47C2DBC0A32D033E1 (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:60>
		int32_t L_0 = __this->___m_Size;
		if (L_0)
		{
			goto IL_0012;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:61>
		il2cpp_codegen_initobj((&V_0), sizeof(NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2));
		NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 L_1 = V_0;
		return L_1;
	}

IL_0012:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:63>
		intptr_t* L_2 = (intptr_t*)(&__this->___m_Buffer);
		void* L_3;
		L_3 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_2, NULL);
		int32_t L_4 = __this->___m_Size;
		int32_t L_5 = __this->___m_Allocator;
		NativeArray_1_t264A99E896DE7B8D62E26145D84FA6853F6EB1F2 L_6;
		L_6 = NativeArrayUnsafeUtility_ConvertExistingDataToNativeArray_TisPolygonGeometryElement_t4D6D06844AC5A1A51A7DD2F3BBA661FF1C906A57_mD89C37AD45EAD44780C8C1865D28E4949F9341C8(L_3, L_4, L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:68>
		return L_6;
	}
}
// Method Definition Index: 126071
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD PhysicsBuffer_ToSpan_TisIl2CppFullySharedGenericStruct_m22DF411BC8A0B8ADBE386340363B69D520FEE64C_fshared (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:74>
		intptr_t* L_0 = (intptr_t*)(&__this->___m_Buffer);
		void* L_1;
		L_1 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_0, NULL);
		int32_t L_2 = __this->___m_Size;
		Span_1_t3EBD12B39F51F09620FC7421B894677E0D26E0AD L_3;
		memset((&L_3), 0, sizeof(L_3));
		Span_1__ctor_m2E922F7D304FD1EC1A39BA2A433FAD54064AE45F_inline((&L_3), L_1, L_2, il2cpp_rgctx_method(method->rgctx_data, 0));
		return L_3;
	}
}
// Method Definition Index: 126071
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1 PhysicsBuffer_ToSpan_TisTransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7_m2E205B73CBCD92B0B8B173F222A163671DE75E59 (PhysicsBuffer_tCAD034F191834ECD0CAE25B468D0610D84B68A4D* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/PhysicsCore2D/Scripting/Bindings/PhysicsBuffer.bindings.cs:74>
		intptr_t* L_0 = (intptr_t*)(&__this->___m_Buffer);
		void* L_1;
		L_1 = IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline(L_0, NULL);
		int32_t L_2 = __this->___m_Size;
		Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1 L_3;
		memset((&L_3), 0, sizeof(L_3));
		Span_1__ctor_m8B358C367FCD4C5DF714C69892BD3F238BC4BE78_inline((&L_3), L_1, L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 37141
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* ManagedAPI_GetComponent_TisIl2CppSharedGenericObject_mE80ED5035E5A4C5BE63E0001F6B023F82AE1D598_gshared (Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___0_entity, const RuntimeMethod* method) 
{
	Il2CppSharedGenericObject* V_0 = NULL;
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:801>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37146
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* ManagedAPI_GetComponent_TisIl2CppSharedGenericObject_mFC7801FFD0B35744790C0545A1640F74FB1EC880_gshared (SystemHandle_t5A4D46B81DF95CD891D2102270B37E23AF992894 ___0_systemHandle, const RuntimeMethod* method) 
{
	Il2CppSharedGenericObject* V_0 = NULL;
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:887>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37155
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR ComponentTypeHandle_1_t8DAEA71C1920B5185D60FDFC6348BDC19574B0EC ManagedAPI_GetComponentTypeHandle_TisIl2CppSharedGenericObject_m764B363E73E84EFFB34C2D4F428B9EA4C8DCB3C0_gshared (bool ___0_isReadOnly, const RuntimeMethod* method) 
{
	ComponentTypeHandle_1_t8DAEA71C1920B5185D60FDFC6348BDC19574B0EC V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:1016>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37156
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR SharedComponentTypeHandle_1_t56A10DE3576B70EFFA689F01628A067B4679E8B0 ManagedAPI_GetSharedComponentTypeHandle_TisIl2CppFullySharedGenericStruct_m1143D05A27A2657DDDD055954B845FE3F8C50E7E_fshared (const RuntimeMethod* method) 
{
	SharedComponentTypeHandle_1_t56A10DE3576B70EFFA689F01628A067B4679E8B0 V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:1026>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37150
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Il2CppSharedGenericObject* ManagedAPI_GetSingleton_TisIl2CppSharedGenericObject_m818AB409FB2EDCF5A0DA6F4A0E3A116B60BB02FC_gshared (const RuntimeMethod* method) 
{
	Il2CppSharedGenericObject* V_0 = NULL;
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:953>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37152
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ManagedAPI_GetSingletonEntity_TisIl2CppSharedGenericObject_mF7A93D3A4B8F829F3FF122CC09914CCD4BD11A16_gshared (const RuntimeMethod* method) 
{
	Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD V_0;
	memset((&V_0), 0, sizeof(V_0));
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:976>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37143
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_HasComponent_TisIl2CppSharedGenericObject_m123F24219749B372862F76F6109E713AFE138AF1_gshared (Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___0_entity, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:842>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37147
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_HasComponent_TisIl2CppSharedGenericObject_m2BE468E66912FB9A9F664FF854FDDFF3B1C5F41F_gshared (SystemHandle_t5A4D46B81DF95CD891D2102270B37E23AF992894 ___0_systemHandle, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:905>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37154
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_HasSingleton_TisIl2CppSharedGenericObject_m56C66F08F7A149A55CB534D9AFDF91E6B6895DC4_gshared (const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:998>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37144
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_IsComponentEnabled_TisIl2CppSharedGenericObject_mDC65249529E48D983CC989E6B16D5D4FEA35B62F_gshared (Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___0_entity, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:856>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37148
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_IsComponentEnabled_TisIl2CppSharedGenericObject_mCA7C43F6B86AE352E0428538C8E4002B18E33A96_gshared (SystemHandle_t5A4D46B81DF95CD891D2102270B37E23AF992894 ___0_systemHandle, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:919>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37145
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ManagedAPI_SetComponentEnabled_TisIl2CppSharedGenericObject_mDA7B94ADADD43C97563E93DD9B0354FE47413E7B_gshared (Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___0_entity, bool ___1_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:871>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37149
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void ManagedAPI_SetComponentEnabled_TisIl2CppSharedGenericObject_m7964068EC3CC8DA55C31A3D161E5C181F5399583_gshared (SystemHandle_t5A4D46B81DF95CD891D2102270B37E23AF992894 ___0_systemHandle, bool ___1_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:934>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37142
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_TryGetComponent_TisIl2CppSharedGenericObject_m8B80D908F6A40874DFF87DF76BFC5764D0D644E5_gshared (Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD ___0_entity, Il2CppSharedGenericObject** ___1_result, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:817>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37151
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_TryGetSingleton_TisIl2CppSharedGenericObject_m05F63158327517C4C8F5EBBB281497331B9C9988_gshared (Il2CppSharedGenericObject** ___0_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:965>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 37153
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool ManagedAPI_TryGetSingletonEntity_TisIl2CppSharedGenericObject_mF6CFE99E994D797A3DFEE9488294FE203E3694A7_gshared (Entity_t56176FC78C475061A82383D9E0CEE352C6C52ABD* ___0_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/SystemAPI.cs:988>
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_0;
		L_0 = InternalCompilerInterface_ThrowCodeGenException_mAE7BD5A4E9A0F0A4E41E1F25A55F039C9C020A17(NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126623
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m090FD37A1065168F6E328081BE728A17AC7B491D_gshared (bool* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	uint8_t V_0 = 0x0;
	Il2CppChar V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	double G_B10_0 = 0.0;
	float G_B23_0 = 0.0f;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:645>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_0027;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:647>
		bool* L_1 = ___0_source;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_2;
		L_2 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline(L_1, NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_3 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_2);
		return L_3;
	}

IL_0027:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:650>
		bool L_4 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_4)
		{
			goto IL_0056;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:652>
		bool* L_5 = ___0_source;
		int32_t L_6 = ((int32_t)*(((uint8_t*)L_5)));
		uint8_t L_7 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_6) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_0 = L_7;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:653>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_8;
		L_8 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_9 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_8);
		return L_9;
	}

IL_0056:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:656>
		bool L_10 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_10)
		{
			goto IL_0085;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:658>
		bool* L_11 = ___0_source;
		int32_t L_12 = ((int32_t)*(((uint8_t*)L_11)));
		uint16_t L_13 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_12) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_1 = L_13;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:659>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_14;
		L_14 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_15 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_14);
		return L_15;
	}

IL_0085:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:662>
		bool L_16 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_16)
		{
			goto IL_00c6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:664>
		bool* L_17 = ___0_source;
		int32_t L_18 = ((int32_t)*(((uint8_t*)L_17)));
		if (L_18)
		{
			goto IL_00af;
		}
	}
	{
		G_B10_0 = (0.0);
		goto IL_00b8;
	}

IL_00af:
	{
		G_B10_0 = (1.0);
	}

IL_00b8:
	{
		V_2 = G_B10_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:665>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_19;
		L_19 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_20 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_19);
		return L_20;
	}

IL_00c6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:668>
		bool L_21 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_21)
		{
			goto IL_00f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:670>
		bool* L_22 = ___0_source;
		int32_t L_23 = ((int32_t)*(((uint8_t*)L_22)));
		int16_t L_24 = (il2cpp_codegen_conv<int16_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_23) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_3 = L_24;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:671>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_25;
		L_25 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_26 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_25);
		return L_26;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:674>
		bool L_27 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_27)
		{
			goto IL_0124;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:676>
		bool* L_28 = ___0_source;
		int32_t L_29 = ((int32_t)*(((uint8_t*)L_28)));
		V_4 = ((!(((uint32_t)L_29) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:677>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_30;
		L_30 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_31 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_30);
		return L_31;
	}

IL_0124:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:680>
		bool L_32 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_32)
		{
			goto IL_0154;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:682>
		bool* L_33 = ___0_source;
		int32_t L_34 = ((int32_t)*(((uint8_t*)L_33)));
		int64_t L_35 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_34) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_5 = L_35;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:683>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_36;
		L_36 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_37 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_36);
		return L_37;
	}

IL_0154:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:686>
		bool L_38 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_38)
		{
			goto IL_0184;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:688>
		bool* L_39 = ___0_source;
		int32_t L_40 = ((int32_t)*(((uint8_t*)L_39)));
		int8_t L_41 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_40) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_6 = L_41;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:689>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_42;
		L_42 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_43 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_42);
		return L_43;
	}

IL_0184:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:692>
		bool L_44 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_44)
		{
			goto IL_01be;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:694>
		bool* L_45 = ___0_source;
		int32_t L_46 = ((int32_t)*(((uint8_t*)L_45)));
		if (L_46)
		{
			goto IL_01aa;
		}
	}
	{
		G_B23_0 = (0.0f);
		goto IL_01af;
	}

IL_01aa:
	{
		G_B23_0 = (1.0f);
	}

IL_01af:
	{
		V_7 = G_B23_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:695>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_47;
		L_47 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_48 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_47);
		return L_48;
	}

IL_01be:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:698>
		goto IL_01f8;
	}

IL_01f8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:704>
		bool L_49 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_49)
		{
			goto IL_0228;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:706>
		bool* L_50 = ___0_source;
		int32_t L_51 = ((int32_t)*(((uint8_t*)L_50)));
		uint16_t L_52 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_51) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_9 = L_52;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:707>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_53;
		L_53 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_9), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_54 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_53);
		return L_54;
	}

IL_0228:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:710>
		bool L_55 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_55)
		{
			goto IL_0257;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:712>
		bool* L_56 = ___0_source;
		int32_t L_57 = ((int32_t)*(((uint8_t*)L_56)));
		V_10 = ((!(((uint32_t)L_57) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:713>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_58;
		L_58 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_59 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_58);
		return L_59;
	}

IL_0257:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:716>
		bool L_60 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_60)
		{
			goto IL_0287;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:718>
		bool* L_61 = ___0_source;
		int32_t L_62 = ((int32_t)*(((uint8_t*)L_61)));
		int64_t L_63 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(((!(((uint32_t)L_62) <= ((uint32_t)0)))? 1 : 0),NULL));
		V_11 = L_63;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:719>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_64;
		L_64 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_65 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_64);
		return L_65;
	}

IL_0287:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:722>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_66 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_66, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_66, method);
	}
}
// Method Definition Index: 126624
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mAD900D42A68C6E2988FE36D6D1AF42E051A29BC5_gshared (uint8_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	Il2CppChar V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:728>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:730>
		uint8_t* L_1 = ___0_source;
		int32_t L_2 = ((int32_t)*(L_1));
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:731>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:734>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_0055;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:736>
		uint8_t* L_6 = ___0_source;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_7;
		L_7 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline(L_6, NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_8 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_7);
		return L_8;
	}

IL_0055:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:739>
		bool L_9 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_9)
		{
			goto IL_0080;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:741>
		uint8_t* L_10 = ___0_source;
		int32_t L_11 = ((int32_t)*(L_10));
		V_1 = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:742>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_12;
		L_12 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_13 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_12);
		return L_13;
	}

IL_0080:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:745>
		bool L_14 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_14)
		{
			goto IL_00ac;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:747>
		uint8_t* L_15 = ___0_source;
		int32_t L_16 = ((int32_t)*(L_15));
		double L_17 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,false>(L_16,NULL));
		V_2 = L_17;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:748>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_18;
		L_18 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_19 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_18);
		return L_19;
	}

IL_00ac:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:751>
		bool L_20 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_20)
		{
			goto IL_00d7;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:753>
		uint8_t* L_21 = ___0_source;
		int32_t L_22 = ((int32_t)*(L_21));
		V_3 = (int16_t)L_22;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:754>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_23;
		L_23 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_24 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_23);
		return L_24;
	}

IL_00d7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:757>
		bool L_25 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_25)
		{
			goto IL_0103;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:759>
		uint8_t* L_26 = ___0_source;
		int32_t L_27 = ((int32_t)*(L_26));
		V_4 = L_27;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:760>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_28;
		L_28 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_29 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_28);
		return L_29;
	}

IL_0103:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:763>
		bool L_30 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_30)
		{
			goto IL_0130;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:765>
		uint8_t* L_31 = ___0_source;
		int32_t L_32 = ((int32_t)*(L_31));
		uint64_t L_33 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_32,NULL));
		V_5 = (int64_t)L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:766>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_34;
		L_34 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_35 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_34);
		return L_35;
	}

IL_0130:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:769>
		bool L_36 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_36)
		{
			goto IL_015d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:771>
		uint8_t* L_37 = ___0_source;
		int32_t L_38 = ((int32_t)*(L_37));
		int8_t L_39 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_38,NULL));
		V_6 = L_39;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:772>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_40;
		L_40 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_41 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_40);
		return L_41;
	}

IL_015d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:775>
		bool L_42 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_42)
		{
			goto IL_018a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:777>
		uint8_t* L_43 = ___0_source;
		int32_t L_44 = ((int32_t)*(L_43));
		float L_45 = (il2cpp_codegen_conv<float,int32_t,int32_t,false,false>(L_44,NULL));
		V_7 = L_45;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:778>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_46;
		L_46 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_47 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_46);
		return L_47;
	}

IL_018a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:781>
		goto IL_01bf;
	}

IL_01bf:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:787>
		bool L_48 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_48)
		{
			goto IL_01eb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:789>
		uint8_t* L_49 = ___0_source;
		int32_t L_50 = ((int32_t)*(L_49));
		V_9 = (uint16_t)L_50;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:790>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_51;
		L_51 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_9), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_52 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_51);
		return L_52;
	}

IL_01eb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:793>
		bool L_53 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_53)
		{
			goto IL_0217;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:795>
		uint8_t* L_54 = ___0_source;
		int32_t L_55 = ((int32_t)*(L_54));
		V_10 = L_55;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:796>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_56;
		L_56 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_57 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_56);
		return L_57;
	}

IL_0217:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:799>
		bool L_58 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_58)
		{
			goto IL_0244;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:801>
		uint8_t* L_59 = ___0_source;
		int32_t L_60 = ((int32_t)*(L_59));
		uint64_t L_61 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_60,NULL));
		V_11 = L_61;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:802>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_62;
		L_62 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_63 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_62);
		return L_63;
	}

IL_0244:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:805>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_64 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_64, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_64, method);
	}
}
// Method Definition Index: 126625
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mBDB6408285869858228100F47D29A393EA0C00AA_gshared (Il2CppChar* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:811>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:813>
		Il2CppChar* L_1 = ___0_source;
		int32_t L_2 = ((int32_t)*(((uint16_t*)L_1)));
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:814>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:817>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_005a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:819>
		Il2CppChar* L_6 = ___0_source;
		int32_t L_7 = ((int32_t)*(((uint16_t*)L_6)));
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:820>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:823>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0081;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:825>
		Il2CppChar* L_12 = ___0_source;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_13;
		L_13 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline(L_12, NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_14 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_13);
		return L_14;
	}

IL_0081:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:828>
		bool L_15 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_15)
		{
			goto IL_00ad;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:830>
		Il2CppChar* L_16 = ___0_source;
		int32_t L_17 = ((int32_t)*(((uint16_t*)L_16)));
		double L_18 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,false>(L_17,NULL));
		V_2 = L_18;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:831>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_19;
		L_19 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_20 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_19);
		return L_20;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:834>
		bool L_21 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_21)
		{
			goto IL_00d9;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:836>
		Il2CppChar* L_22 = ___0_source;
		int32_t L_23 = ((int32_t)*(((uint16_t*)L_22)));
		int16_t L_24 = (il2cpp_codegen_conv<int16_t,int32_t,int32_t,false,false>(L_23,NULL));
		V_3 = L_24;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:837>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_25;
		L_25 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_26 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_25);
		return L_26;
	}

IL_00d9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:840>
		bool L_27 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_27)
		{
			goto IL_0105;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:842>
		Il2CppChar* L_28 = ___0_source;
		int32_t L_29 = ((int32_t)*(((uint16_t*)L_28)));
		V_4 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:843>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_30;
		L_30 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_31 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_30);
		return L_31;
	}

IL_0105:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:846>
		bool L_32 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_32)
		{
			goto IL_0132;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:848>
		Il2CppChar* L_33 = ___0_source;
		int32_t L_34 = ((int32_t)*(((uint16_t*)L_33)));
		uint64_t L_35 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_34,NULL));
		V_5 = (int64_t)L_35;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:849>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_36;
		L_36 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_37 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_36);
		return L_37;
	}

IL_0132:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:852>
		bool L_38 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_38)
		{
			goto IL_015f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:854>
		Il2CppChar* L_39 = ___0_source;
		int32_t L_40 = ((int32_t)*(((uint16_t*)L_39)));
		int8_t L_41 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_40,NULL));
		V_6 = L_41;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:855>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_42;
		L_42 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_43 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_42);
		return L_43;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:858>
		bool L_44 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_44)
		{
			goto IL_018c;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:860>
		Il2CppChar* L_45 = ___0_source;
		int32_t L_46 = ((int32_t)*(((uint16_t*)L_45)));
		float L_47 = (il2cpp_codegen_conv<float,int32_t,int32_t,false,false>(L_46,NULL));
		V_7 = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:861>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_48;
		L_48 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_49 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_48);
		return L_49;
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:864>
		goto IL_01c1;
	}

IL_01c1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:870>
		bool L_50 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_50)
		{
			goto IL_01ed;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:872>
		Il2CppChar* L_51 = ___0_source;
		int32_t L_52 = ((int32_t)*(((uint16_t*)L_51)));
		V_9 = (uint16_t)L_52;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:873>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_53;
		L_53 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_9), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_54 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_53);
		return L_54;
	}

IL_01ed:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:876>
		bool L_55 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_55)
		{
			goto IL_0219;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:878>
		Il2CppChar* L_56 = ___0_source;
		int32_t L_57 = ((int32_t)*(((uint16_t*)L_56)));
		V_10 = L_57;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:879>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_58;
		L_58 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_59 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_58);
		return L_59;
	}

IL_0219:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:882>
		bool L_60 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_60)
		{
			goto IL_0246;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:884>
		Il2CppChar* L_61 = ___0_source;
		int32_t L_62 = ((int32_t)*(((uint16_t*)L_61)));
		uint64_t L_63 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_62,NULL));
		V_11 = L_63;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:885>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_64;
		L_64 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_65 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_64);
		return L_65;
	}

IL_0246:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:888>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_66 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_66, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_66, method);
	}
}
// Method Definition Index: 126626
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB732ACFFEC09B6B6A1C72CDAD7D37840D09ECD53_gshared (double* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:894>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_0039;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:896>
		double* L_1 = ___0_source;
		double L_2 = *(L_1);
		V_0 = (bool)((((int32_t)((((double)L_2) == ((double)(0.0)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:897>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_0039:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:900>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_0065;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:902>
		double* L_6 = ___0_source;
		double L_7 = *(L_6);
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,double,double,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:903>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_0065:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:906>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0091;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:908>
		double* L_12 = ___0_source;
		double L_13 = *(L_12);
		uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,double,double,false,false>(L_13,NULL));
		V_2 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:909>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_15;
		L_15 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_16 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_15);
		return L_16;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:912>
		bool L_17 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_17)
		{
			goto IL_00b8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:914>
		double* L_18 = ___0_source;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_19;
		L_19 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline(L_18, NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_20 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_19);
		return L_20;
	}

IL_00b8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:917>
		bool L_21 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_21)
		{
			goto IL_00e4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:919>
		double* L_22 = ___0_source;
		double L_23 = *(L_22);
		int16_t L_24 = (il2cpp_codegen_conv<int16_t,double,double,false,false>(L_23,NULL));
		V_3 = L_24;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:920>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_25;
		L_25 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_26 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_25);
		return L_26;
	}

IL_00e4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:923>
		bool L_27 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_27)
		{
			goto IL_0111;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:925>
		double* L_28 = ___0_source;
		double L_29 = *(L_28);
		int32_t L_30 = (il2cpp_codegen_conv<int32_t,double,double,false,false>(L_29,NULL));
		V_4 = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:926>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_31;
		L_31 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_32 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_31);
		return L_32;
	}

IL_0111:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:929>
		bool L_33 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_33)
		{
			goto IL_013e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:931>
		double* L_34 = ___0_source;
		double L_35 = *(L_34);
		int64_t L_36 = (il2cpp_codegen_conv<int64_t,double,double,false,false>(L_35,NULL));
		V_5 = L_36;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:932>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_37;
		L_37 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_38 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_37);
		return L_38;
	}

IL_013e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:935>
		bool L_39 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_39)
		{
			goto IL_016b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:937>
		double* L_40 = ___0_source;
		double L_41 = *(L_40);
		int8_t L_42 = (il2cpp_codegen_conv<int8_t,double,double,false,false>(L_41,NULL));
		V_6 = L_42;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:938>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_43;
		L_43 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_44 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_43);
		return L_44;
	}

IL_016b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:941>
		bool L_45 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_45)
		{
			goto IL_0198;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:943>
		double* L_46 = ___0_source;
		double L_47 = *(L_46);
		float L_48 = (il2cpp_codegen_conv<float,double,double,false,false>(L_47,NULL));
		V_7 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:944>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_49;
		L_49 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_50 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_49);
		return L_50;
	}

IL_0198:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:947>
		goto IL_01cd;
	}

IL_01cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:953>
		bool L_51 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_51)
		{
			goto IL_01fa;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:955>
		double* L_52 = ___0_source;
		double L_53 = *(L_52);
		uint16_t L_54 = (il2cpp_codegen_conv<uint16_t,double,double,false,false>(L_53,NULL));
		V_9 = L_54;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:956>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_55;
		L_55 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_9), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_56 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_55);
		return L_56;
	}

IL_01fa:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:959>
		bool L_57 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_57)
		{
			goto IL_0227;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:961>
		double* L_58 = ___0_source;
		double L_59 = *(L_58);
		uint32_t L_60 = (il2cpp_codegen_conv<uint32_t,double,double,false,false>(L_59,NULL));
		V_10 = L_60;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:962>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_61;
		L_61 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_62 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_61);
		return L_62;
	}

IL_0227:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:965>
		bool L_63 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_63)
		{
			goto IL_0254;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:967>
		double* L_64 = ___0_source;
		double L_65 = *(L_64);
		uint64_t L_66 = (il2cpp_codegen_conv<uint64_t,double,double,false,false>(L_65,NULL));
		V_11 = L_66;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:968>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_67;
		L_67 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_68 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_67);
		return L_68;
	}

IL_0254:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:971>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_69 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_69, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_69, method);
	}
}
// Method Definition Index: 126627
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB0D9A15D6EB88AECAD12F76273C31A1DF554E3D1_gshared (int16_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:977>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:979>
		int16_t* L_1 = ___0_source;
		int32_t L_2 = ((int32_t)*(L_1));
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:980>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:983>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_005a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:985>
		int16_t* L_6 = ___0_source;
		int32_t L_7 = ((int32_t)*(L_6));
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:986>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:989>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0086;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:991>
		int16_t* L_12 = ___0_source;
		int32_t L_13 = ((int32_t)*(L_12));
		uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_13,NULL));
		V_2 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:992>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_15;
		L_15 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_16 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_15);
		return L_16;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:995>
		bool L_17 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_17)
		{
			goto IL_00b2;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:997>
		int16_t* L_18 = ___0_source;
		int32_t L_19 = ((int32_t)*(L_18));
		double L_20 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,false>(L_19,NULL));
		V_3 = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:998>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_21;
		L_21 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_22 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_21);
		return L_22;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1001>
		bool L_23 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_23)
		{
			goto IL_00d9;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1003>
		int16_t* L_24 = ___0_source;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_25;
		L_25 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline(L_24, NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_26 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_25);
		return L_26;
	}

IL_00d9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1006>
		bool L_27 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_27)
		{
			goto IL_0105;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1008>
		int16_t* L_28 = ___0_source;
		int32_t L_29 = ((int32_t)*(L_28));
		V_4 = L_29;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1009>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_30;
		L_30 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_31 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_30);
		return L_31;
	}

IL_0105:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1012>
		bool L_32 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_32)
		{
			goto IL_0132;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1014>
		int16_t* L_33 = ___0_source;
		int32_t L_34 = ((int32_t)*(L_33));
		int64_t L_35 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_34,NULL));
		V_5 = L_35;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1015>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_36;
		L_36 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_37 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_36);
		return L_37;
	}

IL_0132:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1018>
		bool L_38 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_38)
		{
			goto IL_015f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1020>
		int16_t* L_39 = ___0_source;
		int32_t L_40 = ((int32_t)*(L_39));
		int8_t L_41 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_40,NULL));
		V_6 = L_41;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1021>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_42;
		L_42 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_43 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_42);
		return L_43;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1024>
		bool L_44 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_44)
		{
			goto IL_018c;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1026>
		int16_t* L_45 = ___0_source;
		int32_t L_46 = ((int32_t)*(L_45));
		float L_47 = (il2cpp_codegen_conv<float,int32_t,int32_t,false,false>(L_46,NULL));
		V_7 = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1027>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_48;
		L_48 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_49 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_48);
		return L_49;
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1030>
		goto IL_01c1;
	}

IL_01c1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1036>
		bool L_50 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_50)
		{
			goto IL_01ee;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1038>
		int16_t* L_51 = ___0_source;
		int32_t L_52 = ((int32_t)*(L_51));
		uint16_t L_53 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_52,NULL));
		V_9 = L_53;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1039>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_54;
		L_54 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_9), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_55 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_54);
		return L_55;
	}

IL_01ee:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1042>
		bool L_56 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_56)
		{
			goto IL_021a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1044>
		int16_t* L_57 = ___0_source;
		int32_t L_58 = ((int32_t)*(L_57));
		V_10 = L_58;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1045>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_59;
		L_59 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_60 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_59);
		return L_60;
	}

IL_021a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1048>
		bool L_61 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_61)
		{
			goto IL_0247;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1050>
		int16_t* L_62 = ___0_source;
		int32_t L_63 = ((int32_t)*(L_62));
		int64_t L_64 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_63,NULL));
		V_11 = L_64;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1051>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_65;
		L_65 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_66 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_65);
		return L_66;
	}

IL_0247:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1054>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_67 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_67, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_67, method);
	}
}
// Method Definition Index: 126628
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m040EB0D1E2FBD8DDC2DC898C9D4730D38473226C_gshared (int32_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1060>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1062>
		int32_t* L_1 = ___0_source;
		int32_t L_2 = *(L_1);
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1063>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1066>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_005a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1068>
		int32_t* L_6 = ___0_source;
		int32_t L_7 = *(L_6);
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1069>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1072>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0086;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1074>
		int32_t* L_12 = ___0_source;
		int32_t L_13 = *(L_12);
		uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_13,NULL));
		V_2 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1075>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_15;
		L_15 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_16 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_15);
		return L_16;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1078>
		bool L_17 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_17)
		{
			goto IL_00b2;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1080>
		int32_t* L_18 = ___0_source;
		int32_t L_19 = *(L_18);
		double L_20 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,false>(L_19,NULL));
		V_3 = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1081>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_21;
		L_21 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_22 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_21);
		return L_22;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1084>
		bool L_23 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_23)
		{
			goto IL_00df;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1086>
		int32_t* L_24 = ___0_source;
		int32_t L_25 = *(L_24);
		int16_t L_26 = (il2cpp_codegen_conv<int16_t,int32_t,int32_t,false,false>(L_25,NULL));
		V_4 = L_26;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1087>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_27;
		L_27 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_28 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_27);
		return L_28;
	}

IL_00df:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1090>
		bool L_29 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_29)
		{
			goto IL_010b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1092>
		int32_t* L_30 = ___0_source;
		int32_t L_31 = *(L_30);
		V_5 = L_31;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1093>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_32;
		L_32 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_33 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_32);
		return L_33;
	}

IL_010b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1096>
		bool L_34 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_34)
		{
			goto IL_0138;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1098>
		int32_t* L_35 = ___0_source;
		int32_t L_36 = *(L_35);
		int64_t L_37 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_36,NULL));
		V_6 = L_37;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1099>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_38;
		L_38 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_39 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_38);
		return L_39;
	}

IL_0138:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1102>
		bool L_40 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_40)
		{
			goto IL_0165;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1104>
		int32_t* L_41 = ___0_source;
		int32_t L_42 = *(L_41);
		int8_t L_43 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_42,NULL));
		V_7 = L_43;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1105>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_44;
		L_44 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_45 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_44);
		return L_45;
	}

IL_0165:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1108>
		bool L_46 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_46)
		{
			goto IL_0192;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1110>
		int32_t* L_47 = ___0_source;
		int32_t L_48 = *(L_47);
		float L_49 = (il2cpp_codegen_conv<float,int32_t,int32_t,false,false>(L_48,NULL));
		V_8 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1111>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_50;
		L_50 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_51 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_50);
		return L_51;
	}

IL_0192:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1114>
		goto IL_01c7;
	}

IL_01c7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1120>
		bool L_52 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_52)
		{
			goto IL_01f4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1122>
		int32_t* L_53 = ___0_source;
		int32_t L_54 = *(L_53);
		uint16_t L_55 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_54,NULL));
		V_10 = L_55;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1123>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_56;
		L_56 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_57 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_56);
		return L_57;
	}

IL_01f4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1126>
		bool L_58 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_58)
		{
			goto IL_0220;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1128>
		int32_t* L_59 = ___0_source;
		int32_t L_60 = *(L_59);
		V_11 = L_60;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1129>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_61;
		L_61 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_62 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_61);
		return L_62;
	}

IL_0220:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1132>
		bool L_63 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_63)
		{
			goto IL_024d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1134>
		int32_t* L_64 = ___0_source;
		int32_t L_65 = *(L_64);
		int64_t L_66 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_65,NULL));
		V_12 = L_66;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1135>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_67;
		L_67 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_68 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_67);
		return L_68;
	}

IL_024d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1138>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_69 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_69, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_69, method);
	}
}
// Method Definition Index: 126629
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mAE848A65B31F70051B9E57D6CBF3C55781F60526_gshared (int64_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1144>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1146>
		int64_t* L_1 = ___0_source;
		int64_t L_2 = *(L_1);
		int64_t L_3 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_0 = (bool)((!(((uint64_t)L_2) <= ((uint64_t)L_3)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1147>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_4;
		L_4 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_5 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_4);
		return L_5;
	}

IL_002f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1150>
		bool L_6 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_6)
		{
			goto IL_005b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1152>
		int64_t* L_7 = ___0_source;
		int64_t L_8 = *(L_7);
		uint8_t L_9 = (il2cpp_codegen_conv<uint8_t,int64_t,int64_t,false,false>(L_8,NULL));
		V_1 = L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1153>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_10;
		L_10 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_11 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_10);
		return L_11;
	}

IL_005b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1156>
		bool L_12 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_12)
		{
			goto IL_0087;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1158>
		int64_t* L_13 = ___0_source;
		int64_t L_14 = *(L_13);
		uint16_t L_15 = (il2cpp_codegen_conv<uint16_t,int64_t,int64_t,false,false>(L_14,NULL));
		V_2 = L_15;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1159>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_16;
		L_16 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_17 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_16);
		return L_17;
	}

IL_0087:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1162>
		bool L_18 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_18)
		{
			goto IL_00b3;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1164>
		int64_t* L_19 = ___0_source;
		int64_t L_20 = *(L_19);
		double L_21 = (il2cpp_codegen_conv<double,int64_t,int64_t,false,false>(L_20,NULL));
		V_3 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1165>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_22;
		L_22 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_23 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_22);
		return L_23;
	}

IL_00b3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1168>
		bool L_24 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_24)
		{
			goto IL_00e0;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1170>
		int64_t* L_25 = ___0_source;
		int64_t L_26 = *(L_25);
		int16_t L_27 = (il2cpp_codegen_conv<int16_t,int64_t,int64_t,false,false>(L_26,NULL));
		V_4 = L_27;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1171>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_28;
		L_28 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_29 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_28);
		return L_29;
	}

IL_00e0:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1174>
		bool L_30 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_30)
		{
			goto IL_010d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1176>
		int64_t* L_31 = ___0_source;
		int64_t L_32 = *(L_31);
		int32_t L_33 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>(L_32,NULL));
		V_5 = L_33;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1177>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_34;
		L_34 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_35 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_34);
		return L_35;
	}

IL_010d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1180>
		bool L_36 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_36)
		{
			goto IL_0139;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1182>
		int64_t* L_37 = ___0_source;
		int64_t L_38 = *(L_37);
		V_6 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1183>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_39;
		L_39 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_40 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_39);
		return L_40;
	}

IL_0139:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1186>
		bool L_41 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_41)
		{
			goto IL_0166;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1188>
		int64_t* L_42 = ___0_source;
		int64_t L_43 = *(L_42);
		int8_t L_44 = (il2cpp_codegen_conv<int8_t,int64_t,int64_t,false,false>(L_43,NULL));
		V_7 = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1189>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_45;
		L_45 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_46 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_45);
		return L_46;
	}

IL_0166:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1192>
		bool L_47 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_47)
		{
			goto IL_0193;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1194>
		int64_t* L_48 = ___0_source;
		int64_t L_49 = *(L_48);
		float L_50 = (il2cpp_codegen_conv<float,int64_t,int64_t,false,false>(L_49,NULL));
		V_8 = L_50;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1195>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_51;
		L_51 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_52 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_51);
		return L_52;
	}

IL_0193:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1198>
		goto IL_01c8;
	}

IL_01c8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1204>
		bool L_53 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_53)
		{
			goto IL_01f5;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1206>
		int64_t* L_54 = ___0_source;
		int64_t L_55 = *(L_54);
		uint16_t L_56 = (il2cpp_codegen_conv<uint16_t,int64_t,int64_t,false,false>(L_55,NULL));
		V_10 = L_56;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1207>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_57;
		L_57 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_58 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_57);
		return L_58;
	}

IL_01f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1210>
		bool L_59 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_59)
		{
			goto IL_0222;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1212>
		int64_t* L_60 = ___0_source;
		int64_t L_61 = *(L_60);
		uint32_t L_62 = (il2cpp_codegen_conv<uint32_t,int64_t,int64_t,false,false>(L_61,NULL));
		V_11 = L_62;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1213>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_63;
		L_63 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_64 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_63);
		return L_64;
	}

IL_0222:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1216>
		bool L_65 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_65)
		{
			goto IL_024e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1218>
		int64_t* L_66 = ___0_source;
		int64_t L_67 = *(L_66);
		V_12 = L_67;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1219>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_68;
		L_68 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_69 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_68);
		return L_69;
	}

IL_024e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1222>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_70 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_70, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_70, method);
	}
}
// Method Definition Index: 126630
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m2AB9819628CFF754AEE710A3A9244AE56FC4E65C_gshared (int8_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1228>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1230>
		int8_t* L_1 = ___0_source;
		int32_t L_2 = ((int32_t)*(L_1));
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1231>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1234>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_005a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1236>
		int8_t* L_6 = ___0_source;
		int32_t L_7 = ((int32_t)*(L_6));
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1237>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1240>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0086;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1242>
		int8_t* L_12 = ___0_source;
		int32_t L_13 = ((int32_t)*(L_12));
		uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_13,NULL));
		V_2 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1243>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_15;
		L_15 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_16 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_15);
		return L_16;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1246>
		bool L_17 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_17)
		{
			goto IL_00b2;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1248>
		int8_t* L_18 = ___0_source;
		int32_t L_19 = ((int32_t)*(L_18));
		double L_20 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,false>(L_19,NULL));
		V_3 = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1249>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_21;
		L_21 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_22 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_21);
		return L_22;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1252>
		bool L_23 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_23)
		{
			goto IL_00de;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1254>
		int8_t* L_24 = ___0_source;
		int32_t L_25 = ((int32_t)*(L_24));
		V_4 = (int16_t)L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1255>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_26;
		L_26 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_27 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_26);
		return L_27;
	}

IL_00de:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1258>
		bool L_28 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_28)
		{
			goto IL_010a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1260>
		int8_t* L_29 = ___0_source;
		int32_t L_30 = ((int32_t)*(L_29));
		V_5 = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1261>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_31;
		L_31 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_32 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_31);
		return L_32;
	}

IL_010a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1264>
		bool L_33 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_33)
		{
			goto IL_0137;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1266>
		int8_t* L_34 = ___0_source;
		int32_t L_35 = ((int32_t)*(L_34));
		int64_t L_36 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_35,NULL));
		V_6 = L_36;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1267>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_37;
		L_37 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_38 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_37);
		return L_38;
	}

IL_0137:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1270>
		bool L_39 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_39)
		{
			goto IL_0163;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1272>
		int8_t* L_40 = ___0_source;
		int32_t L_41 = ((int32_t)*(L_40));
		V_7 = (int8_t)L_41;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1273>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_42;
		L_42 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_43 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_42);
		return L_43;
	}

IL_0163:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1276>
		bool L_44 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_44)
		{
			goto IL_0190;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1278>
		int8_t* L_45 = ___0_source;
		int32_t L_46 = ((int32_t)*(L_45));
		float L_47 = (il2cpp_codegen_conv<float,int32_t,int32_t,false,false>(L_46,NULL));
		V_8 = L_47;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1279>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_48;
		L_48 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_49 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_48);
		return L_49;
	}

IL_0190:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1282>
		goto IL_01c5;
	}

IL_01c5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1288>
		bool L_50 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_50)
		{
			goto IL_01f2;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1290>
		int8_t* L_51 = ___0_source;
		int32_t L_52 = ((int32_t)*(L_51));
		uint16_t L_53 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_52,NULL));
		V_10 = L_53;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1291>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_54;
		L_54 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_55 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_54);
		return L_55;
	}

IL_01f2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1294>
		bool L_56 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_56)
		{
			goto IL_021e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1296>
		int8_t* L_57 = ___0_source;
		int32_t L_58 = ((int32_t)*(L_57));
		V_11 = L_58;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1297>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_59;
		L_59 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_60 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_59);
		return L_60;
	}

IL_021e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1300>
		bool L_61 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_61)
		{
			goto IL_024b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1302>
		int8_t* L_62 = ___0_source;
		int32_t L_63 = ((int32_t)*(L_62));
		int64_t L_64 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(L_63,NULL));
		V_12 = L_64;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1303>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_65;
		L_65 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_66 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_65);
		return L_66;
	}

IL_024b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1306>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_67 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_67, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_67, method);
	}
}
// Method Definition Index: 126631
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB12A7B36E5E9AB61D60CDC8A9D39DCE425B8BB20_gshared (float* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1312>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_0035;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1314>
		float* L_1 = ___0_source;
		float L_2 = *(L_1);
		V_0 = (bool)((((int32_t)((((float)L_2) == ((float)(0.0f)))? 1 : 0)) == ((int32_t)0))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1315>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_0035:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1318>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_0061;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1320>
		float* L_6 = ___0_source;
		float L_7 = *(L_6);
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,float,float,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1321>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_0061:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1324>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_008d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1326>
		float* L_12 = ___0_source;
		float L_13 = *(L_12);
		uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,float,float,false,false>(L_13,NULL));
		V_2 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1327>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_15;
		L_15 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_16 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_15);
		return L_16;
	}

IL_008d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1330>
		bool L_17 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_17)
		{
			goto IL_00b9;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1332>
		float* L_18 = ___0_source;
		float L_19 = *(L_18);
		double L_20 = (il2cpp_codegen_conv<double,float,float,false,false>(L_19,NULL));
		V_3 = L_20;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1333>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_21;
		L_21 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_22 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_21);
		return L_22;
	}

IL_00b9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1336>
		bool L_23 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_23)
		{
			goto IL_00e6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1338>
		float* L_24 = ___0_source;
		float L_25 = *(L_24);
		int16_t L_26 = (il2cpp_codegen_conv<int16_t,float,float,false,false>(L_25,NULL));
		V_4 = L_26;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1339>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_27;
		L_27 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_28 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_27);
		return L_28;
	}

IL_00e6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1342>
		bool L_29 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_29)
		{
			goto IL_0113;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1344>
		float* L_30 = ___0_source;
		float L_31 = *(L_30);
		int32_t L_32 = (il2cpp_codegen_conv<int32_t,float,float,false,false>(L_31,NULL));
		V_5 = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1345>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_33;
		L_33 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_34 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_33);
		return L_34;
	}

IL_0113:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1348>
		bool L_35 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_35)
		{
			goto IL_0140;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1350>
		float* L_36 = ___0_source;
		float L_37 = *(L_36);
		int64_t L_38 = (il2cpp_codegen_conv<int64_t,float,float,false,false>(L_37,NULL));
		V_6 = L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1351>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_39;
		L_39 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_40 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_39);
		return L_40;
	}

IL_0140:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1354>
		bool L_41 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_41)
		{
			goto IL_016d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1356>
		float* L_42 = ___0_source;
		float L_43 = *(L_42);
		int8_t L_44 = (il2cpp_codegen_conv<int8_t,float,float,false,false>(L_43,NULL));
		V_7 = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1357>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_45;
		L_45 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_46 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_45);
		return L_46;
	}

IL_016d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1360>
		bool L_47 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_47)
		{
			goto IL_0199;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1362>
		float* L_48 = ___0_source;
		float L_49 = *(L_48);
		V_8 = L_49;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1363>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_50;
		L_50 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_51 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_50);
		return L_51;
	}

IL_0199:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1366>
		goto IL_01ce;
	}

IL_01ce:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1372>
		bool L_52 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_52)
		{
			goto IL_01fb;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1374>
		float* L_53 = ___0_source;
		float L_54 = *(L_53);
		uint16_t L_55 = (il2cpp_codegen_conv<uint16_t,float,float,false,false>(L_54,NULL));
		V_10 = L_55;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1375>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_56;
		L_56 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_57 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_56);
		return L_57;
	}

IL_01fb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1378>
		bool L_58 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_58)
		{
			goto IL_0228;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1380>
		float* L_59 = ___0_source;
		float L_60 = *(L_59);
		uint32_t L_61 = (il2cpp_codegen_conv<uint32_t,float,float,false,false>(L_60,NULL));
		V_11 = L_61;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1381>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_62;
		L_62 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_63 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_62);
		return L_63;
	}

IL_0228:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1384>
		bool L_64 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_64)
		{
			goto IL_0255;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1386>
		float* L_65 = ___0_source;
		float L_66 = *(L_65);
		uint64_t L_67 = (il2cpp_codegen_conv<uint64_t,float,float,false,false>(L_66,NULL));
		V_12 = L_67;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1387>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_68;
		L_68 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_69 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_68);
		return L_69;
	}

IL_0255:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1390>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_70 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_70, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_70, method);
	}
}
// Method Definition Index: 126632
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0BE7CE2F5EF0731C96D7B3BC2246AAC85F0CA84A_gshared (String_t** ___0_source, const RuntimeMethod* method) 
{
	if (!il2cpp_rgctx_is_initialized(method))
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_m29A9863FEB29DD171534C86E92808796F4F4451A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m8FF415C41F9748700137EB247B2399BE6D3629AC_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_mA8FE0BB699034D9B22257B785821E09D95A69F6B_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mAF3FFCBA3F60AB742C0475B6563F3792C842DA87_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_m44247D7E4ABA1E7C513713F50F94F136BCD6E20A_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_m8586FC824BFC2831E5694A3E40BFB0C7C5520B10_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m0E81413E6D3803FF61CCF7254021C14A4F405E63_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m776BD57FE5E923C6FDA3CA1640A021E2551B82E2_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m92E3AECB318D1C3C767A7CD2CCF6DB1C5D31C399_RuntimeMethod_var);
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m8D8CF46982FAEDDC0EFB173C06C0EBD04BE618ED_RuntimeMethod_var);
		il2cpp_rgctx_method_init(method);
	}
	CHECKED_LOCAL(Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticInit);
	CHECKED_LOCAL(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit);
	bool V_0 = false;
	double V_1 = 0.0;
	bool V_2 = false;
	StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 V_3;
	memset((&V_3), 0, sizeof(V_3));
	uint8_t V_4 = 0x0;
	double V_5 = 0.0;
	uint8_t V_6 = 0x0;
	Il2CppChar V_7 = 0x0;
	double V_8 = 0.0;
	int16_t V_9 = 0;
	double V_10 = 0.0;
	int16_t V_11 = 0;
	int32_t V_12 = 0;
	double V_13 = 0.0;
	int32_t V_14 = 0;
	int64_t V_15 = 0;
	double V_16 = 0.0;
	int64_t V_17 = 0;
	int8_t V_18 = 0x0;
	double V_19 = 0.0;
	int8_t V_20 = 0x0;
	float V_21 = 0.0f;
	double V_22 = 0.0;
	float V_23 = 0.0f;
	uint16_t V_24 = 0;
	double V_25 = 0.0;
	uint16_t V_26 = 0;
	uint32_t V_27 = 0;
	double V_28 = 0.0;
	uint32_t V_29 = 0;
	uint64_t V_30 = 0;
	double V_31 = 0.0;
	uint64_t V_32 = 0;
	int32_t G_B18_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1396>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_006a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1398>
		String_t** L_1 = ___0_source;
		String_t* L_2 = *(L_1);
		CHECKED_LOCAL_INIT(Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticInit,(Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		bool L_3;
		L_3 = Boolean_TryParse_m417053B6E8D3724D0EED9E87C90D143622158352(L_2, (&V_0), NULL);
		if (!L_3)
		{
			goto IL_0033;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1399>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_4;
		L_4 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_5 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_4);
		return L_5;
	}

IL_0033:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1401>
		String_t** L_6 = ___0_source;
		String_t* L_7 = *(L_6);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_8;
		L_8 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_9;
		L_9 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_7, ((int32_t)167), (RuntimeObject*)L_8, (&V_1), NULL);
		if (!L_9)
		{
			goto IL_0053;
		}
	}
	{
		bool L_10;
		L_10 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_m29A9863FEB29DD171534C86E92808796F4F4451A((&V_1), (&V_2), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_m29A9863FEB29DD171534C86E92808796F4F4451A_RuntimeMethod_var);
		if (L_10)
		{
			goto IL_005d;
		}
	}

IL_0053:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_11 = V_3;
		return L_11;
	}

IL_005d:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_12;
		L_12 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_13 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_12);
		return L_13;
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1407>
		bool L_14 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_14)
		{
			goto IL_00da;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1409>
		String_t** L_15 = ___0_source;
		String_t* L_16 = *(L_15);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_17;
		L_17 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_18;
		L_18 = Byte_TryParse_m8846443EE14DA81508944F783C0E529FF910DCE4(L_16, 7, (RuntimeObject*)L_17, (&V_4), NULL);
		if (!L_18)
		{
			goto IL_00a3;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1410>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_19;
		L_19 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_20 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_19);
		return L_20;
	}

IL_00a3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1412>
		String_t** L_21 = ___0_source;
		String_t* L_22 = *(L_21);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_23;
		L_23 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_24;
		L_24 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_22, ((int32_t)167), (RuntimeObject*)L_23, (&V_5), NULL);
		if (!L_24)
		{
			goto IL_00c3;
		}
	}
	{
		bool L_25;
		L_25 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m8FF415C41F9748700137EB247B2399BE6D3629AC((&V_5), (&V_6), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_m8FF415C41F9748700137EB247B2399BE6D3629AC_RuntimeMethod_var);
		if (L_25)
		{
			goto IL_00cd;
		}
	}

IL_00c3:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_26 = V_3;
		return L_26;
	}

IL_00cd:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_27;
		L_27 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_28 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_27);
		return L_28;
	}

IL_00da:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1418>
		bool L_29 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_29)
		{
			goto IL_0118;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1420>
		String_t** L_30 = ___0_source;
		String_t* L_31 = *(L_30);
		bool L_32;
		L_32 = String_IsNullOrEmpty_mEA9E3FB005AC28FE02E69FCF95A7B8456192B478(L_31, NULL);
		if (!L_32)
		{
			goto IL_0101;
		}
	}
	{
		G_B18_0 = 0;
		goto IL_0109;
	}

IL_0101:
	{
		String_t** L_33 = ___0_source;
		String_t* L_34 = *(L_33);
		NullCheck(L_34);
		Il2CppChar L_35;
		L_35 = String_get_Chars_mC49DF0CD2D3BE7BE97B3AD9C995BE3094F8E36D3(L_34, 0, NULL);
		G_B18_0 = ((int32_t)(L_35));
	}

IL_0109:
	{
		V_7 = G_B18_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1421>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_36;
		L_36 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_37 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_36);
		return L_37;
	}

IL_0118:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1424>
		bool L_38 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_38)
		{
			goto IL_015f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1426>
		String_t** L_39 = ___0_source;
		String_t* L_40 = *(L_39);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_41;
		L_41 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_42;
		L_42 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_40, ((int32_t)167), (RuntimeObject*)L_41, (&V_8), NULL);
		if (L_42)
		{
			goto IL_0152;
		}
	}
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_43 = V_3;
		return L_43;
	}

IL_0152:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_44;
		L_44 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_45 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_44);
		return L_45;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1431>
		bool L_46 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_46)
		{
			goto IL_01cf;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1433>
		String_t** L_47 = ___0_source;
		String_t* L_48 = *(L_47);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_49;
		L_49 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_50;
		L_50 = Int16_TryParse_mF2E1DD66727F39372A70D52E7A55BF4690167099(L_48, 7, (RuntimeObject*)L_49, (&V_9), NULL);
		if (!L_50)
		{
			goto IL_0198;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1434>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_51;
		L_51 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_9), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_52 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_51);
		return L_52;
	}

IL_0198:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1436>
		String_t** L_53 = ___0_source;
		String_t* L_54 = *(L_53);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_55;
		L_55 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_56;
		L_56 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_54, ((int32_t)167), (RuntimeObject*)L_55, (&V_10), NULL);
		if (!L_56)
		{
			goto IL_01b8;
		}
	}
	{
		bool L_57;
		L_57 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_mA8FE0BB699034D9B22257B785821E09D95A69F6B((&V_10), (&V_11), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_mA8FE0BB699034D9B22257B785821E09D95A69F6B_RuntimeMethod_var);
		if (L_57)
		{
			goto IL_01c2;
		}
	}

IL_01b8:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_58 = V_3;
		return L_58;
	}

IL_01c2:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_59;
		L_59 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_60 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_59);
		return L_60;
	}

IL_01cf:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1442>
		bool L_61 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_61)
		{
			goto IL_023f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1444>
		String_t** L_62 = ___0_source;
		String_t* L_63 = *(L_62);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_64;
		L_64 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_65;
		L_65 = Int32_TryParse_mB8E246A7D6D6308EF36DE3473643BDE4CF8F71FF(L_63, 7, (RuntimeObject*)L_64, (&V_12), NULL);
		if (!L_65)
		{
			goto IL_0208;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1445>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_66;
		L_66 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_67 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_66);
		return L_67;
	}

IL_0208:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1447>
		String_t** L_68 = ___0_source;
		String_t* L_69 = *(L_68);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_70;
		L_70 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_71;
		L_71 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_69, ((int32_t)167), (RuntimeObject*)L_70, (&V_13), NULL);
		if (!L_71)
		{
			goto IL_0228;
		}
	}
	{
		bool L_72;
		L_72 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mAF3FFCBA3F60AB742C0475B6563F3792C842DA87((&V_13), (&V_14), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_mAF3FFCBA3F60AB742C0475B6563F3792C842DA87_RuntimeMethod_var);
		if (L_72)
		{
			goto IL_0232;
		}
	}

IL_0228:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_73 = V_3;
		return L_73;
	}

IL_0232:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_74;
		L_74 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_14), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_75 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_74);
		return L_75;
	}

IL_023f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1453>
		bool L_76 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_76)
		{
			goto IL_02af;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1455>
		String_t** L_77 = ___0_source;
		String_t* L_78 = *(L_77);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_79;
		L_79 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_80;
		L_80 = Int64_TryParse_m64CEDECE4C3F16B715CA1057801018B2957AE0E3(L_78, 7, (RuntimeObject*)L_79, (&V_15), NULL);
		if (!L_80)
		{
			goto IL_0278;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1456>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_81;
		L_81 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_15), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_82 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_81);
		return L_82;
	}

IL_0278:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1458>
		String_t** L_83 = ___0_source;
		String_t* L_84 = *(L_83);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_85;
		L_85 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_86;
		L_86 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_84, ((int32_t)167), (RuntimeObject*)L_85, (&V_16), NULL);
		if (!L_86)
		{
			goto IL_0298;
		}
	}
	{
		bool L_87;
		L_87 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_m44247D7E4ABA1E7C513713F50F94F136BCD6E20A((&V_16), (&V_17), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_m44247D7E4ABA1E7C513713F50F94F136BCD6E20A_RuntimeMethod_var);
		if (L_87)
		{
			goto IL_02a2;
		}
	}

IL_0298:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_88 = V_3;
		return L_88;
	}

IL_02a2:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_89;
		L_89 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_17), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_90 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_89);
		return L_90;
	}

IL_02af:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1464>
		bool L_91 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_91)
		{
			goto IL_031f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1466>
		String_t** L_92 = ___0_source;
		String_t* L_93 = *(L_92);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_94;
		L_94 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_95;
		L_95 = SByte_TryParse_mF684036629E35E07BEF2B7B4E6AC7394F9E4A1CF(L_93, 7, (RuntimeObject*)L_94, (&V_18), NULL);
		if (!L_95)
		{
			goto IL_02e8;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1467>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_96;
		L_96 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_18), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_97 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_96);
		return L_97;
	}

IL_02e8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1469>
		String_t** L_98 = ___0_source;
		String_t* L_99 = *(L_98);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_100;
		L_100 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_101;
		L_101 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_99, ((int32_t)167), (RuntimeObject*)L_100, (&V_19), NULL);
		if (!L_101)
		{
			goto IL_0308;
		}
	}
	{
		bool L_102;
		L_102 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_m8586FC824BFC2831E5694A3E40BFB0C7C5520B10((&V_19), (&V_20), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_m8586FC824BFC2831E5694A3E40BFB0C7C5520B10_RuntimeMethod_var);
		if (L_102)
		{
			goto IL_0312;
		}
	}

IL_0308:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_103 = V_3;
		return L_103;
	}

IL_0312:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_104;
		L_104 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_20), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_105 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_104);
		return L_105;
	}

IL_031f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1475>
		bool L_106 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_106)
		{
			goto IL_0393;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1477>
		String_t** L_107 = ___0_source;
		String_t* L_108 = *(L_107);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_109;
		L_109 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_110;
		L_110 = Single_TryParse_mFB8CC32F0016FBB6EFCB97953CF3515767EB6431(L_108, ((int32_t)167), (RuntimeObject*)L_109, (&V_21), NULL);
		if (!L_110)
		{
			goto IL_035c;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1478>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_111;
		L_111 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_21), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_112 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_111);
		return L_112;
	}

IL_035c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1480>
		String_t** L_113 = ___0_source;
		String_t* L_114 = *(L_113);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_115;
		L_115 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_116;
		L_116 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_114, ((int32_t)167), (RuntimeObject*)L_115, (&V_22), NULL);
		if (!L_116)
		{
			goto IL_037c;
		}
	}
	{
		bool L_117;
		L_117 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m0E81413E6D3803FF61CCF7254021C14A4F405E63((&V_22), (&V_23), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_m0E81413E6D3803FF61CCF7254021C14A4F405E63_RuntimeMethod_var);
		if (L_117)
		{
			goto IL_0386;
		}
	}

IL_037c:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_118 = V_3;
		return L_118;
	}

IL_0386:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_119;
		L_119 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_23), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_120 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_119);
		return L_120;
	}

IL_0393:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1486>
		goto IL_03ba;
	}

IL_03ba:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1491>
		bool L_121 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_121)
		{
			goto IL_042a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1493>
		String_t** L_122 = ___0_source;
		String_t* L_123 = *(L_122);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_124;
		L_124 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_125;
		L_125 = UInt16_TryParse_mE6F298B2BD4D5F048B03BF38D8D57C1E86BD5BA5(L_123, 7, (RuntimeObject*)L_124, (&V_24), NULL);
		if (!L_125)
		{
			goto IL_03f3;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1494>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_126;
		L_126 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_24), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_127 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_126);
		return L_127;
	}

IL_03f3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1496>
		String_t** L_128 = ___0_source;
		String_t* L_129 = *(L_128);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_130;
		L_130 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_131;
		L_131 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_129, ((int32_t)167), (RuntimeObject*)L_130, (&V_25), NULL);
		if (!L_131)
		{
			goto IL_0413;
		}
	}
	{
		bool L_132;
		L_132 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m776BD57FE5E923C6FDA3CA1640A021E2551B82E2((&V_25), (&V_26), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_m776BD57FE5E923C6FDA3CA1640A021E2551B82E2_RuntimeMethod_var);
		if (L_132)
		{
			goto IL_041d;
		}
	}

IL_0413:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_133 = V_3;
		return L_133;
	}

IL_041d:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_134;
		L_134 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_26), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_135 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_134);
		return L_135;
	}

IL_042a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1502>
		bool L_136 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_136)
		{
			goto IL_049a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1504>
		String_t** L_137 = ___0_source;
		String_t* L_138 = *(L_137);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_139;
		L_139 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_140;
		L_140 = UInt32_TryParse_m5F53514F97B4CF90C9F1D49D3794B52F6E07BBF3(L_138, 7, (RuntimeObject*)L_139, (&V_27), NULL);
		if (!L_140)
		{
			goto IL_0463;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1505>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_141;
		L_141 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_27), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_142 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_141);
		return L_142;
	}

IL_0463:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1507>
		String_t** L_143 = ___0_source;
		String_t* L_144 = *(L_143);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_145;
		L_145 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_146;
		L_146 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_144, ((int32_t)167), (RuntimeObject*)L_145, (&V_28), NULL);
		if (!L_146)
		{
			goto IL_0483;
		}
	}
	{
		bool L_147;
		L_147 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m92E3AECB318D1C3C767A7CD2CCF6DB1C5D31C399((&V_28), (&V_29), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_m92E3AECB318D1C3C767A7CD2CCF6DB1C5D31C399_RuntimeMethod_var);
		if (L_147)
		{
			goto IL_048d;
		}
	}

IL_0483:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_148 = V_3;
		return L_148;
	}

IL_048d:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_149;
		L_149 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_29), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_150 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_149);
		return L_150;
	}

IL_049a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1513>
		bool L_151 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_151)
		{
			goto IL_050a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1515>
		String_t** L_152 = ___0_source;
		String_t* L_153 = *(L_152);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_154;
		L_154 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_155;
		L_155 = UInt64_TryParse_m33051106D55D2FDFB53461FF5DDB59F8C35B2388(L_153, 7, (RuntimeObject*)L_154, (&V_30), NULL);
		if (!L_155)
		{
			goto IL_04d3;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1516>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_156;
		L_156 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_30), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_157 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_156);
		return L_157;
	}

IL_04d3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1518>
		String_t** L_158 = ___0_source;
		String_t* L_159 = *(L_158);
		CHECKED_LOCAL_INIT(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_StaticInit,(CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0_il2cpp_TypeInfo_var),il2cpp_codegen_runtime_class_init_inline);
		CultureInfo_t9BA817D41AD55AC8BD07480DD8AC22F8FFA378E0* L_160;
		L_160 = CultureInfo_get_InvariantCulture_mD1E96DC845E34B10F78CB744B0CB5D7D63CEB1E6(NULL);
		bool L_161;
		L_161 = Double_TryParse_m1D39DC22A45BC9A576B9D9130600BFD3CB6DA382(L_159, ((int32_t)167), (RuntimeObject*)L_160, (&V_31), NULL);
		if (!L_161)
		{
			goto IL_04f3;
		}
	}
	{
		bool L_162;
		L_162 = PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m8D8CF46982FAEDDC0EFB173C06C0EBD04BE618ED((&V_31), (&V_32), PrimitivesConverters_TryConvertPrimitiveOrString_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_m8D8CF46982FAEDDC0EFB173C06C0EBD04BE618ED_RuntimeMethod_var);
		if (L_162)
		{
			goto IL_04fd;
		}
	}

IL_04f3:
	{
		il2cpp_codegen_initobj((&V_3), sizeof(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26));
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_163 = V_3;
		return L_163;
	}

IL_04fd:
	{
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_164;
		L_164 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_32), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_165 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_164);
		return L_165;
	}

IL_050a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1524>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_166 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_166, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_166, method);
	}
}
// Method Definition Index: 126633
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m52DC5A2FB1404F8200A2568B44A0FE3182082C56_gshared (uint16_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1530>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1532>
		uint16_t* L_1 = ___0_source;
		int32_t L_2 = ((int32_t)*(L_1));
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1533>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1536>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_005a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1538>
		uint16_t* L_6 = ___0_source;
		int32_t L_7 = ((int32_t)*(L_6));
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1539>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1542>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0085;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1544>
		uint16_t* L_12 = ___0_source;
		int32_t L_13 = ((int32_t)*(L_12));
		V_2 = L_13;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1545>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_14;
		L_14 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_15 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_14);
		return L_15;
	}

IL_0085:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1548>
		bool L_16 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_16)
		{
			goto IL_00b1;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1550>
		uint16_t* L_17 = ___0_source;
		int32_t L_18 = ((int32_t)*(L_17));
		double L_19 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,false>(L_18,NULL));
		V_3 = L_19;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1551>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_20;
		L_20 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_21 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_20);
		return L_21;
	}

IL_00b1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1554>
		bool L_22 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_22)
		{
			goto IL_00de;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1556>
		uint16_t* L_23 = ___0_source;
		int32_t L_24 = ((int32_t)*(L_23));
		int16_t L_25 = (il2cpp_codegen_conv<int16_t,int32_t,int32_t,false,false>(L_24,NULL));
		V_4 = L_25;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1557>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_26;
		L_26 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_27 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_26);
		return L_27;
	}

IL_00de:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1560>
		bool L_28 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_28)
		{
			goto IL_010a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1562>
		uint16_t* L_29 = ___0_source;
		int32_t L_30 = ((int32_t)*(L_29));
		V_5 = L_30;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1563>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_31;
		L_31 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_32 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_31);
		return L_32;
	}

IL_010a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1566>
		bool L_33 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_33)
		{
			goto IL_0137;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1568>
		uint16_t* L_34 = ___0_source;
		int32_t L_35 = ((int32_t)*(L_34));
		uint64_t L_36 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_35,NULL));
		V_6 = (int64_t)L_36;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1569>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_37;
		L_37 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_38 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_37);
		return L_38;
	}

IL_0137:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1572>
		bool L_39 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_39)
		{
			goto IL_0164;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1574>
		uint16_t* L_40 = ___0_source;
		int32_t L_41 = ((int32_t)*(L_40));
		int8_t L_42 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_41,NULL));
		V_7 = L_42;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1575>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_43;
		L_43 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_44 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_43);
		return L_44;
	}

IL_0164:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1578>
		bool L_45 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_45)
		{
			goto IL_0191;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1580>
		uint16_t* L_46 = ___0_source;
		int32_t L_47 = ((int32_t)*(L_46));
		float L_48 = (il2cpp_codegen_conv<float,int32_t,int32_t,false,false>(L_47,NULL));
		V_8 = L_48;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1581>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_49;
		L_49 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_50 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_49);
		return L_50;
	}

IL_0191:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1584>
		goto IL_01c6;
	}

IL_01c6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1590>
		bool L_51 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_51)
		{
			goto IL_01f2;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1592>
		uint16_t* L_52 = ___0_source;
		int32_t L_53 = ((int32_t)*(L_52));
		V_10 = (uint16_t)L_53;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1593>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_54;
		L_54 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_55 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_54);
		return L_55;
	}

IL_01f2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1596>
		bool L_56 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_56)
		{
			goto IL_021e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1598>
		uint16_t* L_57 = ___0_source;
		int32_t L_58 = ((int32_t)*(L_57));
		V_11 = L_58;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1599>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_59;
		L_59 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_60 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_59);
		return L_60;
	}

IL_021e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1602>
		bool L_61 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_61)
		{
			goto IL_024b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1604>
		uint16_t* L_62 = ___0_source;
		int32_t L_63 = ((int32_t)*(L_62));
		uint64_t L_64 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_63,NULL));
		V_12 = L_64;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1605>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_65;
		L_65 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_66 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_65);
		return L_66;
	}

IL_024b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1608>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_67 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_67, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_67, method);
	}
}
// Method Definition Index: 126634
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m072AA63BDF4AB9BD6ED2C2F046CB389FBBF9D495_gshared (uint32_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1614>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1616>
		uint32_t* L_1 = ___0_source;
		int32_t L_2 = ((int32_t)*(L_1));
		V_0 = (bool)((!(((uint32_t)L_2) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1617>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_3;
		L_3 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_4 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_3);
		return L_4;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1620>
		bool L_5 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_5)
		{
			goto IL_005a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1622>
		uint32_t* L_6 = ___0_source;
		int32_t L_7 = ((int32_t)*(L_6));
		uint8_t L_8 = (il2cpp_codegen_conv<uint8_t,int32_t,int32_t,false,false>(L_7,NULL));
		V_1 = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1623>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_9;
		L_9 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_10 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_9);
		return L_10;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1626>
		bool L_11 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_11)
		{
			goto IL_0086;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1628>
		uint32_t* L_12 = ___0_source;
		int32_t L_13 = ((int32_t)*(L_12));
		uint16_t L_14 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_13,NULL));
		V_2 = L_14;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1629>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_15;
		L_15 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_16 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_15);
		return L_16;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1632>
		bool L_17 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_17)
		{
			goto IL_00b3;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1634>
		uint32_t* L_18 = ___0_source;
		int32_t L_19 = ((int32_t)*(L_18));
		double L_20 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,true>(L_19,NULL));
		double L_21 = (il2cpp_codegen_conv<double,double,double,false,false>(L_20,NULL));
		V_3 = L_21;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1635>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_22;
		L_22 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_23 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_22);
		return L_23;
	}

IL_00b3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1638>
		bool L_24 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_24)
		{
			goto IL_00e0;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1640>
		uint32_t* L_25 = ___0_source;
		int32_t L_26 = ((int32_t)*(L_25));
		int16_t L_27 = (il2cpp_codegen_conv<int16_t,int32_t,int32_t,false,false>(L_26,NULL));
		V_4 = L_27;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1641>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_28;
		L_28 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_29 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_28);
		return L_29;
	}

IL_00e0:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1644>
		bool L_30 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_30)
		{
			goto IL_010c;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1646>
		uint32_t* L_31 = ___0_source;
		int32_t L_32 = ((int32_t)*(L_31));
		V_5 = L_32;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1647>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_33;
		L_33 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_34 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_33);
		return L_34;
	}

IL_010c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1650>
		bool L_35 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_35)
		{
			goto IL_0139;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1652>
		uint32_t* L_36 = ___0_source;
		int32_t L_37 = ((int32_t)*(L_36));
		uint64_t L_38 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_37,NULL));
		V_6 = (int64_t)L_38;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1653>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_39;
		L_39 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_40 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_39);
		return L_40;
	}

IL_0139:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1656>
		bool L_41 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_41)
		{
			goto IL_0166;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1658>
		uint32_t* L_42 = ___0_source;
		int32_t L_43 = ((int32_t)*(L_42));
		int8_t L_44 = (il2cpp_codegen_conv<int8_t,int32_t,int32_t,false,false>(L_43,NULL));
		V_7 = L_44;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1659>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_45;
		L_45 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_46 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_45);
		return L_46;
	}

IL_0166:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1662>
		bool L_47 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_47)
		{
			goto IL_0194;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1664>
		uint32_t* L_48 = ___0_source;
		int32_t L_49 = ((int32_t)*(L_48));
		double L_50 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,true>(L_49,NULL));
		float L_51 = (il2cpp_codegen_conv<float,double,double,false,false>(L_50,NULL));
		V_8 = L_51;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1665>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_52;
		L_52 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_53 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_52);
		return L_53;
	}

IL_0194:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1668>
		goto IL_01c9;
	}

IL_01c9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1674>
		bool L_54 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_54)
		{
			goto IL_01f6;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1676>
		uint32_t* L_55 = ___0_source;
		int32_t L_56 = ((int32_t)*(L_55));
		uint16_t L_57 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(L_56,NULL));
		V_10 = L_57;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1677>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_58;
		L_58 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_59 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_58);
		return L_59;
	}

IL_01f6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1680>
		bool L_60 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_60)
		{
			goto IL_0222;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1682>
		uint32_t* L_61 = ___0_source;
		int32_t L_62 = ((int32_t)*(L_61));
		V_11 = L_62;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1683>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_63;
		L_63 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_64 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_63);
		return L_64;
	}

IL_0222:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1686>
		bool L_65 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_65)
		{
			goto IL_024f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1688>
		uint32_t* L_66 = ___0_source;
		int32_t L_67 = ((int32_t)*(L_66));
		uint64_t L_68 = (il2cpp_codegen_conv<uint64_t,int32_t,int32_t,false,false>(L_67,NULL));
		V_12 = L_68;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1689>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_69;
		L_69 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline((&V_12), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_70 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_69);
		return L_70;
	}

IL_024f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1692>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_71 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_71, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_71, method);
	}
}
// Method Definition Index: 126635
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 PrimitivesConverters_DoConvert_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65D3A5E3397753EC874B054C100D387F3C2A62B0_gshared (uint64_t* ___0_source, const RuntimeMethod* method) 
{
	il2cpp_rgctx_method_init(method);
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1698>
		bool L_0 = (Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_0)
		{
			goto IL_002f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1700>
		uint64_t* L_1 = ___0_source;
		int64_t L_2 = *(((int64_t*)L_1));
		int64_t L_3 = (il2cpp_codegen_conv<int64_t,int32_t,int32_t,false,false>(0,NULL));
		V_0 = (bool)((!(((uint64_t)L_2) <= ((uint64_t)L_3)))? 1 : 0);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1701>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_4;
		L_4 = UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_inline((&V_0), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_5 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_4);
		return L_5;
	}

IL_002f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1704>
		bool L_6 = (Byte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_6)
		{
			goto IL_005b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1706>
		uint64_t* L_7 = ___0_source;
		int64_t L_8 = *(((int64_t*)L_7));
		uint8_t L_9 = (il2cpp_codegen_conv<uint8_t,int64_t,int64_t,false,false>(L_8,NULL));
		V_1 = L_9;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1707>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_10;
		L_10 = UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_inline((&V_1), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_11 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_10);
		return L_11;
	}

IL_005b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1710>
		bool L_12 = (Char_t521A6F19B456D956AF452D926C32709DC03D6B17_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_12)
		{
			goto IL_0087;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1712>
		uint64_t* L_13 = ___0_source;
		int64_t L_14 = *(((int64_t*)L_13));
		uint16_t L_15 = (il2cpp_codegen_conv<uint16_t,int64_t,int64_t,false,false>(L_14,NULL));
		V_2 = L_15;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1713>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_16;
		L_16 = UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_inline((&V_2), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_17 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_16);
		return L_17;
	}

IL_0087:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1716>
		bool L_18 = (Double_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_18)
		{
			goto IL_00b4;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1718>
		uint64_t* L_19 = ___0_source;
		int64_t L_20 = *(((int64_t*)L_19));
		double L_21 = (il2cpp_codegen_conv<double,int64_t,int64_t,false,true>(L_20,NULL));
		double L_22 = (il2cpp_codegen_conv<double,double,double,false,false>(L_21,NULL));
		V_3 = L_22;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1719>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_23;
		L_23 = UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_inline((&V_3), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_24 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_23);
		return L_24;
	}

IL_00b4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1722>
		bool L_25 = (Int16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_25)
		{
			goto IL_00e1;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1724>
		uint64_t* L_26 = ___0_source;
		int64_t L_27 = *(((int64_t*)L_26));
		int16_t L_28 = (il2cpp_codegen_conv<int16_t,int64_t,int64_t,false,false>(L_27,NULL));
		V_4 = L_28;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1725>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_29;
		L_29 = UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_inline((&V_4), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_30 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_29);
		return L_30;
	}

IL_00e1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1728>
		bool L_31 = (Int32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_31)
		{
			goto IL_010e;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1730>
		uint64_t* L_32 = ___0_source;
		int64_t L_33 = *(((int64_t*)L_32));
		int32_t L_34 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>(L_33,NULL));
		V_5 = L_34;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1731>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_35;
		L_35 = UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_inline((&V_5), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_36 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_35);
		return L_36;
	}

IL_010e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1734>
		bool L_37 = (Int64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_37)
		{
			goto IL_013a;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1736>
		uint64_t* L_38 = ___0_source;
		int64_t L_39 = *(((int64_t*)L_38));
		V_6 = L_39;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1737>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_40;
		L_40 = UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_inline((&V_6), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_41 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_40);
		return L_41;
	}

IL_013a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1740>
		bool L_42 = (SByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_42)
		{
			goto IL_0167;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1742>
		uint64_t* L_43 = ___0_source;
		int64_t L_44 = *(((int64_t*)L_43));
		int8_t L_45 = (il2cpp_codegen_conv<int8_t,int64_t,int64_t,false,false>(L_44,NULL));
		V_7 = L_45;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1743>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_46;
		L_46 = UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_inline((&V_7), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_47 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_46);
		return L_47;
	}

IL_0167:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1746>
		bool L_48 = (Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_48)
		{
			goto IL_0195;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1748>
		uint64_t* L_49 = ___0_source;
		int64_t L_50 = *(((int64_t*)L_49));
		double L_51 = (il2cpp_codegen_conv<double,int64_t,int64_t,false,true>(L_50,NULL));
		float L_52 = (il2cpp_codegen_conv<float,double,double,false,false>(L_51,NULL));
		V_8 = L_52;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1749>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_53;
		L_53 = UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_inline((&V_8), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_54 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_53);
		return L_54;
	}

IL_0195:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1752>
		goto IL_01ca;
	}

IL_01ca:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1758>
		bool L_55 = (UInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_55)
		{
			goto IL_01f7;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1760>
		uint64_t* L_56 = ___0_source;
		int64_t L_57 = *(((int64_t*)L_56));
		uint16_t L_58 = (il2cpp_codegen_conv<uint16_t,int64_t,int64_t,false,false>(L_57,NULL));
		V_10 = L_58;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1761>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_59;
		L_59 = UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_inline((&V_10), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_60 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_59);
		return L_60;
	}

IL_01f7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1764>
		bool L_61 = (UInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_61)
		{
			goto IL_0224;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1766>
		uint64_t* L_62 = ___0_source;
		int64_t L_63 = *(((int64_t*)L_62));
		uint32_t L_64 = (il2cpp_codegen_conv<uint32_t,int64_t,int64_t,false,false>(L_63,NULL));
		V_11 = L_64;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1767>
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_65;
		L_65 = UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_inline((&V_11), NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_66 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_65);
		return L_66;
	}

IL_0224:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1770>
		bool L_67 = (UInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_il2cpp_TypeInfo_var) == (il2cpp_rgctx_data(method->rgctx_data, 1));
		if (!L_67)
		{
			goto IL_024b;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1773>
		uint64_t* L_68 = ___0_source;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_69;
		L_69 = UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_inline(L_68, NULL);
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26 L_70 = (*(StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26*)L_69);
		return L_70;
	}

IL_024b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1776>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_71 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_71, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_71, method);
	}
}
// Method Definition Index: 126623
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_mEE112D5719BFFBB6C335FAAE6DD8827906E9B9CB (bool* ___0_source, const RuntimeMethod* method) 
{
	uint8_t V_0 = 0x0;
	Il2CppChar V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:645>
		goto IL_0027;
	}

IL_0027:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:650>
		goto IL_0056;
	}

IL_0056:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:656>
		goto IL_0085;
	}

IL_0085:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:662>
		goto IL_00c6;
	}

IL_00c6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:668>
		goto IL_00f5;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:674>
		goto IL_0124;
	}

IL_0124:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:680>
		goto IL_0154;
	}

IL_0154:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:686>
		goto IL_0184;
	}

IL_0184:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:692>
		goto IL_01be;
	}

IL_01be:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:698>
		goto IL_01f8;
	}

IL_01f8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:704>
		goto IL_0228;
	}

IL_0228:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:710>
		goto IL_0257;
	}

IL_0257:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:716>
		goto IL_0287;
	}

IL_0287:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:722>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126624
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_mAB4439F6ED098437CFCB1DB32AC40E35C925D29D (uint8_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	Il2CppChar V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:728>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:734>
		goto IL_0055;
	}

IL_0055:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:739>
		goto IL_0080;
	}

IL_0080:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:745>
		goto IL_00ac;
	}

IL_00ac:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:751>
		goto IL_00d7;
	}

IL_00d7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:757>
		goto IL_0103;
	}

IL_0103:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:763>
		goto IL_0130;
	}

IL_0130:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:769>
		goto IL_015d;
	}

IL_015d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:775>
		goto IL_018a;
	}

IL_018a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:781>
		goto IL_01bf;
	}

IL_01bf:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:787>
		goto IL_01eb;
	}

IL_01eb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:793>
		goto IL_0217;
	}

IL_0217:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:799>
		goto IL_0244;
	}

IL_0244:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:805>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126625
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m5672CD7380F3D1216D4AF37AC62B2F59227DF521 (Il2CppChar* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:811>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:817>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:823>
		goto IL_0081;
	}

IL_0081:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:828>
		goto IL_00ad;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:834>
		goto IL_00d9;
	}

IL_00d9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:840>
		goto IL_0105;
	}

IL_0105:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:846>
		goto IL_0132;
	}

IL_0132:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:852>
		goto IL_015f;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:858>
		goto IL_018c;
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:864>
		goto IL_01c1;
	}

IL_01c1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:870>
		goto IL_01ed;
	}

IL_01ed:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:876>
		goto IL_0219;
	}

IL_0219:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:882>
		goto IL_0246;
	}

IL_0246:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:888>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126626
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_mC107AC71D130C26EE69FBDA2440A68A6B556CD20 (double* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:894>
		goto IL_0039;
	}

IL_0039:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:900>
		goto IL_0065;
	}

IL_0065:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:906>
		goto IL_0091;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:912>
		goto IL_00b8;
	}

IL_00b8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:917>
		goto IL_00e4;
	}

IL_00e4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:923>
		goto IL_0111;
	}

IL_0111:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:929>
		goto IL_013e;
	}

IL_013e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:935>
		goto IL_016b;
	}

IL_016b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:941>
		goto IL_0198;
	}

IL_0198:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:947>
		goto IL_01cd;
	}

IL_01cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:953>
		goto IL_01fa;
	}

IL_01fa:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:959>
		goto IL_0227;
	}

IL_0227:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:965>
		goto IL_0254;
	}

IL_0254:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:971>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126627
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_mE2543B33274E57A6A37857260D80FBFE07BC93AA (int16_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:977>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:983>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:989>
		goto IL_0086;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:995>
		goto IL_00b2;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1001>
		goto IL_00d9;
	}

IL_00d9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1006>
		goto IL_0105;
	}

IL_0105:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1012>
		goto IL_0132;
	}

IL_0132:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1018>
		goto IL_015f;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1024>
		goto IL_018c;
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1030>
		goto IL_01c1;
	}

IL_01c1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1036>
		goto IL_01ee;
	}

IL_01ee:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1042>
		goto IL_021a;
	}

IL_021a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1048>
		goto IL_0247;
	}

IL_0247:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1054>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126628
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m17FEA2A935BCC7F2A8FC0A70951D617C6AC770FA (int32_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1060>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1066>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1072>
		goto IL_0086;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1078>
		goto IL_00b2;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1084>
		goto IL_00df;
	}

IL_00df:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1090>
		goto IL_010b;
	}

IL_010b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1096>
		goto IL_0138;
	}

IL_0138:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1102>
		goto IL_0165;
	}

IL_0165:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1108>
		goto IL_0192;
	}

IL_0192:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1114>
		goto IL_01c7;
	}

IL_01c7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1120>
		goto IL_01f4;
	}

IL_01f4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1126>
		goto IL_0220;
	}

IL_0220:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1132>
		goto IL_024d;
	}

IL_024d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1138>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126629
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m8BE5559028D945AB074C093172F997122091E449 (int64_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1144>
		goto IL_002f;
	}

IL_002f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1150>
		goto IL_005b;
	}

IL_005b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1156>
		goto IL_0087;
	}

IL_0087:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1162>
		goto IL_00b3;
	}

IL_00b3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1168>
		goto IL_00e0;
	}

IL_00e0:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1174>
		goto IL_010d;
	}

IL_010d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1180>
		goto IL_0139;
	}

IL_0139:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1186>
		goto IL_0166;
	}

IL_0166:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1192>
		goto IL_0193;
	}

IL_0193:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1198>
		goto IL_01c8;
	}

IL_01c8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1204>
		goto IL_01f5;
	}

IL_01f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1210>
		goto IL_0222;
	}

IL_0222:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1216>
		goto IL_024e;
	}

IL_024e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1222>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126630
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m6D10E0A7D3183F953E94531A55A66373FD86B910 (int8_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1228>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1234>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1240>
		goto IL_0086;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1246>
		goto IL_00b2;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1252>
		goto IL_00de;
	}

IL_00de:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1258>
		goto IL_010a;
	}

IL_010a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1264>
		goto IL_0137;
	}

IL_0137:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1270>
		goto IL_0163;
	}

IL_0163:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1276>
		goto IL_0190;
	}

IL_0190:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1282>
		goto IL_01c5;
	}

IL_01c5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1288>
		goto IL_01f2;
	}

IL_01f2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1294>
		goto IL_021e;
	}

IL_021e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1300>
		goto IL_024b;
	}

IL_024b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1306>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126631
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m68BEBF70486AD9C04236D8CB309F20BCC5DD3A90 (float* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1312>
		goto IL_0035;
	}

IL_0035:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1318>
		goto IL_0061;
	}

IL_0061:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1324>
		goto IL_008d;
	}

IL_008d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1330>
		goto IL_00b9;
	}

IL_00b9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1336>
		goto IL_00e6;
	}

IL_00e6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1342>
		goto IL_0113;
	}

IL_0113:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1348>
		goto IL_0140;
	}

IL_0140:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1354>
		goto IL_016d;
	}

IL_016d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1360>
		goto IL_0199;
	}

IL_0199:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1366>
		goto IL_01ce;
	}

IL_01ce:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1372>
		goto IL_01fb;
	}

IL_01fb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1378>
		goto IL_0228;
	}

IL_0228:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1384>
		goto IL_0255;
	}

IL_0255:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1390>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126632
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m22D9D6DE2A3C03CD8451A3459195784CE25AB268 (String_t** ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	double V_1 = 0.0;
	bool V_2 = false;
	StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E V_3;
	memset((&V_3), 0, sizeof(V_3));
	uint8_t V_4 = 0x0;
	double V_5 = 0.0;
	uint8_t V_6 = 0x0;
	Il2CppChar V_7 = 0x0;
	double V_8 = 0.0;
	int16_t V_9 = 0;
	double V_10 = 0.0;
	int16_t V_11 = 0;
	int32_t V_12 = 0;
	double V_13 = 0.0;
	int32_t V_14 = 0;
	int64_t V_15 = 0;
	double V_16 = 0.0;
	int64_t V_17 = 0;
	int8_t V_18 = 0x0;
	double V_19 = 0.0;
	int8_t V_20 = 0x0;
	float V_21 = 0.0f;
	double V_22 = 0.0;
	float V_23 = 0.0f;
	uint16_t V_24 = 0;
	double V_25 = 0.0;
	uint16_t V_26 = 0;
	uint32_t V_27 = 0;
	double V_28 = 0.0;
	uint32_t V_29 = 0;
	uint64_t V_30 = 0;
	double V_31 = 0.0;
	uint64_t V_32 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1396>
		goto IL_006a;
	}

IL_006a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1407>
		goto IL_00da;
	}

IL_00da:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1418>
		goto IL_0118;
	}

IL_0118:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1424>
		goto IL_015f;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1431>
		goto IL_01cf;
	}

IL_01cf:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1442>
		goto IL_023f;
	}

IL_023f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1453>
		goto IL_02af;
	}

IL_02af:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1464>
		goto IL_031f;
	}

IL_031f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1475>
		goto IL_0393;
	}

IL_0393:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1486>
		goto IL_03ba;
	}

IL_03ba:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1491>
		goto IL_042a;
	}

IL_042a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1502>
		goto IL_049a;
	}

IL_049a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1513>
		goto IL_050a;
	}

IL_050a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1524>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126633
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_mB949940EF2EE21D5E157AFE0C3D023032D821513 (uint16_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1530>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1536>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1542>
		goto IL_0085;
	}

IL_0085:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1548>
		goto IL_00b1;
	}

IL_00b1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1554>
		goto IL_00de;
	}

IL_00de:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1560>
		goto IL_010a;
	}

IL_010a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1566>
		goto IL_0137;
	}

IL_0137:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1572>
		goto IL_0164;
	}

IL_0164:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1578>
		goto IL_0191;
	}

IL_0191:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1584>
		goto IL_01c6;
	}

IL_01c6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1590>
		goto IL_01f2;
	}

IL_01f2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1596>
		goto IL_021e;
	}

IL_021e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1602>
		goto IL_024b;
	}

IL_024b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1608>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126634
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m72FCDA043164008E06BD25999F8DF6C9225E6AA4 (uint32_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1614>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1620>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1626>
		goto IL_0086;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1632>
		goto IL_00b3;
	}

IL_00b3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1638>
		goto IL_00e0;
	}

IL_00e0:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1644>
		goto IL_010c;
	}

IL_010c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1650>
		goto IL_0139;
	}

IL_0139:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1656>
		goto IL_0166;
	}

IL_0166:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1662>
		goto IL_0194;
	}

IL_0194:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1668>
		goto IL_01c9;
	}

IL_01c9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1674>
		goto IL_01f6;
	}

IL_01f6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1680>
		goto IL_0222;
	}

IL_0222:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1686>
		goto IL_024f;
	}

IL_024f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1692>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126635
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E PrimitivesConverters_DoConvert_TisStyleList_1_t47D8AAF15C885FAEE1F3F185237A99CECDAAC75E_m55E386F0BF45D0EDFA84C8D76E93FB969A9DA6FF (uint64_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1698>
		goto IL_002f;
	}

IL_002f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1704>
		goto IL_005b;
	}

IL_005b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1710>
		goto IL_0087;
	}

IL_0087:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1716>
		goto IL_00b4;
	}

IL_00b4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1722>
		goto IL_00e1;
	}

IL_00e1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1728>
		goto IL_010e;
	}

IL_010e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1734>
		goto IL_013a;
	}

IL_013a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1740>
		goto IL_0167;
	}

IL_0167:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1746>
		goto IL_0195;
	}

IL_0195:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1752>
		goto IL_01ca;
	}

IL_01ca:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1758>
		goto IL_01f7;
	}

IL_01f7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1764>
		goto IL_0224;
	}

IL_0224:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1770>
		goto IL_024b;
	}

IL_024b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1776>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126623
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_m8B185E4AE69009008E10406576A656640FECABD0 (bool* ___0_source, const RuntimeMethod* method) 
{
	uint8_t V_0 = 0x0;
	Il2CppChar V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:645>
		goto IL_0027;
	}

IL_0027:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:650>
		goto IL_0056;
	}

IL_0056:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:656>
		goto IL_0085;
	}

IL_0085:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:662>
		goto IL_00c6;
	}

IL_00c6:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:668>
		goto IL_00f5;
	}

IL_00f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:674>
		goto IL_0124;
	}

IL_0124:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:680>
		goto IL_0154;
	}

IL_0154:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:686>
		goto IL_0184;
	}

IL_0184:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:692>
		goto IL_01be;
	}

IL_01be:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:698>
		goto IL_01f8;
	}

IL_01f8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:704>
		goto IL_0228;
	}

IL_0228:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:710>
		goto IL_0257;
	}

IL_0257:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:716>
		goto IL_0287;
	}

IL_0287:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:722>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126624
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_m685603B7108C1BFA39644DCB40F15D7A5B360454 (uint8_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	Il2CppChar V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:728>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:734>
		goto IL_0055;
	}

IL_0055:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:739>
		goto IL_0080;
	}

IL_0080:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:745>
		goto IL_00ac;
	}

IL_00ac:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:751>
		goto IL_00d7;
	}

IL_00d7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:757>
		goto IL_0103;
	}

IL_0103:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:763>
		goto IL_0130;
	}

IL_0130:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:769>
		goto IL_015d;
	}

IL_015d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:775>
		goto IL_018a;
	}

IL_018a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:781>
		goto IL_01bf;
	}

IL_01bf:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:787>
		goto IL_01eb;
	}

IL_01eb:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:793>
		goto IL_0217;
	}

IL_0217:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:799>
		goto IL_0244;
	}

IL_0244:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:805>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126625
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_m09850283B6864545390919FF9CEB058E9B0E593A (Il2CppChar* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	double V_2 = 0.0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:811>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:817>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:823>
		goto IL_0081;
	}

IL_0081:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:828>
		goto IL_00ad;
	}

IL_00ad:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:834>
		goto IL_00d9;
	}

IL_00d9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:840>
		goto IL_0105;
	}

IL_0105:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:846>
		goto IL_0132;
	}

IL_0132:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:852>
		goto IL_015f;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:858>
		goto IL_018c;
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:864>
		goto IL_01c1;
	}

IL_01c1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:870>
		goto IL_01ed;
	}

IL_01ed:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:876>
		goto IL_0219;
	}

IL_0219:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:882>
		goto IL_0246;
	}

IL_0246:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:888>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126626
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_mD98131B15D70B3BA761CAC20A0663E6428D8FEC7 (double* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	int16_t V_3 = 0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:894>
		goto IL_0039;
	}

IL_0039:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:900>
		goto IL_0065;
	}

IL_0065:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:906>
		goto IL_0091;
	}

IL_0091:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:912>
		goto IL_00b8;
	}

IL_00b8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:917>
		goto IL_00e4;
	}

IL_00e4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:923>
		goto IL_0111;
	}

IL_0111:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:929>
		goto IL_013e;
	}

IL_013e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:935>
		goto IL_016b;
	}

IL_016b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:941>
		goto IL_0198;
	}

IL_0198:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:947>
		goto IL_01cd;
	}

IL_01cd:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:953>
		goto IL_01fa;
	}

IL_01fa:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:959>
		goto IL_0227;
	}

IL_0227:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:965>
		goto IL_0254;
	}

IL_0254:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:971>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126627
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_mA90C3DA127640F870A282212E86816BF27B7EE97 (int16_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int32_t V_4 = 0;
	int64_t V_5 = 0;
	int8_t V_6 = 0x0;
	float V_7 = 0.0f;
	String_t* V_8 = NULL;
	uint16_t V_9 = 0;
	uint32_t V_10 = 0;
	uint64_t V_11 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:977>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:983>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:989>
		goto IL_0086;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:995>
		goto IL_00b2;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1001>
		goto IL_00d9;
	}

IL_00d9:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1006>
		goto IL_0105;
	}

IL_0105:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1012>
		goto IL_0132;
	}

IL_0132:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1018>
		goto IL_015f;
	}

IL_015f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1024>
		goto IL_018c;
	}

IL_018c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1030>
		goto IL_01c1;
	}

IL_01c1:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1036>
		goto IL_01ee;
	}

IL_01ee:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1042>
		goto IL_021a;
	}

IL_021a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1048>
		goto IL_0247;
	}

IL_0247:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1054>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126628
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_mEA4C0FEF3863D1A882D00C1B1961B0DCF5300D83 (int32_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1060>
		goto IL_002e;
	}

IL_002e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1066>
		goto IL_005a;
	}

IL_005a:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1072>
		goto IL_0086;
	}

IL_0086:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1078>
		goto IL_00b2;
	}

IL_00b2:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1084>
		goto IL_00df;
	}

IL_00df:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1090>
		goto IL_010b;
	}

IL_010b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1096>
		goto IL_0138;
	}

IL_0138:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1102>
		goto IL_0165;
	}

IL_0165:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1108>
		goto IL_0192;
	}

IL_0192:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1114>
		goto IL_01c7;
	}

IL_01c7:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1120>
		goto IL_01f4;
	}

IL_01f4:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1126>
		goto IL_0220;
	}

IL_0220:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1132>
		goto IL_024d;
	}

IL_024d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1138>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 126629
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR StyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F PrimitivesConverters_DoConvert_TisStyleList_1_t5D2FA4535A553635ADCE6E1E3758E1FA02160E6F_mA8BA103F7410F475DC14797AEA4268EA644B97E2 (int64_t* ___0_source, const RuntimeMethod* method) 
{
	bool V_0 = false;
	uint8_t V_1 = 0x0;
	Il2CppChar V_2 = 0x0;
	double V_3 = 0.0;
	int16_t V_4 = 0;
	int32_t V_5 = 0;
	int64_t V_6 = 0;
	int8_t V_7 = 0x0;
	float V_8 = 0.0f;
	String_t* V_9 = NULL;
	uint16_t V_10 = 0;
	uint32_t V_11 = 0;
	uint64_t V_12 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1144>
		goto IL_002f;
	}

IL_002f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1150>
		goto IL_005b;
	}

IL_005b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1156>
		goto IL_0087;
	}

IL_0087:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1162>
		goto IL_00b3;
	}

IL_00b3:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1168>
		goto IL_00e0;
	}

IL_00e0:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1174>
		goto IL_010d;
	}

IL_010d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1180>
		goto IL_0139;
	}

IL_0139:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1186>
		goto IL_0166;
	}

IL_0166:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1192>
		goto IL_0193;
	}

IL_0193:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1198>
		goto IL_01c8;
	}

IL_01c8:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1204>
		goto IL_01f5;
	}

IL_01f5:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1210>
		goto IL_0222;
	}

IL_0222:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1216>
		goto IL_024e;
	}

IL_024e:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Properties/Runtime/Utility/TypeConversion.cs:1222>
		ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F* L_0 = (ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&ArgumentOutOfRangeException_tEA2822DAF62B10EEED00E0E3A341D4BAF78CF85F_il2cpp_TypeInfo_var)));
		ArgumentOutOfRangeException__ctor_mB596C51BFA864B65C2CED275458FAE90F7CD29C9(L_0, NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_0, method);
	}
}
// Method Definition Index: 87115
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t FastBufferWriter_get_Position_m87642B5268B41B7D15D4E628DF93A5B5776A4B05_inline (FastBufferWriter_tE6AFE9436BD125AF309056A81B70F95625FB96EC* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Serialization/FastBufferWriter.cs:42>
		WriterHandle_tBDBA7A52860089574884E6269EF80A4ABDA26BE6* L_0 = __this->___Handle;
		NullCheck(L_0);
		int32_t L_1 = L_0->___Position;
		return L_1;
	}
}
// Method Definition Index: 86995
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t FastBufferReader_get_Position_m6B9DC9ECC9F2D943EA0103248E10AB9B95C8F4CF_inline (FastBufferReader_t1FA49C2063B2EAAADB8DE7FF571FF284719D0E99* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Serialization/FastBufferReader.cs:37>
		ReaderHandle_t7A818FF1A9ACF79E6D6322AFF494B9FB12C48CC8* L_0 = __this->___Handle;
		NullCheck(L_0);
		int32_t L_1 = L_0->___Position;
		return L_1;
	}
}
// Method Definition Index: 88329
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t FlagStates_GetBitsetRepresentation_m7002081C4C5BD54947BD04940B1FA592C83CEC3B_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:220>
		V_0 = 0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:221>
		bool L_0 = __this->___InLocalSpace;
		if (!L_0)
		{
			goto IL_000e;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:221>
		uint32_t L_1 = V_0;
		V_0 = ((int32_t)((int32_t)L_1|1));
	}

IL_000e:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:222>
		bool L_2 = __this->___HasPositionX;
		if (!L_2)
		{
			goto IL_001a;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:222>
		uint32_t L_3 = V_0;
		V_0 = ((int32_t)((int32_t)L_3|2));
	}

IL_001a:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:223>
		bool L_4 = __this->___HasPositionY;
		if (!L_4)
		{
			goto IL_0026;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:223>
		uint32_t L_5 = V_0;
		V_0 = ((int32_t)((int32_t)L_5|4));
	}

IL_0026:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:224>
		bool L_6 = __this->___HasPositionZ;
		if (!L_6)
		{
			goto IL_0032;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:224>
		uint32_t L_7 = V_0;
		V_0 = ((int32_t)((int32_t)L_7|8));
	}

IL_0032:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:225>
		bool L_8 = __this->___HasRotAngleX;
		if (!L_8)
		{
			goto IL_003f;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:225>
		uint32_t L_9 = V_0;
		V_0 = ((int32_t)((int32_t)L_9|((int32_t)16)));
	}

IL_003f:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:226>
		bool L_10 = __this->___HasRotAngleY;
		if (!L_10)
		{
			goto IL_004c;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:226>
		uint32_t L_11 = V_0;
		V_0 = ((int32_t)((int32_t)L_11|((int32_t)32)));
	}

IL_004c:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:227>
		bool L_12 = __this->___HasRotAngleZ;
		if (!L_12)
		{
			goto IL_0059;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:227>
		uint32_t L_13 = V_0;
		V_0 = ((int32_t)((int32_t)L_13|((int32_t)64)));
	}

IL_0059:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:228>
		bool L_14 = __this->___HasScaleX;
		if (!L_14)
		{
			goto IL_0069;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:228>
		uint32_t L_15 = V_0;
		V_0 = ((int32_t)((int32_t)L_15|((int32_t)128)));
	}

IL_0069:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:229>
		bool L_16 = __this->___HasScaleY;
		if (!L_16)
		{
			goto IL_0079;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:229>
		uint32_t L_17 = V_0;
		V_0 = ((int32_t)((int32_t)L_17|((int32_t)256)));
	}

IL_0079:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:230>
		bool L_18 = __this->___HasScaleZ;
		if (!L_18)
		{
			goto IL_0089;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:230>
		uint32_t L_19 = V_0;
		V_0 = ((int32_t)((int32_t)L_19|((int32_t)512)));
	}

IL_0089:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:231>
		bool L_20 = __this->___IsTeleportingNextFrame;
		if (!L_20)
		{
			goto IL_0099;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:231>
		uint32_t L_21 = V_0;
		V_0 = ((int32_t)((int32_t)L_21|((int32_t)1024)));
	}

IL_0099:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:232>
		bool L_22 = __this->___UseInterpolation;
		if (!L_22)
		{
			goto IL_00a9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:232>
		uint32_t L_23 = V_0;
		V_0 = ((int32_t)((int32_t)L_23|((int32_t)2048)));
	}

IL_00a9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:233>
		bool L_24 = __this->___QuaternionSync;
		if (!L_24)
		{
			goto IL_00b9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:233>
		uint32_t L_25 = V_0;
		V_0 = ((int32_t)((int32_t)L_25|((int32_t)4096)));
	}

IL_00b9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:234>
		bool L_26 = __this->___QuaternionCompression;
		if (!L_26)
		{
			goto IL_00c9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:234>
		uint32_t L_27 = V_0;
		V_0 = ((int32_t)((int32_t)L_27|((int32_t)8192)));
	}

IL_00c9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:235>
		bool L_28 = __this->___UseHalfFloatPrecision;
		if (!L_28)
		{
			goto IL_00d9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:235>
		uint32_t L_29 = V_0;
		V_0 = ((int32_t)((int32_t)L_29|((int32_t)16384)));
	}

IL_00d9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:236>
		bool L_30 = __this->___IsSynchronizing;
		if (!L_30)
		{
			goto IL_00e9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:236>
		uint32_t L_31 = V_0;
		V_0 = ((int32_t)((int32_t)L_31|((int32_t)32768)));
	}

IL_00e9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:237>
		bool L_32 = __this->___UsePositionSlerp;
		if (!L_32)
		{
			goto IL_00f9;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:237>
		uint32_t L_33 = V_0;
		V_0 = ((int32_t)((int32_t)L_33|((int32_t)65536)));
	}

IL_00f9:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:238>
		bool L_34 = __this->___IsParented;
		if (!L_34)
		{
			goto IL_0109;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:238>
		uint32_t L_35 = V_0;
		V_0 = ((int32_t)((int32_t)L_35|((int32_t)131072)));
	}

IL_0109:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:239>
		bool L_36 = __this->___SynchronizeBaseHalfFloat;
		if (!L_36)
		{
			goto IL_0119;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:239>
		uint32_t L_37 = V_0;
		V_0 = ((int32_t)((int32_t)L_37|((int32_t)262144)));
	}

IL_0119:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:240>
		bool L_38 = __this->___ReliableSequenced;
		if (!L_38)
		{
			goto IL_0129;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:240>
		uint32_t L_39 = V_0;
		V_0 = ((int32_t)((int32_t)L_39|((int32_t)524288)));
	}

IL_0129:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:241>
		bool L_40 = __this->___UseUnreliableDeltas;
		if (!L_40)
		{
			goto IL_0139;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:241>
		uint32_t L_41 = V_0;
		V_0 = ((int32_t)((int32_t)L_41|((int32_t)1048576)));
	}

IL_0139:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:242>
		bool L_42 = __this->___UnreliableFrameSync;
		if (!L_42)
		{
			goto IL_0149;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:242>
		uint32_t L_43 = V_0;
		V_0 = ((int32_t)((int32_t)L_43|((int32_t)2097152)));
	}

IL_0149:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:243>
		bool L_44 = __this->___SwitchTransformSpaceWhenParented;
		if (!L_44)
		{
			goto IL_0159;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:243>
		uint32_t L_45 = V_0;
		V_0 = ((int32_t)((int32_t)L_45|((int32_t)4194304)));
	}

IL_0159:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:244>
		bool L_46 = __this->___TrackByStateId;
		if (!L_46)
		{
			goto IL_0169;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:244>
		uint32_t L_47 = V_0;
		V_0 = ((int32_t)((int32_t)L_47|((int32_t)268435456)));
	}

IL_0169:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:245>
		uint32_t L_48 = V_0;
		return L_48;
	}
}
// Method Definition Index: 88330
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetStateFromBitset_m88B26BC623EA70281C6F7A973DC460786017B638_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, uint32_t ___0_bitset, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:251>
		uint32_t L_0 = ___0_bitset;
		__this->___InLocalSpace = (bool)((!(((uint32_t)((int32_t)((int32_t)L_0&1))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:252>
		uint32_t L_1 = ___0_bitset;
		FlagStates_SetHasPosition_mE51FE437505C4A3EDDEAE595CDAE797026BF6A11_inline(__this, 0, (bool)((!(((uint32_t)((int32_t)((int32_t)L_1&2))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:253>
		uint32_t L_2 = ___0_bitset;
		FlagStates_SetHasPosition_mE51FE437505C4A3EDDEAE595CDAE797026BF6A11_inline(__this, 1, (bool)((!(((uint32_t)((int32_t)((int32_t)L_2&4))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:254>
		uint32_t L_3 = ___0_bitset;
		FlagStates_SetHasPosition_mE51FE437505C4A3EDDEAE595CDAE797026BF6A11_inline(__this, 2, (bool)((!(((uint32_t)((int32_t)((int32_t)L_3&8))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:255>
		uint32_t L_4 = ___0_bitset;
		FlagStates_SetHasRotation_mD915333F46992653C0BB3B7B5795633C2FC44878_inline(__this, 0, (bool)((!(((uint32_t)((int32_t)((int32_t)L_4&((int32_t)16)))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:256>
		uint32_t L_5 = ___0_bitset;
		FlagStates_SetHasRotation_mD915333F46992653C0BB3B7B5795633C2FC44878_inline(__this, 1, (bool)((!(((uint32_t)((int32_t)((int32_t)L_5&((int32_t)32)))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:257>
		uint32_t L_6 = ___0_bitset;
		FlagStates_SetHasRotation_mD915333F46992653C0BB3B7B5795633C2FC44878_inline(__this, 2, (bool)((!(((uint32_t)((int32_t)((int32_t)L_6&((int32_t)64)))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:258>
		uint32_t L_7 = ___0_bitset;
		FlagStates_SetHasScale_m4CA0C4FA4015849D5D5EC76C831DF7EC08A023F3_inline(__this, 0, (bool)((!(((uint32_t)((int32_t)((int32_t)L_7&((int32_t)128)))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:259>
		uint32_t L_8 = ___0_bitset;
		FlagStates_SetHasScale_m4CA0C4FA4015849D5D5EC76C831DF7EC08A023F3_inline(__this, 1, (bool)((!(((uint32_t)((int32_t)((int32_t)L_8&((int32_t)256)))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:260>
		uint32_t L_9 = ___0_bitset;
		FlagStates_SetHasScale_m4CA0C4FA4015849D5D5EC76C831DF7EC08A023F3_inline(__this, 2, (bool)((!(((uint32_t)((int32_t)((int32_t)L_9&((int32_t)512)))) <= ((uint32_t)0)))? 1 : 0), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:261>
		uint32_t L_10 = ___0_bitset;
		__this->___IsTeleportingNextFrame = (bool)((!(((uint32_t)((int32_t)((int32_t)L_10&((int32_t)1024)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:262>
		uint32_t L_11 = ___0_bitset;
		__this->___UseInterpolation = (bool)((!(((uint32_t)((int32_t)((int32_t)L_11&((int32_t)2048)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:263>
		uint32_t L_12 = ___0_bitset;
		__this->___QuaternionSync = (bool)((!(((uint32_t)((int32_t)((int32_t)L_12&((int32_t)4096)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:264>
		uint32_t L_13 = ___0_bitset;
		__this->___QuaternionCompression = (bool)((!(((uint32_t)((int32_t)((int32_t)L_13&((int32_t)8192)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:265>
		uint32_t L_14 = ___0_bitset;
		__this->___UseHalfFloatPrecision = (bool)((!(((uint32_t)((int32_t)((int32_t)L_14&((int32_t)16384)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:266>
		uint32_t L_15 = ___0_bitset;
		__this->___IsSynchronizing = (bool)((!(((uint32_t)((int32_t)((int32_t)L_15&((int32_t)32768)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:267>
		uint32_t L_16 = ___0_bitset;
		__this->___UsePositionSlerp = (bool)((!(((uint32_t)((int32_t)((int32_t)L_16&((int32_t)65536)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:268>
		uint32_t L_17 = ___0_bitset;
		__this->___IsParented = (bool)((!(((uint32_t)((int32_t)((int32_t)L_17&((int32_t)131072)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:269>
		uint32_t L_18 = ___0_bitset;
		__this->___SynchronizeBaseHalfFloat = (bool)((!(((uint32_t)((int32_t)((int32_t)L_18&((int32_t)262144)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:270>
		uint32_t L_19 = ___0_bitset;
		__this->___ReliableSequenced = (bool)((!(((uint32_t)((int32_t)((int32_t)L_19&((int32_t)524288)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:271>
		uint32_t L_20 = ___0_bitset;
		__this->___UseUnreliableDeltas = (bool)((!(((uint32_t)((int32_t)((int32_t)L_20&((int32_t)1048576)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:272>
		uint32_t L_21 = ___0_bitset;
		__this->___UnreliableFrameSync = (bool)((!(((uint32_t)((int32_t)((int32_t)L_21&((int32_t)2097152)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:273>
		uint32_t L_22 = ___0_bitset;
		__this->___SwitchTransformSpaceWhenParented = (bool)((!(((uint32_t)((int32_t)((int32_t)L_22&((int32_t)4194304)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:274>
		uint32_t L_23 = ___0_bitset;
		__this->___TrackByStateId = (bool)((!(((uint32_t)((int32_t)((int32_t)L_23&((int32_t)268435456)))) <= ((uint32_t)0)))? 1 : 0);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:275>
		return;
	}
}
// Method Definition Index: 88338
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionChange_mF827577ABA451C60526B23885B255D1285B1FBBF_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:406>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasPositionChange;
		return L_1;
	}
}
// Method Definition Index: 88352
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_UseHalfFloatPrecision_m0513126B8151A8353AF0931D1E792F9E064C7FA8_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:574>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___UseHalfFloatPrecision;
		return L_1;
	}
}
// Method Definition Index: 88335
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionX_mC8E02257F7B924AF10C4E88A21C6DF55264A6451_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:379>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasPositionX;
		return L_1;
	}
}
// Method Definition Index: 88336
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionY_mB77D3E22968FCB3B1F946A7F963E6AFABF915D89_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:388>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasPositionY;
		return L_1;
	}
}
// Method Definition Index: 88337
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasPositionZ_m3EB043B0EBA833E145F80474615FA82061165C9B_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:397>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasPositionZ;
		return L_1;
	}
}
// Method Definition Index: 88347
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_IsTeleportingNextFrame_m7139315A1CE849C8DBB503EA4154E6D71582B254_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:507>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___IsTeleportingNextFrame;
		return L_1;
	}
}
// Method Definition Index: 88353
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_IsSynchronizing_m99FE076BE4E9D7AB6F7DAF16523F5B72027269EE_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:584>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___IsSynchronizing;
		return L_1;
	}
}
// Method Definition Index: 88342
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleChange_m4D900826D7636E38F55B6BEDBD88A61230FEE50A_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:455>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasRotAngleChange;
		return L_1;
	}
}
// Method Definition Index: 88350
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_QuaternionSync_mBB94E4FD11175FD76DDF0EAEB0210E369F28C747_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:546>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___QuaternionSync;
		return L_1;
	}
}
// Method Definition Index: 88351
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_QuaternionCompression_m0473AF4A43B2923E5C2359643E3C7C68DEE6339B_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:561>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___QuaternionCompression;
		return L_1;
	}
}
// Method Definition Index: 84850
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t QuaternionCompressor_CompressQuaternion_mDFB8E04C1429D8183D314DAEA13E7725C0FADDAD_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* ___0_quaternion, const RuntimeMethod* method) 
{
	static bool s_Il2CppMethodInitialized;
	if (!s_Il2CppMethodInitialized)
	{
		il2cpp_codegen_initialize_runtime_metadata((uintptr_t*)&SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C_il2cpp_TypeInfo_var);
		s_Il2CppMethodInitialized = true;
	}
	float V_0 = 0.0f;
	float V_1 = 0.0f;
	float V_2 = 0.0f;
	float V_3 = 0.0f;
	float V_4 = 0.0f;
	uint16_t V_5 = 0;
	uint16_t V_6 = 0;
	uint32_t V_7 = 0;
	int32_t G_B7_0 = 0;
	uint32_t G_B10_0 = 0;
	uint32_t G_B13_0 = 0;
	uint32_t G_B16_0 = 0;
	uint32_t G_B19_0 = 0;
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:54>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_0 = ___0_quaternion;
		float L_1;
		L_1 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_0, 0, NULL);
		float L_2;
		L_2 = fabsf(L_1);
		V_0 = L_2;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:55>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_3 = ___0_quaternion;
		float L_4;
		L_4 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_3, 1, NULL);
		float L_5;
		L_5 = fabsf(L_4);
		V_1 = L_5;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:56>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_6 = ___0_quaternion;
		float L_7;
		L_7 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_6, 2, NULL);
		float L_8;
		L_8 = fabsf(L_7);
		V_2 = L_8;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:57>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_9 = ___0_quaternion;
		float L_10;
		L_10 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_9, 3, NULL);
		float L_11;
		L_11 = fabsf(L_10);
		V_3 = L_11;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:60>
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_12 = (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C*)SZArrayNew(SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C_il2cpp_TypeInfo_var, (uint32_t)4);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_13 = L_12;
		float L_14 = V_0;
		NullCheck(L_13);
		(L_13)->SetAt(static_cast<il2cpp_array_size_t>(0), (float)L_14);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_15 = L_13;
		float L_16 = V_1;
		NullCheck(L_15);
		(L_15)->SetAt(static_cast<il2cpp_array_size_t>(1), (float)L_16);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_17 = L_15;
		float L_18 = V_2;
		NullCheck(L_17);
		(L_17)->SetAt(static_cast<il2cpp_array_size_t>(2), (float)L_18);
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_19 = L_17;
		float L_20 = V_3;
		NullCheck(L_19);
		(L_19)->SetAt(static_cast<il2cpp_array_size_t>(3), (float)L_20);
		float L_21;
		L_21 = Mathf_Max_m870B77F6A5225EC21D9778043F987B9B17D08F6B_inline(L_19, NULL);
		V_4 = L_21;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:63>
		float L_22 = V_0;
		float L_23 = V_4;
		if ((((float)L_22) == ((float)L_23)))
		{
			goto IL_0069;
		}
	}
	{
		float L_24 = V_1;
		float L_25 = V_4;
		if ((((float)L_24) == ((float)L_25)))
		{
			goto IL_0066;
		}
	}
	{
		float L_26 = V_2;
		float L_27 = V_4;
		if ((((float)L_26) == ((float)L_27)))
		{
			goto IL_0063;
		}
	}
	{
		G_B7_0 = 3;
		goto IL_006a;
	}

IL_0063:
	{
		G_B7_0 = 2;
		goto IL_006a;
	}

IL_0066:
	{
		G_B7_0 = 1;
		goto IL_006a;
	}

IL_0069:
	{
		G_B7_0 = 0;
	}

IL_006a:
	{
		uint16_t L_28 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(G_B7_0,NULL));
		V_5 = L_28;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:66>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_29 = ___0_quaternion;
		uint16_t L_30 = V_5;
		float L_31;
		L_31 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_29, (int32_t)L_30, NULL);
		uint16_t L_32 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((float)L_31) < ((float)(0.0f)))? 1 : 0),NULL));
		V_6 = L_32;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:69>
		uint16_t L_33 = V_5;
		V_7 = L_33;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:74>
		uint16_t L_34 = V_5;
		if (L_34)
		{
			goto IL_008b;
		}
	}
	{
		uint32_t L_35 = V_7;
		G_B10_0 = L_35;
		goto IL_00b9;
	}

IL_008b:
	{
		uint32_t L_36 = V_7;
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_37 = ___0_quaternion;
		float L_38;
		L_38 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_37, 0, NULL);
		uint16_t L_39 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((float)L_38) < ((float)(0.0f)))? 1 : 0),NULL));
		uint16_t L_40 = V_6;
		uint16_t L_41 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((int32_t)((((int32_t)L_39) == ((int32_t)L_40))? 1 : 0)) == ((int32_t)0))? 1 : 0),NULL));
		float L_42 = V_0;
		float L_43;
		L_43 = bankers_roundf(((float)il2cpp_codegen_multiply((722.663147f), L_42)));
		uint16_t L_44 = (il2cpp_codegen_conv<uint16_t,float,float,false,false>(L_43,NULL));
		G_B10_0 = ((uint32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_36<<((int32_t)10)))|((int32_t)((int32_t)L_41<<((int32_t)9)))))|(int32_t)L_44))));
	}

IL_00b9:
	{
		V_7 = G_B10_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:76>
		uint16_t L_45 = V_5;
		if ((!(((uint32_t)1) == ((uint32_t)L_45))))
		{
			goto IL_00c4;
		}
	}
	{
		uint32_t L_46 = V_7;
		G_B13_0 = L_46;
		goto IL_00f2;
	}

IL_00c4:
	{
		uint32_t L_47 = V_7;
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_48 = ___0_quaternion;
		float L_49;
		L_49 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_48, 1, NULL);
		uint16_t L_50 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((float)L_49) < ((float)(0.0f)))? 1 : 0),NULL));
		uint16_t L_51 = V_6;
		uint16_t L_52 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((int32_t)((((int32_t)L_50) == ((int32_t)L_51))? 1 : 0)) == ((int32_t)0))? 1 : 0),NULL));
		float L_53 = V_1;
		float L_54;
		L_54 = bankers_roundf(((float)il2cpp_codegen_multiply((722.663147f), L_53)));
		uint16_t L_55 = (il2cpp_codegen_conv<uint16_t,float,float,false,false>(L_54,NULL));
		G_B13_0 = ((uint32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_47<<((int32_t)10)))|((int32_t)((int32_t)L_52<<((int32_t)9)))))|(int32_t)L_55))));
	}

IL_00f2:
	{
		V_7 = G_B13_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:77>
		uint16_t L_56 = V_5;
		if ((!(((uint32_t)2) == ((uint32_t)L_56))))
		{
			goto IL_00fd;
		}
	}
	{
		uint32_t L_57 = V_7;
		G_B16_0 = L_57;
		goto IL_012b;
	}

IL_00fd:
	{
		uint32_t L_58 = V_7;
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_59 = ___0_quaternion;
		float L_60;
		L_60 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_59, 2, NULL);
		uint16_t L_61 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((float)L_60) < ((float)(0.0f)))? 1 : 0),NULL));
		uint16_t L_62 = V_6;
		uint16_t L_63 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((int32_t)((((int32_t)L_61) == ((int32_t)L_62))? 1 : 0)) == ((int32_t)0))? 1 : 0),NULL));
		float L_64 = V_2;
		float L_65;
		L_65 = bankers_roundf(((float)il2cpp_codegen_multiply((722.663147f), L_64)));
		uint16_t L_66 = (il2cpp_codegen_conv<uint16_t,float,float,false,false>(L_65,NULL));
		G_B16_0 = ((uint32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_58<<((int32_t)10)))|((int32_t)((int32_t)L_63<<((int32_t)9)))))|(int32_t)L_66))));
	}

IL_012b:
	{
		V_7 = G_B16_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:78>
		uint16_t L_67 = V_5;
		if ((!(((uint32_t)3) == ((uint32_t)L_67))))
		{
			goto IL_0136;
		}
	}
	{
		uint32_t L_68 = V_7;
		G_B19_0 = L_68;
		goto IL_0164;
	}

IL_0136:
	{
		uint32_t L_69 = V_7;
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_70 = ___0_quaternion;
		float L_71;
		L_71 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_70, 3, NULL);
		uint16_t L_72 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((float)L_71) < ((float)(0.0f)))? 1 : 0),NULL));
		uint16_t L_73 = V_6;
		uint16_t L_74 = (il2cpp_codegen_conv<uint16_t,int32_t,int32_t,false,false>(((((int32_t)((((int32_t)L_72) == ((int32_t)L_73))? 1 : 0)) == ((int32_t)0))? 1 : 0),NULL));
		float L_75 = V_3;
		float L_76;
		L_76 = bankers_roundf(((float)il2cpp_codegen_multiply((722.663147f), L_75)));
		uint16_t L_77 = (il2cpp_codegen_conv<uint16_t,float,float,false,false>(L_76,NULL));
		G_B19_0 = ((uint32_t)(((int32_t)(((int32_t)(((int32_t)((int32_t)L_69<<((int32_t)10)))|((int32_t)((int32_t)L_74<<((int32_t)9)))))|(int32_t)L_77))));
	}

IL_0164:
	{
		V_7 = G_B19_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:81>
		uint32_t L_78 = V_7;
		return L_78;
	}
}
// Method Definition Index: 84851
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void QuaternionCompressor_DecompressQuaternion_mDABA28208E32355842F5BFA792A08813DBE82F51_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* ___0_quaternion, uint32_t ___1_compressed, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	int32_t V_2 = 0;
	int32_t G_B4_0 = 0;
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* G_B4_1 = NULL;
	int32_t G_B3_0 = 0;
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* G_B3_1 = NULL;
	float G_B5_0 = 0.0f;
	int32_t G_B5_1 = 0;
	Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* G_B5_2 = NULL;
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:93>
		uint32_t L_0 = ___1_compressed;
		V_0 = ((int32_t)((uint32_t)L_0>>((int32_t)30)));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:96>
		V_1 = (0.0f);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:97>
		V_2 = 3;
		goto IL_005c;
	}

IL_000f:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:99>
		int32_t L_1 = V_2;
		int32_t L_2 = V_0;
		if ((((int32_t)L_1) == ((int32_t)L_2)))
		{
			goto IL_0058;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:104>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_3 = ___0_quaternion;
		int32_t L_4 = V_2;
		uint32_t L_5 = ___1_compressed;
		if ((!(((uint32_t)((int32_t)((int32_t)L_5&((int32_t)512)))) <= ((uint32_t)0))))
		{
			G_B4_0 = L_4;
			G_B4_1 = L_3;
			goto IL_0026;
		}
		G_B3_0 = L_4;
		G_B3_1 = L_3;
	}
	{
		G_B5_0 = (1.0f);
		G_B5_1 = G_B3_0;
		G_B5_2 = G_B3_1;
		goto IL_002b;
	}

IL_0026:
	{
		G_B5_0 = (-1.0f);
		G_B5_1 = G_B4_0;
		G_B5_2 = G_B4_1;
	}

IL_002b:
	{
		uint32_t L_6 = ___1_compressed;
		double L_7 = (il2cpp_codegen_conv<double,int32_t,int32_t,false,true>(((int32_t)((int32_t)L_6&((int32_t)511))),NULL));
		float L_8 = (il2cpp_codegen_conv<float,double,double,false,false>(L_7,NULL));
		Quaternion_set_Item_mFEF628DD58AC71A1E712A6F3F9642D5DA00675CE_inline(G_B5_2, G_B5_1, ((float)il2cpp_codegen_multiply(G_B5_0, ((float)il2cpp_codegen_multiply(L_8, (0.00138377061f))))), NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:105>
		float L_9 = V_1;
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_10 = ___0_quaternion;
		int32_t L_11 = V_2;
		float L_12;
		L_12 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_10, L_11, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_13 = ___0_quaternion;
		int32_t L_14 = V_2;
		float L_15;
		L_15 = Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline(L_13, L_14, NULL);
		V_1 = ((float)il2cpp_codegen_add(L_9, ((float)il2cpp_codegen_multiply(L_12, L_15))));
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:106>
		uint32_t L_16 = ___1_compressed;
		___1_compressed = ((int32_t)((uint32_t)L_16>>((int32_t)10)));
	}

IL_0058:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:97>
		int32_t L_17 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_subtract(L_17, 1));
	}

IL_005c:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:97>
		int32_t L_18 = V_2;
		if ((((int32_t)L_18) >= ((int32_t)0)))
		{
			goto IL_000f;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:110>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_19 = ___0_quaternion;
		int32_t L_20 = V_0;
		float L_21 = V_1;
		float L_22;
		L_22 = sqrtf(((float)il2cpp_codegen_subtract((1.0f), L_21)));
		Quaternion_set_Item_mFEF628DD58AC71A1E712A6F3F9642D5DA00675CE_inline(L_19, L_20, L_22, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/QuaternionCompressor.cs:111>
		return;
	}
}
// Method Definition Index: 87935
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void HalfVector4_UpdateFrom_m49F84D6FA68D9025729B9AE5BED74C42FC1C2A4D_inline (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* __this, Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* ___0_quaternion, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector4.cs:113>
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_0 = ___0_quaternion;
		float L_1 = L_0->___x;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_2;
		L_2 = math_half_mF2B3098B2CDE13073D12FE17D4C55A7EF032C6C7_inline(L_1, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_3 = ___0_quaternion;
		float L_4 = L_3->___y;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_5;
		L_5 = math_half_mF2B3098B2CDE13073D12FE17D4C55A7EF032C6C7_inline(L_4, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_6 = ___0_quaternion;
		float L_7 = L_6->___z;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_8;
		L_8 = math_half_mF2B3098B2CDE13073D12FE17D4C55A7EF032C6C7_inline(L_7, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* L_9 = ___0_quaternion;
		float L_10 = L_9->___w;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_11;
		L_11 = math_half_mF2B3098B2CDE13073D12FE17D4C55A7EF032C6C7_inline(L_10, NULL);
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_12;
		L_12 = math_half4_m377DDE973EE37D2127BA2577A2BCB56884A18E83_inline(L_2, L_5, L_8, L_11, NULL);
		__this->___Axis = L_12;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector4.cs:114>
		return;
	}
}
// Method Definition Index: 87933
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 HalfVector4_ToQuaternion_m2A8121C41C193D8B2BE815FE6C741057B4BD85C5_inline (HalfVector4_t493672846617D0E05AE7C0B3E38E7B460948A1BD* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector4.cs:93>
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_0 = __this->___Axis;
		float4_t545A994996126766890C1F28B43EA823F2410190 L_1;
		L_1 = float4_op_Implicit_mFC36DB25B838CA0D0D0BED5E4D89B1BE75F8212A_inline(L_0, NULL);
		quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA L_2;
		L_2 = math_quaternion_mE62A8FC9087230BEA736EDFFF8E08B49A3E1BEC4_inline(L_1, NULL);
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_3;
		L_3 = Quaternion_op_Implicit_m89F4373AD134797808033DCACE56E43E7829CF1E_inline(L_2, NULL);
		return L_3;
	}
}
// Method Definition Index: 88339
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleX_m2017FDEB7C6355F80DCAD0258AA5486D6FBDC816_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:419>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasRotAngleX;
		return L_1;
	}
}
// Method Definition Index: 88340
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleY_m1D53E40810F158FDFEEAC32A1487E63ABC5CB040_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:431>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasRotAngleY;
		return L_1;
	}
}
// Method Definition Index: 88341
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasRotAngleZ_m5B23DA8ED870129BF35C9A82B7776605C248DE04_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:443>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasRotAngleZ;
		return L_1;
	}
}
// Method Definition Index: 87919
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 HalfVector3_ToVector3_m0D9B03E9618FA457A3A527E30AA765EB4093D0D1_inline (HalfVector3_t921D176C4A9C03F0C05F55B8440B72BB3730EC02* __this, const RuntimeMethod* method) 
{
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_0;
	memset((&V_0), 0, sizeof(V_0));
	Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 V_1;
	memset((&V_1), 0, sizeof(V_1));
	int32_t V_2 = 0;
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:99>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0;
		L_0 = Vector3_get_zero_m0C1249C3F25B1C70EAD3CC8B31259975A457AE39_inline(NULL);
		V_0 = L_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:100>
		half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 L_1 = __this->___Axis;
		float3_t7600B73F092B37F484B12910A5269F30C778D31E L_2;
		L_2 = math_float3_mBC35F669739DF837407D396F2219211EC69F513A_inline(L_1, NULL);
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_3;
		L_3 = Vector3_op_Implicit_m67D7F2AD018B7F0B44E10CF164D63A4FB32E6B7D_inline(L_2, NULL);
		V_1 = L_3;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:101>
		V_2 = 0;
		goto IL_003d;
	}

IL_001b:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:103>
		bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02* L_4 = (bool3_t441AC74ECEF37A02C7F99EEE17436B76FCF27B02*)(&__this->___AxisToSynchronize);
		int32_t L_5 = V_2;
		bool L_6;
		L_6 = bool3_get_Item_mFE78E2B8E00D439EFDAB96EFD34486010C0EAECB(L_4, L_5, NULL);
		if (!L_6)
		{
			goto IL_0039;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:105>
		int32_t L_7 = V_2;
		int32_t L_8 = V_2;
		float L_9;
		L_9 = Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_inline((&V_1), L_8, NULL);
		Vector3_set_Item_m79136861DEC5862CE7EC20AB3B0EF10A3957CEC3_inline((&V_0), L_7, L_9, NULL);
	}

IL_0039:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:101>
		int32_t L_10 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_10, 1));
	}

IL_003d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:101>
		int32_t L_11 = V_2;
		if ((((int32_t)L_11) < ((int32_t)3)))
		{
			goto IL_001b;
		}
	}
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/HalfVector3.cs:108>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_12 = V_0;
		return L_12;
	}
}
// Method Definition Index: 88346
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleChange_mD5FBA90EF892DC24F087B409A4A4F04178E955F7_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:492>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasScaleChange;
		return L_1;
	}
}
// Method Definition Index: 88343
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleX_m82B5E6E8FD2A17E31F8B4179124227E34D190756_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:465>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasScaleX;
		return L_1;
	}
}
// Method Definition Index: 88344
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleY_mC709C18060AFD0D5944B749FAE96A82F8B078821_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:474>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasScaleY;
		return L_1;
	}
}
// Method Definition Index: 88345
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool NetworkTransformState_get_HasScaleZ_m812D411158FC2B56DFE0BC3EA77A999220F52FD8_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:483>
		FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* L_0 = (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C*)(&__this->___FlagStates);
		bool L_1 = L_0->___HasScaleZ;
		return L_1;
	}
}
// Method Definition Index: 70357
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_index;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0014;
			}
			case 1:
			{
				goto IL_001b;
			}
			case 2:
			{
				goto IL_0022;
			}
		}
	}
	{
		goto IL_0029;
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:307>
		float L_1 = __this->___x;
		return L_1;
	}

IL_001b:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:308>
		float L_2 = __this->___y;
		return L_2;
	}

IL_0022:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:309>
		float L_3 = __this->___z;
		return L_3;
	}

IL_0029:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:311>
		IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* L_4 = (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var)));
		IndexOutOfRangeException__ctor_mFD06819F05B815BE2D6E826D4E04F4C449D0A425(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral27C7727EAAAD675C621F6257F2BD5190CE343979)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Vector3_get_Item_m163510BFC2F7BFAD1B601DC9F3606B799CF199F2_RuntimeMethod_var)));
	}
}
// Method Definition Index: 88333
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void NetworkTransformState_set_LastSerializedSize_m495ABA7CDD6AC0B7900EF02669F839F002427BF2_inline (NetworkTransformState_tCCC77820160AFE28825DDD9C3F090B523CA8F5ED* __this, int32_t ___0_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:346>
		int32_t L_0 = ___0_value;
		__this->___U3CLastSerializedSizeU3Ek__BackingField = L_0;
		return;
	}
}
// Method Definition Index: 4064
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271_inline (intptr_t ___0_value1, intptr_t ___1_value2, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		intptr_t L_0 = ___0_value1;
		intptr_t L_1 = ___1_value2;
		return (bool)((((intptr_t)L_0) == ((intptr_t)L_1))? 1 : 0);
	}
}
// Method Definition Index: 71484
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC MarshalledUnityObject_FromIntPtrUnsafe_m1C5AE0FB7CD1978A8387B0081DB909BAAC2324C3_inline (intptr_t ___0_gcHandle, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1250>
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* L_0;
		L_0 = UnsafeUtility_As_TisIntPtr_t_TisGCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC_m7E8EAC16BA27D563738E33774AB2EEE39732360A_inline((&___0_gcHandle), NULL);
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC L_1 = (*(GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC*)L_0);
		return L_1;
	}
}
// Method Definition Index: 8422
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* GCHandle_get_Target_m481F9508DA5E384D33CD1F4450060DC56BBD4CD5_inline (GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		intptr_t L_0 = __this->___handle;
		GCHandle_ThrowIfInvalid_m8BD7E31B383F657BB7B2512567A8296CFC16C931_inline(L_0, NULL);
		intptr_t L_1 = __this->___handle;
		bool L_2;
		L_2 = GCHandle_CanDereferenceHandle_mAAAC42D1268CEF3FDD040A3D1574773D08140579_inline(L_1, NULL);
		if (!L_2)
		{
			goto IL_0024;
		}
	}
	{
		intptr_t L_3 = __this->___handle;
		RuntimeObject* L_4;
		L_4 = GCHandle_GetRef_mAC7E58E62417209DC41C99F66BA70F0C3AA18DA8_inline(L_3, NULL);
		return L_4;
	}

IL_0024:
	{
		intptr_t L_5 = __this->___handle;
		RuntimeObject* L_6;
		L_6 = GCHandle_GetTarget_mE0AF851834410E2AEA6285B2497751570236C794(L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 103007
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* LambdaExpression_get_Body_m161E156442547AE8A6837C5AE065BD93345451DE_inline (LambdaExpression_tD26FB6AEAD01B2EBB668CDEAFAAFA4948697300E* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		Expression_t70AA908ECBD33E94249BF235E4EBB0F831AD8785* L_0 = __this->____body;
		return L_0;
	}
}
// Method Definition Index: 112838
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t DataStreamWriter_get_Capacity_m22C2CFCF6E7BA8504471390FD232668BB240D99E_inline (DataStreamWriter_t511C423A5F518381DA06EDBF77113D2439844CA2* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/DataStreamWriter.cs:213>
		StreamData_tC91FC2E7509B23B9D44CEEFB247A6269D7BCA53A* L_0 = (StreamData_tC91FC2E7509B23B9D44CEEFB247A6269D7BCA53A*)(&__this->___m_Data);
		int32_t L_1 = L_0->___capacity;
		return L_1;
	}
}
// Method Definition Index: 4061
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* IntPtr_ToPointer_m1A0612EED3A1C8B8850BE2943CFC42523064B4F6_inline (intptr_t* __this, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		intptr_t L_0 = *__this;
		return (void*)(L_0);
	}
}
// Method Definition Index: 71481
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR intptr_t MarshalledUnityObject_MarshalNotNull_TisIl2CppSharedGenericObject_mCE897EC9A79983B4B1E6E2C8342452256309044A_gshared_inline (Il2CppSharedGenericObject* ___0_obj, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Scripting/UnityEngineObject.bindings.cs:1121>
		Il2CppSharedGenericObject* L_0 = ___0_obj;
		NullCheck(L_0);
		intptr_t L_1 = ((Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C*)L_0)->___m_CachedPtr;
		return L_1;
	}
}
// Method Definition Index: 40998
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t DynamicArray_1_get_size_m128222BE63C9931B08CD38DF32B858CD1CD4926D_fshared_inline (DynamicArray_1_tFD6392EE4EAA442D167A921C9964FD9C17FDCDE0* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.render-pipelines.core@a40cd0677441/Runtime/Common/DynamicArray.cs:22>
		int32_t L_0 = __this->___U3CsizeU3Ek__BackingField;
		return L_0;
	}
}
// Method Definition Index: 114329
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* UnsafeUtility_AsRef_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m94A526E231B84A1FE5CA1F89D6B10D292FE72746_inline (void* ___0_ptr, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:333>
		void* L_0 = ___0_ptr;
		GhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992* L_1;
		L_1 = UnsafeUtilityInternal_AsRef_TisGhostTypeStreamingRequest_t4AFDAAAA23A64503126767DB8A2CE174D514F992_m0475BF45756B18F41C853430C07A6214418CDC36_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114329
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* UnsafeUtility_AsRef_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_mFCAA3F3A56DC0AEA3DC98DC32B50303764C1302D_inline (void* ___0_ptr, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:333>
		void* L_0 = ___0_ptr;
		RequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B* L_1;
		L_1 = UnsafeUtilityInternal_AsRef_TisRequestProtocolVersionHandshake_t25AC07E69F5740F82DF27C0CA871D0278819923B_m0E237DBA02D0E2C3C851CEDFF3DEBC413FFE2D38_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114329
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* UnsafeUtility_AsRef_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_m051168276F569D1EC651E2712F0587E9060A778F_inline (void* ___0_ptr, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:333>
		void* L_0 = ___0_ptr;
		ServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1* L_1;
		L_1 = UnsafeUtilityInternal_AsRef_TisServerApprovedConnection_t03E0162B9AE92D4D39832CEF0C2321E3171C09F1_m142288031645DF1EB6F489A906C270BEADB56938_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114329
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* UnsafeUtility_AsRef_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_m038C13D8AEA79EC1E4A7E5ED6BBCB3D22A2327AB_inline (void* ___0_ptr, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:333>
		void* L_0 = ___0_ptr;
		StartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E* L_1;
		L_1 = UnsafeUtilityInternal_AsRef_TisStartStreamingSceneGhosts_t8D23C9B1ADA66F6FFC96CB39D5816AFCC7D5BE4E_mF51AF2A1537B4B6751937AF5ED9B735EBBCCC977_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114329
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* UnsafeUtility_AsRef_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m04B7889E91A8758A32606DE8F6D348FDA87AF823_inline (void* ___0_ptr, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:333>
		void* L_0 = ___0_ptr;
		StopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86* L_1;
		L_1 = UnsafeUtilityInternal_AsRef_TisStopStreamingSceneGhosts_tBA172E9528639CF906A98431AF825F965D323C86_m58FE75ECFEE39B08252BD8F791850AE6943E6173_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 35653
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void* DynamicBuffer_1_GetUnsafePtr_m2B09909AC6427D0D74948F3312D2195C35C1B140_fshared_inline (DynamicBuffer_1_t12C21EAF60294721F34C9FA3E8050E7ED7D155C4* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.entities@ff72370dd80e/Unity.Entities/Iterators/DynamicBuffer.cs:507>
		BufferHeader_tE8AAA8D273ED176E5B8CC1BB6D927DE310D8E18B* L_0 = __this->___m_Buffer;
		uint8_t* L_1;
		L_1 = BufferHeader_GetElementPointer_m8DA98A031FF1D7444CFEC64B2FA484A34AFD0FC5(L_0, NULL);
		return (void*)(L_1);
	}
}
// Method Definition Index: 113401
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t NativeList_1_get_Length_mAE661D18782675E1205E340ED8D41B06161348AD_inline (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* __this, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:265>
		UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* L_0 = __this->___m_ListData;
		int32_t L_1;
		L_1 = UnsafeList_1_get_Length_m17799807EA71F1F256B69E25C0A764DCBA68BAE8_inline((UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D*)L_0, NULL);
		int32_t L_2;
		L_2 = CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline(L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 113398
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA NativeList_1_get_Item_m9500664B7600022FAABEFB74B5219C61CF79B6ED_inline (NativeList_1_t0BBCE89527938B6AC4B9186BAE9D2BCA87D615E7* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/NativeList.cs:223>
		UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* L_0 = __this->___m_ListData;
		int32_t L_1 = ___0_index;
		RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA L_2;
		L_2 = UnsafeList_1_get_Item_m3F022E6725BD693EE3410C9468A843DD2797C9BB_inline((UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D*)L_0, L_1, NULL);
		return L_2;
	}
}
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
// Method Definition Index: 2535
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m5599DAEC88C08C9797F461E977BF22E14E3C3008_fshared_inline (Span_1_tDEB40BEFA77B5E4BB49B058CD3050EEA4DD36C54* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
{
	CHECKED_LOCAL(classRgctxInit);
	CHECKED_LOCAL(Type_t_StaticInit);
	//<source_info:<no-source>:1>
	{
		bool L_0;
		L_0 = il2cpp_codegen_is_reference_or_contains_references(il2cpp_rgctx_method(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 4));
		if (!L_0)
		{
			goto IL_0016;
		}
	}
	{
		RuntimeTypeHandle_t332A452B8B6179E4469B69525D0FE82A88030F7B L_1 = { reinterpret_cast<intptr_t> (il2cpp_rgctx_type(CHECKED_LOCAL_INIT_PARAM(classRgctxInit,(il2cpp_codegen_method_rgctx(method)),il2cpp_codegen_initialized_method_rgctx,(method)), 5)) };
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
// Method Definition Index: 2535
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Span_1__ctor_m8B358C367FCD4C5DF714C69892BD3F238BC4BE78_inline (Span_1_t9F6FBEA217E68146892F6B8BBCE2E2C9E95689A1* __this, void* ___0_pointer, int32_t ___1_length, const RuntimeMethod* method) 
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
		TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7* L_2;
		L_2 = il2cpp_unsafe_as_ref<TransformWriteTween_t86FB859350EF146AC5D9CB4CA8196377B714E2B7>((uint8_t*)L_1);
		ByReference_1_tE65F7690AD68D042A57AB5586834E7F855D7028A L_3;
		memset((&L_3), 0, sizeof(L_3));
		il2cpp_codegen_by_reference_constructor((Il2CppByReference*)(&L_3), L_2);
		__this->____pointer = L_3;
		int32_t L_4 = ___1_length;
		__this->____length = L_4;
		return;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m504C01F166B18E2E388C9061293188750C7138D5_gshared_inline (bool* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		bool* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisBoolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m333BEC3BF3D954F223DA5DD2DDC67162D0E4C99B_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m4EE5345BBCE46A09029EA72129C2324792C333C5_gshared_inline (uint8_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		uint8_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisByte_t94D9231AC217BE4D2E004C4CD32DF6D099EA41A3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m56ADEA6124AE07164F46861B397247FE46ACD43C_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m0B2DD268E133D80D583D4D198A5B304FC6FAC9B7_gshared_inline (Il2CppChar* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		Il2CppChar* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisChar_t521A6F19B456D956AF452D926C32709DC03D6B17_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m18E6EB071FEC466CFDA8173F6D6379A86010B26B_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE81323D434AFDA00AF4C84EFD766897A0B0E8640_gshared_inline (double* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		double* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisDouble_tE150EF3D1D43DEE85D533810AB4C742307EEDE5F_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFD96BE9BB1CF3EBA76C1CE52CE3C66187CAE77EE_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFEE1595195E83B60D33DF5F550EB149003D67B1D_gshared_inline (int16_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		int16_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisInt16_tB8EF286A9C33492FA6E6D6E67320BE93E794A175_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mEA76CA6338DF4B33EE22F4A42DCA72E2F21DAA88_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF974FCD6B57104B0E5F9A8527386413CD17C438C_gshared_inline (int32_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		int32_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisInt32_t680FF22E76F6EFAD4375103CBBFFA0421349384C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m8731E736512EED1AB44C2D51E1907CB27FA3C419_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m65DA4D8F308BE6684AA455C0746C0D361D0822BA_gshared_inline (int64_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		int64_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisInt64_t092CFB123BE63C28ACDAF65C68F21A526050DBA3_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m29AD2A43F607887D6B325554BC957FA1816481B7_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m449CAA740DCCF844AC0AE938CBE80DA3E67EAFA8_gshared_inline (int8_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		int8_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisSByte_tFEFFEF5D2FEBF5207950AE6FAC150FC53B668DB5_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mD34DA072FA7A2828B2ED2A66780DD475082112CE_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mFFFC6E93F8377477BA7EBB49E94B273EAE32CBDA_gshared_inline (float* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		float* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisSingle_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m41D877215E6A25580FFE3763C26A13D88C4E7295_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mE8A4517466CA52EE486EFEB11A49452AFEA67DA3_gshared_inline (uint16_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		uint16_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisUInt16_tF4C148C876015C212FD72652D0B6ED8CC247A455_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB26F23F374B5FBF3C6391F2A238C101A80E0EE88_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m892105CFDCBEE6783AD64157480E75AE66253782_gshared_inline (uint32_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		uint32_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisUInt32_t1833D51FFA667B18A5AA4B8D34DE284F8495D29B_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mF8DB652963166AC3D8B047E8FA07F7778A687DAA_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* UnsafeUtility_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_mB7A4294C387F0926D6BF8DE7D238698A7660BAF7_gshared_inline (uint64_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		uint64_t* L_0 = ___0_from;
		StyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26* L_1;
		L_1 = UnsafeUtilityInternal_As_TisUInt64_t8F12534CC8FC4B5860F2A2CD1EE79D322E7A41AF_TisStyleEnum_1_tAFD4AA79F79D19DE23805D46DA67778A70EBBF26_m69CCBDF593B754170D2D3012038ADF1EB9DE439C_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 88325
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetHasPosition_mE51FE437505C4A3EDDEAE595CDAE797026BF6A11_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, int32_t ___0_axis, bool ___1_changed, const RuntimeMethod* method) 
{
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B8_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B6_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B7_0 = NULL;
	int32_t G_B9_0 = 0;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B9_1 = NULL;
	{
		int32_t L_0 = ___0_axis;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0014;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0026;
			}
		}
	}
	{
		goto IL_002d;
	}

IL_0014:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:163>
		bool L_1 = ___1_changed;
		__this->___HasPositionX = L_1;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:164>
		goto IL_002d;
	}

IL_001d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:166>
		bool L_2 = ___1_changed;
		__this->___HasPositionY = L_2;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:167>
		goto IL_002d;
	}

IL_0026:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:169>
		bool L_3 = ___1_changed;
		__this->___HasPositionZ = L_3;
	}

IL_002d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:172>
		bool L_4 = __this->___HasPositionX;
		if (L_4)
		{
			G_B8_0 = __this;
			goto IL_0046;
		}
		G_B6_0 = __this;
	}
	{
		bool L_5 = __this->___HasPositionY;
		if (L_5)
		{
			G_B8_0 = G_B6_0;
			goto IL_0046;
		}
		G_B7_0 = G_B6_0;
	}
	{
		bool L_6 = __this->___HasPositionZ;
		G_B9_0 = ((int32_t)(L_6));
		G_B9_1 = G_B7_0;
		goto IL_0047;
	}

IL_0046:
	{
		G_B9_0 = 1;
		G_B9_1 = G_B8_0;
	}

IL_0047:
	{
		G_B9_1->___HasPositionChange = (bool)G_B9_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:173>
		return;
	}
}
// Method Definition Index: 88326
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetHasRotation_mD915333F46992653C0BB3B7B5795633C2FC44878_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, int32_t ___0_axis, bool ___1_changed, const RuntimeMethod* method) 
{
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B8_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B6_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B7_0 = NULL;
	int32_t G_B9_0 = 0;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B9_1 = NULL;
	{
		int32_t L_0 = ___0_axis;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0014;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0026;
			}
		}
	}
	{
		goto IL_002d;
	}

IL_0014:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:181>
		bool L_1 = ___1_changed;
		__this->___HasRotAngleX = L_1;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:182>
		goto IL_002d;
	}

IL_001d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:184>
		bool L_2 = ___1_changed;
		__this->___HasRotAngleY = L_2;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:185>
		goto IL_002d;
	}

IL_0026:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:187>
		bool L_3 = ___1_changed;
		__this->___HasRotAngleZ = L_3;
	}

IL_002d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:190>
		bool L_4 = __this->___HasRotAngleX;
		if (L_4)
		{
			G_B8_0 = __this;
			goto IL_0046;
		}
		G_B6_0 = __this;
	}
	{
		bool L_5 = __this->___HasRotAngleY;
		if (L_5)
		{
			G_B8_0 = G_B6_0;
			goto IL_0046;
		}
		G_B7_0 = G_B6_0;
	}
	{
		bool L_6 = __this->___HasRotAngleZ;
		G_B9_0 = ((int32_t)(L_6));
		G_B9_1 = G_B7_0;
		goto IL_0047;
	}

IL_0046:
	{
		G_B9_0 = 1;
		G_B9_1 = G_B8_0;
	}

IL_0047:
	{
		G_B9_1->___HasRotAngleChange = (bool)G_B9_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:191>
		return;
	}
}
// Method Definition Index: 88327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void FlagStates_SetHasScale_m4CA0C4FA4015849D5D5EC76C831DF7EC08A023F3_inline (FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* __this, int32_t ___0_axis, bool ___1_changed, const RuntimeMethod* method) 
{
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B8_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B6_0 = NULL;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B7_0 = NULL;
	int32_t G_B9_0 = 0;
	FlagStates_t262C67FDE9B9076C9470D392B29F04970E66149C* G_B9_1 = NULL;
	{
		int32_t L_0 = ___0_axis;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0014;
			}
			case 1:
			{
				goto IL_001d;
			}
			case 2:
			{
				goto IL_0026;
			}
		}
	}
	{
		goto IL_002d;
	}

IL_0014:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:199>
		bool L_1 = ___1_changed;
		__this->___HasScaleX = L_1;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:200>
		goto IL_002d;
	}

IL_001d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:202>
		bool L_2 = ___1_changed;
		__this->___HasScaleY = L_2;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:203>
		goto IL_002d;
	}

IL_0026:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:205>
		bool L_3 = ___1_changed;
		__this->___HasScaleZ = L_3;
	}

IL_002d:
	{
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:208>
		bool L_4 = __this->___HasScaleX;
		if (L_4)
		{
			G_B8_0 = __this;
			goto IL_0046;
		}
		G_B6_0 = __this;
	}
	{
		bool L_5 = __this->___HasScaleY;
		if (L_5)
		{
			G_B8_0 = G_B6_0;
			goto IL_0046;
		}
		G_B7_0 = G_B6_0;
	}
	{
		bool L_6 = __this->___HasScaleZ;
		G_B9_0 = ((int32_t)(L_6));
		G_B9_1 = G_B7_0;
		goto IL_0047;
	}

IL_0046:
	{
		G_B9_0 = 1;
		G_B9_1 = G_B8_0;
	}

IL_0047:
	{
		G_B9_1->___HasScaleChange = (bool)G_B9_0;
		//<source_info:./Library/PackageCache/com.unity.netcode.gameobjects@d1a8ecf1b62c/Runtime/Components/NetworkTransform.cs:209>
		return;
	}
}
// Method Definition Index: 70436
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_index;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0018;
			}
			case 1:
			{
				goto IL_001f;
			}
			case 2:
			{
				goto IL_0026;
			}
			case 3:
			{
				goto IL_002d;
			}
		}
	}
	{
		goto IL_0034;
	}

IL_0018:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:32>
		float L_1 = __this->___x;
		return L_1;
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:33>
		float L_2 = __this->___y;
		return L_2;
	}

IL_0026:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:34>
		float L_3 = __this->___z;
		return L_3;
	}

IL_002d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:35>
		float L_4 = __this->___w;
		return L_4;
	}

IL_0034:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:37>
		IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* L_5 = (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var)));
		IndexOutOfRangeException__ctor_mFD06819F05B815BE2D6E826D4E04F4C449D0A425(L_5, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral973C45718ACB19FB28D206360A3094F43D27EDED)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Quaternion_get_Item_m0B886A8EF3417F3309FB0C681A67A4150B7AA739_RuntimeMethod_var)));
	}
}
// Method Definition Index: 70494
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float Mathf_Max_m870B77F6A5225EC21D9778043F987B9B17D08F6B_inline (SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* ___0_values, const RuntimeMethod* method) 
{
	int32_t V_0 = 0;
	float V_1 = 0.0f;
	int32_t V_2 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:162>
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_0 = ___0_values;
		NullCheck(L_0);
		int32_t L_1 = (il2cpp_codegen_conv<int32_t,int64_t,int64_t,false,false>((((RuntimeArray*)L_0)->max_length),NULL));
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:163>
		int32_t L_2 = V_0;
		if (L_2)
		{
			goto IL_000d;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:164>
		return (0.0f);
	}

IL_000d:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:165>
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_3 = ___0_values;
		NullCheck(L_3);
		int32_t L_4 = 0;
		float L_5 = (L_3)->GetAt(static_cast<il2cpp_array_size_t>(L_4));
		V_1 = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:166>
		V_2 = 1;
		goto IL_0023;
	}

IL_0015:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:168>
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_6 = ___0_values;
		int32_t L_7 = V_2;
		NullCheck(L_6);
		int32_t L_8 = L_7;
		float L_9 = (L_6)->GetAt(static_cast<il2cpp_array_size_t>(L_8));
		float L_10 = V_1;
		if ((!(((float)L_9) > ((float)L_10))))
		{
			goto IL_001f;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:169>
		SingleU5BU5D_t89DEFE97BCEDB5857010E79ECE0F52CF6E93B87C* L_11 = ___0_values;
		int32_t L_12 = V_2;
		NullCheck(L_11);
		int32_t L_13 = L_12;
		float L_14 = (L_11)->GetAt(static_cast<il2cpp_array_size_t>(L_13));
		V_1 = L_14;
	}

IL_001f:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:166>
		int32_t L_15 = V_2;
		V_2 = ((int32_t)il2cpp_codegen_add(L_15, 1));
	}

IL_0023:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:166>
		int32_t L_16 = V_2;
		int32_t L_17 = V_0;
		if ((((int32_t)L_16) < ((int32_t)L_17)))
		{
			goto IL_0015;
		}
	}
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Mathf.cs:171>
		float L_18 = V_1;
		return L_18;
	}
}
// Method Definition Index: 70437
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Quaternion_set_Item_mFEF628DD58AC71A1E712A6F3F9642D5DA00675CE_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* __this, int32_t ___0_index, float ___1_value, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_index;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0018;
			}
			case 1:
			{
				goto IL_0020;
			}
			case 2:
			{
				goto IL_0028;
			}
			case 3:
			{
				goto IL_0030;
			}
		}
	}
	{
		goto IL_0038;
	}

IL_0018:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:46>
		float L_1 = ___1_value;
		__this->___x = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:46>
		return;
	}

IL_0020:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:47>
		float L_2 = ___1_value;
		__this->___y = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:47>
		return;
	}

IL_0028:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:48>
		float L_3 = ___1_value;
		__this->___z = L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:48>
		return;
	}

IL_0030:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:49>
		float L_4 = ___1_value;
		__this->___w = L_4;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:49>
		return;
	}

IL_0038:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:51>
		IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* L_5 = (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var)));
		IndexOutOfRangeException__ctor_mFD06819F05B815BE2D6E826D4E04F4C449D0A425(L_5, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral973C45718ACB19FB28D206360A3094F43D27EDED)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_5, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Quaternion_set_Item_mFEF628DD58AC71A1E712A6F3F9642D5DA00675CE_RuntimeMethod_var)));
	}
}
// Method Definition Index: 131234
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 math_half_mF2B3098B2CDE13073D12FE17D4C55A7EF032C6C7_inline (float ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half.cs:153>
		float L_0 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_1;
		memset((&L_1), 0, sizeof(L_1));
		half__ctor_m0A0FDAC33D58C3C0E0BB517078C2EAA71E0C30B1_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 131237
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 math_half4_m377DDE973EE37D2127BA2577A2BCB56884A18E83_inline (half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___0_x, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___1_y, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___2_z, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___3_w, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half4.gen.cs:3498>
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_0 = ___0_x;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_1 = ___1_y;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_2 = ___2_z;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_3 = ___3_w;
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_4;
		memset((&L_4), 0, sizeof(L_4));
		half4__ctor_m30972A6184726B0D0E0C1506DD656F8694369B54_inline((&L_4), L_0, L_1, L_2, L_3, NULL);
		return L_4;
	}
}
// Method Definition Index: 131557
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float4_t545A994996126766890C1F28B43EA823F2410190 float4_op_Implicit_mFC36DB25B838CA0D0D0BED5E4D89B1BE75F8212A_inline (half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float4.gen.cs:311>
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_0 = ___0_v;
		float4_t545A994996126766890C1F28B43EA823F2410190 L_1;
		memset((&L_1), 0, sizeof(L_1));
		float4__ctor_m33E515D88B7B4CBE94B4DAD00A8197C42E44A52D_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 131399
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA math_quaternion_mE62A8FC9087230BEA736EDFFF8E08B49A3E1BEC4_inline (float4_t545A994996126766890C1F28B43EA823F2410190 ___0_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/quaternion.cs:475>
		float4_t545A994996126766890C1F28B43EA823F2410190 L_0 = ___0_value;
		quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA L_1;
		memset((&L_1), 0, sizeof(L_1));
		quaternion__ctor_m83A4AD6960040C90D6911B0F3AD54CE54DC5AF90_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 70434
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 Quaternion_op_Implicit_m89F4373AD134797808033DCACE56E43E7829CF1E_inline (quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA ___0_q, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/math_unity_conversion.cs:111>
		quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA L_0 = ___0_q;
		float4_t545A994996126766890C1F28B43EA823F2410190 L_1 = L_0.___value;
		float L_2 = L_1.___x;
		quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA L_3 = ___0_q;
		float4_t545A994996126766890C1F28B43EA823F2410190 L_4 = L_3.___value;
		float L_5 = L_4.___y;
		quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA L_6 = ___0_q;
		float4_t545A994996126766890C1F28B43EA823F2410190 L_7 = L_6.___value;
		float L_8 = L_7.___z;
		quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA L_9 = ___0_q;
		float4_t545A994996126766890C1F28B43EA823F2410190 L_10 = L_9.___value;
		float L_11 = L_10.___w;
		Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974 L_12;
		memset((&L_12), 0, sizeof(L_12));
		Quaternion__ctor_m868FD60AA65DD5A8AC0C5DEB0608381A8D85FCD8_inline((&L_12), L_2, L_5, L_8, L_11, NULL);
		return L_12;
	}
}
// Method Definition Index: 70390
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_get_zero_m0C1249C3F25B1C70EAD3CC8B31259975A457AE39_inline (const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:722>
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_0 = ((Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_StaticFields*)il2cpp_codegen_static_fields_for(Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2_il2cpp_TypeInfo_var))->___zeroVector;
		return L_0;
	}
}
// Method Definition Index: 131210
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float3_t7600B73F092B37F484B12910A5269F30C778D31E math_float3_mBC35F669739DF837407D396F2219211EC69F513A_inline (half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float3.gen.cs:1761>
		half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 L_0 = ___0_v;
		float3_t7600B73F092B37F484B12910A5269F30C778D31E L_1;
		memset((&L_1), 0, sizeof(L_1));
		float3__ctor_mF5C4C7146A9B4CBA037E080878C7D0EC10007700_inline((&L_1), L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 70349
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 Vector3_op_Implicit_m67D7F2AD018B7F0B44E10CF164D63A4FB32E6B7D_inline (float3_t7600B73F092B37F484B12910A5269F30C778D31E ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/math_unity_conversion.cs:54>
		float3_t7600B73F092B37F484B12910A5269F30C778D31E L_0 = ___0_v;
		float L_1 = L_0.___x;
		float3_t7600B73F092B37F484B12910A5269F30C778D31E L_2 = ___0_v;
		float L_3 = L_2.___y;
		float3_t7600B73F092B37F484B12910A5269F30C778D31E L_4 = ___0_v;
		float L_5 = L_4.___z;
		Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2 L_6;
		memset((&L_6), 0, sizeof(L_6));
		Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline((&L_6), L_1, L_3, L_5, NULL);
		return L_6;
	}
}
// Method Definition Index: 70358
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Vector3_set_Item_m79136861DEC5862CE7EC20AB3B0EF10A3957CEC3_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, int32_t ___0_index, float ___1_value, const RuntimeMethod* method) 
{
	{
		int32_t L_0 = ___0_index;
		switch (L_0)
		{
			case 0:
			{
				goto IL_0014;
			}
			case 1:
			{
				goto IL_001c;
			}
			case 2:
			{
				goto IL_0024;
			}
		}
	}
	{
		goto IL_002c;
	}

IL_0014:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:320>
		float L_1 = ___1_value;
		__this->___x = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:320>
		return;
	}

IL_001c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:321>
		float L_2 = ___1_value;
		__this->___y = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:321>
		return;
	}

IL_0024:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:322>
		float L_3 = ___1_value;
		__this->___z = L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:322>
		return;
	}

IL_002c:
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:324>
		IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82* L_4 = (IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&IndexOutOfRangeException_t7ECB35264FB6CA8FAA516BD958F4B2ADC78E8A82_il2cpp_TypeInfo_var)));
		IndexOutOfRangeException__ctor_mFD06819F05B815BE2D6E826D4E04F4C449D0A425(L_4, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteral27C7727EAAAD675C621F6257F2BD5190CE343979)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_4, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&Vector3_set_Item_m79136861DEC5862CE7EC20AB3B0EF10A3957CEC3_RuntimeMethod_var)));
	}
}
// Method Definition Index: 8421
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void GCHandle_ThrowIfInvalid_m8BD7E31B383F657BB7B2512567A8296CFC16C931_inline (intptr_t ___0_handle, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		intptr_t L_0 = ___0_handle;
		bool L_1;
		L_1 = IntPtr_op_Equality_m7D9CDCDE9DC2A0C2C614633F4921E90187FAB271_inline(L_0, 0, NULL);
		if (!L_1)
		{
			goto IL_0018;
		}
	}
	{
		InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB* L_2 = (InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB*)il2cpp_codegen_object_new(((RuntimeClass*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&InvalidOperationException_t5DDE4D49B7405FAAB1E4576F4715A42A3FAD4BAB_il2cpp_TypeInfo_var)));
		InvalidOperationException__ctor_mE4CB6F4712AB6D99A2358FBAE2E052B3EE976162(L_2, ((String_t*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&_stringLiteralFD093BF647113E1F68097589713DF034331718B2)), NULL);
		IL2CPP_RAISE_MANAGED_EXCEPTION(L_2, ((RuntimeMethod*)il2cpp_codegen_initialize_runtime_metadata_inline((uintptr_t*)&GCHandle_ThrowIfInvalid_m8BD7E31B383F657BB7B2512567A8296CFC16C931_RuntimeMethod_var)));
	}

IL_0018:
	{
		return;
	}
}
// Method Definition Index: 8420
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool GCHandle_CanDereferenceHandle_mAAAC42D1268CEF3FDD040A3D1574773D08140579_inline (intptr_t ___0_handle, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		intptr_t L_0 = ___0_handle;
		intptr_t L_1 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(1,NULL));
		intptr_t L_2 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(0,NULL));
		return (bool)((((intptr_t)((intptr_t)(L_0&L_1))) == ((intptr_t)L_2))? 1 : 0);
	}
}
// Method Definition Index: 8418
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RuntimeObject* GCHandle_GetRef_mAC7E58E62417209DC41C99F66BA70F0C3AA18DA8_inline (intptr_t ___0_handle, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		intptr_t L_0 = ___0_handle;
		void* L_1;
		L_1 = IntPtr_op_Explicit_m2728CBA081E79B97DDCF1D4FAD77B309CA1E94BF(L_0, NULL);
		RuntimeObject** L_2;
		L_2 = il2cpp_unsafe_as_ref<RuntimeObject*>((intptr_t*)L_1);
		RuntimeObject* L_3 = *(L_2);
		return L_3;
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
// Method Definition Index: 114327
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* UnsafeUtility_As_TisIntPtr_t_TisGCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC_m7E8EAC16BA27D563738E33774AB2EEE39732360A_inline (intptr_t* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Unsafe/UnsafeUtilityPatchedForwarder.cs:272>
		intptr_t* L_0 = ___0_from;
		GCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC* L_1;
		L_1 = UnsafeUtilityInternal_As_TisIntPtr_t_TisGCHandle_tC44F6F72EE68BD4CFABA24309DA7A179D41127DC_mD43127D5F7AA6EB4B52E5C30BA53F29843E9E9A2_inline(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 134538
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppFullySharedGenericStruct* UnsafeUtilityInternal_AsRef_TisIl2CppFullySharedGenericStruct_m4AE204964F54C3F7626BE47CADE4A52CF2797B6B_fshared_inline (void* ___0_ptr, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:129>
		void* L_0 = ___0_ptr;
		return (Il2CppFullySharedGenericStruct*)(L_0);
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
// Method Definition Index: 114054
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA UnsafeList_1_get_Item_m3F022E6725BD693EE3410C9468A843DD2797C9BB_inline (UnsafeList_1_t005EA3A2BD60F1BA670D5CD1173B72515ADB5D9D* __this, int32_t ___0_index, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/ManagedKernel/Managed/Collections/UnsafeList.cs:134>
		RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA* L_0 = __this->___Ptr;
		int32_t L_1 = ___0_index;
		int32_t L_2;
		L_2 = CollectionHelper_AssumePositive_mC3DD55724040281EA3B4CE5DF3256BF18D0A80F1_inline(L_1, NULL);
		intptr_t L_3 = (il2cpp_codegen_conv<intptr_t,int32_t,int32_t,false,false>(L_2,NULL));
		uint32_t L_4 = sizeof(RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA);
		RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA L_5 = (*(RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA*)((RpcData_tE04C96B9798236AE42014020D7D656831BE0E7AA*)il2cpp_codegen_add((intptr_t)L_0, ((intptr_t)il2cpp_codegen_multiply(L_3, (int32_t)L_4)))));
		return L_5;
	}
}
// Method Definition Index: 134536
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR Il2CppFullySharedGenericAny* UnsafeUtilityInternal_As_TisIl2CppFullySharedGenericAny_TisIl2CppFullySharedGenericAny_mE1CA751887466B801BE69083C2B0EA3EDE41FF9B_fshared_inline (Il2CppFullySharedGenericAny* ___0_from, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Scripting/Scripting/Unsafe/UnsafeUtilityPatched.cs:112>
		Il2CppFullySharedGenericAny* L_0 = ___0_from;
		return (Il2CppFullySharedGenericAny*)(L_0);
	}
}
// Method Definition Index: 131612
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void half__ctor_m0A0FDAC33D58C3C0E0BB517078C2EAA71E0C30B1_inline (half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579* __this, float ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half.cs:55>
		float L_0 = ___0_v;
		uint32_t L_1;
		L_1 = math_f32tof16_mE56D11292C9F7B0C4A14A77AB907C3EC7D571251_inline(L_0, NULL);
		uint16_t L_2 = (il2cpp_codegen_conv<uint16_t,uint32_t,int32_t,false,false>(L_1,NULL));
		__this->___value = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half.cs:56>
		return;
	}
}
// Method Definition Index: 131629
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void half4__ctor_m30972A6184726B0D0E0C1506DD656F8694369B54_inline (half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8* __this, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___0_x, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___1_y, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___2_z, half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___3_w, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half4.gen.cs:45>
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_0 = ___0_x;
		__this->___x = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half4.gen.cs:46>
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_1 = ___1_y;
		__this->___y = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half4.gen.cs:47>
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_2 = ___2_z;
		__this->___z = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half4.gen.cs:48>
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_3 = ___3_w;
		__this->___w = L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half4.gen.cs:49>
		return;
	}
}
// Method Definition Index: 131554
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void float4__ctor_m33E515D88B7B4CBE94B4DAD00A8197C42E44A52D_inline (float4_t545A994996126766890C1F28B43EA823F2410190* __this, half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float4.gen.cs:230>
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_0 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_1 = L_0.___x;
		float L_2;
		L_2 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_1, NULL);
		__this->___x = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float4.gen.cs:231>
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_3 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_4 = L_3.___y;
		float L_5;
		L_5 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_4, NULL);
		__this->___y = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float4.gen.cs:232>
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_6 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_7 = L_6.___z;
		float L_8;
		L_8 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_7, NULL);
		__this->___z = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float4.gen.cs:233>
		half4_t04B1BC17C3559EC70A5CA2394C7C41B480EA83D8 L_9 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_10 = L_9.___w;
		float L_11;
		L_11 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_10, NULL);
		__this->___w = L_11;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float4.gen.cs:234>
		return;
	}
}
// Method Definition Index: 131684
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void quaternion__ctor_m83A4AD6960040C90D6911B0F3AD54CE54DC5AF90_inline (quaternion_t9C8C2916B7359C174B215BBB41F290ABCBEA8AEA* __this, float4_t545A994996126766890C1F28B43EA823F2410190 ___0_value, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/quaternion.cs:34>
		float4_t545A994996126766890C1F28B43EA823F2410190 L_0 = ___0_value;
		__this->___value = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/quaternion.cs:34>
		return;
	}
}
// Method Definition Index: 70438
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Quaternion__ctor_m868FD60AA65DD5A8AC0C5DEB0608381A8D85FCD8_inline (Quaternion_tDA59F214EF07D7700B26E40E562F267AF7306974* __this, float ___0_x, float ___1_y, float ___2_z, float ___3_w, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:58>
		float L_0 = ___0_x;
		__this->___x = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:58>
		float L_1 = ___1_y;
		__this->___y = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:58>
		float L_2 = ___2_z;
		__this->___z = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:58>
		float L_3 = ___3_w;
		__this->___w = L_3;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Quaternion.cs:58>
		return;
	}
}
// Method Definition Index: 131493
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void float3__ctor_mF5C4C7146A9B4CBA037E080878C7D0EC10007700_inline (float3_t7600B73F092B37F484B12910A5269F30C778D31E* __this, half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 ___0_v, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float3.gen.cs:164>
		half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 L_0 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_1 = L_0.___x;
		float L_2;
		L_2 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_1, NULL);
		__this->___x = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float3.gen.cs:165>
		half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 L_3 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_4 = L_3.___y;
		float L_5;
		L_5 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_4, NULL);
		__this->___y = L_5;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float3.gen.cs:166>
		half3_tAC3065568DE0CD35A46DE11D367236E8FB7BEA07 L_6 = ___0_v;
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_7 = L_6.___z;
		float L_8;
		L_8 = half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline(L_7, NULL);
		__this->___z = L_8;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/float3.gen.cs:167>
		return;
	}
}
// Method Definition Index: 70359
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR void Vector3__ctor_m376936E6B999EF1ECBE57D990A386303E2283DE0_inline (Vector3_t24C512C7B96BBABAD472002D0BA2BDA40A5A80B2* __this, float ___0_x, float ___1_y, float ___2_z, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:331>
		float L_0 = ___0_x;
		__this->___x = L_0;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:331>
		float L_1 = ___1_y;
		__this->___y = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:331>
		float L_2 = ___2_z;
		__this->___z = L_2;
		//<source_info:/Users/bokken/build/output/unity/unity/Runtime/Export/Math/Vector3.cs:331>
		return;
	}
}
// Method Definition Index: 131380
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t math_f32tof16_mE56D11292C9F7B0C4A14A77AB907C3EC7D571251_inline (float ___0_x, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	uint32_t V_1 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6568>
		float L_0 = ___0_x;
		uint32_t L_1;
		L_1 = math_asuint_mF26E6B0D25FD1C079FB93E913E339218F2D3B971_inline(L_0, NULL);
		V_0 = L_1;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6569>
		uint32_t L_2 = V_0;
		V_1 = ((int32_t)((int32_t)L_2&((int32_t)2147479552)));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6570>
		uint32_t L_3 = V_1;
		float L_4;
		L_4 = math_asfloat_mE332F9C6D56AA099930259ECE729FC5EC8FD2ED8_inline(L_3, NULL);
		float L_5;
		L_5 = math_min_m6AF1FAD0C7D0231E06EB29D9CDB7B19AB11E7C21_inline(((float)il2cpp_codegen_multiply(L_4, (1.92592994E-34f))), (260042752.0f), NULL);
		uint32_t L_6;
		L_6 = math_asuint_mF26E6B0D25FD1C079FB93E913E339218F2D3B971_inline(L_5, NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6571>
		uint32_t L_7 = V_1;
		uint32_t L_8;
		L_8 = math_select_mED0B241C12084CE6A281C094820E7FCF0233448C_inline(((int32_t)31744), ((int32_t)32256), (bool)((((int32_t)L_7) > ((int32_t)((int32_t)2139095040)))? 1 : 0), NULL);
		uint32_t L_9 = V_1;
		uint32_t L_10;
		L_10 = math_select_mED0B241C12084CE6A281C094820E7FCF0233448C_inline(((int32_t)((uint32_t)((int32_t)il2cpp_codegen_add((int32_t)L_6, ((int32_t)4096)))>>((int32_t)13))), L_8, (bool)((((int32_t)((((int32_t)L_9) < ((int32_t)((int32_t)2139095040)))? 1 : 0)) == ((int32_t)0))? 1 : 0), NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6572>
		uint32_t L_11 = V_0;
		return ((int32_t)((int32_t)L_10|((int32_t)((uint32_t)((int32_t)((int32_t)L_11&((int32_t)-2147479553)))>>((int32_t)16)))));
	}
}
// Method Definition Index: 131614
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float half_op_Implicit_m612FDBFDC8E65B79692FC9C0EFE65583E55C6F60_inline (half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 ___0_d, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/half.cs:82>
		half_t8CDA1C7C4BBA15C1B8F35F4DC750E1E491691579 L_0 = ___0_d;
		uint16_t L_1 = L_0.___value;
		float L_2;
		L_2 = math_f16tof32_m3893A7053FE430E3216E25A97E9E9CFF5ABF650D_inline(L_1, NULL);
		return L_2;
	}
}
// Method Definition Index: 131248
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t math_asuint_mF26E6B0D25FD1C079FB93E913E339218F2D3B971_inline (float ___0_x, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:351>
		uintptr_t L_0 = (il2cpp_codegen_conv<uintptr_t,float*,intptr_t,false,false>((&___0_x),NULL));
		int32_t L_1 = ((int32_t)*(((uint32_t*)L_0)));
		return L_1;
	}
}
// Method Definition Index: 131253
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float math_asfloat_mE332F9C6D56AA099930259ECE729FC5EC8FD2ED8_inline (uint32_t ___0_x, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:483>
		uintptr_t L_0 = (il2cpp_codegen_conv<uintptr_t,uint32_t*,intptr_t,false,false>((&___0_x),NULL));
		float L_1 = *(((float*)L_0));
		return L_1;
	}
}
// Method Definition Index: 131267
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float math_min_m6AF1FAD0C7D0231E06EB29D9CDB7B19AB11E7C21_inline (float ___0_x, float ___1_y, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:930>
		float L_0 = ___1_y;
		bool L_1;
		L_1 = Single_IsNaN_mFE637F6ECA9F7697CE8EFF56427858F4C5EDF75D_inline(L_0, NULL);
		if (L_1)
		{
			goto IL_000e;
		}
	}
	{
		float L_2 = ___0_x;
		float L_3 = ___1_y;
		if ((((float)L_2) < ((float)L_3)))
		{
			goto IL_000e;
		}
	}
	{
		float L_4 = ___1_y;
		return L_4;
	}

IL_000e:
	{
		float L_5 = ___0_x;
		return L_5;
	}
}
// Method Definition Index: 131347
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR uint32_t math_select_mED0B241C12084CE6A281C094820E7FCF0233448C_inline (uint32_t ___0_falseValue, uint32_t ___1_trueValue, bool ___2_test, const RuntimeMethod* method) 
{
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:4195>
		bool L_0 = ___2_test;
		if (L_0)
		{
			goto IL_0005;
		}
	}
	{
		uint32_t L_1 = ___0_falseValue;
		return L_1;
	}

IL_0005:
	{
		uint32_t L_2 = ___1_trueValue;
		return L_2;
	}
}
// Method Definition Index: 131379
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR float math_f16tof32_m3893A7053FE430E3216E25A97E9E9CFF5ABF650D_inline (uint32_t ___0_x, const RuntimeMethod* method) 
{
	uint32_t V_0 = 0;
	{
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6502>
		uint32_t L_0 = ___0_x;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6503>
		int32_t L_1 = ((int32_t)(((int32_t)((int32_t)L_0&((int32_t)32767)))<<((int32_t)13)));
		V_0 = ((int32_t)(L_1&((int32_t)260046848)));
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6504>
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6505>
		uint32_t L_2 = V_0;
		uint32_t L_3;
		L_3 = math_select_mED0B241C12084CE6A281C094820E7FCF0233448C_inline(0, ((int32_t)939524096), (bool)((((int32_t)L_2) == ((int32_t)((int32_t)260046848)))? 1 : 0), NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6506>
		int32_t L_4 = ((int32_t)il2cpp_codegen_add(((int32_t)il2cpp_codegen_add(L_1, ((int32_t)939524096))), (int32_t)L_3));
		float L_5;
		L_5 = math_asfloat_mE332F9C6D56AA099930259ECE729FC5EC8FD2ED8_inline(((int32_t)il2cpp_codegen_add(L_4, ((int32_t)8388608))), NULL);
		uint32_t L_6;
		L_6 = math_asuint_mF26E6B0D25FD1C079FB93E913E339218F2D3B971_inline(((float)il2cpp_codegen_subtract(L_5, (6.10351562E-05f))), NULL);
		uint32_t L_7 = V_0;
		uint32_t L_8;
		L_8 = math_select_mED0B241C12084CE6A281C094820E7FCF0233448C_inline(L_4, L_6, (bool)((((int32_t)L_7) == ((int32_t)0))? 1 : 0), NULL);
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6507>
		uint32_t L_9 = ___0_x;
		//<source_info:/Users/bokken/build/output/unity/unity/Modules/Mathematics/Managed/math.cs:6508>
		float L_10;
		L_10 = math_asfloat_mE332F9C6D56AA099930259ECE729FC5EC8FD2ED8_inline(((int32_t)((int32_t)L_8|((int32_t)(((int32_t)((int32_t)L_9&((int32_t)32768)))<<((int32_t)16))))), NULL);
		return L_10;
	}
}
// Method Definition Index: 2497
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR bool Single_IsNaN_mFE637F6ECA9F7697CE8EFF56427858F4C5EDF75D_inline (float ___0_f, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		float L_0 = ___0_f;
		int32_t L_1;
		L_1 = BitConverter_SingleToInt32Bits_mC760C7CFC89725E3CF68DC45BE3A9A42A7E7DA73_inline(L_0, NULL);
		return (bool)((((int32_t)((int32_t)(L_1&((int32_t)2147483647LL)))) > ((int32_t)((int32_t)2139095040)))? 1 : 0);
	}
}
// Method Definition Index: 1061
IL2CPP_MANAGED_FORCE_INLINE IL2CPP_METHOD_ATTR int32_t BitConverter_SingleToInt32Bits_mC760C7CFC89725E3CF68DC45BE3A9A42A7E7DA73_inline (float ___0_value, const RuntimeMethod* method) 
{
	//<source_info:<no-source>:1>
	{
		uintptr_t L_0 = (il2cpp_codegen_conv<uintptr_t,float*,intptr_t,false,false>((&___0_value),NULL));
		int32_t L_1 = *(((int32_t*)L_0));
		return L_1;
	}
}
