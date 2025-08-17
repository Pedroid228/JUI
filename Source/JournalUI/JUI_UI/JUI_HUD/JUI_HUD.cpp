#include "JUI_HUD.h"

#include "#Activities/Activities_Wheel_Widget/Activities_Wheel_Widget.h"
#include "JUI_UI/Journal_Widget/Journal_Widget.h"

#include "#Activities/Activities_Wheel_Widget/Activities_Wheel_Widget.h"
#include "#Activities/Activities_Widget/Activities_Widget.h"

// AJUI_HUD 
//------------------------------------------------------------------------------------------------------------
AJUI_HUD::AJUI_HUD()
{
    PrimaryActorTick.bCanEverTick = false;
}
//------------------------------------------------------------------------------------------------------------
void AJUI_HUD::BeginPlay()
{
    Super::BeginPlay();

	VM_Quests = NewObject<UVM_Quests>();
	check(VM_Quests != 0);
	VM_Quests->Init();
	
	VM_Activities = NewObject<UVM_Activities>();
	check(VM_Activities != 0);
	VM_Activities->Init();
	
    Initialize_Journal();
}
//------------------------------------------------------------------------------------------------------------
void AJUI_HUD::Initialize_Journal()
{
	UWorld *world = GetWorld();
	check(world != 0);
	
	check(Journal_Widget_Class != 0);
	
    Journal_Widget = CreateWidget<UJournal_Widget>(world, Journal_Widget_Class);
	check(Journal_Widget != 0);
	Journal_Widget->Init(VM_Quests, VM_Activities);
	Journal_Widget->AddToViewport();
	Journal_Widget->SetVisibility(ESlateVisibility::Collapsed);
	Journal_Widget->DeactivateWidget();
}
//------------------------------------------------------------------------------------------------------------
