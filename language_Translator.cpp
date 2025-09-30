#include <iostream>
#include <string>
#include <cctype> 
#include <algorithm> 

using namespace std;

class Translator {
private:
    static const int SIZE = 5; 
    string english[SIZE];
    string sesotho[SIZE];

public:
    
    Translator() {
        english[0] = "hello";   sesotho[0] = "lumela";
        english[1] = "world";   sesotho[1] = "lefats'e";
        english[2] = "friend";  sesotho[2] = "motsoalle";
        english[3] = "food";    sesotho[3] = "lijo";
        english[4] = "water";   sesotho[4] = "metsi";
    }

    // Convert string to lowercase
    string toLower(string s) {
        for (char& c : s) {
            c = tolower(c);
        }
        return s;
    }

    //  Strip punctuation from word 
    string stripPunctuation(string word) {
        string cleaned;
        string punct = ".,!?;:"; 
        for (char c : word) {
            if (punct.find(c) == string::npos) {
                cleaned += c;
            }
        }
        return cleaned;
    }

    // Translate a single word
    string translateWord(string word) {
        string original = word; 
        string cleaned = stripPunctuation(toLower(word));
        for (int i = 0; i < SIZE; i++) {
            if (english[i] == cleaned) {
                return sesotho[i];
            }
        }
        return "[" + original + "]"; 
    }

    // Translate a sentence word by word
    string translateSentence(string sentence) {
        string translated = "";
        string word = "";
        bool firstWord = true;

        for (size_t i = 0; i <= sentence.length(); ++i) {
            if (i == sentence.length() || sentence[i] == ' ') {
                if (!word.empty()) {
                    if (!firstWord) {
                        translated += " ";
                    }
                    translated += translateWord(word);
                    firstWord = false;
                    word = "";
                }
            } else {
                word += sentence[i];
            }
        }
        return translated;
    }

    //  Trim leading/trailing spaces from sentence
    string trim(const string& str) {
        size_t first = str.find_first_not_of(" \t");
        if (first == string::npos) return "";
        size_t last = str.find_last_not_of(" \t");
        return str.substr(first, (last - first + 1));
    }
};

int main() {
    Translator translator;

    cout << "Enter an English sentence: ";
    string input;
    getline(cin, input);

    
    input = translator.trim(input);

    string output = translator.translateSentence(input);

    cout << "Translated (English -> Sesotho): " << output << endl;

    return 0;
}