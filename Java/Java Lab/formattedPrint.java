public class formattedPrint {
    public static void main(String[] args){
        byte bt = 100;
        short sh = 12345;
        int i = 1234567;
        long l = 5465456456465423L;
        float f = 12145.54548F;
        double d =5476547345898.458676984;
        char c = 'A';
        boolean bl = true;
        String s="Hello";

        System.out.printf("Byte in Decimal = %d%n",bt);
        System.out.printf("Byte in Octal = %o%n",bt);  //O not work;
        System.out.printf("Byte in Hexadecimal= %x%n",bt);
        System.out.printf("Int in Hexadecimal= %x%n",i);
        System.out.printf("Int in Hexadecimal S = %x%n",i);
        System.out.printf("Int in Hexadecimal C = %X%n",i);
        System.out.printf("Fload in Standerd = %f%n",f);
        System.out.printf("Fload in Scientific = %e%n",f);
        System.out.printf("Fload in Scientific C = %E%n",f);
        System.out.printf("Fload in Mix = %g%n",f);
        System.out.printf("Fload in Mix C= %G%n",f);
        System.out.printf("Double in Mix C = %G%n",d);
        System.out.printf("Char = %c%n",c);
        System.out.printf("Char = %C%n",c);
        System.out.printf("Boolena = %b%n",bl);
        System.out.printf("Boolena = %b%n",-i);
        System.out.printf("Boolena zero(0) = %b%n",0);
        System.out.printf("String = %s%n",s);
        System.out.printf("String = %S%n",s);


        System.out.println();

        
        System.out.printf("|%10d|%n",i);
        System.out.printf("|%010d|%n",i);
        System.out.printf("|%+10d|%n",i);
        System.out.printf("|%+10d|%n",-i); 
        System.out.printf("|%-10d|%n",i);  
        System.out.printf("|%-10d|%n",-i);
        System.out.printf("|%,d|%n",i);  //  |1,234,567|
        System.out.printf("|%15.3e|%n",d);
        System.out.printf("|%15.3f|%n",d);
        System.out.printf("|%15.15f|%n",d);
        System.out.printf("|%5s|%n",s);
        System.out.printf("|%5s|%n",s);
        System.out.printf("|%5s|%n",s);
        System.out.printf("|%15s|%n",s);
        System.out.printf("|%-15s|%n",s);
    }
}
