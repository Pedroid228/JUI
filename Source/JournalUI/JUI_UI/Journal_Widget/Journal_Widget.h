#pragma once

#include "CommonActivatableWidget.h"
#include "View_Models/VM_Activities/VM_Activities.h"
#include "View_Models/VM_Quests/VM_Quests.h"
#include "Journal_Widget.generated.h"

class UJUI_Common_Button;
class UCommonActivatableWidgetSwitcher;
class UQuests_Window_Widget;
class UActivities_Widget;
class UInputMappingContext;
class UInputAction;

// EJournal_Tabs
//------------------------------------------------------------------------------------------------------------
UENUM() enum class EJournal_Tabs: uint8
{
    Quests_Tab = 0,
    Activities_Tab = 1
};
//------------------------------------------------------------------------------------------------------------




// UJournal_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class UJournal_Widget: public UCommonActivatableWidget
{
    GENERATED_BODY()

public:
    UJournal_Widget();
	void Init(UVM_Quests *vm_quests, UVM_Activities *vm_activities);
	
protected:
    virtual void NativeConstruct() override;
	virtual void NativeOnActivated() override;
	virtual void NativeOnDeactivated() override;
	virtual UWidget *GetDesiredFocusTarget() const;
	virtual TOptional<FUIInputConfig> GetDesiredInputConfig() const override;
	virtual FReply NativeOnKeyDown(const FGeometry &geometry, const FKeyEvent& key_event) override;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly) TSubclassOf<UQuests_Window_Widget> Quests_Window_Widget_Class;
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly) TSubclassOf<UActivities_Widget> Activities_Widget_Class;
	
    UPROPERTY(BlueprintReadOnly, meta = (BindWidget)) UJUI_Common_Button *Quests_Tab_Button = 0;
    UPROPERTY(BlueprintReadOnly, meta = (BindWidget)) UJUI_Common_Button *Activities_Tab_Button = 0;
    UPROPERTY(BlueprintReadOnly, meta = (BindWidget)) UCommonActivatableWidgetSwitcher *Content_Switcher = 0;
	
private:
	UFUNCTION() void Toggle_Journal_Handle();
    UFUNCTION() void On_Quests_Tab_Clicked();
    UFUNCTION() void On_Activities_Tab_Clicked();
	void Switch_To_Tab(EJournal_Tabs new_tab);
};
//------------------------------------------------------------------------------------------------------------