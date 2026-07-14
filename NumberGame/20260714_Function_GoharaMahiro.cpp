#include <iostream>
#include <cstdlib>
#include <ctime>
#include "20260714_Header_GoharaMahiro.h"

using namespace std;

void Game()
{
    srand((unsigned)time(nullptr));
    // 定数
    const int CARD = 10;
    const int BATTLE = 7;
    const int MAX_NUMBER = 51;
    const int MIN_SELECT = 1;
    const int WIN_POINT = 3;
    const int DRAW_POINT = 1;
    // 変数
    int player[CARD];
    int cpu[CARD];
    bool playerUse[CARD] = {};
    bool cpuUse[CARD] = {};
    int playerPoint = 0;
    int cpuPoint = 0;
    // プレイヤー・CPUのカード作成
    for (int i = 0; i < CARD; i++)
    {
        player[i] = rand() % MAX_NUMBER;
        cpu[i] = rand() % MAX_NUMBER;
    }
    cout << "数字ゲーム開始\n";
    // 7回勝負
    for (int battle = 0; battle < BATTLE; battle++)
    {
        cout << battle + MIN_SELECT << "回戦\n";
        cout << "あなたのカード\n";
        for (int i = 0; i < CARD; i++)
        {
            if (playerUse[i])
            {
                cout << i + MIN_SELECT << ":[使用済み] ";
            }
            else
            {
                cout << i + MIN_SELECT << ":" << player[i] << " ";
            }
        }
        cout << endl;
        // プレイヤー入力
        int playerSelect;
        while (true)
        {
            cout << "番号を入力(" << MIN_SELECT << "～" << CARD << ")：";
            cin >> playerSelect;
            playerSelect -= MIN_SELECT;
            if (playerSelect >= 0 &&playerSelect < CARD &&playerUse[playerSelect] == false)
            {
                break;
            }
            cout << "その番号は選べません。\n";
        }
        playerUse[playerSelect] = true;
        // CPU選択
        int cpuSelect;
        do
        {
            cpuSelect = rand() % CARD;
        } while (cpuUse[cpuSelect]);
        cpuUse[cpuSelect] = true;
        // 数字表示
        cout << "\nあなた：" << player[playerSelect] << endl;
        cout << "CPU：" << cpu[cpuSelect] << endl;
        // 勝敗判定
        if (player[playerSelect] > cpu[cpuSelect])
        {
            cout << "あなたの勝ち +" << WIN_POINT << "点\n";
            playerPoint += WIN_POINT;
        }
        else if (player[playerSelect] < cpu[cpuSelect])
        {
            cout << "CPUの勝ち！ +" << WIN_POINT << "点\n";
            cpuPoint += WIN_POINT;
        }
        else
        {
            cout << "引き分け！ +" << DRAW_POINT << "点ずつ\n";
            playerPoint += DRAW_POINT;
            cpuPoint += DRAW_POINT;
        }
        // 得点表示
        cout << "\n現在の得点\n";
        cout << "あなた：" << playerPoint << "点\n";
        cout << "CPU：" << cpuPoint << "点\n";
    }
    // 最終結果
    cout << "ゲーム終了\n";
    cout << "あなた：" << playerPoint << "点\n";
    cout << "CPU：" << cpuPoint << "点\n\n";
    if (playerPoint > cpuPoint)
    {
        cout << "あなたの勝利です！\n";
    }
    else if (playerPoint < cpuPoint)
    {
        cout << "CPUの勝利です！\n";
    }
    else
    {
        cout << "引き分けです！\n";
    }
}