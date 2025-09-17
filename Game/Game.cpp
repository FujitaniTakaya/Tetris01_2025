#include "stdafx.h"
#include "Game.h"
#include "BackView.h"
#include "Player.h"
#include "Stage.h"
#include "MinoManager.h"

Game::Game(){

}

Game::~Game(){

}

bool Game::Start(){
	m_stage = NewGO<Stage>(0, "stage");
	
	return true;
}

void Game::Update(){
	
	// g_renderingEngine->DisableRaytracing();
	
}

void Game::Render(RenderContext& rc){
	
}