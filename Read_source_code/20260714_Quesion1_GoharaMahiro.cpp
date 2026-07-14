#include <iostream>
#include <cstdlib>
#include <ctime>
#include "20260714_QuesionHeader_GoharaMahiro.h"
using namespace std;

//====================================
// メイン
//====================================
int main()
{
    // プレイヤーが選択した球種
    int player;
    // CPUが予想した球種
    int cpu;
    // 打撃結果を決める乱数
    int probability;
    // 現在のストライク数
    int strike = 0;
    // 現在のボール数
    int ball = 0;
    // 現在のアウト数
    int out = 0;
    // ランナー数（ヒット・フォアボールで増える）
    int hit = 0;
    // 乱数の初期化
    srand((unsigned int)time(nullptr));

    cout << "野球盤ゲームスタートです" << endl;
    cout << "プレイヤーはピッチャーとなり、この回を守り切ってください" << endl;
    // 3アウトまたは4人出塁するまでゲームを続ける
    do
    {
        cout << endl;
        cout << "投げる球を選んでください" << endl;
        cout << "0:ストレート" << endl;
        cout << "1:カーブ" << endl;
        cout << "2:スライダー" << endl;
        cout << "3:シンカー" << endl;
        // 入力チェックを行い球種を取得
        player = InputCheck(PITCHING_MIN, PITCHING_MAX);
        // 選んだ球種を表示
        PitchingType(player);
        // CPUが球種を予想
        cpu = rand() % PROBABILITY;
        // 結果判定用の乱数
        probability = rand() % PROBABILITY;
        // CPUの予想が外れた場合
        if (player != cpu)
        {
            // 25%でボール
            if (probability == 0)
            {
                cout << "ボール！" << endl;
                ball++;
            }
            // 75%でストライク
            else
            {
                cout << "ストライク！！" << endl;
                strike++;
            }
        }
        // CPUが球種を当てた場合
        else
        {
            // カウントをリセット
            strike = 0;
            ball = 0;
            // 25%でアウト
            if (probability == 1)
            {
                cout << "OUT!!" << endl;
                out++;
            }
            // 75%でヒット
            else
            {
                cout << "HIT!!" << endl;
                hit++;
            }
        }
        // ストライクまたはボールが規定数になったら判定
        if (strike >= STRIKE_COUNT || ball >= BALL_COUNT)
        {
            // 三振
            if (strike >= STRIKE_COUNT)
            {
                cout << "三振アウト！" << endl;
                out++;
            }
            // フォアボール
            else
            {
                cout << "フォアボール！" << endl;
                hit++;
            }
            // 次の打者のためにカウントをリセット
            strike = 0;
            ball = 0;
        }
        // 現在の試合状況を表示
        cout << endl;
        cout << "B : " << ball << endl;
        cout << "S : " << strike << endl;
        cout << "O : " << out << endl;
        cout << "Runner : " << hit << endl;

    } while (out < OUT_COUNT && hit < HIT_COUNT);
    // 勝敗を表示
    Result(out);

    return 0;
}