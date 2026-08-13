# CPP-Max-Heap-Priority-Queue
C++ implementation of a Max Heap-based priority queue that schedules print jobs by priority using heap insertion, removal, and heap-order restoration algorithms.

This implementation stores PrintJob objects containing a priority, job number, and page count. When a job is enqueued, it is inserted at the end of the heap and repeatedly swapped with its parent until the max-heap properly is restored.

For removal, the root is replaced with the final heap element and a trickle-down operation compares child priorities and moves the replacement downward until heap order is restored. The highest-priority print job is therefore maintained at the root and can be retrieved directly.
