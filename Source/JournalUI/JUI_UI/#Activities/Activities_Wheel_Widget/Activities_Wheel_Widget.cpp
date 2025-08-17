#include "Activities_Wheel_Widget.h"
#include "../Activity_Completeness_Widget/Activity_Completeness_Widget.h"
#include "Components/CanvasPanel.h"
#include "Components/CanvasPanelSlot.h"
#include "Components/Image.h"
#include "CommonBorder.h"
#include "CommonTextBlock.h"

// UActivities_Wheel_Widget 
//------------------------------------------------------------------------------------------------------------
UActivities_Wheel_Widget::UActivities_Wheel_Widget(const FObjectInitializer &object_initializer)
: Super(object_initializer), Distance(400.0)
{
}
//------------------------------------------------------------------------------------------------------------
void UActivities_Wheel_Widget::Init(UVM_Activities *view_model)
{
	int32 total_percent;
	FString total_percent_str;
	
	VM_Activities = view_model;
	check(VM_Activities != 0);

	Create_Activities();

	// Set total activities percent
	total_percent = VM_Activities->Get_Total_Activities_Percent();
	check(Total_Completeness_Text != 0);
	total_percent_str = FString::Printf(TEXT("%i%%"), total_percent);
	Total_Completeness_Text->SetText(FText::FromString(total_percent_str) );
}
//------------------------------------------------------------------------------------------------------------
void UActivities_Wheel_Widget::NativeConstruct()
{
	UMaterialInterface *wheel_material_interface = 0;
	Super::NativeConstruct();

	check(Canvas != 0);
	check(Wheel_Image != 0);
	check(Border != 0);
	check(Activity_Completeness_Widget_Class != 0);

	wheel_material_interface = LoadObject<UMaterialInterface>(this, TEXT("/Game/JUI/Materials/M_Radial_Material.M_Radial_Material") );
	check(wheel_material_interface != 0);
	
	DMI_Wheel_Image = UMaterialInstanceDynamic::Create(wheel_material_interface, this);
	check(DMI_Wheel_Image != 0);
	
	Wheel_Image->SetBrushFromMaterial(DMI_Wheel_Image);
}
//------------------------------------------------------------------------------------------------------------
void UActivities_Wheel_Widget::Create_Activities()
{
	int32 i;
	UActivity_Completeness_Widget *new_completeness_widget = 0;
	UCanvasPanelSlot *activity_comp_canvas_slot = 0;
	UWorld *world = 0;
	FVector2D new_widget_pos;
	FActivity_Data *curr_activity = 0;
	
	world = GetWorld();
	check(world != 0);

	Activity_Completeness_Widgets.Empty();

	check(VM_Activities != 0);
	
	for (i = 0; i < VM_Activities->Get_Activities().Num(); i++)
	{
		check(VM_Activities->Get_Activities().IsValidIndex(i) );
		
		curr_activity = &VM_Activities->Get_Activities()[i];
		check(curr_activity != 0);
		
		new_completeness_widget = CreateWidget<UActivity_Completeness_Widget>(world, Activity_Completeness_Widget_Class);
		check(new_completeness_widget != 0);
		new_completeness_widget->Init(VM_Activities, *curr_activity);
		
		Canvas->AddChild(new_completeness_widget);

		activity_comp_canvas_slot = Cast<UCanvasPanelSlot>(new_completeness_widget->Slot);
		check(activity_comp_canvas_slot != 0);
		
		activity_comp_canvas_slot->SetAnchors(FAnchors(0.5f) );
		activity_comp_canvas_slot->SetAlignment(FVector2D(0.5, 0.5) );
		
		new_widget_pos = Get_Completeness_Widget_Pos(new_completeness_widget, i);
		activity_comp_canvas_slot->SetPosition(new_widget_pos);

		Activity_Completeness_Widgets.Add(new_completeness_widget);

		FString value_name = FString::Printf(TEXT("Section_%i"), i + 1);
		DMI_Wheel_Image->SetScalarParameterValue(FName(value_name), curr_activity->Completeness_Percent);
	}
}
//------------------------------------------------------------------------------------------------------------
FVector2D UActivities_Wheel_Widget::Get_Completeness_Widget_Pos(UActivity_Completeness_Widget *completeness_widget, int32 index)
{
	int32 activities_count;
	double degs_per_widget;
	double alpha;
	FVector2D x_axis(Distance, 0.0);
	FVector2D result;
	FVector2D wheel_center_pos;
	UCanvasPanelSlot *border_canvas_slot = 0;

	check(VM_Activities != 0);
	activities_count = VM_Activities->Get_Activities().Num();
	
	degs_per_widget = 360.0 / activities_count;
	alpha = degs_per_widget * index;

	check(Border != 0);
	border_canvas_slot = Cast<UCanvasPanelSlot>(Border->Slot);
	check(border_canvas_slot != 0);
	wheel_center_pos = border_canvas_slot->GetPosition();

	result = x_axis.GetRotated(alpha);
	result += wheel_center_pos;
	
	return result; 
}
//------------------------------------------------------------------------------------------------------------
