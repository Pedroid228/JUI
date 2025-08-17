#pragma once

#include "CommonActivatableWidget.h"
#include "View_Models/VM_Activities/VM_Activities.h"
#include "Activities_Wheel_Widget.generated.h"

class UImage;
class UActivity_Completeness_Widget;
class UCanvasPanel;
class UCommonBorder;
class UCommonTextBlock;

// UActivities_Wheel_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UActivities_Wheel_Widget : public UCommonActivatableWidget
{
	GENERATED_BODY()

public:
	UActivities_Wheel_Widget(const FObjectInitializer &object_initializer);
	void Init(UVM_Activities *view_model);
	
protected:
	virtual void NativeConstruct() override;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite) double Distance;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite) TSubclassOf<UActivity_Completeness_Widget> Activity_Completeness_Widget_Class;
	UPROPERTY(meta = (BindWidget)) UCanvasPanel *Canvas = 0;
	UPROPERTY(meta = (BindWidget)) UImage *Wheel_Image = 0;
	UPROPERTY(meta = (BindWidget)) UCommonBorder *Border = 0;
	UPROPERTY(meta = (BindWidget)) UCommonTextBlock *Total_Completeness_Text = 0;

private:
	void Create_Activities();
	FVector2D Get_Completeness_Widget_Pos(UActivity_Completeness_Widget *completeness_widget, int32 index);

	UPROPERTY() UMaterialInstanceDynamic *DMI_Wheel_Image;
	UPROPERTY() UVM_Activities *VM_Activities = 0;
	UPROPERTY() TArray<UActivity_Completeness_Widget*> Activity_Completeness_Widgets;
};
//------------------------------------------------------------------------------------------------------------