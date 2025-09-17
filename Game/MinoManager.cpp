#include "stdafx.h"
#include "MinoManager.h"
#include "Stage.h"
#include "Time.h"






/// <summary>
/// ここから処理
/// </summary>
/// <returns></returns>
bool MinoManager::Start() {
	//ランダム性を上げる
	srand(time(nullptr));
	//ミノをランダムに選ぶ
	m_minoNum = MinoRoulette();
	//選ばれた種類のミノ4ブロックにモデルを読み込ませる
	for (int i = 0; i < enMinoPartsPos_Num; i++) {
		m_minoRender[i].Init(Minos[m_minoNum].GetFullPath().c_str());
	}
	//メインパーツの座標をセットする
	SetMinoMainPartsPos();
	//残り3パーツの座標をセットする
	ChaseMainPartsPos();
	//回転の中心座標をセットする
	//SetMinoRotationOriginPos();
	//ローテーションカウントを初期化
	m_rotationAngleState = enMinoRotate_0;
	return true;
}

void MinoManager::Update() {
	
	

	{
		//メインパーツの座標を示す
		wchar_t buf1[128];
		swprintf(buf1, 128, L"メイン： X = % .1f Y = % .1f Z = % .1f",
			m_position[m_minoNum][enMinoPartsPos_Main].x, m_position[m_minoNum][enMinoPartsPos_Main].y, m_position[m_minoNum][enMinoPartsPos_Main].z);
		m_PartsFontRender[enMinoPartsPos_Main].SetPosition({ -800.0f, 100.0f, 0.0f });
		m_PartsFontRender[enMinoPartsPos_Main].SetText(buf1);


		//パーツ2の座標を示す
		wchar_t buf2[128];
		swprintf(buf2, 128, L"パーツ2: X = % .1f Y = % .1f Z = % .1f",
			m_position[m_minoNum][enMinoPartsPos_2].x, m_position[m_minoNum][enMinoPartsPos_2].y, m_position[m_minoNum][enMinoPartsPos_2].z);
		m_PartsFontRender[enMinoPartsPos_2].SetPosition({ -800.0f, 200.0f, 0.0f });
		m_PartsFontRender[enMinoPartsPos_2].SetText(buf2);


		//パーツ3の座標を示す
		wchar_t buf3[128];
		swprintf(buf3, 128, L"パーツ3: X = % .1f Y = % .1f Z = % .1f",
			m_position[m_minoNum][enMinoPartsPos_3].x, m_position[m_minoNum][enMinoPartsPos_3].y, m_position[m_minoNum][enMinoPartsPos_3].z);
		m_PartsFontRender[enMinoPartsPos_3].SetPosition({ -800.0f, 300.0f, 0.0f });
		m_PartsFontRender[enMinoPartsPos_3].SetText(buf3);


		//パーツ4の座標を示す
		wchar_t buf4[128];
		swprintf(buf4, 128, L"パーツ4: X = % .1f Y = % .1f Z = % .1f",
			m_position[m_minoNum][enMinoPartsPos_4].x, m_position[m_minoNum][enMinoPartsPos_4].y, m_position[m_minoNum][enMinoPartsPos_4].z);
		m_PartsFontRender[enMinoPartsPos_4].SetPosition({ -800.0f, 400.0f, 0.0f });
		m_PartsFontRender[enMinoPartsPos_4].SetText(buf4);


		//ミノが動くまでの時間を示す
		wchar_t buf[128];
		swprintf(buf, 128, L"時間: Time = % .1f", GAME_FRAME);
		m_timeFontRender.SetPosition({ -800.0f, 0.0f, 0.0f });
		m_timeFontRender.SetText(buf);
	}


	//毎フレーム1/60秒追加する
	GAME_FRAME += g_gameTime->GetFrameDeltaTime();
	if (GAME_FRAME >= GAME_SECOND) {
		if (MinoMoveFallLimit()) {
			MinoMoveFall();
			GAME_FRAME = 0.0f;
		}
	}

	//残り3パーツはメインパーツを追いかける
	ChaseMainPartsPos();

	for (int i = 0; i < enMinoPartsPos_Num; i++) {		
		//4個のパーツにポジションを参照させる
		m_minoRender[i].SetPosition(m_position[m_minoNum][i]);
		//4個のパーツにUpdateをかける
		m_minoRender[i].Update();
	}
}

void MinoManager::Render(RenderContext& rc) {
	//4パーツを描画する
	for (int i = 0; i < enMinoPartsPos_Num; i++) {
		m_minoRender[i].Draw(rc);
	}

	for (int i = 0; i < enMinoPartsPos_Num; i++) {
		m_PartsFontRender[i].Draw(rc);
	}

	//m_timeFontRender.Draw(rc);
}





////////////////////////////////////////////
/////////////////以下が関数群
/// <summary>
/// 初期座標をセットさせる
/// </summary>
void MinoManager::SetMinoMainPartsPos() {
	//選ばれているミノのメインパーツの座標　　＝　スポーン位置　+　選ばれているミノのメインパーツのポジション　　＊　ブロックサイズ
	m_position[m_minoNum][enMinoPartsPos_Main] = MINO_SPAWN_POS + MinoDirection[m_minoNum][enMinoRotate_0][enMinoPartsPos_Main] * BLOCK_SIZE;
}

/// <summary>
/// 3パーツの座標をセット
/// </summary>
void MinoManager::ChaseMainPartsPos() {
	//3パーツ分繰り返す
	for (int i = enMinoPartsPos_2; i < enMinoPartsPos_Num; i++) {
		//選ばれているミノのパーツの座標　　　＝　選ばれているミノのメインパーツの座標　＋　選ばれているミノのi番目の相対座標　＊　ブロックサイズ
		m_position[m_minoNum][i] = m_position[m_minoNum][enMinoPartsPos_Main] + MinoDirection[m_minoNum][m_rotationAngleState][i] * BLOCK_SIZE;
	}
}




/// <summary>
/// ミノをランダムに選ぶ
/// </summary>
/// <returns></returns>
int MinoManager::MinoRoulette() {return rand() % enKindMino_Num;}


/// <summary>
/// 選ばれているミノの番号を返す
/// </summary>
/// <returns></returns>
int MinoManager::GetMinoNum() {	return m_minoNum;}


/// <summary>
/// ミノのメインパーツだけ動かす
/// </summary>
/// <returns></returns>
void MinoManager::AddMinoPositionX() {
	if (MinoMoveRightLimit()) {
		m_position[m_minoNum][enMinoPartsPos_Main].x += BLOCK_SIZE;
	}
}

void MinoManager::SubMinoPositionX() {  
	if (MinoMoveLeftLimit()) {
		m_position[m_minoNum][enMinoPartsPos_Main].x -= BLOCK_SIZE;
	}
}

//void MinoManager::AddMinoPositionY() {  m_position[m_minoNum][enMinoPartsPos_Main].y += 20.0f; }

void MinoManager::SubMinoPositionY() {
	if (MinoMoveFallLimit()) {
		m_position[m_minoNum][enMinoPartsPos_Main].y -= BLOCK_SIZE;

	}
}

/// <summary>
/// 指定されたX座標までしか移動できないようにする
/// </summary>
/// <returns></returns>
bool MinoManager::MinoMoveLeftLimit() {
	for (int i = 0; i < enMinoPartsPos_Num; i++) {
		if (m_position[m_minoNum][i].x - BLOCK_SIZE == m_stage->GetStageLeft()) {
			return false;
		}
		
	}
	return true;
}


bool MinoManager::MinoMoveRightLimit() {
	for (int i = 0; i < enMinoPartsPos_Num; i++) {
		if (m_position[m_minoNum][i].x + BLOCK_SIZE == m_stage->GetStageRight()) {
			return false;
		}
	}
	return true;
}


/// <summary>
/// ミノのメインパーツを毎秒下に動かす関数
/// </summary>
void MinoManager::MinoMoveFall() {
	m_position[m_minoNum][enMinoPartsPos_Main].y -= BLOCK_SIZE;
}

/// <summary>
/// 指定されたY座標までしか下がらないようにする
/// </summary>
/// <returns></returns>
bool MinoManager::MinoMoveFallLimit() {
	for (int i = 0; i < enMinoPartsPos_Num; i++) {
		if (m_position[m_minoNum][i].y - BLOCK_SIZE == m_stage->GetStageLower()) {
			return false;
		}
	}
	return true;
}




/// <summary>
/// ステートを右回転分増やす
/// </summary>
void MinoManager::AddRotationStateRight() {
	switch (m_rotationAngleState) {
	case enMinoRotate_0:
		m_rotationAngleState = enMinoRotate_270;
		return;

	case enMinoRotate_90:
	case enMinoRotate_180:
	case enMinoRotate_270:
		m_rotationAngleState--;
		return;
	}
}

/// <summary>
/// ステートを左回転分増やす
/// </summary>
void MinoManager::AddRotationStateLeft() {
	switch (m_rotationAngleState) {
	case enMinoRotate_0:
	case enMinoRotate_90:
	case enMinoRotate_180:
		m_rotationAngleState++;
		return;
	
	case enMinoRotate_270:
		m_rotationAngleState = enMinoRotate_0;
		return;
	}
}

