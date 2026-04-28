// Define an enum named "Day"

import javax.management.Descriptor;

enum Day {
    // Enum constants with parameters
    MONDAY("Start of the workweek",1),
    TUESDAY("Second day of the week",2),
    WEDNESDAY("Middle of the week",3),
    THURSDAY("Almost there",4),
    FRIDAY("End of the workweek",5),
    SATURDAY("Weekend!",6),
    SUNDAY("Weekend!",7);

    // Fields
    public String descrip;

    // // Constructor
    Day(String description,int i1) {
        this.descrip = description;
        // System.out.println("TRy");

    }

    // Method to get the description
    public String getDescription() {
                System.out.println(descrip);
        return descrip;
    }
}

public class enum_with_discription{
    public static void main(String[] args) {
        Day today = Day.FRIDAY;
        System.out.println("Today is " + today+"-"+today.descrip);
        System.out.println("Description: " + today.getDescription()); 
    }
}