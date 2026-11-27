#include <iostream>
struct Array
{
    int A[5];
    int size = 5;
    int length;
};

void swap(int *a, int *b)
{
    int t;
    t = *a;
    *a = *b;
    *b = t;
}

void rearrange(Array &array)
{
    int i = 0;
    int j = array.length - 1;

    // 3. Repeat untill all elements covered
    while (i < j)
    {
        // 1. increment i if element is already less than 0
        while (array.A[i] < 0)
            i++;
        // 2. decrement j if element is already greater than 0
        while (array.A[j] > 0)
            j--;
        if (i < j)
            swap(&array.A[i], &array.A[j]); // swap the elements
    }
}

// Check if an Array is sorted or not
bool isSorted(const Array array)
{
    for (int i = 0; i < array.length - 1; i++)
    {
        // check if current element is greater than next element
        if (array.A[i] > array.A[i + 1])
        {
            return false;
        }
    }
    // if none of the elements greater than next element then elements are arranged in ascending s
    // sorted order
    return true;
}

// let's store elements in an sorted array
void insert(struct Array &array, int element)
{
    if (array.length < array.size)
    {
        int i = array.length - 1;
        // check if previous element is greater than the element
        while (i >= 0 && array.A[i] > element)
        {
            array.A[i + 1] = array.A[i];
            i--;
        }
        array.A[i + 1] = element;
        array.length++;
    }
    else
    {
        std::cout << "Array is already full" << std::endl;
    }
}

void printArray(const struct Array &array)
{
    for (int i = 0; i < array.length; i++)
    {
        std::cout << array.A[i] << std::endl;
    }
}

int main()
{
    // Array array = {{1, 2, 4}, 5, 3};

    // // Let's check else condition
    // insert(array, 3);

    // printArray(array);
    // insert(array, 5);

    // printArray(array);

    // insert(array, 6); // Array is already full

    // Array array2{{4, 8, 13, 16, 20, 1}, 7, 6};
    // bool result = isSorted(array2);
    // if (result)
    //     std::cout << "Array is sorted" << std::endl;
    // else
    //     std::cout << "Array is not sorted" << std::endl;

    Array array3 = {{1, -4, 2, 3, -10}, 5, 5};
    rearrange(array3);
    printArray(array3);

    return 0;
}
