#pragma once

// 入力できる球種の最小値
const int PITCHING_MIN = 0;
// 入力できる球種の最大値
const int PITCHING_MAX = 3;
// 球種の種類数
const int PROBABILITY = 4;
// 三振になるストライク数
const int STRIKE_COUNT = 3;
// フォアボールになるボール数
const int BALL_COUNT = 4;
// プレイヤー勝利条件
const int OUT_COUNT = 3;
// CPU勝利条件
const int HIT_COUNT = 4;
// 球種を管理する列挙型
enum PitchType
{
	Straight,
	Curve,
	Slider,
	Sinker
};
// 球種を表示する関数
void PitchingType(int pitching);
// 勝敗を表示する関数
void Result(int out);
// 入力チェックを行う関数
int InputCheck(int min, int max);