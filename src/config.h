#pragma once

// [THÔNG SỐ] Kích thước cửa sổ game
const int WIDTH = 1840;
const int HEIGHT = 1090;

// Khai báo các trạng thái của trò chơi
enum GameState {
    STATE_MENU,
    STATE_PLAYING,
    STATE_GAMEOVER,
    STATE_VICTORY
};