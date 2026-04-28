#include "GameScene.h"
#include "../SceneManager.h"
#include "../../Object/Player/Player.h"
#include "../../Object/Enemy/Enemy.h"
#include "../../Object/Bullet/bullet.h"


void GameScene::Init()
{
	m_tex.Load("Asset/Textures/GameScene.png");

	//プレイヤー
	std::shared_ptr<Player>player;
	player = std::make_shared<Player>();	// ①インスタンスを生成
	player->Init();							// ②初期化
	m_objList.push_back(player);			// ③リストへ追加
	
	//エネミー
	std::shared_ptr<Enemy> enemy;
	enemy = std::make_shared<Enemy>();	// ①インスタンスを生成
	enemy->Init();						// ②初期化
	m_objList.push_back(enemy);			// ③リストへ追加

	//弾
	std::shared_ptr<Bullet>bullet;
	bullet = std::make_shared<Bullet>();	// ①インスタンスを生成
	bullet->Init();							// ②初期化
	m_objList.push_back(bullet);			// ③リストへ追加

}

void GameScene::Update()
{
	if (GetAsyncKeyState('Z') & 0x8000)
	{
		SceneManager::Instance().SetNextScene(SceneManager::SceneType::Start);
	}	//Zキーを押す、StartSceneに移行する

	//全オブジェクトの更新関数を呼ぶ
	for (int i = 0; i < m_objList.size(); i++)
	{
		m_objList[i]->Update();
	}

	IsGetHit();


}

void GameScene::DrawSprite()
{
	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_tex, 0, 0);

	//全オブジェクトの描画関数を呼ぶ
	for (int i = 0; i < m_objList.size(); i++)
	{
		m_objList[i]->Draw();
	}
	
}

void GameScene::Release()
{
}

void GameScene::IsGetHit()			//当たり判定
{
	for (auto& objA : m_objList)
	{
		auto enemy = std::dynamic_pointer_cast<Enemy>(objA);
		if (!enemy)continue;

		for (auto& objB : m_objList)
		{
			auto bullet = std::dynamic_pointer_cast<Bullet>(objB);
			if (!bullet)continue;

			if (enemy->m_pos.x == bullet->m_pos.x)
			{
				enemy->IsAlive(false);
				bullet->OnHit(false);
			}
		}
	}
}
