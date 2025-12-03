//import java.util.*;
public class classcodegroup9
{
    public static void main(String args[])
    {
        String s1 = "abbcaidfhga";
        System.out.println("String before replacement :"+s1);
        String s2 = s1.replace("a","ab");
        System.out.println("String after replacement :"+s2);
    }
}

/**
 * replace basically parses the string and wherever it finds an instance of the first argument, it replaces it with the second argument
 * for example here it replaced every instance of 'a' in string s1 to 'ab' in string s2
 */