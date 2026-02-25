
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

/* Define your function here */
string CreateAcronym(string userPhrase) {
   string acronym = "";
   
   if (!userPhrase.empty() && isupper(userPhrase[0])) {
      acronym += userPhrase[0];
      acronym += ".";
   }
   
   for (size_t i = 1; i < userPhrase.length(); ++i) {
      if (userPhrase[i - 1] == ' ' && isupper(userPhrase[i])) {
         acronym += userPhrase[i];
         acronym += ".";
      }
   }
   
   return acronym;
}

int main() {
   string phrase;
   
   getline(cin, phrase);
   
   cout << CreateAcronym(phrase) << endl;
   

   return 0;
}