
#pragma once

#include "CoreMinimal.h"
#include "Runtime/GameplayTags/Public/NativeGameplayTags.h"


namespace Survival_Tags
{
	namespace Resources
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Wood);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Stone);
	}
	
	namespace Tools
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Axe);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Pickaxe);
	}
	
	namespace Healing
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Bandage);
	}
	
	namespace Food
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Banana);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Meat);
	}
	
	namespace CookedFood
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(CookedMeat);
	}
	
	namespace Drink
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Coconut);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(WaterBottle);
	}
	
	namespace Construction
	{
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Floor);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Wall);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Door);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Window);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(Bed);
		UE_DECLARE_GAMEPLAY_TAG_EXTERN(CookingStation);
	}
}
