#include <iostream> 
#include <thread>  // Inlcude in order to use threads
using namespace std;

// Count up from 1 to 20 and prints each number
void CountUp() { 
        for (int i=1; i<21; i++) {  
            cout<< "Counting up: " << i << endl;
	    }
	}

// Count down from 20 to 1 and prints each number
void CountDown() {
	    for (int i=20; i>0; i--) {
	        cout<< "Counting down: " << i << endl;
	    }	
	}
	
int main() {
    // Start thread 1 and run CountUp function
    thread threadOne(CountUp);
	// Cause a pause so thread 1 can finish prior to starting next thread
	threadOne.join();
	
	// Start thread 2 and run CountDown function
	thread threadTwo(CountDown);
	// Pause to finish the second thread
	threadTwo.join();
	
	return 0;
	}