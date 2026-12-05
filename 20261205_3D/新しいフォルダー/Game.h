#pragma once
#include<memory>
#include<vector>

#include"Cude.h"

class Game
{
private:
	
	//•¡”‚Ìcube‚ğ‹¤’Êƒ|ƒCƒ“ƒ^‚ÅŠÇ—‚·‚é
	std::vector<std::shared_ptr<Cube>> cubes;

	int selectedIndex;

	bool reveseDrawOrder;

	bool previousTKey;

	bool previousRKey;

	float cameraY;

	void Init();

	void Update();

	void Draw();

	void UpdateInput();

	void UpdateCamera();

	void DrawObjects();

	void DrawUI();

	void RestObjects();


public:
	Game();

	void Run();

};

