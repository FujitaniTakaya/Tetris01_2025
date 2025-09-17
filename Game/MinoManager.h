#pragma once
#include "Text.h"


namespace {
	//ファイルの場所
	std::string MINO_FILEPATH = "Assets/TetriMino/";
	//拡張子
	std::string MINO_EXTENSION = ".tkm";
	//スポーン位置
	const Vector3 MINO_SPAWN_POS = { 0.0f, 200.0f, 0.0f };


	struct MinoInfo {
		//ファイルの名前
		char fileName;

		//メインパーツに対する相対座標
		//Vector3 minoPartsPosition[enMinoPartsPos_Num];


		std::string GetFullPath()const {
			return MINO_FILEPATH + fileName + MINO_EXTENSION;
		}


		//メインパーツに対する回転の中心の相対座標
		Vector3 minoOriginPosition;
	};


	/// <summary>
	/// ミノの情報
	/// </summary>
	MinoInfo Minos[enKindMino_Num] = {
		//ミノの名前         //スポーン位置に対するメインパーツの相対座標　　 //二ブロック目　　　　        //三ブロック目　　　           //四ブロック目　　　　      //メインパーツに対する回転の中心の相対座標　　　　  
		{{'I'},              /*{ { -0.5f,  0.5f, 0.0f},                         { -1.0f,  0.0f, 0.0f },        {  1.0,   0.0f, 0.0f},        {  2.0f,  0.0f, 0.0f}},*/     {  0.5f, -0.5f, 0.0f} },
		{{'O'},              /*{ { -0.5f, -0.5f, 0.0f},                         {  0.0f,  1.0f, 0.0f },        {  1.0f,  1.0f, 0.0f},        {  1.0f,  0.0f, 0.0f}},*/     {  0.5f,  0.5f, 0.0f} },
		{{'S'},              /*{ { -0.5f, -0.5f, 0.0f},                         {  1.0f,  0.0f, 0.0f },        {  0.0f, -1.0f, 0.0f},        { -1.0f, -1.0f, 0.0f}},*/     {  0.0f,  0.0f, 0.0f} },
		{{'Z'},              /*{ { -0.5f, -0.5f, 0.0f},                         { -1.0f,  0.0f, 0.0f },        {  0.0f, -1.0f, 0.0f},        {  1.0f, -1.0f, 0.0f}},*/     {  0.0f,  0.0f, 0.0f} },
		{{'J'},              /*{ { -0.5f, -0.5f, 0.0f},                         { -1.0f,  0.0f, 0.0f },        {  1.0f,  0.0f, 0.0f},        {  1.0f, -1.0f, 0.0f}},*/     {  0.0f,  0.0f, 0.0f} },
		{{'L'},              /*{ { -0.5f, -0.5f, 0.0f},                         {  1.0f,  0.0f, 0.0f },        { -1.0f,  0.0f, 0.0f},        { -1.0f, -1.0f, 0.0f}},*/     {  0.0f,  0.0f, 0.0f} },
		{{'T'},              /*{ { -0.5f, -0.5f, 0.0f},                         { -1.0f,  0.0f, 0.0f },        {  1.0f,  0.0f, 0.0f},        {  0.0f, -1.0f, 0.0f}},*/     {  0.0f,  0.0f, 0.0f} },
	};


	//回転後のメインパーツに対する相対座標
	const Vector3 MinoDirection[enKindMino_Num][enMinoRotate_Num][enMinoPartsPos_Num] = {
		///I
		{
			/*0  */{{ -0.5f,  0.5f, 0.0f},       { -1.0f,  0.0f, 0.0f },        {  1.0,   0.0f, 0.0f},        {  2.0f,  0.0f, 0.0f}},
			/*90 */{{ -0.5f, -0.5f, 0.0f},       {  0.0f, -1.0f, 0.0f },        {  0.0f,  1.0f, 0.0f},        {  0.0f,  2.0f, 0.0f}},
			/*180*/{{  0.5f, -0.5f, 0.0f},       {  1.0f,  0.0f, 0.0f },        { -1.0f,  0.0f, 0.0f},        { -2.0f,  0.0f, 0.0f}},
			/*270*/{{  0.5f,  0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  0.0f, -1.0f, 0.0f},        {  0.0f, -2.0f, 0.0f}},
		},
		///O
		{
			/*0  */{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  1.0f,  1.0f, 0.0f},        {  1.0f,  0.0f, 0.0f}},
			/*90 */{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  1.0f,  1.0f, 0.0f},        {  1.0f,  0.0f, 0.0f}},
			/*180*/{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  1.0f,  1.0f, 0.0f},        {  1.0f,  0.0f, 0.0f}},
			/*270*/{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  1.0f,  1.0f, 0.0f},        {  1.0f,  0.0f, 0.0f}},
		},
		///S
		{
			/*0  */{{ -0.5f, -0.5f, 0.0f},       {  1.0f,  0.0f, 0.0f },        {  0.0f, -1.0f, 0.0f },       { -1.0f, -1.0f, 0.0f}},
			/*90 */{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  1.0f,  0.0f, 0.0f },       {  1.0f, -1.0f, 0.0f}},
			/*180*/{{ -0.5f, -0.5f, 0.0f},       { -1.0f,  0.0f, 0.0f },        {  0.0f,  1.0f, 0.0f },       {  1.0f,  1.0f, 0.0f}},
			/*270*/{{ -0.5f, -0.5f, 0.0f},       {  0.0f, -1.0f, 0.0f },        { -1.0f,  0.0f, 0.0f },       { -1.0f,  1.0f, 0.0f}},
		},
		///Z
		{
			/*0  */{{ -0.5f, -0.5f, 0.0f},       { -1.0f,  0.0f, 0.0f },        {  0.0f, -1.0f, 0.0f },       {  1.0f,  -1.0f, 0.0f}},
			/*90 */{{ -0.5f, -0.5f, 0.0f},       {  0.0f, -1.0f, 0.0f },        {  1.0f,  0.0f, 0.0f },       {  1.0f,   1.0f, 0.0f}},
			/*180*/{{ -0.5f, -0.5f, 0.0f},       {  1.0f,  0.0f, 0.0f },        {  0.0f,  1.0f, 0.0f },       { -1.0f,   1.0f, 0.0f}},
			/*270*/{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        { -1.0f,  0.0f, 0.0f },       { -1.0f,  -1.0f, 0.0f}},
		},
		///J
		{
			/*0  */{{ -0.5f, -0.5f, 0.0f},       { -1.0f,  0.0f, 0.0f },        {  1.0f,  0.0f, 0.0f },       {  1.0f,  -1.0f, 0.0f}},
			/*90 */{{ -0.5f, -0.5f, 0.0f},       {  0.0f, -1.0f, 0.0f },        {  0.0f,  1.0f, 0.0f },       {  1.0f,   1.0f, 0.0f}},
			/*180*/{{ -0.5f, -0.5f, 0.0f},       {  1.0f,  0.0f, 0.0f },        { -1.0f,  0.0f, 0.0f },       { -1.0f,   1.0f, 0.0f}},
			/*270*/{{ -0.5f, -0.5f, 0.0f},       {  0.0f, -1.0f, 0.0f },        {  0.0f,  1.0f, 0.0f },       { -1.0f,  -1.0f, 0.0f}},
		},
		///L
		{
			/*0  */{{ -0.5f, -0.5f, 0.0f},       {  1.0f,  0.0f, 0.0f },        { -1.0f,  0.0f, 0.0f },       { -1.0f,  -1.0f, 0.0f}},
			/*90 */{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  0.0f, -1.0f, 0.0f },       {  1.0f,  -1.0f, 0.0f}},
			/*180*/{{ -0.5f, -0.5f, 0.0f},       { -1.0f,  0.0f, 0.0f },        {  1.0f,  0.0f, 0.0f },       {  1.0f,   1.0f, 0.0f}},
			/*270*/{{ -0.5f, -0.5f, 0.0f},       {  0.0f, -1.0f, 0.0f },        {  0.0f,  1.0f, 0.0f },       { -1.0f,   1.0f, 0.0f}},
		},
		///T
		{
			/*0  */{{ -0.5f, -0.5f, 0.0f},       { -1.0f,  0.0f, 0.0f },        {  1.0f,  0.0f, 0.0f },       {  0.0f,  -1.0f, 0.0f}},
			/*0  */{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  0.0f,  1.0f, 0.0f },       {  1.0f,   0.0f, 0.0f}},
			/*0  */{{ -0.5f, -0.5f, 0.0f},       {  1.0f,  0.0f, 0.0f },        { -1.0f,  0.0f, 0.0f },       {  0.0f,   1.0f, 0.0f}},
			/*0  */{{ -0.5f, -0.5f, 0.0f},       {  0.0f,  1.0f, 0.0f },        {  0.0f, -1.0f, 0.0f },       { -1.0f,   0.0f, 0.0f}},
		},
	};


	float GAME_SECOND = 1.0f;
	float GAME_FRAME = 0.0f;

	bool BLOCK_LOCK = true;
}








class Stage;

class MinoManager : public IGameObject{
public:
	MinoManager() {};
	~MinoManager() {};
	bool Start()override;
	void Update()override;
	void Render(RenderContext&rc)override;
	void SetMinoMainPartsPos();
	void ChaseMainPartsPos();
	int MinoRoulette();
	int GetMinoNum();


public:
	/// <summary>
	/// ミノの移動を制御する関数
	/// </summary>
	/// <returns></returns>
	void AddMinoPositionX();
	void SubMinoPositionX();
	//void AddMinoPositionY();
	void SubMinoPositionY();

	bool MinoMoveLeftLimit();
	bool MinoMoveRightLimit();
	

	/// <summary>
	/// ミノを毎秒落下させる関数
	/// </summary>
	void MinoMoveFall();
	bool MinoMoveFallLimit();

	/// <summary>
	/// ミノの回転を制御する関数
	/// </summary>
	//void ManageRotationAngle();
	void AddRotationStateRight();
	void AddRotationStateLeft();


	bool CanRotateI();
	bool CanRotateS();
	bool CanRotateZ();
	bool CanRotateJ();
	bool CanRotateL();
	bool CanRotateT();

	

	Stage* m_stage = nullptr;

	ModelRender m_minoRender[enMinoPartsPos_Num];	//ミノの配列
	//Quaternion m_rotation[enKindMino_Num];
	Vector3 m_position[enKindMino_Num][enMinoPartsPos_Num];
	//Vector3 m_minoRotateOriginPos[enKindMino_Num];
	int m_rotationAngleState = 0;
	int m_minoNum = 0;

	bool m_falling = true;

private:
	FontRender m_PartsFontRender[enMinoPartsPos_Num];
	FontRender m_timeFontRender;
	
};

