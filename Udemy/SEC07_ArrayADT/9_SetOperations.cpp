#include <iostream>

struct Array
{
    int A[10];
    int size;
    int length;
};

// set operations - difference
// set operations - intersection
struct Array &arrayDifference(struct Array &array1, struct Array &array2)
{
    struct Array *array3;
    array3 = (struct Array *)malloc(sizeof(Array));

    int i, j, k;
    i = j = k = 0;
    while (i < array1.length && j < array2.length)
    {
        if (array1.A[i] < array2.A[j])
        {
            array3->A[k++] = array1.A[i++];
        }
        else if (array2.A[j] < array1.A[i])
        {
            j++;
        }
        else
        {
            i++;
            j++;
        }
    }

    array3->length = k;
    array3->size = 10;
    return *array3;
}

// set operations - intersection
struct Array &arrayIntersection(struct Array &array1, struct Array &array2)
{
    struct Array *array3;
    array3 = (struct Array *)malloc(sizeof(Array));

    int i, j, k;
    i = j = k = 0;
    while (i < array1.length && j < array2.length)
    {
        if (array1.A[i] < array2.A[j])
        {
            i++;
        }
        else if (array2.A[j] < array1.A[i])
        {
            j++;
        }
        else
        {
            array3->A[k++] = array1.A[i++];
            j++;
        }
    }

    array3->length = k;
    array3->size = 10;
    return *array3;
}

// set operations - union
struct Array &arrayUnion(struct Array &array1, struct Array &array2)
{
    struct Array *array3;
    array3 = (struct Array *)malloc(sizeof(Array));

    int i, j, k;
    i = j = k = 0;
    while (i < array1.length && j < array2.length)
    {
        if (array1.A[i] < array2.A[j])
        {
            array3->A[k++] = array1.A[i++];
        }
        else if (array2.A[j] < array1.A[i])
        {
            array3->A[k++] = array1.A[j++];
        }
        else
        {
            array3->A[k++] = array1.A[i++];
            j++;
        }
    }

    array3->length = k;
    array3->size = 10;
    return *array3;
}

void displayArray(struct Array &array)
{
    for (int i = 0; i < array.length; i++)
    {
        std::cout << array.A[i] << " ";
    }
    std::cout << std::endl;
}

int main()
{
    struct Array array1 = {{1, 2, 3, 4, 5}, 5, 5};
    struct Array array2 = {{2, 3, 4, 5, 6}, 5, 5};
    Array result = arrayUnion(array1, array2);
    displayArray(result);
    result = arrayIntersection(array1, array2);
    displayArray(result);
    result = arrayDifference(array1, array2);
    displayArray(result);
    return 0;
}