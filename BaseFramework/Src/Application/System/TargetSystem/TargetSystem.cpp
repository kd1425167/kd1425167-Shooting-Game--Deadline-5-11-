#include "TargetSystem.h"
#include "../../Object/Enemy/Enemy.h"
#include "../InputManager/InputManager.h"


void TargetSystem::FindTarget(std::vector<std::shared_ptr<Enemy>>& enemies, char input)		//目標を探す
{
	if (currentTarget) return;

	for (auto& e : enemies)
	{
		if (e->word[0] == input)
		{
			currentTarget = e;
			e->isLocked = true;
			break;
		}
	}
}

void TargetSystem::ClearTarget()	//目標死んだ時、リセット
{
	if (currentTarget)
	{
		currentTarget->isLocked = false;
	}
	currentTarget = nullptr;
}

