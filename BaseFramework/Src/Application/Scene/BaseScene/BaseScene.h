#pragma once	

//各シーンの基底クラス
class BaseScene
{
public:
	BaseScene() {};
	virtual ~BaseScene() {};

	//仮想関数
	virtual void Init();
	virtual void Update();
	virtual void DrawSprite();
	virtual void Release();

private:


};