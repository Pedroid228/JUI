#pragma once

#include "CommonUserWidget.h"
#include "View_Models/VM_Activities/VM_Activities.h"
#include "Activity_Completeness_Widget.generated.h"

class UImage;
class UCommonTextBlock;
class UActivity_Completeness_Button;

// UActivity_Completeness_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UActivity_Completeness_Widget: public UCommonUserWidget
{
	GENERATED_BODY()

public:
	UActivity_Completeness_Widget(const FObjectInitializer &object_initializer);
	void Init(UVM_Activities *view_model, FActivity_Data &activity);
	
protected:
	virtual void NativeConstruct() override;

	UPROPERTY(meta = (BindWidget)) UActivity_Completeness_Button *Activity_Button = 0;
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Activity_Progress_Text = 0;

private:
	UFUNCTION() void On_Activity_Button_Clicked();

	FActivity_Data Activity;
	UPROPERTY() UVM_Activities *VM_Activities = 0;
};
//------------------------------------------------------------------------------------------------------------
