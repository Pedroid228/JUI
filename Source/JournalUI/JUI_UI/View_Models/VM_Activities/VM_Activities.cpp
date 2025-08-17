#include "VM_Activities.h"

DEFINE_LOG_CATEGORY(FVM_Activities_Log)

// UVM_Activities
//------------------------------------------------------------------------------------------------------------
void UVM_Activities::Init()
{
	UDataTable *activities_data_table = LoadObject<UDataTable>(nullptr, TEXT("/Game/JUI/Data/DT_Activities.DT_Activities") );
	check(activities_data_table != 0);

	TArray<FActivity_Data*> activities;
	activities_data_table->GetAllRows<FActivity_Data>(TEXT("Context"), activities);
	
	for (FActivity_Data *activity : activities)
	{
		check(activity != 0);
		Activities.Add(*activity);
	}
}
//------------------------------------------------------------------------------------------------------------
TArray<FActivity_Data> &UVM_Activities::Get_Activities()
{
	return Activities;
}
//------------------------------------------------------------------------------------------------------------
int32 UVM_Activities::Get_Total_Activities_Percent()
{
	int32 result;
	double percent_sum = 0.0;
	double total_percent;
	
	for (FActivity_Data &activity : Activities)
		percent_sum += activity.Completeness_Percent;

	total_percent = percent_sum * 100.0 / (double)Activities.Num();
	result = FMath::FloorToInt(total_percent);
	
	return result;
}
//------------------------------------------------------------------------------------------------------------
