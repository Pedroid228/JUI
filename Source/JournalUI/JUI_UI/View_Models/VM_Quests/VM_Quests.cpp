#include "VM_Quests.h"

DEFINE_LOG_CATEGORY(FVM_Quests_Log);

// UVM_Quests
//------------------------------------------------------------------------------------------------------------
void UVM_Quests::Init()
{
	UDataTable *quests_data_table = LoadObject<UDataTable>(nullptr, TEXT("/Game/JUI/Data/DT_Quests.DT_Quests") );
	check(quests_data_table != 0);

	TArray<FQuest_Data*> quests;
	quests_data_table->GetAllRows<FQuest_Data>(TEXT("Context"), quests);
	
	for (FQuest_Data *quest : quests)
	{
		check(quest != 0);

		switch (quest->Category)
		{
		case EQuest_Category::Main:
			Quests_Main.Add(*quest);
			break;

		case EQuest_Category::Side:
			Quests_Side.Add(*quest);
			break;

		case EQuest_Category::Completed:
			Quests_Completed.Add(*quest);
			break;
		
		default:
			const UEnum *enum_ptr = StaticEnum<EQuest_Category>();
			FString unexpected_enum_name = enum_ptr->GetNameByValue( (int32)quest->Category).ToString();
			UE_LOG(FVM_Quests_Log, Error, TEXT("[%hs] Unexpected enum type %s"), __FUNCTION__, *unexpected_enum_name);
		}
	}
}
//------------------------------------------------------------------------------------------------------------
TArray<FQuest_Data> &UVM_Quests::Get_Quests_By_Category(EQuest_Category category)
{
	switch (category)
	{
	case EQuest_Category::Main:
		return Quests_Main;

	case EQuest_Category::Side:
		return Quests_Side;

	case EQuest_Category::Completed:
		return Quests_Completed;
		
	default:
		const UEnum *enum_ptr = StaticEnum<EQuest_Category>();
		FString unexpected_enum_name = enum_ptr->GetNameByValue( (int32)category).ToString();
		UE_LOG(FVM_Quests_Log, Error, TEXT("[%hs] Unexpected enum type %s"), __FUNCTION__, *unexpected_enum_name);
		return Quests_Main;
	}
}
//------------------------------------------------------------------------------------------------------------
