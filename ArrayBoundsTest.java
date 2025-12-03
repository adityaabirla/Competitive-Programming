public class ArrayBoundsTest {
    public static void main(String[] args) {
        int[][] a = new int[11][3];   // initialized to 0
        System.out.println("Before out of bounds write...");

        // This will throw ArrayIndexOutOfBoundsException
        a[12][1] = 1;

        System.out.println("After writing out of bounds: " + a[12][1]);
    }
}