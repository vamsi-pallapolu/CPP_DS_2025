#include <iostream>

void addBonus(int* score){
    *score += 10;
}

int main(){
    int value = 10;
    const int* ptr = &value;

    std::cout << "*ptr -> " << *ptr << std::endl;
    // *ptr = 20;
    int* writable = const_cast<int*>(ptr);
    *writable = 30;
    std::cout << "writable -> " << *writable << std::endl;

    const int value2 = 100;
    const int* ptr2 = &value2;

    std::cout << "*ptr2 -> " << *ptr2 << std::endl;
    // *ptr = 200; // pointer to const data
    int* writable2 = const_cast<int*>(ptr2);
    *writable2 = 300;
    std::cout << "writable2 -> " << *writable2 << std::endl;
    

    // Simple example: pass a pointer to const data to a function that updates a score.
    int score = 50; // Safe to modify because the original score is not const.
    const int* readOnlyScore = &score;
    // addBonus(readOnlyScore); // Compiler error: addBonus needs an int*.
    addBonus(const_cast<int*>(readOnlyScore));
    std::cout << "score -> " << score << std::endl; // 60

    return 0;
}
