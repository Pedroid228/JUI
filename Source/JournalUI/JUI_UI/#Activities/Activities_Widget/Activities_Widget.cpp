#include "Activities_Widget.h"
#include "#Activities/Activity_Description_Widget/Activity_Description_Widget.h"
#include "#Activities/Activities_Wheel_Widget/Activities_Wheel_Widget.h"

// UActivities_Widget
//------------------------------------------------------------------------------------------------------------
UActivities_Widget::UActivities_Widget(const FObjectInitializer &object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UActivities_Widget::Set_View_Model(UVM_Activities *view_model)
{
	VM_Activities = view_model;
	check(VM_Activities != 0);
}
//------------------------------------------------------------------------------------------------------------
void UActivities_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Activities_Wheel_Widget != 0);
	check(Activity_Description_Widget != 0);
	check(VM_Activities != 0);

	Activities_Wheel_Widget->Init(VM_Activities);
	
	Activity_Description_Widget->Set_View_Model(VM_Activities);
	Activity_Description_Widget->SetVisibility(ESlateVisibility::Hidden);
	Activity_Description_Widget->DeactivateWidget();
	
	VM_Activities->On_Activity_Selection_Changed.AddDynamic(this, &UActivities_Widget::On_New_Activity_Selected);
}
//------------------------------------------------------------------------------------------------------------
void UActivities_Widget::On_New_Activity_Selected(FActivity_Data &new_selected_activity)
{
	check(Activity_Description_Widget != 0);
	Activity_Description_Widget->SetVisibility(ESlateVisibility::Visible);
	Activity_Description_Widget->ActivateWidget();
	Activity_Description_Widget->Update(new_selected_activity);
}
//------------------------------------------------------------------------------------------------------------