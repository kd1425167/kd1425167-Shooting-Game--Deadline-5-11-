#pragma once
#include "../BaseScene/BaseScene.h"


class ResultScene :public BaseScene
{
public:

	ResultScene() {};		//生成時に呼び出される
	~ResultScene() { Release(); };	//破棄時に呼び出される

	void Init()override;		//初期化
	void Update()override;		//更新
	void DrawSprite()override;		//描画
	void Release() override;	//解放処理

private:

};