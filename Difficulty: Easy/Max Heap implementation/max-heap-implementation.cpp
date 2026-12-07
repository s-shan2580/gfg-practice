class maxHeap {
    
  private:
    // Initialize your data members
    vector<int> heap;

  public:
  
    void push(int x) {
      // Insert x into the heap
      heap.push_back(x);

      int i = heap.size() - 1;

      while (i > 0 && heap[i] > heap[(i - 1) / 2]) {
        swap(heap[i], heap[(i - 1) / 2]);
        i = (i - 1) / 2;
      }
    }



    void pop() {
      // Remove the top (maximum) element
      if (heap.empty()) {
        return;
      }

      heap[0] = heap.back();
      heap.pop_back();

      int i = 0;
      int n = heap.size();

      while (true) {
        int largest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;

        if(l<n && heap[l]>heap[largest])
            largest = l;
        
        if(r<n && heap[r]>heap[largest])
            largest = r;
            
        if(largest == i) break;
        
        swap(heap[i], heap[largest]);
        
        i = largest;
      }
    }



    int peek() {
      // Return the top element or -1 if empty
      return !heap.empty() ? heap[0] : -1; 
    }

    int size() {
      // Return the number of elements in the heap
      return heap.size();
    }
};