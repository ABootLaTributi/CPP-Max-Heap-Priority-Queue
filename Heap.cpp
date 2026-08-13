#include "Heap.h"
#include <iostream>

using namespace std;

//Implement a max-heap to manage print jobs.

Heap::Heap() : numItems(0) {}

void Heap::enqueue ( PrintJob* theHeap)
{
  if (numItems >= MAX_HEAP_SIZE)
  {
    cout << "Heap is full. Cannot enqueue." << endl;
    return;
  }
  int i = numItems;
  arr[i] = theHeap;
  ++numItems;
  
  while (i > 0 && arr[parent(i)]->getPriority() < arr[i]->getPriority())
    {
      swap(arr[i], arr[parent(i)]);
      i = parent(i);
    }
}


void Heap::dequeue ( )
{
  if (numItems == 0)
  {
    cout << "Heap is empty. Cannot dequeue." << endl;
    return;
  }

  if (numItems == 1)
  {
    --numItems;
    return;
  }
  
  arr[0] = arr[numItems - 1];
  --numItems;
  trickleDown(0);
}

PrintJob* Heap::highest ( )
{
  if (numItems == 0)
  {
    cout << "Heap is empty. Cannot get highest priority job." << endl;
    return nullptr;
  }
  return arr[0];
}

void Heap::print ( )
{
  if (numItems == 0)
  {
    cout << "Heap is empty." << endl;
    return;
  }
    PrintJob* highestPriority = highest();
    cout << "Priority: " << highestPriority->getPriority() << ", Job Number: " << highestPriority->getJobNumber() << ", Number of Pages: " << highestPriority->getPages() << endl;
}

void Heap::trickleDown(int theIndex)
{
  int largeChildIndex;
  while (theIndex < numItems / 2)
    {
      int leftChildIndex = leftChild(theIndex);
      int rightChildIndex = rightChild(theIndex);
      if (rightChildIndex < numItems && arr[rightChildIndex]->getPriority() > arr[leftChildIndex]->getPriority())
      {
        largeChildIndex = rightChildIndex;
      }
      else
      {
        largeChildIndex = leftChildIndex;
      }
      if (arr[theIndex]->getPriority() >= arr[largeChildIndex]->getPriority())
      {
        break;
      }
      swap(arr[theIndex], arr[largeChildIndex]);
      theIndex = largeChildIndex;
    }
}

int Heap::parent(int theIndex)
{
  return (theIndex - 1) / 2;
}

int Heap::leftChild(int theIndex)
{
  return (2 * theIndex) + 1;
}

int Heap::rightChild(int theIndex)
{
  return (2 * theIndex) + 2;
}