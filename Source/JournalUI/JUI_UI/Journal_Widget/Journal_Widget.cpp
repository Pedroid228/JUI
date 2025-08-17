#include "Journal_Widget.h"

#include "#Activities/Activities_Widget/Activities_Widget.h"
#include "CommonActivatableWidgetSwitcher.h"
#include "Framework/Application/SlateApplication.h"
#include "JUI_Common_Button/JUI_Common_Button.h"
#include "JUI_Player_Controller/JUI_Player_Controller.h"
#include "Quests_Window_Widget/Quests_Window_Widget.h"

// UJournal_Widget
//------------------------------------------------------------------------------------------------------------
UJournal_Widget::UJournal_Widget()
{
	SetIsFocusable(true);
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::Init(UVM_Quests *vm_quests, UVM_Activities *vm_activities)
{
	UWorld *world = 0;
	UQuests_Window_Widget *quests_window_widget = 0;
	UActivities_Widget *activities_widget = 0;

	check(vm_quests != 0);
	check(vm_activities != 0);
	check(Content_Switcher != 0)

	world = GetWorld();
	check(world != 0);

	check(Quests_Window_Widget_Class != 0);
	check(Activities_Widget_Class != 0);

	quests_window_widget = CreateWidget<UQuests_Window_Widget>(world, Quests_Window_Widget_Class);
	check(quests_window_widget != 0);
	quests_window_widget->Set_View_Model(vm_quests);
	quests_window_widget->DeactivateWidget();

	activities_widget = CreateWidget<UActivities_Widget>(world, Activities_Widget_Class);
	check(activities_widget != 0);
	activities_widget->Set_View_Model(vm_activities);
	activities_widget->DeactivateWidget();

	Content_Switcher->AddChild(quests_window_widget);
	Content_Switcher->AddChild(activities_widget);
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::NativeConstruct()
{
	APlayerController *PC = 0;
	AJUI_Player_Controller *JUI_PC = 0;

	Super::NativeConstruct();

	check(Content_Switcher != 0);

	check(Quests_Tab_Button != 0);
	Quests_Tab_Button->OnClicked().AddUObject(this, &UJournal_Widget::On_Quests_Tab_Clicked);

	check(Activities_Tab_Button != 0);
	Activities_Tab_Button->OnClicked().AddUObject(this, &UJournal_Widget::On_Activities_Tab_Clicked);

	// Input setup
	PC = GetOwningPlayer();
	check(PC != 0);
	
	JUI_PC = Cast<AJUI_Player_Controller>(PC);
	check(JUI_PC != 0);
	JUI_PC->On_Journal_Toggle.AddDynamic(this, &UJournal_Widget::Toggle_Journal_Handle);

	Switch_To_Tab(EJournal_Tabs::Quests_Tab);
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::NativeOnActivated()
{
	APlayerController* PC = 0;
	
	Super::NativeOnActivated();

	PC = GetOwningPlayer();
	check(PC != 0);
	PC->SetInputMode(FInputModeUIOnly() );
	
	SetKeyboardFocus();
	SetFocus();
	SetVisibility(ESlateVisibility::Visible);
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::NativeOnDeactivated()
{
	APlayerController* PC = 0;
	
	Super::NativeOnDeactivated();

	PC = GetOwningPlayer();
	if (PC != 0)
		PC->SetInputMode(FInputModeGameOnly() );
	
	SetVisibility(ESlateVisibility::Collapsed);
}
//------------------------------------------------------------------------------------------------------------
UWidget *UJournal_Widget::GetDesiredFocusTarget() const
{
	return Content_Switcher;
}
//------------------------------------------------------------------------------------------------------------
TOptional<FUIInputConfig> UJournal_Widget::GetDesiredInputConfig() const
{
	FUIInputConfig config(ECommonInputMode::Menu, EMouseCaptureMode::NoCapture, false);
	return config;
}
//------------------------------------------------------------------------------------------------------------
FReply UJournal_Widget::NativeOnKeyDown(const FGeometry &geometry, const FKeyEvent &key_event)
{
	if (key_event.GetKey() == EKeys::J)
	{
		Toggle_Journal_Handle();
		return FReply::Handled();
	}

	return FReply::Unhandled();
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::Toggle_Journal_Handle()
{
	bool is_active;
	APlayerController *PC = 0;

	PC = GetOwningPlayer();
	check(PC != 0);
	PC->SetShowMouseCursor(!PC->bShowMouseCursor);

	is_active = IsActivated();
	
	if (!is_active)
		ActivateWidget();
	else
		DeactivateWidget();
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::On_Quests_Tab_Clicked()
{
	Switch_To_Tab(EJournal_Tabs::Quests_Tab);
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::On_Activities_Tab_Clicked()
{
	Switch_To_Tab(EJournal_Tabs::Activities_Tab);
}
//------------------------------------------------------------------------------------------------------------
void UJournal_Widget::Switch_To_Tab(EJournal_Tabs new_tab)
{
	UCommonActivatableWidget *curr_active_widget = 0, *new_active_widget = 0;
	
	check(Content_Switcher != 0);
	check(Quests_Tab_Button != 0);
	check(Activities_Tab_Button != 0);
	
	curr_active_widget = Cast<UCommonActivatableWidget>(Content_Switcher->GetActiveWidget());
	check(curr_active_widget != 0);
	curr_active_widget->DeactivateWidget();
	
	Content_Switcher->SetActiveWidgetIndex((int)new_tab);
	new_active_widget = Cast<UCommonActivatableWidget>(Content_Switcher->GetActiveWidget());
	check(new_active_widget != 0);
	new_active_widget->ActivateWidget();
	
	Quests_Tab_Button->SetIsSelected(new_tab == EJournal_Tabs::Quests_Tab);
	Activities_Tab_Button->SetIsSelected(new_tab == EJournal_Tabs::Activities_Tab);
}
//------------------------------------------------------------------------------------------------------------
