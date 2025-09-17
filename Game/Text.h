#pragma once

enum EnKindMino {		//ミノのenum
	enKindMino_I,
	enKindMino_O,
	enKindMino_S,
	enKindMino_Z,
	enKindMino_J,
	enKindMino_L,
	enKindMino_T,
	enKindMino_Num
};

enum EnMinoPratsPos {
	enMinoPartsPos_Main,
	enMinoPartsPos_2,
	enMinoPartsPos_3,
	enMinoPartsPos_4,
	enMinoPartsPos_Num,
};


enum EnMinoRotatePos {
	/// <summary>
	/// 0から始まり、左回りに増加
	/// </summary>
	enMinoRotate_0,
	enMinoRotate_90,
	enMinoRotate_180,
	enMinoRotate_270,
	enMinoRotate_Num
};


//ブロックのサイズ
const float BLOCK_SIZE = 20.0f;