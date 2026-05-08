#include "TextMatcher.h"

std::vector<CharState> TextMatcher::Check(const std::string& target, const std::string& input)
{
	std::vector<CharState>result;	//検査結果を記録用
	{
		for (size_t i = 0; i < target.size(); i++)
		{
			if (i < input.size() && target[i] == input[i])
			{
				result.push_back(CharState::Match);	//入力した文字と目標の文字同じ時、Match記録する
			}
			else
			{
				result.push_back(CharState::NotMatch);	//入力した文字と目標の文字違う時、NotMatch記録する
			}

		}
	}
	return result;
	
}


void TextMatcher::Draw(const std::string& target, const std::vector<CharState>& states)
{
	for (size_t i = 0; i < target.size(); i++)
	{
		if (states[i] == CharState::Match)
		{
			//文字を消える
		}
		else
		{
			//文字を表示する
		}
	}
}
