#ifndef FOO_H
#define FOO_H
#define ROW_COLUMN_SIZE 3
#include <string>
void print(const char& msg);
void PlayGame();
void Initialize(char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE]);
void TakeInput(char &Inp,const char* msg);
void PlayMove(char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE],const std::string &Inp,char &turn);
void CheckWin(char& turn,char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE],bool &Won);
void PrintBoard(char arr[ROW_COLUMN_SIZE][ROW_COLUMN_SIZE]);
#endif