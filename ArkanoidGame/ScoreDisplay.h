#pragma once
#include "IScoreObserver.h"
#include <SFML/Graphics.hpp>

namespace RogalikueGame
{
	class ScoreDisplay : public IScoreObserver
	{
	public:
		ScoreDisplay() = default;
		void Init(sf::Font& font);
		
		void OnScoreChanged(int newScore) override;
		void OnBlockDestroyed(int points) override;
		void Draw(sf::RenderWindow& window);
		int GetCurrentScore() const { return currentScore; }

	private:
		sf::Text scoreText;
		int currentScore = 0;
	};
}
