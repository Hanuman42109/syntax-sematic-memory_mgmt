public class MemoryExample {

    public static void main(String[] args) {

        int[] numbers = new int[1000000];

        System.out.println("Memory allocated for " + numbers.length + " integers.");

        numbers = null;

        System.gc();

        System.out.println("Garbage collection requested.");
    }
}
