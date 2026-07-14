#pragma once

const int NUMBER_COUNT = 10;
const int BATTLE_COUNT = 7;

// ゲーム処理
void Game();
// 入力チェック
int InputCheck(bool used[]);
// 結果表示
void Result(int playerScore, int cpuScore);