#pragma once

#include "MVVMViewModelBase.h"
#include "Engine/DataTable.h"
#include "VM_Activities.generated.h"

DECLARE_LOG_CATEGORY_EXTERN(FVM_Activities_Log, Log, All)

// EActivity_Category
//------------------------------------------------------------------------------------------------------------
UENUM(BlueprintType) enum class EActivity_Category: uint8
{
	Main UMETA(DisplayName = "Main"),
	Side UMETA(DisplayName = "Side"),
	Completed UMETA(DisplayName = "Completed"),
};
//------------------------------------------------------------------------------------------------------------

// FActivity_Data
//------------------------------------------------------------------------------------------------------------
USTRUCT(BlueprintType) struct FActivity_Data: public FTableRowBase
{
    GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite) EActivity_Category Activity_Category;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta=(ClampMin=0.0, ClampMax=1.0) ) double Completeness_Percent;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Name;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) UTexture2D *Activity_Icon;
};
//------------------------------------------------------------------------------------------------------------

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOn_Activity_Selection_Changed, FActivity_Data&, new_slected_activity);

// UVM_Activities
//------------------------------------------------------------------------------------------------------------
UCLASS() class UVM_Activities : public UMVVMViewModelBase
{
    GENERATED_BODY()

public:
	void Init();
	TArray<FActivity_Data> &Get_Activities();
	int32 Get_Total_Activities_Percent();
	
	FOn_Activity_Selection_Changed On_Activity_Selection_Changed;
	
protected:
	TArray<FActivity_Data> Activities;
};
//------------------------------------------------------------------------------------------------------------
