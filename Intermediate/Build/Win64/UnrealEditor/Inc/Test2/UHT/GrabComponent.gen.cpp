// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Test2/GrabComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeGrabComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
TEST2_API UClass* Z_Construct_UClass_AInventorySlot_NoRegister();
TEST2_API UClass* Z_Construct_UClass_UGrabComponent();
TEST2_API UClass* Z_Construct_UClass_UGrabComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_Test2();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UGrabComponent ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UGrabComponent;
UClass* UGrabComponent::GetPrivateStaticClass()
{
	using TClass = UGrabComponent;
	if (!Z_Registration_Info_UClass_UGrabComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("GrabComponent"),
			Z_Registration_Info_UClass_UGrabComponent.InnerSingleton,
			StaticRegisterNativesUGrabComponent,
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
	return Z_Registration_Info_UClass_UGrabComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UGrabComponent_NoRegister()
{
	return UGrabComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGrabComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "GrabComponent.h" },
		{ "ModuleRelativePath", "GrabComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NearbySlot_MetaData[] = {
		{ "ModuleRelativePath", "GrabComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UGrabComponent constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NearbySlot;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UGrabComponent constinit property declarations *****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGrabComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UGrabComponent_Statics

// ********** Begin Class UGrabComponent Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UGrabComponent_Statics::NewProp_NearbySlot = { "NearbySlot", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGrabComponent, NearbySlot), Z_Construct_UClass_AInventorySlot_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NearbySlot_MetaData), NewProp_NearbySlot_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGrabComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGrabComponent_Statics::NewProp_NearbySlot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGrabComponent_Statics::PropPointers) < 2048);
// ********** End Class UGrabComponent Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_UGrabComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_Test2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGrabComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGrabComponent_Statics::ClassParams = {
	&UGrabComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UGrabComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UGrabComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGrabComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UGrabComponent_Statics::Class_MetaDataParams)
};
void UGrabComponent::StaticRegisterNativesUGrabComponent()
{
}
UClass* Z_Construct_UClass_UGrabComponent()
{
	if (!Z_Registration_Info_UClass_UGrabComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGrabComponent.OuterSingleton, Z_Construct_UClass_UGrabComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGrabComponent.OuterSingleton;
}
UGrabComponent::UGrabComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UGrabComponent);
UGrabComponent::~UGrabComponent() {}
// ********** End Class UGrabComponent *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Test2_Source_Test2_GrabComponent_h__Script_Test2_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGrabComponent, UGrabComponent::StaticClass, TEXT("UGrabComponent"), &Z_Registration_Info_UClass_UGrabComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGrabComponent), 1647900623U) },
	};
}; // Z_CompiledInDeferFile_FID_Test2_Source_Test2_GrabComponent_h__Script_Test2_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Test2_Source_Test2_GrabComponent_h__Script_Test2_2360206495{
	TEXT("/Script/Test2"),
	Z_CompiledInDeferFile_FID_Test2_Source_Test2_GrabComponent_h__Script_Test2_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Test2_Source_Test2_GrabComponent_h__Script_Test2_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
