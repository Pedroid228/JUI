#include "Activity_Description_Widget.h"
#include "CommonTextBlock.h"

// UActivity_Description_Widget 
//------------------------------------------------------------------------------------------------------------
UActivity_Description_Widget::UActivity_Description_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer)
{
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Description_Widget::Set_View_Model(UVM_Activities *view_model)
{
	VM_Activities = view_model;
	check(VM_Activities != 0);
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Description_Widget::Update(FActivity_Data &new_selected_activity)
{
	check(Activity_Name != 0);
	check(Activity_Description != 0);

	Activity_Name->SetText(new_selected_activity.Name);
	Activity_Description->SetText(new_selected_activity.Description);
}
//------------------------------------------------------------------------------------------------------------
void UActivity_Description_Widget::NativeConstruct()
{
	Super::NativeConstruct();

	check(Activity_Name != 0);
	check(Activity_Description != 0);
}
//------------------------------------------------------------------------------------------------------------