// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "InventorySlot.h"

#ifdef TEST2_InventorySlot_generated_h
#error "InventorySlot.generated.h already included, missing '#pragma once' in InventorySlot.h"
#endif
#define TEST2_InventorySlot_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Class AInventorySlot ***********************************************************
#define FID_Test2_Source_Test2_InventorySlot_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnOverlapEnd); \
	DECLARE_FUNCTION(execOnOverlapBegin);


struct Z_Construct_UClass_AInventorySlot_Statics;
TEST2_API UClass* Z_Construct_UClass_AInventorySlot_NoRegister();

#define FID_Test2_Source_Test2_InventorySlot_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAInventorySlot(); \
	friend struct ::Z_Construct_UClass_AInventorySlot_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend TEST2_API UClass* ::Z_Construct_UClass_AInventorySlot_NoRegister(); \
public: \
	DECLARE_CLASS2(AInventorySlot, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Test2"), Z_Construct_UClass_AInventorySlot_NoRegister) \
	DECLARE_SERIALIZER(AInventorySlot)


#define FID_Test2_Source_Test2_InventorySlot_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AInventorySlot(AInventorySlot&&) = delete; \
	AInventorySlot(const AInventorySlot&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AInventorySlot); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AInventorySlot); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AInventorySlot) \
	NO_API virtual ~AInventorySlot();


#define FID_Test2_Source_Test2_InventorySlot_h_7_PROLOG
#define FID_Test2_Source_Test2_InventorySlot_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Test2_Source_Test2_InventorySlot_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Test2_Source_Test2_InventorySlot_h_10_INCLASS_NO_PURE_DECLS \
	FID_Test2_Source_Test2_InventorySlot_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AInventorySlot;

// ********** End Class AInventorySlot *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Test2_Source_Test2_InventorySlot_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
