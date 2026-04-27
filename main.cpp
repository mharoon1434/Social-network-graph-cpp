#include<iostream>
using namespace std;
class Node{
	private:
		string name;
		Node* next;
	public:
		Node(string nam){
			name=nam;
			next=nullptr;
		}
		void setNext(Node* newNode){
			next=newNode;
		}
		Node* getNext(){
			return next;
		}
		string getName(){
			return name;
		}
};
class Queue{
	private:
		Node* front;
		Node* rear;
		int sz;
	public:
		Queue(){
			front=rear=nullptr;
			sz=0;
		}
	void enqueue(string nam){
		Node* newNode=new Node(nam);
		sz++;
		if(isempty()){
			front=rear=newNode;
			return;
		}
		rear->setNext(newNode);
		rear=newNode;
		
	}
	string dequeue(){
		if(isempty()){
			return 0;
		}else{
			Node* temp=front;
			string nam=temp->getName();
			front=front->getNext();
			delete temp;
			sz--;
			return nam;
		}
	}
	bool isempty(){
		if(front==nullptr){
			return true;
		}else{
			return false;
		}
	}
	int size(){
		return sz;
	}
	string getfront(){
		if(isempty()){
			return "";
		}else{
			return front->getName();
		}
	}
	void display(){
		Node* temp=front;
		while(temp!=nullptr){
			cout<<temp->getName()<<", ";
			temp=temp->getNext();
		}
	}
	~Queue(){
		while(front!=nullptr){
			Node* temp=front;
			front=front->getNext();
			delete temp;
		}
	}
};
class Dubbly{
	private:
		string name;
		Dubbly* next;
		Dubbly* priv;
	public:
		Dubbly(string nam){
			name=nam;
			next=nullptr;
			priv=nullptr;
		}
	void set_next(Dubbly* next){
		this->next=next;
	}
	void set_priv(Dubbly* priv){
		this->priv=priv;
	}
	string getName(){
		return name;
	}
	Dubbly* get_next(){
	return next;
	}
	Dubbly* get_priv(){
		return priv;
	}
	
};
class List {
	public:
		Dubbly* current;
		Dubbly* head;
		string name;
		int sz;
	public:
	List(){
		current=head=nullptr;
		sz=0;
	}
	void insert(string nam){
		Dubbly* newNode=new Dubbly(nam);
		if(head==nullptr){
			head=newNode;
			current=newNode;
			sz++;
			return;
		}
		
		newNode->set_priv(current);
		newNode->set_next(current->get_next());
		current->set_next(newNode);
		current=newNode;
		sz++;
		return;
	}
	void display(){
		Dubbly* temp=head;
		while(temp!=nullptr){
			cout<<temp->getName()<<" ";
			temp=temp->get_next();
		}
	}
	bool find(string name){
		Dubbly* temp=head;
		while(temp!=nullptr){
			if(temp->getName()==name){
				return true;
			}
			temp=temp->get_next();
		}
		return false;
	}
	~List(){
		Dubbly* temp=head;
		while(temp!=nullptr){
			Dubbly* secondtemp=temp;
			temp=temp->get_next();
			delete secondtemp;
		}
	}
	void start(){
		current=head;
	}
	void next(){
		if(current->get_next()!=nullptr){
			current=current->get_next();
		}else{
			cout<<"current is last element of the list"<<endl;
		}
		
	}
	Dubbly* getstart(){
		return head;
	}
	string getCurrent(){
		return current->getName();
	}
	void priv(){
	if(current!=head){
		current=current->get_priv();
	}else{
		return;
	}	
	}
	int size(){
		return sz;
	}
};
class graph{
	private:
		int vertices;
		List person_name;
		List *arr;
	public:	
	graph(int vert){
		vertices=vert;
		arr=new List[vert];
	}
	int getidx(string nam){
    Dubbly* temp = person_name.head;
    int idx = 0;

    while(temp != nullptr){
        if(nam == temp->getName()){
            return idx;
        }
        temp = temp->get_next();
        idx++;
    }
    return -1;
}
void addEdge(string u,string v){
	if(u=="0" && v=="0"){
		return;
	}
    if(!person_name.find(u)){
        if(person_name.size() >= vertices){
            cout << "Vertex limit exceeded\n";
            return;
        }
        person_name.insert(u);
    }

    if(!person_name.find(v)){
        if(person_name.size() >= vertices){
            cout << "Vertex limit exceeded\n";
            return;
        }
        person_name.insert(v);
    }

    int firstIdx = getidx(u);
    int secondIdx = getidx(v);

    if(firstIdx == -1 || secondIdx == -1){
        cout << "Invalid index\n";
        return;
    }

    if(!arr[firstIdx].find(v)){
        arr[firstIdx].insert(v);
    }
    if(!arr[secondIdx].find(u)){
        arr[secondIdx].insert(u);
    }
}	
	void printGraph(){
		cout<<"Social Network community connection!"<<endl;
		Dubbly* pname=person_name.getstart();
		for(int i=0; i<vertices; i++){
			cout<<"\n["<<pname->getName()<<"]<----------->[ ";
			arr[i].display();
			cout<<"]";
			pname=pname->get_next();
		}
		return;
	}
	~graph(){
		delete[] arr;
	}
	void printperson(){
		Dubbly* pname=person_name.getstart();
		while(pname!=nullptr){
			cout<<pname->getName()<<" ";
			pname=pname->get_next();
		}
		
	}

	//Breadth first Search
	void bfs_helper(string src, bool verify[]){
		Queue bfs;
		bfs.enqueue(src);
		verify[getidx(src)]=true;
		int j;
	while(!bfs.isempty()){
			string u=bfs.getfront();
			bfs.dequeue();
			cout<<u<<" ";
			j=getidx(u);
			Dubbly* tmp=arr[j].head;
			while(tmp!=nullptr){
				int vIdx = getidx(tmp->getName());
          		if(!verify[vIdx]){
                verify[vIdx] = true;
                bfs.enqueue(tmp->getName());
         	   }
            tmp = tmp->get_next();
        }

		}
	}
	
	void bfs_traversal(){
		bool visited[vertices]={false};
		Dubbly* temp = person_name.head;
		int k=1;
  		for(int i=0; i<vertices; i++){
  			if(!visited[i]){
  				cout<<"Community..."<<k<<endl;
  				bfs_helper(temp->getName(), visited);
  				cout << endl;
  				k++;
			  }
			  temp=temp->get_next();
		  }
	}
//Depth first Search
	void dfs_helper(string src, bool verify[]){
		cout<<src<<" ";
		verify[getidx(src)]=true;
		string u=src;
		int j=getidx(u);
		Dubbly* tmp=arr[j].head;
		while(tmp!=nullptr){
			int vIdx = getidx(tmp->getName());
			if(!(verify[vIdx])){
					dfs_helper(tmp->getName(),verify);
				}
				tmp=tmp->get_next();
		}
	
	}
	void dfs_traversal(){
		bool visited[vertices]={false};
   		Dubbly* temp = person_name.head;
   		int k=1;
		for(int i=0; i<vertices; i++){
  			if(!visited[i]){
  				cout<<"Community..."<<k<<endl;
  				dfs_helper(temp->getName(),visited);
  				k++;
  				cout<<endl;
			  }
			  temp=temp->get_next();
		  }
}
//print the that are not in community
void chickverify(string src, bool verify[]){
		Queue bfs;
		bfs.enqueue(src);
		verify[getidx(src)]=true;
		int j;
	while(!bfs.isempty()){
			string u=bfs.getfront();
			bfs.dequeue();
			j=getidx(u);
			Dubbly* tmp=arr[j].head;
			while(tmp!=nullptr){
				int vIdx = getidx(tmp->getName());
          		if(!verify[vIdx]){
                verify[vIdx] = true;
                bfs.enqueue(tmp->getName());
         	   }
            tmp = tmp->get_next();
        }

		}
	}
void NotCommunity(bool visited[]){
		Dubbly* temp = person_name.head;
		for(int i=0; i<vertices; i++){
			if(!visited[i]){
  				bfs_helper(temp->getName(), visited);
  			 }
			  temp=temp->get_next();
		}	
  			
		  }
void NotIn(string nam){
		bool visited[vertices]={false};
		chickverify(nam,visited);
		NotCommunity(visited);
	}
}; 
string split(string str, char delimiter){
	string rstr;
	for(int i=0; i<str.size(); i++){
		if(str[i]!=delimiter){
			rstr=rstr+str[i];
		}else{
			return rstr;
		}
	}
}    
string secondPart(string str, string result, char delimiter){
	string rstr;
	for(int i=result.size()+1; i<str.size(); i++){
		rstr=rstr+str[i];
	}
	return rstr;
}  
bool checkValid(string str){
	bool isvalid=false;
	for(int i=0; i<str.size(); i++){
		if(str[i]==',' && i<str.size()-1){
			isvalid=true;
		}
	}
	return isvalid;
}  
void opition(graph gh){
	int choice;
	cout<<"\nEnter your choice....\n";
	cout<<"1- BFS Traversal\n2- DFS Traversal\n3- for See all friendship\n4- for alternate person Community \n0- for exit \n";
	cout<<"Your choice is ";cin>>choice;
	if(choice==1){
		gh.bfs_traversal();
		cout<<endl;
	}if(choice==2){
		gh.dfs_traversal();
		cout<<endl;	
	}if(choice==3){
		gh.printGraph();
		cout<<endl;		
   }if(choice==4){
	   	string st;
	   	cout<<"Enter the name of person\n";
	   	cin>>st;
	   	cout<<"The person that are not in the community of "<<st<<" \n";
	   	gh.NotIn(st);
   }
   if(choice==0){
   	return;
   }else{
   		opition(gh);
   }
}     
int main(){
	int user;
	cout<<"Enter the number of user ";
	cin>>user;
	graph gh(user);
	string str="1";
	int i=1;
	cout<<"Enter friendship pair in format [ali,sara] And [0,0] for end \n";
	while(str!="0,0"){
	cout<<i<<" : ";cin>>str;
	if(checkValid(str)){
		string result=split(str,',');
		string result2=secondPart(str,result,',');
		gh.addEdge(result, result2);
		i++;
	}else{
		cout<<"Not valid friendship pair\n";
	}	
}
	cout<<endl;
	opition(gh);	
return 0;

}





