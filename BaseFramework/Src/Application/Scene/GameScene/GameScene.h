#pragma once
#include "../BaseScene/BaseScene.h"

class BaseObject;

class GameScene :public BaseScene
{
public:

	GameScene() { Init(); };		//生成時に呼び出される
	~GameScene() { };	//破棄時に呼び出される

	void Init()override;		//初期化
	void Update()override;		//更新
	void DrawSprite()override;	//描画

private:
	void Release() override;	//解放処理
	void IsGetHit();

	//全オブジェクトを可変長配列で管理
	std::vector<std::shared_ptr<BaseObject>> m_objList;



	KdTexture m_tex;		//テクスチャ用
	Math::Vector3 m_pos;	//座標

	

};