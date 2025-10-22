class array_test{
    
    public static void main(String[] args){
        int[] a1;
        a1=new int[5];
        int[] a2=new int[5];
        int[] a3={1,2,3,4,5};
        for(int i=0;i<a1.length;i++){
            System.out.println(a1[i]);
        }
        System.out.println("--------------");
        for(int i=0;i<a2.length;i++){
            System.out.println(a2[i]);
        }
        System.out.println("--------------");
        for(int i=0;i<a3.length;i++){
            System.out.println(a3[i]);
        }
        System.out.println("--------------");
        for(int i:a1){
            System.out.println(i);
        }
        System.out.println("--------------");
        for(int i:a3){
            System.out.println(i);
        }

    }
}