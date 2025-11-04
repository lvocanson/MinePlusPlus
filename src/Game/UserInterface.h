#pragma once
#include "UI/UserInterfaceLayer.h"
#include "UI/Button.h"
#include "UI/Text.h"
#include <string>

class UserInterface : public UserInterfaceLayer
{
public:

	UserInterface();

private:

	void onPushed() override;
	void centerBoardOnView();
	void update(float dt) override;

	void onScreenResized(sf::Vector2i newSize) override;
	EventConsumed onMouseButtonReleased(sf::Vector2i position) override;
	void render(UITarget& target) const override;

private:

	std::string gameStr_;
	Text gameText_;
	Button restartBtn_, mainMenuBtn_, resetCameraBtn_;
};
