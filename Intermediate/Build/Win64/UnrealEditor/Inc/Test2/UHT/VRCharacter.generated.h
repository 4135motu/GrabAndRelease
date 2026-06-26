// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "VRCharacter.h"

#ifdef TEST2_VRCharacter_generated_h
#error "VRCharacter.generated.h already included, missing '#pragma once' in VRCharacter.h"
#endif
#define TEST2_VRCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class USceneComponent;

// ********** Begin Class AVRCharacter *************************************************************
#define FID_Test2_Source_Test2_VRCharacter_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execTryRelease); \
	DECLARE_FUNCTION(execTryGrab);


struct Z_Construct_UClass_AVRCharacter_Statics;
TEST2_API UClass* Z_Construct_UClass_AVRCharacter_NoRegister();

#define FID_Test2_Source_Test2_VRCharacter_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAVRCharacter(); \
	friend struct ::Z_Construct_UClass_AVRCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST2_API UClass* ::Z_Construct_UClass_AVRCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(AVRCharacter, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test2"), Z_Construct_UClass_AVRCharacter_NoRegister) \
	DECLARE_SERIALIZER(AVRCharacter)


#define FID_Test2_Source_Test2_VRCharacter_h_12_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AVRCharacter(AVRCharacter&&) = delete; \
	AVRCharacter(const AVRCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVRCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVRCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AVRCharacter) \
	NO_API virtual ~AVRCharacter();


#define FID_Test2_Source_Test2_VRCharacter_h_9_PROLOG
#define FID_Test2_Source_Test2_VRCharacter_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Test2_Source_Test2_VRCharacter_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Test2_Source_Test2_VRCharacter_h_12_INCLASS_NO_PURE_DECLS \
	FID_Test2_Source_Test2_VRCharacter_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AVRCharacter;

// ********** End Class AVRCharacter ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Test2_Source_Test2_VRCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
