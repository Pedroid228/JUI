#include "Activity_Completeness_Widget.h"
#include "CommonButtonBase.h"
#include "CommonTextBlock.h"
#include "#Activities/Activity_Completeness_Button/Activity_Completeness_Button.h"

// UActivity_Completeness_Widget 
//------------------------------------------------------------------------------------------------------------
UActivity_Completeness_Widget::UActivity_Completeness_Widget(const FObjectInitializer &object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Completeness_Widget::Init(UVM_Activities *view_model, FActivity_Data &activity)
{
	int32 percent;
	FString progress_percent_str;
	FText progress_percent_text;
	Activity = activity;
	
	VM_Activities = view_model;
	check(VM_Activities != 0);

	check(Activity_Progress_Text != 0);
	percent = FMath::FloorToInt(activity.Completeness_Percent * 100.0);
	progress_percent_str = FString::FromInt(percent);
	progress_percent_str.Append(TEXT("%") );
	progress_percent_text = FText::FromString(progress_percent_str);
	Activity_Progress_Text->SetText(progress_percent_text);
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Completeness_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Activity_Button != 0)
	check(Activity_Progress_Text != 0);

	Activity_Button->Set_Image(Activity.Activity_Icon);
	Activity_Button->OnClicked().AddUObject(this, &UActivity_Completeness_Widget::On_Activity_Button_Clicked);
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Completeness_Widget::On_Activity_Button_Clicked()
{
	VM_Activities->On_Activity_Selection_Changed.Broadcast(Activity);
}
//------------------------------------------------------------------------------------------------------------
