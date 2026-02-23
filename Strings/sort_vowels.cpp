// // my approach is like 
// // in a single tarverse
// // vector vowels
// // string t of size string
// // string VowelString
// // vector<int> indexVowel
// // if(s[i] != vowels) the alphabet is consonent store it in t at the position on which it is right now
// // else the alphabet is vowel then store it in VowelString and the index in indexVowel,

// // at last whileonce traversal done now place vowel before that sort the vowelString by ascii value
// // and one by one place in t usig the index in indexvowel 
// // and return t


// class Solution {
// public:
//     string sortVowels(string s) {
        
//         string t = s;
//         // vector<char> vowels = {'A','E','I','O','U','a','e','i','o','u'};
//         string vowels = "AEIOUaeiou";
//         string VowelString = "";
//         vector<int> index;

//         for(int i = 0; i < s.size(); i++)
//         {
//             // if(find(vowels.begin(),vowels.end(),s[i]) != vowels.end())
//             // if(vowels.find(s[i]) != string::npos) // npos is the large number as if find didnt found that it return npos that is large number
//             if(vowels.find(s[i]) < vowels.size()) // what ever it will return is not found then it will greater than vowels size
//             {
//                 index.push_back(i);
//                 VowelString.push_back(s[i]);
//             }
//         }
//         sort(VowelString.begin(),VowelString.end());
//         for(int i = 0; i<VowelString.size(); i++)
//         {
//             t[index[i]] = VowelString[i];
//         }
//         return t;
//     }
// };