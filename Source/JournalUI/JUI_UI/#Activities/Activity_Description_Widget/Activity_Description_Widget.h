#pragma once

#include "CommonActivatableWidget.h"
#include "View_Models/VM_Activities/VM_Activities.h"
#include "Activity_Description_Widget.generated.h"

class UCommonTextBlock;

// UActivity_Description_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UActivity_Description_Widget: public UCommonActivatableWidget
{
	GENERATED_BODY()

public:
	UActivity_Description_Widget(const FObjectInitializer &object_initializer);
	void Set_View_Model(UVM_Activities *view_model);
	void Update(FActivity_Data &new_selected_activity);
		
protected:
	virtual void NativeConstruct() override;
	
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Activity_Name = 0;
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Activity_Description = 0;

private:
	UPROPERTY() UVM_Activities *VM_Activities = 0;
};
//------------------------------------------------------------------------------------------------------------
