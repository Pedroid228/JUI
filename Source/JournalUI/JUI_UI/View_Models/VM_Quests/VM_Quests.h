#pragma once

#include "MVVMViewModelBase.h"
#include "Engine/DataTable.h"
#include "VM_Quests.generated.h"

DECLARE_LOG_CATEGORY_EXTERN(FVM_Quests_Log, Log, All)

// EQuest_Category
//------------------------------------------------------------------------------------------------------------
UENUM(BlueprintType) enum class EQuest_Category: uint8
{
    Main UMETA(DisplayName = "Main"),
    Side UMETA(DisplayName = "Side"),
	Completed UMETA(DisplayName = "Completed"),
};
//------------------------------------------------------------------------------------------------------------




// FQuest_Reward
//------------------------------------------------------------------------------------------------------------
USTRUCT(BlueprintType) struct FQuest_Reward
{
    GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Item;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Value;
};
//------------------------------------------------------------------------------------------------------------




// FStage_Data
//------------------------------------------------------------------------------------------------------------
USTRUCT(BlueprintType) struct FStage_Data
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite) bool Is_Complete;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Stage_Text;
};
//------------------------------------------------------------------------------------------------------------




// FQuest_Data
//------------------------------------------------------------------------------------------------------------
USTRUCT(BlueprintType) struct FQuest_Data: public FTableRowBase
{
    GENERATED_BODY()
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite) EQuest_Category Category;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Name;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) UTexture2D *Quest_Image = 0;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FStage_Data> Stages;
	UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FQuest_Reward> Quest_Rewards;
};
//------------------------------------------------------------------------------------------------------------

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOn_Quests_Updated, TArray<EQuest_Category>&, quests_catergories);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOn_Quest_Seletion_Changed, FQuest_Data&, new_slected_quest);


// UVM_Quests
//------------------------------------------------------------------------------------------------------------
UCLASS() class UVM_Quests : public UMVVMViewModelBase
{
    GENERATED_BODY()

public:
	void Init();
	TArray<FQuest_Data> &Get_Quests_By_Category(EQuest_Category category);
	
	FOn_Quests_Updated On_Quests_Updated;
	FOn_Quest_Seletion_Changed On_Quest_Selection_Changed;
	
protected:
	TArray<FQuest_Data> Quests_Main;
	TArray<FQuest_Data> Quests_Side;
	TArray<FQuest_Data> Quests_Completed;
};
//------------------------------------------------------------------------------------------------------------
