#include <iostream>
#include <ctime>
#include <cstdlib>
#include "20260714_Header_GoharaMahiro.h"

void Game()
{
    srand((unsigned)time(nullptr));

    const int CARD = 10;
    const int BATTLE = 7;
    int player[CARD];
    int cpu[CARD];
    bool playerUse[CARD] = {};
    bool cpuUse[CARD] = {};
    int playerPoint = 0;
    int cpuPoint = 0;
    // カード作成
    for (int i = 0; i < CARD; i++)
    {
        player[i] = rand() % 51;
        cpu[i] = rand() % 51;
    }
    std::cout << "数字ゲーム開始\n";
    for (int battle = 0; battle < BATTLE; battle++)
    {
        std::cout << battle + 1 << "回戦\n";
        // プレイヤーのカード表示
        std::cout << "あなたのカード\n";
        for (int i = 0; i < CARD; i++)
        {
            if (playerUse[i])
            {
                std::cout << i + 1 << ":[使用済み] ";
            }
            else
            {
                std::cout << i + 1 << ":" << player[i] << " ";
            }
        }
        std::cout << std::endl;
        // プレイヤー入力
        int playerSelect;
        while (true)
        {
            std::cout << "番号を入力(1～10)：";
            std::cin >> playerSelect;
            playerSelect--;
            if (playerSelect >= 0 &&playerSelect < CARD &&!playerUse[playerSelect])
            {
                break;
            }
            std::cout << "入力エラー\n";
        }
        playerUse[playerSelect] = true;
        // CPU選択
        int cpuSelect;
        do
        {
            cpuSelect = rand() % CARD;
        } 
        while (cpuUse[cpuSelect]);
        cpuUse[cpuSelect] = true;
        std::cout << "\nあなた：" << player[playerSelect] << std::endl;
        std::cout << "CPU：" << cpu[cpuSelect] << std::endl;
        // 勝敗
        if (player[playerSelect] > cpu[cpuSelect])
        {
            std::cout << "あなたの勝ち(+3点)\n";
            playerPoint += 3;
        }
        else if (player[playerSelect] < cpu[cpuSelect])
        {
            std::cout << "CPUの勝ち(+3点)\n";
            cpuPoint += 3;
        }
        else
        {
            std::cout << "引き分け(+1点ずつ)\n";
            playerPoint++;
            cpuPoint++;
        }
        std::cout << "\n現在の得点\n";
        std::cout << "あなた：" << playerPoint << std::endl;
        std::cout << "CPU：" << cpuPoint << std::endl;
    }
    std::cout << "ゲーム終了\n";
    std::cout << "あなた：" << playerPoint << "点\n";
    std::cout << "CPU：" << cpuPoint << "点\n";
    if (playerPoint > cpuPoint)
    {
        std::cout << "あなたの優勝\n";
    }
    else if (playerPoint < cpuPoint)
    {
        std::cout << "CPUの優勝\n";
    }
    else
    {
        std::cout << "引き分け\n";
    }
}