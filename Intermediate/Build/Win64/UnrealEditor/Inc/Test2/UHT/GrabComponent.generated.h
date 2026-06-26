// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GrabComponent.h"

#ifdef TEST2_GrabComponent_generated_h
#error "GrabComponent.generated.h already included, missing '#pragma once' in GrabComponent.h"
#endif
#define TEST2_GrabComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UGrabComponent ***********************************************************
struct Z_Construct_UClass_UGrabComponent_Statics;
TEST2_API UClass* Z_Construct_UClass_UGrabComponent_NoRegister();

#define FID_Test2_Source_Test2_GrabComponent_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGrabComponent(); \
	friend struct ::Z_Construct_UClass_UGrabComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST2_API UClass* ::Z_Construct_UClass_UGrabComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UGrabComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test2"), Z_Construct_UClass_UGrabComponent_NoRegister) \
	DECLARE_SERIALIZER(UGrabComponent)


#define FID_Test2_Source_Test2_GrabComponent_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGrabComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGrabComponent(UGrabComponent&&) = delete; \
	UGrabComponent(const UGrabComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGrabComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGrabComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGrabComponent) \
	NO_API virtual ~UGrabComponent();


#define FID_Test2_Source_Test2_GrabComponent_h_8_PROLOG
#define FID_Test2_Source_Test2_GrabComponent_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Test2_Source_Test2_GrabComponent_h_11_INCLASS_NO_PURE_DECLS \
	FID_Test2_Source_Test2_GrabComponent_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGrabComponent;

// ********** End Class UGrabComponent *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Test2_Source_Test2_GrabComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
