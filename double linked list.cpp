#include <iostream>
#include <string>

using namespace std;

struct Person
{
	char name[20]; // name of up to 20 letters
	int age;
	float height; // in metres
	Person *next; //Pointer to next node
	Person *prv; //Pointer to Previous node
};

struct Person *start_ptr = NULL;
struct Person *end_ptr = NULL;

void add_at_the_beginning(){

	Person *temp = new Person;
	
	cout<<"please enter your name ";
	cin>>temp->name;
	cout<<"please enter your age ";
	cin>>temp->age;
	cout<<"please enter your height ";
	cin>>temp->height;
	temp->prv=NULL;
	
	if(start_ptr==NULL){
		temp->next=NULL;
		start_ptr=temp;
		end_ptr=temp;	
	}
	else{
		temp->next=start_ptr;
		start_ptr->prv=temp;
		start_ptr=temp;	
	}  
}

void add_at_the_end(){

	Person *temp = new Person;
	
	cout<<"please enter your name ";
	cin>>temp->name;
	cout<<"please enter your age ";
	cin>>temp->age;
	cout<<"please enter your height ";
	cin>>temp->height;
	temp->next=NULL;
	
	if(end_ptr==NULL){
		temp->prv=NULL;
		start_ptr=temp;
		end_ptr=temp;
	}
	else{
		end_ptr->next=temp;
		temp->prv=end_ptr;
		end_ptr=temp;
	}      
}	   

void delete_node() {
    if (start_ptr == NULL) {
        cout<<"List is empty.\n";
        return;
    }

    string person_name;
    cout<<"Enter the name of the person to delete: ";
    cin>>person_name;

    Person* current = start_ptr;
    Person* temp = start_ptr;
    Person* temp2 = start_ptr;
	
	while (current != NULL) {
   
	    if (current->name == person_name) {
	        
			if(start_ptr==current && current->next==NULL){
				start_ptr=NULL;
				delete current;
				return;	   
			}
			
			if(start_ptr==current && current->next!=NULL){
				temp2=current->next;
				temp2->prv=NULL;
				current->next=NULL;
				start_ptr=temp2;
				delete current;
				return;	   
			}
			
			if(end_ptr==current){
				temp2= current->prv;
				temp2->next=NULL;
				current->prv=NULL;
				end_ptr=temp2;
				delete current;
				return;
			}
			
			
			temp2 = current->next;
			temp  = current->prv;
			
			
			temp->next=temp2;
			temp2->prv=temp;
	
			current->next=NULL;
			current->prv=NULL;
			delete current;
			cout<<"Record deleted successfully.\n";
	        return;
	    }
	
	
	    if (current == NULL) {
	        cout<<"Person '"<<person_name<<"' not found.\n";
	        return;
	    }
    
	    current = current->next;
    
	}

}


void display(){
	Person *temp;
	temp= start_ptr;	
	while(temp!=NULL){
		cout<<"\n=============================";
		cout<<"\nName\t "<<temp->name;
		cout<<"\nAge\t "<<temp->age;
		cout<<"\nHeight\t "<<temp->height;
		temp=temp->next;		
	}	    
}

void search(){
	Person *temp;
	temp= start_ptr;	

    string person_name;
    cout<<"Enter the name of the person to search: ";
    cin>>person_name;
	
	while(temp!=NULL){
		if(temp->name==person_name){
			cout<<"Person Name: "<<temp->name<<"\n";
			cout<<"Person Age: "<<temp->age<<"\n";
			cout<<"Person Height: "<<temp->height<<"\n";
			return;
		}
		temp=temp->next;
	}
	
    cout<<"Person '"<<person_name<<"' not found.\n";
    return;
}

void update(){
	Person *temp;
	temp= start_ptr;	

    string person_name;
    cout<<"Enter the name of the person to search: ";
    cin>>person_name;
	
	while(temp!=NULL){
		if(temp->name==person_name){
			cout<<"Previous Name: "<<temp->name<<"\n";
			cout<<"Please Eneter Updated Person Name: ";
			cin>>temp->name;
			cout<<"Previous Age: "<<temp->age<<"\n";
			cout<<"Please Eneter Updated Person Age: ";
			cin>>temp->age;
			cout<<"Previous Height: "<<temp->height<<"\n";
			cout<<"Please Eneter Updated Person Height: ";
			cin>>temp->height;
			return;
		}
		temp=temp->next;
	}
	
    cout<<"Person '"<<person_name<<"' not found.\n";
    return;	      
}


int main () {
	while(true){
		int choise;
		
		cout<<"\nPress 1 to insert new data at beginig\n";
		cout<<"\nPress 2 to insert new data at end\n";
		cout<<"\nPress 3 to delete a data\n";
		cout<<"\nPress 4 to search a data\n";
		cout<<"\nPress 5 to update a data\n";	           cout<<"Press 8 to display all data\n";
		cout<<"Press any key to exit\n";
		cout<<"Please enter your chooise ";
		cin>>choise;
		
		switch(choise){
			case 1: 
				add_at_the_beginning();
				break;
			case 2: 
				add_at_the_end();
				break;
			case 3: 
				delete_node();
				break;
			case 4:
				search();
				break;
			case 5:
				update();
				break;
   	    	case 8:
				display();
				break;
			default:
				goto last;
		}
	}
	last:;
}

