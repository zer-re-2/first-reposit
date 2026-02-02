#include <iostream>
#include <string>
#include <sstream> //класс stringstream
using namespace std;

//подсчитывает кол - во слов в строке
int countWords(const string& text) {
    stringstream ss(text);
    string word;
    int count = 0;

    while (ss >> word) {
        count++;
    }
    return count;
}

int main() {
    setlocale(LC_ALL, "rus");
    // Ввод
    string inputText;
    cout << "Введите текст: ";
    getline(cin, inputText);

    // Подсчет и триггер
    int wordCount = countWords(inputText); 
    if (wordCount >= 5) {                      //тут надо указать значение после какого введённого слова будет работать тригер кароч
        for (char& c : inputText) {
            c = '#'; // символ на который заменяет
        }
    }
    else {
        cout << "Текст не заменен, так как слов меньше 5" << endl;
    }

    // Вывод 
    cout << "Результат: " << inputText << endl;

    return 0;
}