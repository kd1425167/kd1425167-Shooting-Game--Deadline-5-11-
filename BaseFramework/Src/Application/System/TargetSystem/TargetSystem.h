#pragma once

class Enemy;

class TargetSystem
{
public:
	void FindTarget(std::vector<std::shared_ptr<Enemy>>& enemies, char input);
	void ClearTarget();
	std::shared_ptr<Enemy> currentTarget;
private:

	

};