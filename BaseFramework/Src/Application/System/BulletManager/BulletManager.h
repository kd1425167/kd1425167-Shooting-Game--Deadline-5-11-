#pragma once

class Bullet;
class Enemy;
class BulletManager
{
public:
	BulletManager() { Init(); };
	~BulletManager() { Release(); };

	void Init();
	void Update();
	void Draw();
	void Spawn(std::shared_ptr<Enemy>target);


private:
	void Release();
	std::vector<std::shared_ptr<Bullet>> bullets;


};