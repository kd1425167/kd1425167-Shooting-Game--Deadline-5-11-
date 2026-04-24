#pragma once
#include "../BaseScene/BaseScene.h"

enum ButtonType
{
	Start,			//スタートボタン
	Setting,		//設定ボタン
	Exit,			//ゲーム閉じるのボタン
	ButtonCount		//ボタンの数を管理用
};


class StartScene :public BaseScene
{
public:

	StartScene() { Init(); };		//生成時に呼び出される
	~StartScene() {  };	//破棄時に呼び出される

	void Init()override;		//初期化
	void Update()override;		//更新
	void DrawSprite()override;	//描画
	void Release() override;	//解放処理

private:

	KdTexture m_tex;		//背景テキスチャー
	Math::Matrix m_pos;		//背景座標


	std::array<KdTexture, ButtonCount> buttonTex;		//ボタンのテキスチャー
	std::array<Math::Matrix, ButtonCount> buttonMat;	//ボタンの座標用

	const std::array<const char*, ButtonCount> buttonTexturePath = {
	"Asset/Textures/StartButton.png",
	"Asset/Textures/SettingButton.png",
	"Asset/Textures/ExitButton.png",
	};		//画像のパス

	float posX = 0;			//ボタンのX座標
	float startY = -100;	//Y座標の起点
	float offsetY = 80;		//Y座標のオフセット
};