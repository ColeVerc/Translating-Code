#include <iostream>
#include <list>
#include <string>
using namespace std;

int main(){
    string whosTurn = "Player 1";
    list<string> wordsInSentence = {};
    string sentenceString = "";
    string QUIT = "END";

    cout << whosTurn << ", please enter any word to start or " << QUIT << " to end the game:";
    string userWord;
    cin >> userWord;

    while (userWord != QUIT){
        wordsInSentence.push_back(userWord);
        if(whosTurn == "Player 1"){
            whosTurn = "Player 2";
        } else {
            whosTurn = "Player 1";
        }
        cout << whosTurn << ", please enter the next word or" << QUIT << "to end the game:";
        cin >> userWord;
    }

    for (string word : wordsInSentence){
        sentenceString = sentenceString + " " + word;
    }
    
    cout << "Here is your story: " + sentenceString.substr(1, sentenceString.length()-1);
}