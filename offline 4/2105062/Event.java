/* This class stores the following information about an event: name, starting date, location and list of students registered for the event. */
public class Event {
    private String eventName;
    private String eventDate; // store in the format YYYY-MM-DD
    private String eventLocation;
    private Student[] registeredStudents;
    int participantsAdded = 0; //variable to keep track of number of participants so far added

    //Task: Write code for the constructor below to initialize the member variables properly
    public Event(String eventName, String eventDate, String eventLocation, int maximumParticipants) {
        //write your code here
        this.eventName=eventName;
        this.eventDate=eventDate;
        this.eventLocation=eventLocation;
        registeredStudents=new Student[maximumParticipants];
        participantsAdded=0;
    }

    // Task: Write getters and setters for Event attributes as required
    public String getName(){
        return this.eventName;
    }
    public String getDate(){
        return this.eventDate;
    }
    public String getLocation()
    {
        return this.eventLocation;
    }
    public int getParticipants()
    {
        return this.participantsAdded;
    }
    
    // Task: Write your code for the function below. This functions adds a participant to this event. Check for the following cases: (i) total participant count does not exceed the maximum participant count, (ii) the studentId is not already added.
    public void addParticipant(Student student) {
        // write your code here
        for(int i=0;i<participantsAdded;i++){
            if(registeredStudents[i].equals(student)){
                return;
            }
        }
        if(participantsAdded<registeredStudents.length){
        registeredStudents[participantsAdded++]=student;
        //participantsAdded++;
        System.out.println("Student registration completed");
        }
        
    }

    
    //Task: Write code for the function below. This function shows the details of an event. Make sure your output matches with the supplied sample output.
    public void showDetails() {
        //Write your code here
        System.out.println("Name: "+ eventName);
        System.out.println("Date: "+ eventDate);
        System.out.println("Location: "+eventLocation);
        System.out.println("Registered Participants: ");
        for(int i=0;i<participantsAdded;i++){
            registeredStudents[i].showDetails();
        }
    }

    //Task: Write code for the function below. This function check whether the studentId in the argument has registered for this event or not. Return true if registered, otherwise return false.
    public boolean isRegistered(String studentId) {
        //Write your code here 
        for(int i=0;i<participantsAdded;i++) {
            if(registeredStudents[i].getId().equals(studentId))
            return true;
        }      
        return false;
    }

    // Task: Write code for the function below. This function removes a participant from this event. Check for the following cases: (i) the student Id is not regiseterd. 
    public void removeParticipant(String studentId) {
        //Write your code here
        int deleteId=-1;
        for(int i=0;i<participantsAdded;i++){
            if(registeredStudents[i].getId().equals(studentId))
            {
                deleteId=i;
                break;
            }
        }
        if(deleteId==-1) return;
        for(int i=deleteId;i<participantsAdded-1;i++ ){
            registeredStudents[i]=registeredStudents[i+1];
        }
        participantsAdded--;
    
    }

}