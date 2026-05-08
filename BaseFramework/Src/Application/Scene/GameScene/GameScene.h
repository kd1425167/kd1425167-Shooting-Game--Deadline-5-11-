#pragma once
#include "../BaseScene/BaseScene.h"
#include "../../System/EnemyManager/EnemyManager.h"
#include "../../System/BulletManager/BulletManager.h"
#include "../../System/InputManager/InputManager.h"
#include "../../System/TargetSystem/TargetSystem.h"

//前方宣言
class BaseObject;
//class EnemyManager;
//class BulletManager;
//class InputManager;
//class TargetSystem;

class GameScene :public BaseScene
{
public:

	GameScene() { Init(); };		//生成時に呼び出される
	~GameScene() { };	//破棄時に呼び出される

	void PreUpdate();	//更新を呼ぶ前の処理
	void Init()override;		//初期化
	void Update()override;		//更新
	void DrawSprite()override;	//描画


	//全オブジェクトのリストを取得
	std::vector<std::shared_ptr<BaseObject>>GetObjList() { return m_objList; }

private:
	void Release() override;	//解放処理
	void IsGetHit();

	//全オブジェクトを可変長配列で管理
	std::vector<std::shared_ptr<BaseObject>> m_objList;

	KdTexture m_tex;		//テクスチャ用
	Math::Vector3 m_pos;	//座標

	//Player m_player;

	EnemyManager m_enemyManager;

	BulletManager m_bulletManager;

	InputManager m_input;

	TargetSystem m_targetSystem;

};