#pragma once
#include "../BaseScene/BaseScene.h"


class GameScene :public BaseScene
{
public:

	GameScene() { Init(); };		//生成時に呼び出される
	~GameScene() { Release(); };	//破棄時に呼び出される

	void Init()override;		//初期化
	void Update()override;		//更新
	void DrawSprite()override;	//描画
	void Release() override;	//解放処理

private:

	KdTexture m_tex;		//テクスチャ用
	Math::Vector3 m_pos;	//座標

};