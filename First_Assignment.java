import java.util.*;

class Person{
String name;
int phone_no;


void show_details(){
System.out.println("Name of Person:"+name);
System.out.println("Phone number of Person:"+phone_no);
}
}

class Academic_performance extends Person{
float percentage;
String degree;
Scanner sc = new Scanner(System.in);
Academic_performance(){
System.out.println("Enter percentage of Person:");
percentage=sc.nextFloat();
System.out.println("Enter degree of Person:");
degree=sc.nextLine();
}
void show_academics(){
System.out.println("Degree of Person:"+degree);
System.out.println("Percentage of Person:"+percentage);

}
protected void finalize()  
{  
System.out.println("Object is destroyed by the Garbage Collector");  
}  


}

class Sports_performance extends Person{
float score;
String sport_name;


void show_sports(){
System.out.println("Score of Person:"+score);
System.out.println("Sports Name:"+sport_name);

}

}

public class First_Assignment{

public static void main(String[] args){

Academic_performance a1 = new Academic_performance();
Sports_performance s11 = new Sports_performance();

Scanner sc1 = new Scanner(System.in);

System.out.println("Enter Name of Person:");
a1.name=sc1.nextLine();
System.out.println("Enter Phone number of Person:");
a1.phone_no=sc1.nextInt();


a1.show_details();
a1.show_academics();
s11.show_details();
s11.show_sports();
}
}
