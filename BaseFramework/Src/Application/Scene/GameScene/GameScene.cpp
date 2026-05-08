#include "GameScene.h"
#include "../SceneManager.h"
#include "../../Object/Player/Player.h"
#include "../../Object/Enemy/Enemy.h"
#include "../../Object/Bullet/Bullet.h"



void GameScene::PreUpdate()
{
	// Updateの前の更新処理
// オブジェクトリストの整理をしておく

// イテレータとは　・・・　コンテナクラス用のポインタ(のようなモノ)
// コンテナを先頭から末尾まで辿る際に使用

// イテレータ作成　ベタ書き
//std::vector<std::shared_ptr<BaseObject>>::iterator it;
//it = m_objList.begin();

// イテレータ作成 auto版
	auto it = m_objList.begin();

	while (it != m_objList.end())	// end() は 最後の要素の1個後ろを返す
	{
		// オブジェクトの有効チェック
		if ((*it)->GetAliveFlg() == false)
		{
			// 無効なオブジェクトをリストから削除
			it = m_objList.erase(it);
		}
		else
		{
			it++;	// 次の要素へイテレータを進める
		}
	}

	// ↑のループ式の後には有効なオブジェクトだけのリストに整理されている

}

void GameScene::Init()
{
	srand((unsigned int)time(nullptr));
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

	for (int i = 0; i < 5; i++)
	{
		m_enemyManager.Spawn();
	}
}

void GameScene::Update()
{
	if (GetAsyncKeyState(VK_BACK) & 0x8000)
	{
		SceneManager::Instance().SetNextScene(SceneManager::SceneType::Start);
	}	//Zキーを押す、StartSceneに移行する

	//全オブジェクトの更新関数を呼ぶ
	for (int i = 0; i < m_objList.size(); i++)
	{
		m_objList[i]->Update();
	}

	char input;
	
	
	if (m_input.GetInputChar(input))
	{
		m_targetSystem.FindTarget(m_enemyManager.enemies, input);

		auto target = m_targetSystem.currentTarget;

		if (target)
		{
			if (target->CheckChar(input))
			{
				m_bulletManager.Spawn(target);

				if (target->IsComplete())
				{
					target->OnHit();
					m_targetSystem.ClearTarget();
				}
			}
		}
	}
	m_enemyManager.Update();
	m_bulletManager.Update();
}

void GameScene::DrawSprite()
{
	KdShaderManager::Instance().m_spriteShader.DrawTex(&m_tex, 0, 0);

	//全オブジェクトの描画関数を呼ぶ
	for (int i = 0; i < m_objList.size(); i++)
	{
		m_objList[i]->Draw();
	}
	m_bulletManager.Draw();
	m_enemyManager.Draw();
	
}

void GameScene::Release()
{
}
