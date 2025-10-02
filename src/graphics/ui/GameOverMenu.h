#pragma once

#include "config.h"
#include "raylib-cpp.hpp"

class GameOverMenu {
	private:

		int width = SCREEN_WIDTH / 2;
		int height = SCREEN_HEIGHT / 2;

		int menuPadding = 16;
		int buttonGap = 16;
		int buttonHeight = 48;

	public:
		GameOverMenu() {

		}

		void draw() {
			int x = width / 2;
			int y = height / 2;
			DrawRectangle(x, y, width, height, WHITE);
			DrawRectangleLines(x, y, width, height, BLACK);

			int buttonSpace = width - menuPadding * 2;

			int buttonWidth = (buttonSpace - (buttonGap * 2)) / 3;
			int buttonSpacing = buttonSpace / 3;

			int buttonY = y + height - menuPadding - buttonHeight;

			Vector2 mousePos = GetMousePosition();

			for (int i = 0; i < 3; i++) {
				int buttonX = x + menuPadding + i * (buttonWidth + buttonGap);

				Rectangle buttonBox = { buttonX, buttonY, buttonWidth, buttonHeight };

				bool hovering = CheckCollisionPointRec(mousePos, buttonBox);

				if (hovering) {
					DrawRectangleRec(buttonBox, LIGHTGRAY);
				}

				DrawRectangleLinesEx(buttonBox, 1, BLACK);
			}
		}
};

