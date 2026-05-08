#pragma once

enum class CharState
{
	Match,		//入力正しい
	NotMatch	//入力間違い
};
class TextMatcher
{
public:
	//入力したの文字を検査用の機能
	static std::vector<CharState>Check(const std::string& target, const std::string& input);
	
	//文字の色
	void Draw(const std::string& target, const std::vector<CharState>& states);


private:

};