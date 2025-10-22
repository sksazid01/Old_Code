public class stack_test {
    public static void main(String[] args){
        Stack st=new Stack();
        st.push(1);
        st.push(2);
        st.push(3);
        st.push(4);
        st.push(4);      
        st.push(4);
        st.push(4);
        st.push(4);
        st.push(4);
        st.push(4);
        st.push(4);
        int x=st.pop();
        System.out.println("poped value ="+x);
    }
}

//does not work,,bt why?
