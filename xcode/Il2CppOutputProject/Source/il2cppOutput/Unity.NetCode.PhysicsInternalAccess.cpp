#include "pch-cpp.hpp"






struct Rigidbody_t268697F5A994213ED97393309870968BC1C7393C;
struct String_t;
struct Void_t4861ACF8F4594C3437BB48B6E56783494B843915;



IL2CPP_EXTERN_C_BEGIN
IL2CPP_EXTERN_C_END

#ifdef __clang__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
#pragma clang diagnostic ignored "-Wunused-variable"
#endif
struct U3CModuleU3E_tEBA9AA835C3591E158B1552C63A0BEF682AE1A31 
{
};
struct PhysicsStaticInternalAccess_t08234F7ADBDE192997EDE4EDF48A377A7AAE2C30  : public RuntimeObject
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
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22 
{
	bool ___m_value;
};
struct IntPtr_t 
{
	void* ___m_value;
};
struct Single_t4530F2FF86FCB0DC29F35385CA1BD21BE294761C 
{
	float ___m_value;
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
struct Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3  : public Object_tC12DECB6760A7F2CBF65D9DCF18D044C2D97152C
{
};
struct Rigidbody_t268697F5A994213ED97393309870968BC1C7393C  : public Component_t39FBE53E5EFCF4409111FB22C15FF73717632EC3
{
};
struct Boolean_t09A6377A54BE2F9E6985A8149F19234FD7DDFE22_StaticFields
{
	String_t* ___TrueString;
	String_t* ___FalseString;
};
#ifdef __clang__
#pragma clang diagnostic pop
#endif



IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float Rigidbody_get_wakeCounter_mDCCBA6622FD357D58C0E3CC8DD9FF7256112FB4B (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rigidbody_set_wakeCounter_m653A893591C7FEEA04B0CC60DC95C4D1BD7BA02F (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* __this, float ___0_value, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool Rigidbody_get_autoWake_mF8B7F5C86EA05427C1C5F0ECC34EA5A930EBAC35 (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* __this, const RuntimeMethod* method) ;
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void Rigidbody_set_autoWake_mCBD8513CC5E67F7193BA2493EFFFF0A5151DB6BD (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* __this, bool ___0_value, const RuntimeMethod* method) ;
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
// Method Definition Index: 139023
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR float PhysicsStaticInternalAccess_GetWakeCounterInternal_mE3082E37984EBF99E4472782BD9957052011C912 (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* ___0_self, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/PhysicsInternalAccess/PhysicsStaticInternalAccess.cs:10>
		Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* L_0 = ___0_self;
		NullCheck(L_0);
		float L_1;
		L_1 = Rigidbody_get_wakeCounter_mDCCBA6622FD357D58C0E3CC8DD9FF7256112FB4B(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 139024
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PhysicsStaticInternalAccess_SetWakeCounterInternal_mCC42F91A72471A22C0831AD69212B7A1E4D12A6E (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* ___0_self, float ___1_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/PhysicsInternalAccess/PhysicsStaticInternalAccess.cs:15>
		Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* L_0 = ___0_self;
		float L_1 = ___1_value;
		NullCheck(L_0);
		Rigidbody_set_wakeCounter_m653A893591C7FEEA04B0CC60DC95C4D1BD7BA02F(L_0, L_1, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/PhysicsInternalAccess/PhysicsStaticInternalAccess.cs:16>
		return;
	}
}
// Method Definition Index: 139025
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR bool PhysicsStaticInternalAccess_GetAutoWakeInternal_m1BC29812C7A85DC4B43ADA3CF5BC4F77C5DDA474 (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* ___0_self, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/PhysicsInternalAccess/PhysicsStaticInternalAccess.cs:20>
		Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* L_0 = ___0_self;
		NullCheck(L_0);
		bool L_1;
		L_1 = Rigidbody_get_autoWake_mF8B7F5C86EA05427C1C5F0ECC34EA5A930EBAC35(L_0, NULL);
		return L_1;
	}
}
// Method Definition Index: 139026
IL2CPP_EXTERN_C IL2CPP_METHOD_ATTR void PhysicsStaticInternalAccess_SetAutoWakeInternal_mBE4E78F6A49620CD85F86F1CA294B399D7FD6613 (Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* ___0_self, bool ___1_value, const RuntimeMethod* method) 
{
	{
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/PhysicsInternalAccess/PhysicsStaticInternalAccess.cs:25>
		Rigidbody_t268697F5A994213ED97393309870968BC1C7393C* L_0 = ___0_self;
		bool L_1 = ___1_value;
		NullCheck(L_0);
		Rigidbody_set_autoWake_mCBD8513CC5E67F7193BA2493EFFFF0A5151DB6BD(L_0, L_1, NULL);
		//<source_info:./Library/PackageCache/com.unity.netcode@7dc6df4b4f24/Runtime/PhysicsInternalAccess/PhysicsStaticInternalAccess.cs:26>
		return;
	}
}
#ifdef __clang__
#pragma clang diagnostic pop
#endif
