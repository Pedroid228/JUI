#pragma once

#include "CommonUserWidget.h"
#include "JUI_UI/View_Models/VM_Quests/VM_Quests.h"
#include "Blueprint/IUserObjectListEntry.h"
#include "Quests_Dropdown_Widget.generated.h"

class UVM_Quests;
class UCommonTextBlock;
class UQuests_Dropdown_Item_Widget;
class UQuests_List_View;
class UDropdown_Button;

// UQuests_List_Widget
//------------------------------------------------------------------------------------------------------------
UCLASS(Abstract) class JOURNALUI_API UQuests_Dropdown_Widget: public UCommonUserWidget, public IUserObjectListEntry
{
    GENERATED_BODY()

public:
    UQuests_Dropdown_Widget(const FObjectInitializer &object_initializer);
    void Init(UVM_Quests *view_model, EQuest_Category quests_category);
		
protected:
	virtual void NativeConstruct() override;

	UPROPERTY(meta = (BindWidget)) UQuests_List_View *Dropdown_List = 0;
	UPROPERTY(meta = (BindWidget)) UDropdown_Button *Dropdown_Button = 0;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite) UTexture2D *Category_Image = 0;
	
private:
	UFUNCTION() void On_Dropdown_Button_Clicked();
};
//------------------------------------------------------------------------------------------------------------

