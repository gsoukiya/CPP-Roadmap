#pragma once

#include <iostream>
#include <vector>
using namespace std;

class clsString
{
private:
	string _Value;

public:

	clsString()
	{
		_Value = "";
	}
	clsString(string Value)
	{
		_Value = Value;
	}
	void SetValue(string Value)
	{
		_Value = Value;
	}
	string GetValue()
	{
		return _Value;
	}
	__declspec(property(get = GetValue, put = SetValue)) string Value;

	static short Length(string S1)
	{
		return S1.length();
	}
	short Length()
	{
		return _Value.length();
	}

	static short CountWords(string S)
	{
		short Counter = 0;
		string word;
		short pos = 0;
		string delimiter = " ";
		while ((pos = S.find(delimiter)) != std::string::npos)
		{
			word = S.substr(0, pos);
			if (word != "")
			{
				Counter++;
			}
			S.erase(0, pos + delimiter.length());

		}
		if (S != "")
		{
			Counter++;
		}

		return Counter;
	}

	short CountWords()
	{
		return CountWords(_Value);
	}



	static string uppercaseFirstLetterOfEachWord(string TheString)
	{

		bool HasPrevWhiteSpace = true;
		for (short i = 0; i < TheString.length(); i++)
		{
			if (HasPrevWhiteSpace && isalpha(TheString[i]))
			{
				TheString[i] = toupper(TheString[i]);
			}
			(TheString[i] == ' ') ? HasPrevWhiteSpace = true : HasPrevWhiteSpace = false;

		}

		return TheString;
	}

	void uppercaseFirstLetterOfEachWord()
	{
		_Value = uppercaseFirstLetterOfEachWord(_Value);

	}

	static string lowercaseFirstLetterOfEachWord(string TheString)
	{

		bool HasPrevWhiteSpace = true;
		for (short i = 0; i < TheString.length(); i++)
		{
			if (HasPrevWhiteSpace && isalpha(TheString[i]))
			{
				TheString[i] = tolower(TheString[i]);
			}
			(TheString[i] == ' ') ? HasPrevWhiteSpace = true : HasPrevWhiteSpace = false;

		}

		return TheString;
	}

	void lowercaseFirstLetterOfEachWord()
	{
		_Value = lowercaseFirstLetterOfEachWord(_Value);
	}

	static string UppercaseAllString(string TheString)
	{

		for (int i = 0; i < TheString.length(); i++)
		{
			TheString[i] = toupper(TheString[i]);
		}

		return TheString;
	}
	void UppercaseAllString()
	{
		_Value = UppercaseAllString(_Value);
	}

	static string LowercaseAllString(string TheString)
	{

		for (int i = 0; i < TheString.length(); i++)
		{
			TheString[i] = tolower(TheString[i]);
		}

		return TheString;
	}
	void LowercaseAllString()
	{
		_Value = LowercaseAllString(_Value);
	}


	static char InvertLetterCase(char Char)
	{
		return isupper(Char) ? tolower(Char) : toupper(Char);
	}

	static string InvertAllLettersCase(string S)
	{
		for (int i = 0; i < S.length(); i++)
		{
			S[i] = InvertLetterCase(S[i]);
		}

		return S;
	}

	void InvertAllLettersCase()
	{
		_Value = InvertAllLettersCase(_Value);
	}


	enum enCountType { SmallLetters = 0, Capital = 1, All = 2 };


	static short CountLetters(string S, enCountType enType = enCountType::All)
	{

		if (enType == enCountType::All)
			return S.length();


		short Counter = 0;
		for (short i = 0; i < S.length(); i++)
		{
			if (enType == enCountType::Capital && isupper(S[i]))
				Counter++;
			if (enType == enCountType::SmallLetters && islower(S[i]))
				Counter++;

		}

		return Counter;
	}

	static short CountCapitalLetters(string S)
	{
		short counter = 0;
		for (short i = 0; i < S.length(); i++)
		{
			if (isupper(S[i]))
				counter++;
		}

		return counter;
	}
	short CountCapitalLetters()
	{
		return CountCapitalLetters(_Value);
	}

	static short CountSmallLetters(string S)
	{
		short counter = 0;
		for (short i = 0; i < S.length(); i++)
		{
			if (islower(S[i]))
				counter++;
		}

		return counter;
	}
	short CountSmallLetters()
	{
		return CountSmallLetters(_Value);
	}


	static short CountSpecificLetter(string S, char Letter, bool isMatchCase = true)
	{
		short count = 0;
		for (short i = 0; i < S.length(); i++)
		{
			if (isMatchCase)
			{
				if (S[i] == Letter)
					count++;
			}
			else
			{
				if (tolower(S[i]) == tolower(Letter))
					count++;
			}
		}

		return count;
	}


	short CountSpecificLetter(char Letter, bool isMatchCase = true)
	{
		return CountSpecificLetter(_Value, Letter, isMatchCase);
	}



	static bool IsVowel(char Ch)
	{
		Ch = tolower(Ch);
		return (Ch == 'a' || Ch == 'e' || Ch == 'i' || Ch == 'o' || Ch == 'u');
	}


	static short countVowels(string S)
	{
		short counter = 0;
		for (const char& Ch : S)
		{
			if (IsVowel(Ch))
				counter++;
		}

		return counter;
	}
	short countVowels()
	{
		return countVowels(_Value);
	}


	static vector <string> SplitString(string S, string delimiter)
	{
		short pos = 0;
		vector <string> vWords;
		string word;
		while ((pos = S.find(delimiter)) != string::npos)
		{
			word = S.substr(0, pos);
			if (word != "")
			{
				vWords.push_back(word);
			}
			S.erase(0, pos + delimiter.length());
		}
		if (S != "")
			vWords.push_back(S);

		return vWords;
	}

	vector <string> Split(string delimiter)
	{
		return SplitString(_Value, delimiter);
	}



	static string TrimLeft(string S1)
	{

		for (short i = 0; i < S1.length(); i++)
		{
			if (S1[i] != ' ')
			{
				return S1.substr(i, S1.length() - i);
			}
		}

		return "";
	}
	void TrimLeft()
	{
		_Value = TrimLeft(_Value);
	}

	static string TrimRight(string S1)
	{

		for (short i = S1.length() - 1; i >= 0; i--)
		{
			if (S1[i] != ' ')
			{
				return S1.substr(0, i + 1);
			}
		}

		return "";
	}
	void TrimRight()
	{
		_Value = TrimRight(_Value);
	}
	static string Trim(string S)
	{

		return TrimRight(TrimLeft(S));

	}
	void Trim()
	{
		_Value = Trim(_Value);
	}

	static string JoinString(vector <string>Vstrings, string Separator)
	{

		string TheString = "";

		for (string& s : Vstrings)
		{
			TheString += s + Separator;
		}

		return TheString.substr(0, TheString.length() - Separator.length());
	}

	static string JoinString(string StringsArr[], short ArrLength, string Separator)
	{

		string TheString = "";

		for (short i = 0; i < ArrLength; i++)
		{
			TheString += StringsArr[i] + Separator;
		}

		return TheString.substr(0, TheString.length() - Separator.length());
	}


	static string ReverseStringWords(string S)
	{
		string s2 = "";
		vector <string>  StringWords = SplitString(S, " ");
		vector <string> ::iterator iter = StringWords.end();
		while (iter != StringWords.begin())
		{
			iter--;
			s2 += *iter + " ";
		}
		return s2.substr(0, s2.length() - 1);


	}
	void ReverseStringWords()
	{
		_Value = ReverseStringWords(_Value);
	}




	static string ReplaceWord(string str, string StringWantToReplace, string NewString, bool IsMatchCase = true)
	{
		vector <string>vstring = SplitString(str, " ");
		for (string& word : vstring)
		{
			if (IsMatchCase)
			{

				if (word == StringWantToReplace)
					word = NewString;

			}
			else
			{

				if (LowercaseAllString(word) == LowercaseAllString(StringWantToReplace))
					word = NewString;

			}
		}
		return JoinString(vstring, " ");
	}

	void ReplaceWord(string StringWantToReplace, string NewString, bool IsMatchCase = true)
	{
		_Value = ReplaceWord(_Value, StringWantToReplace, NewString, IsMatchCase);
	}

	static string RemovePunctuation(string S)
	{

		for (short i = 0; i < S.length(); i++)
		{
			if (ispunct(S[i]))
			{
				S.erase(i, 1);
				i--;
			}
		}

		return S;
	}
	void RemovePunctuation()
	{
		_Value = RemovePunctuation(_Value);
	}



	// Extra than Abu Hadhoud
	static void PrintVowels(string S)
	{
		cout << "Vowels In String Are : ";
		for (const char& Ch : S)
		{
			if (IsVowel(Ch))
				cout << Ch << "   ";
		}
	}
	void PrintVowels()
	{
		PrintVowels(_Value);
	}


	short CountLetters(enCountType enType = enCountType::All)
	{
		_Value = CountLetters(_Value, enType);
	}


	static void PrintFirstLetterOfEachWord(string TheString)
	{

		bool HasPrevWhiteSpace = true;
		for (short i = 0; i < TheString.length() - 1; i++)
		{
			if (HasPrevWhiteSpace && isalpha(TheString[i]))
			{
				cout << TheString[i] << endl;
			}
			(TheString[i] == ' ') ? HasPrevWhiteSpace = true : HasPrevWhiteSpace = false;

		}
	}
	void PrintFirstLetterOfEachWord()
	{
		PrintFirstLetterOfEachWord(_Value);
	}

	static void PrintEachWord(string S)
	{
		string word;
		short pos = 0;
		string delimiter = " ";
		while ((pos = S.find(delimiter)) != std::string::npos)
		{
			word = S.substr(0, pos);
			if (word != "")
			{
				cout << word << endl;
			}
			S.erase(0, pos + delimiter.length());

		}
		if (S != "")
			cout << S << endl;
	}
	void PrintEachWord()
	{
		PrintEachWord(_Value);
	}


};



