#pragma once
#include"DxLib.h"

class Cube
{
private:
	/// <summary>
	/// 現在地
	/// </summary>
	VECTOR position;
	/// <summary>
	/// 大きさ
	/// </summary>
	VECTOR initalPosition;
	/// <summary>
	/// サイズ
	/// </summary>
	float size;
	/// <summary>
	/// 色
	/// </summary>
	unsigned int color;

public:
	/// <summary>
	/// コンストラクタ
	/// </summary>
	/// <param name="position"></param>
	/// <param name="size"></param>
	/// <param name="color"></param>
	Cube(VECTOR position,float size,unsigned int color);
	/// <summary>
	/// 移動
	/// </summary>
	/// <param name="x">X座標</param>
	/// <param name="y">Y座標</param>
	/// <param name="z">Z座標</param>
	
	void Move(float x,float y,float z);

	/// <summary>
	/// 描画
	/// </summary>
	void Draw()const;

	/// <summary>
	/// 初期位置に戻す
	/// </summary>
	void Reset();

	/// <summary>
	/// 現在位置を取得
	/// </summary>
	/// <returns></returns>
	VECTOR GetPosition() const;

};

