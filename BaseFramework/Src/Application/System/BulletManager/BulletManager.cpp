#include "BulletManager.h"
#include "../../Object/Bullet/Bullet.h"
#include "../../Object/Enemy/Enemy.h"

void BulletManager::Init()
{
}

void BulletManager::Update()
{
	for (auto& b : bullets)
	{
		b->Update();
	}
}

void BulletManager::Draw()
{
	for (auto& b : bullets)
	{
		b->Draw();
	}
}

void BulletManager::Spawn(std::shared_ptr<Enemy> target)
{
	auto bullet = std::make_shared<Bullet>();
	bullet->Init();
	bullet->SetAliveFlg(true);
	bullet->SetTarget(target);
	bullets.push_back(bullet);
}

void BulletManager::Release()
{
}
