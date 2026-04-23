#pragma once

class UI
{
public:

	UI() {};		//生成時に呼び出される
	~UI() { Release(); };	//破棄時に呼び出される

	void PreUpdate();	//更新を呼ぶ前の処理
	void Update();		//更新
	void Draw();		//描画
	void Init();		//初期化

protected:

	void Release();		//解放処理

	KdTexture		m_tex;				//テクスチャ
	Math::Vector3	m_pos = {};			//座標
};