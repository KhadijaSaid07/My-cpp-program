#include <iostream>
#include <string>
using namespace std;
// Function prototypes
string translateW(string word,string l[][2], int size);
void translateS(const string s[], int S_size,string l[][2], int l_size, string T_Sentence[]);
int main() 
{
 string lexicon[][2] = {
        {"merry", "god"},
        {"christmas", "jul"},
        {"and", "och"},
        {"happy", "gott"},
        {"new", "nytt"},
        {"year", "ar"}
    };
int l_Size = sizeof(l) / sizeof(l[0]);
string englishWords[] = {"merry", "christmas", "and", "a", "happy", "new", "year"};
int sentenceSize = sizeof(englishWords) / sizeof(englishWords[0]); 
   string swedishWords[S_size];
    T_sentence(englishWords, S_size,l, l_size, swedishWords);
    cout << "English: ";
    for (int i = 0; i <S_size;i) {
        cout << englishWords[i] << " ";
    }
    cout << endl;

    cout << "Swedish: ";
    for (int i = 0; i < sentenceSize; i++)
 {
        cout << swedishWords[i] << " ";
    }
    cout << endl;
    return 0;
}
string T_Word(string word,string l[][2], int size)
 {
 for (int i = 0; i < size; ++i)
 {
  if (word == l[i][0]) 
{ 
   return l[i][1]; 
   }
  }
    return word; 
}
void T_Sentence(string sentence[], int sentenceSize,string l[][2], int l_Size, string T_Sentence[])
 {
    for (int i = 0; i <S_ize; i++)
 {
        T_Sentence[i] = T_Word(sentence[i], l, l_Size);
    }
}
