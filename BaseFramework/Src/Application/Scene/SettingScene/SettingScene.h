#pragma once
#include "../BaseScene/BaseScene.h"


class SettingScene :public BaseScene
{
public:

	SettingScene() {};		//生成時に呼び出される
	~SettingScene() { Release(); };	//破棄時に呼び出される

	void Init()override;		//初期化
	void Update()override;		//更新
	void DrawSprite()override;		//描画
	void Release() override;	//解放処理

private:

};