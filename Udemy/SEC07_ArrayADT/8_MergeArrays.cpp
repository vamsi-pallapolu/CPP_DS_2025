#include <iostream>
#include <stdexcept>

struct Array
{
    int A[10];
    int size;
    int length;
};

void display(struct Array *array)
{
    for (int i = 0; i < array->length; i++)
    {
        std::cout << array->A[i] << " ";
    }
}

struct Array *mergeArrays(struct Array *array1, struct Array *array2)
{
    int i, j, k;
    i = j = k = 0;

    struct Array *array3 = (struct Array *)malloc(sizeof(struct Array));
    while (i < array1->length && j < array2->length)
    {

        if (array1->A[i] < array2->A[j])
        {
            array3->A[k++] = array1->A[i++];
        }
        else
        {
            array3->A[k++] = array2->A[j++];
        }
    }
    for (; i < array1->length;)
    {
        array3->A[k++] = array1->A[i++];
    }
    for (; j < array2->length;)
    {
        array3->A[k++] = array2->A[j++];
    }
    array3->length = array1->length + array2->length;
    array3->size = 10;
    return array3;
}

int main()
{
    Array arr1{{1, 2, 3, 4, 5}, 10, 5};
    Array arr2{{3, 6, 8, 11, 13}, 10, 5};
    Array *arr3;

    arr3 = mergeArrays(&arr1, &arr2);

    display(arr3);

    return 0;
}
