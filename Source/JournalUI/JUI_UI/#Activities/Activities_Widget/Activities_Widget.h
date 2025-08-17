#pragma once

#include "CommonActivatableWidget.h"
#include "View_Models/VM_Activities/VM_Activities.h"
#include "Activities_Widget.generated.h"

class UCommonTextBlock;
class UActivities_Wheel_Widget;
class UActivity_Description_Widget;

// UActivities_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UActivities_Widget: public UCommonActivatableWidget
{
    GENERATED_BODY()
public:
	UActivities_Widget(const FObjectInitializer &object_initializer);
	void Set_View_Model(UVM_Activities *view_model);
	
protected:
	virtual void NativeConstruct() override;
	
	UPROPERTY(meta = (BindWidget)) UActivities_Wheel_Widget *Activities_Wheel_Widget = 0;
	UPROPERTY(meta = (BindWidget)) UActivity_Description_Widget *Activity_Description_Widget = 0;

private:
	UFUNCTION() void On_New_Activity_Selected(FActivity_Data &new_selected_activity);
	
	UPROPERTY() UVM_Activities *VM_Activities = 0;
};
//------------------------------------------------------------------------------------------------------------

