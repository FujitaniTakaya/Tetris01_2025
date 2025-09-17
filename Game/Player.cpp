#include "stdafx.h"
#include "Player.h"
#include "MinoManager.h"
#include "Time.h"
#include "Text.h"



bool Player::Start() {
	m_minoManager = FindGO<MinoManager>("minoManager");
	return true;
}

void Player::Update() {
	MinoMove();
	MinoRotate();
}

//minoの回転をの操作制御する
void Player::MinoRotate() {
	//Aボタンが押されたら
	if (g_pad[0]->IsTrigger(enButtonA)) {
		//右回り90度
		m_minoManager->AddRotationStateRight();
	}
	//Bボタンが押されたら
	if (g_pad[0]->IsTrigger(enButtonB)) {
		//左回り90度
		m_minoManager->AddRotationStateLeft();
	}
}



//minoの移動の操作を制御する
void Player::MinoMove() {
	if (g_pad[0]->IsPress(enButtonRight)) {
		m_minoManager->AddMinoPositionX();
	}
	if (g_pad[0]->IsPress(enButtonLeft)) {
		m_minoManager->SubMinoPositionX();
	}
	//if (g_pad[0]->IsTrigger(enButtonUp)) {
	//	m_minoManager->AddMinoPositionY();
	//}
	if (g_pad[0]->IsPress(enButtonDown)) {
		m_minoManager->SubMinoPositionY();
	}	
}