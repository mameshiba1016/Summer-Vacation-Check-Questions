#include<iostream>
#include<cstdlib>
#include<ctime>
#include"20260714_QuesionHeader_GoharaMahiro.h"
using namespace std;

// 選択した球種名を表示する関数
void PitchingType(int pitching)
{
    switch (pitching)
    {
    case Straight:
        cout << "ストレート" << endl;
        break;

    case Curve:
        cout << "カーブ" << endl;
        break;

    case Slider:
        cout << "スライダー" << endl;
        break;

    case Sinker:
        cout << "シンカー" << endl;
        break;
    }
}

// ゲーム終了後の勝敗を表示する関数
void Result(int out)
{
    // 3アウト取ればプレイヤーの勝ち
    if (out >= OUT_COUNT)
    {
        cout << "PLAYER WINNER!!" << endl;
    }
    // 4人出塁されたらCPUの勝ち
    else
    {
        cout << "CPU WINNER!!" << endl;
    }
}

// 入力値が正しいか確認する関数
int InputCheck(int min, int max)
{
    // プレイヤー入力用
    int player;

    while (true)
    {
        cin >> player;

        // 入力範囲外なら再入力
        if (player < PITCHING_MIN || player > PITCHING_MAX)
        {
            cout << "入力に誤りがあります。再入力してください。" << endl;
        }
        else
        {
            break;
        }
    }

    return player;
}