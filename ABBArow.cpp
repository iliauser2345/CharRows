#include <iostream>
#include <string>

int main () {
   // int COUNTER1;
    //int COUNTER2;

    std::string input=""; // "" empty row
    std::string result="";
    std::string output1="";
    std::string output2="";
    char Letter1='\0'; // '\0' empty variable 
    char Letter2='\0';
    std::cout<<"Boot succesful"<<std::endl;


    std::getline(std::cin, input);//inputing a row
    for(char ch : input){
        if(Letter1 == '\0'){  // saving first letter
            Letter1=ch;
        }
        else if(Letter2 == '\0' && ch != Letter1){
            Letter2=ch;
            


        }
        if(ch==Letter1){ // if letter belongs to "letter1" it goes into the row respectively
            output1+=ch;
           // COUNTER1+=1;
        }
        else if(ch==Letter2){ // if letter belongs to "letter2" it goes into the row respectively
            output2+=ch;
           // COUNTER2+=1;

        }
        //COUNTER1+=1;
        
    }
    result=output1+output2;
    std::cout<<result<<std::endl;
   // std::cout<<COUNTER1<<std::endl;
   // std::cout<<COUNTER2<<std::endl;

        




 return 0;




    
}