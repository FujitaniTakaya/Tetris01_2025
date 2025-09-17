#include "stdafx.h"
#include "Stage.h"
#include "Text.h" 
#include "Minomanager.h"
#include "Player.h"



bool Stage::Start() {
	m_stageRender.Init("Assets/stage/TetrisStage.tkm");
	m_minoManager = NewGO<MinoManager>(0, "minoManager");
	m_player = NewGO<Player>(0, "player");
	SetStagePos();
	return true;
}

void Stage::Update() {
	if (MinoNonMoveLower()) {
		DeleteGO(m_minoManager);
		DeleteGO(m_player);
		m_minoManager = NewGO<MinoManager>(0, "minoManager");
		m_player = NewGO<Player>(0, "player");
		GAME_FRAME = 0.0f;
	}
}

void Stage::Render(RenderContext& rc) {
	m_stageRender.Draw(rc);
	//m_fontRender.Draw(rc);
}

void Stage::SetStagePos() {
	//左下の値を代入
	STAGE_POS[STAGE_LEFT_NUM][STAGE_LOWER_NUM].position = LOWER_LEFT;

	
	for (int Y = 0; Y < heigh; Y++) {
		for (int X = 0; X < width; X++) {
			//X座標positionの決定
			STAGE_POS[X][Y].position.x = LOWER_LEFT.x + X * BLOCK_SIZE;
	
			//Y座標positionの決定
			STAGE_POS[X][Y].position.y = LOWER_LEFT.x + Y * BLOCK_SIZE;
	

			if (Y == STAGE_LOWER_NUM) {
				//一番下の行にtrueをあてはめる
				STAGE_POS[X][Y].IsBrock = true;
			}
			if (X == STAGE_LEFT_NUM or X == STAGE_RIGHT_NUM) {
				//両端の列にtrueを当てはめる
				STAGE_POS[X][Y].IsBrock = true;
			}
			
		}
	}

	{
		//wchar_t buf[128];
		//swprintf(buf, 128, L"左下： X=%.1f Y=%.1f Z=%.1f", 
		//	m_stagePos[StageLeft][StageLower].position.x, m_stagePos[StageLeft][StageLower].position.y, m_stagePos[StageLeft][StageLower].position.z);
		//m_fontRender.SetPosition({ -800.0f, 0.0f, 0.0f });
		//m_fontRender.SetText(buf);
		//
		//if (m_stagePos[StageLeft][StageLower].position.x == LowerLeft.x) {
		//	if (m_stagePos[StageLeft][StageLower].position.y == LowerLeft.y) {
		//	}
		//}

		wchar_t buf[128];
		swprintf(buf, 128, L"右上： X=%.1f Y=%.1f Z=%.1f",
			STAGE_POS[STAGE_RIGHT_NUM][STAGE_UPPER_NUM].position.x, STAGE_POS[STAGE_RIGHT_NUM][STAGE_UPPER_NUM].position.y, STAGE_POS[STAGE_RIGHT_NUM][STAGE_UPPER_NUM].position.z);
		m_stageUpperRightFontRender.SetPosition({ -800.0f, 0.0f, 0.0f });
		m_stageUpperRightFontRender.SetText(buf);

		//if (m_stagePos[StageRight][StageUpper].position.x == UpperRight.x) {
		//	if (m_stagePos[StageRight][StageUpper].position.y == UpperRight.y) {
		//
		//	}
		//}

		//左右端と一番下のpositionにtrueを設定する
		//m_stagePos
	}




}


/// <summary>
/// 左端、右端、最下の座標を返す
/// </summary>
/// <returns></returns>
float Stage::GetStageLeft() { return STAGE_LEFT_POS; }
float Stage::GetStageRight() {return STAGE_RIGHT_POS;}
float Stage::GetStageLower() {return STAGE_LOWER_POS;}


/// <summary>
/// 一秒経ったらtrueを返す
/// </summary>
/// <returns></returns>
bool Stage::MinoNonMoveLower() {
	if (!m_minoManager->MinoMoveFallLimit()) {
		GAME_FRAME += g_gameTime->GetFrameDeltaTime();
		if (GAME_FRAME >= GAME_SECOND) {
			return true;
		}
	}
	return false;
}


void Stage::MinoInfoDelivery(Vector3 pos, int parts) {
		pos = m_minoManager->m_position[m_minoManager->m_minoNum][parts];
		parts = 
	}	
}