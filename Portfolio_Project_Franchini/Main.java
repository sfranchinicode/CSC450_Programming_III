public class Main {
	public static void main(String[] args) {
		// Create and initialize thread one
		Thread threadOne = new Thread(new CountUp());
		
		// Try/Catch block to handle exceptions when joining
		try {
			threadOne.start();
			threadOne.join();
		}
		catch(InterruptedException e) {
			System.out.println("Error thrown: " + e);
		}
		// Create and initialize thread two
		Thread threadTwo = new Thread(new CountDown());

		try {
			threadTwo.start();
			threadTwo.join();
		}
		catch(InterruptedException e) {
			System.out.println("Error thrown: " + e);
		}
	}
}