// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Test2/VRCharacter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeVRCharacter() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_APawn();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
TEST2_API UClass* Z_Construct_UClass_AInventorySlot_NoRegister();
TEST2_API UClass* Z_Construct_UClass_AVRCharacter();
TEST2_API UClass* Z_Construct_UClass_AVRCharacter_NoRegister();
TEST2_API UClass* Z_Construct_UClass_UGrabComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Test2();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AVRCharacter Function TryGrab ********************************************
struct Z_Construct_UFunction_AVRCharacter_TryGrab_Statics
{
	struct VRCharacter_eventTryGrab_Parms
	{
		USceneComponent* AttachTarget;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Grab" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd""BP\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc4\x82\xd7\x82\xef\xbf\xbd\xe6\x82\xa4\xef\xbf\xbd\xef\xbf\xbd""BlueprintCallable\n" },
#endif
		{ "ModuleRelativePath", "VRCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd""BP\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc4\x82\xd7\x82\xef\xbf\xbd\xe6\x82\xa4\xef\xbf\xbd\xef\xbf\xbd""BlueprintCallable" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttachTarget_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function TryGrab constinit property declarations *******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttachTarget;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function TryGrab constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function TryGrab Property Definitions ******************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::NewProp_AttachTarget = { "AttachTarget", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(VRCharacter_eventTryGrab_Parms, AttachTarget), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttachTarget_MetaData), NewProp_AttachTarget_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::NewProp_AttachTarget,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::PropPointers) < 2048);
// ********** End Function TryGrab Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AVRCharacter, nullptr, "TryGrab", 	Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::VRCharacter_eventTryGrab_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::Function_MetaDataParams), Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::VRCharacter_eventTryGrab_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AVRCharacter_TryGrab()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AVRCharacter_TryGrab_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AVRCharacter::execTryGrab)
{
	P_GET_OBJECT(USceneComponent,Z_Param_AttachTarget);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TryGrab(Z_Param_AttachTarget);
	P_NATIVE_END;
}
// ********** End Class AVRCharacter Function TryGrab **********************************************

// ********** Begin Class AVRCharacter Function TryRelease *****************************************
struct Z_Construct_UFunction_AVRCharacter_TryRelease_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Grab" },
		{ "ModuleRelativePath", "VRCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function TryRelease constinit property declarations ****************************
// ********** End Function TryRelease constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AVRCharacter_TryRelease_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AVRCharacter, nullptr, "TryRelease", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AVRCharacter_TryRelease_Statics::Function_MetaDataParams), Z_Construct_UFunction_AVRCharacter_TryRelease_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AVRCharacter_TryRelease()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AVRCharacter_TryRelease_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AVRCharacter::execTryRelease)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TryRelease();
	P_NATIVE_END;
}
// ********** End Class AVRCharacter Function TryRelease *******************************************

// ********** Begin Class AVRCharacter *************************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AVRCharacter;
UClass* AVRCharacter::GetPrivateStaticClass()
{
	using TClass = AVRCharacter;
	if (!Z_Registration_Info_UClass_AVRCharacter.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("VRCharacter"),
			Z_Registration_Info_UClass_AVRCharacter.InnerSingleton,
			StaticRegisterNativesAVRCharacter,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_AVRCharacter.InnerSingleton;
}
UClass* Z_Construct_UClass_AVRCharacter_NoRegister()
{
	return AVRCharacter::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AVRCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "VRCharacter.h" },
		{ "ModuleRelativePath", "VRCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InventorySlotClass_MetaData[] = {
		{ "Category", "Inventory" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd""BP\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xdd\x92\xef\xbf\xbd\xc5\x82\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xe6\x82\xa4\xef\xbf\xbd\xef\xbf\xbd""EditAnywhere\n" },
#endif
		{ "ModuleRelativePath", "VRCharacter.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd""BP\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xdd\x92\xef\xbf\xbd\xc5\x82\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xe6\x82\xa4\xef\xbf\xbd\xef\xbf\xbd""EditAnywhere" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InventorySlot_MetaData[] = {
		{ "ModuleRelativePath", "VRCharacter.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentGrabbed_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "VRCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AVRCharacter constinit property declarations *****************************
	static const UECodeGen_Private::FClassPropertyParams NewProp_InventorySlotClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InventorySlot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CurrentGrabbed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AVRCharacter constinit property declarations *******************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("TryGrab"), .Pointer = &AVRCharacter::execTryGrab },
		{ .NameUTF8 = UTF8TEXT("TryRelease"), .Pointer = &AVRCharacter::execTryRelease },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AVRCharacter_TryGrab, "TryGrab" }, // 1224243304
		{ &Z_Construct_UFunction_AVRCharacter_TryRelease, "TryRelease" }, // 1883111446
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AVRCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AVRCharacter_Statics

// ********** Begin Class AVRCharacter Property Definitions ****************************************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AVRCharacter_Statics::NewProp_InventorySlotClass = { "InventorySlotClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AVRCharacter, InventorySlotClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_AInventorySlot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InventorySlotClass_MetaData), NewProp_InventorySlotClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AVRCharacter_Statics::NewProp_InventorySlot = { "InventorySlot", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AVRCharacter, InventorySlot), Z_Construct_UClass_AInventorySlot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InventorySlot_MetaData), NewProp_InventorySlot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AVRCharacter_Statics::NewProp_CurrentGrabbed = { "CurrentGrabbed", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AVRCharacter, CurrentGrabbed), Z_Construct_UClass_UGrabComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentGrabbed_MetaData), NewProp_CurrentGrabbed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AVRCharacter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AVRCharacter_Statics::NewProp_InventorySlotClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AVRCharacter_Statics::NewProp_InventorySlot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AVRCharacter_Statics::NewProp_CurrentGrabbed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AVRCharacter_Statics::PropPointers) < 2048);
// ********** End Class AVRCharacter Property Definitions ******************************************
UObject* (*const Z_Construct_UClass_AVRCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APawn,
	(UObject* (*)())Z_Construct_UPackage__Script_Test2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AVRCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AVRCharacter_Statics::ClassParams = {
	&AVRCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AVRCharacter_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AVRCharacter_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AVRCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_AVRCharacter_Statics::Class_MetaDataParams)
};
void AVRCharacter::StaticRegisterNativesAVRCharacter()
{
	UClass* Class = AVRCharacter::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AVRCharacter_Statics::Funcs));
}
UClass* Z_Construct_UClass_AVRCharacter()
{
	if (!Z_Registration_Info_UClass_AVRCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AVRCharacter.OuterSingleton, Z_Construct_UClass_AVRCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AVRCharacter.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AVRCharacter);
AVRCharacter::~AVRCharacter() {}
// ********** End Class AVRCharacter ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Test2_Source_Test2_VRCharacter_h__Script_Test2_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AVRCharacter, AVRCharacter::StaticClass, TEXT("AVRCharacter"), &Z_Registration_Info_UClass_AVRCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AVRCharacter), 414398553U) },
	};
}; // Z_CompiledInDeferFile_FID_Test2_Source_Test2_VRCharacter_h__Script_Test2_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Test2_Source_Test2_VRCharacter_h__Script_Test2_532189203{
	TEXT("/Script/Test2"),
	Z_CompiledInDeferFile_FID_Test2_Source_Test2_VRCharacter_h__Script_Test2_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Test2_Source_Test2_VRCharacter_h__Script_Test2_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
