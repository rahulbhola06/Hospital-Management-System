#include<iostream>
#include<fstream>
using namespace std;
class hospital
{
	int pid,dcharge,mcharge,bcharge,tcharge,gtcharge;
	int stid;
	char  pn[20],fn[20],age[15],rwp[35],g[15],ad[20],phn[25],alt[25],da[20],blg[10],pr[20];
	char stna[20],stfn[10],stage[15],stg[10],stad[20],stphn[10],stalt[10],stemail[15],stdesi[20],stdep[20];
	public:
	void patient();	
	void add();
	void search();
	void display();
	void modify();
	void del();
	void bill();  
	void doctor();
	void medicine();
	void bed();
	void treatment();
	void staff();
	void sdoc();
	void sadd();
	void ssearch();
	void sdisplay();
	void smodify();
	void sdel();
	void nurse();
	void snadd();
	void snsearch();
	void sndisplay();
	void snmodify();
	void sndel();
	void compounder();
	void scadd();
	void scsearch();
	void scdisplay();
	void scmodify();
	void scdel();
	void receptionist();
	void sradd();
	void srsearch();
	void srdisplay();
	void srmodify();
	void srdel();
	

	

}h;

void hospital::patient()
{
	int ch1;
	system("cls");
	cout<<"==========================================PATIENT MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"1-Add new patient record\n";
	cout<<"2-search patient record\n";
	cout<<"3-Display all record\n";
	cout<<"4-Modify patient record\n";
	cout<<"5-Delete patient record\n";
	cout<<"6-Patient bill generation:\n";
	cout<<"7-Back\n";
	cout<<"\nEnter your choice(1-7):";
	cin>>ch1;
	switch(ch1)
	{
		case 1:
			h.add();
			break;
		case 2:
			h.search();
			break;
		case 3:
			h.display();
			break;
		case 4:
			h.modify();
			break;
		case 5:
			h.del();
			break;
		case 6:
			h.bill();
			break;
		
		
			
	}
}
void hospital::add()
{
	system("cls");
	cout<<"==========================================ADD PATIENT RECORD SECTION=====================================\n\n";
	ofstream ifs("hmsdata.txt",ios::app);
	cout<<"Enter Patient Id:";
	cin>>pid;
	cout<<"Enter Patient name:";
	fflush(stdin);
	gets(pn);
	cout<<"Enter Father name:";
	gets(fn);
	cout<<"Enter patient age:";
	gets(age);
	cout<<"Relation with patient:";
	gets(rwp);
	cout<<"Enter gender:";
	gets(g);
	cout<<"Enter address:";
	gets(ad);
	cout<<"Enter phone number:";
	gets(phn);
	cout<<"Enter  Alternative contact number:";
	gets(alt);
	cout<<"Enter blood group:";
	gets(blg);
	cout<<"Enter pulse rate:";
	gets(pr);
	ifs.write((char*)&h,sizeof(hospital));
	ifs.close();
	
}	
void hospital::search()
{
	int pid1,flag=0;
	system("cls");
	cout<<"==========================================SEARCH PATIENT RECORD SECTION=====================================\n\n";
	ifstream ifs("hmsdata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
		
	}
	cout<<"Enter Patient ID to search:";
	cin>>pid1;
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(pid1==pid)
		{
			flag=1;
			cout<<"\nPatient id:"<<pid;
			cout<<"\nEnter Patient name:"<<pn;
			cout<<"\nPatient father name :"<<fn;
			cout<<"\nPatient age :"<<age;
			cout<<"\nRelation with  patient :"<<rwp;
			cout<<"\nGender of the patient :"<<g;
			cout<<"\nAddress  of the patient :"<<ad;
			cout<<"\nPhone number of the patient :"<<phn;
			cout<<"\nAlternative num of the patient:"<<alt;
			cout<<"\nDate of admit of the patient:"<<da;
			cout<<"\nEnter blood group of the patient :"<<blg;
			cout<<"\nEnter the pluse rate of the patient:"<<pr;

		}
	}
	if(flag==0)
	{
		cout<<"\nPatient ID note found";
	}
	ifs.close();
}

void hospital::display()
{
	
	system("cls");
	cout<<"==========================================DISPLAY ALL RECORD SECTION=====================================\n\n";
	ifstream ifs("hmsdata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
		
	}
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		
	
			cout<<"\n-----------------------------------------------\n";
			cout<<"\nPatient id:"<<pid;
			cout<<"\nEnter Patient name:"<<pn;
			cout<<"\nPatient father name :"<<fn;
			cout<<"\nPatient age :"<<age;
			cout<<"\nRelation with  patient :"<<rwp;
			cout<<"\nGender of the patient :"<<g;
			cout<<"\nAddress  of the patient :"<<ad;
			cout<<"\nPhone number of the patient :"<<phn;
			cout<<"\nAlternative num of the patient:"<<alt;
			cout<<"\nDate of admit of the patient:"<<da;
			cout<<"\nEnter blood group of the patient :"<<blg;
			cout<<"\nEnter the pluse rate of the patient:"<<pr;
			cout<<"\nDoctor Charge:"<<dcharge;
			cout<<"\nMedicine Charge:"<<mcharge;
			cout<<"\nBed Charge:"<<bcharge;
			cout<<"\nTreatment Charge:"<<tcharge;
			cout<<"\nGross Total:"<<gtcharge;
			cout<<"\n-----------------------------------------------\n";
		
	}
	ifs.close();
}

void hospital::modify()

{
	int pid3,flag=0,choice2;
	system("cls");
	cout<<"==========================================MODIFY RECORD SECTION=====================================\n\n";
	ifstream ifs("hmsdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter patient ID to modify:";
	cin>>pid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(pid3==pid)
		{
			flag=1;
			cout<<"\nYou can modify the follwing detail:";
			cout<<"\n1-Enter Patient Id:";
			cout<<"\n2-Patient Name:"<<pn;
			cout<<"\n3-Patient father name :"<<fn;
			cout<<"\n4-Patient age :"<<age;
			cout<<"\n5-Relation with  patient :"<<rwp;
			cout<<"\n6-Gender of the patient :"<<g;
			cout<<"\n7-Address  of the patient :"<<ad;
			cout<<"\n8-Phone number of the patient :"<<phn;
			cout<<"\n9-Alternative num of the patient:"<<alt;
			cout<<"\n10-Date of admit of the patient:"<<da;
			cout<<"\n11-Enter blood group of the patient :"<<blg;
			cout<<"\n12-Enter the pluse rate of the patient:"<<pr;
			cout<<"\nEnter yout choice(1-13)";
			cin>>choice2;
			fflush(stdin);
			switch(choice2)
			{
				case 1:
					cout<<"\nEnter Patient Id:";
					cin>>pid;
					break;
				case 2:
					cout<<"\nEnter Patient Name:";
					gets(pn);
					break;
				case 3:
					cout<<"\nEnter Father name:";
					gets(fn);
					break;
				case 4:
					cout<<"\nEnter Patient age:";
					gets(age);
					break;
				case 5:
					cout<<"\nEnter Relationship with patient:";
					gets(rwp);
					break;
				case 6:
					cout<<"\nEnter Grnder:";
					gets(g);
					break;
				case 7:
					cout<<"\nEnter address:";
					gets(ad);
					break;
				case 8:
					cout<<"\nEnter phone number:";
					gets(phn);
					break;
				case 9:
					cout<<"\nEnter alternative number :";
					gets(alt);
					break;
				case 10:
					cout<<"\nEnter date of admit:";
					gets(da);
					break;
				case 11:
					cout<<"\nEnter blood group:";
					gets(blg);
					break;
				case 12:
					cout<<"\nEnter pulse rate:";
					gets(pr);
					break;
			}
			ofs.write((char*)&h,sizeof(hospital));
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\npatient ID not found";
	}
	ifs.close();
	ofs.close();
	remove("hmsdata.txt");
	rename("temp.txt","hmsdata.txt");
	
}

void hospital::del()
{
	int pid3,flag=0,choice2;
	system("cls");
	cout<<"==========================================DELETE RECORD SECTION=====================================\n\n";
	ifstream ifs("hmsdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter patient ID to delete:";
	cin>>pid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(pid3==pid)
		{
			flag=1;
			cout<<"\nDelete record successfully";
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nPatient ID not found";
	}
	ifs.close();
	ofs.close();
	remove("hmsdata.txt");
	rename("temp.txt","hmsdata.txt");
	
}

void hospital::bill()
{
	int pid4,ch4,flag=0;
	system("cls");
	cout<<"==========================================PATIENT BILL GENERATION=====================================\n\n";
	ifstream ifs("hmsdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\n Enter patient ID to generate bill:";
	cin>>pid4;
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(pid4==pid)
		{
			flag=1;
			cout<<"\npatient charges:-\n";
			cout<<"1-Docter charges\n";
			cout<<"2-Medicien charges\n";
			cout<<"3-Bed charges\n";
			cout<<"4-Treatment charges\n";
			cout<<"Enter Your choice(1-4)";
			cin>>ch4;
			switch(ch4)
			{
				case 1:
					h.doctor();
					break;
			
				case 2:
					h.medicine();
					break;
					
				case 3:
					h.bed();
					break;
					
				case 4:
					h.treatment();
					break;
					
			}
				gtcharge=dcharge+mcharge+bcharge+tcharge;
				ofs.write((char*)&h, sizeof(hospital));
 
		}
		else
		{
				ofs.write((char*)&h, sizeof(hospital));

		}
	}
	if(flag==0)
	{
		cout<<"\npatient ID not found";
	}
	ifs.close();
	ofs.close();
	remove("hmsdata.txt");
	rename("temp.txt","hmsdata.txt");
}

void hospital::doctor()
{
	int chh,time,Ck=1000, Dm=1500,Am=600,Fk=1000,Sp=500,Ms=1000,Rr=2000;
	system("cls");
	cout<<"=========================================CALCULATION OF DOCTOR CHARGE=============================================\n\n";
	cout<<"\nPatient Id:"<<pid;
	cout<<"\nPatient Name:"<<pn;
	cout<<"\n------------------------------------------------------------------------------------------------------\n";
	cout<<"\nOur Available Doctor's are:-";
	cout<<"\n1-Ck Rao(Surgen)";
	cout<<"\n2-Dinak Mohapatra( Heart Surgen)";
	cout<<"\n3-Aris Mahal(Nurologist)";
	cout<<"\n4-Fran Khan(Child Specialist)";
	cout<<"\n5-Sk Paul(Orthopedist)";
	cout<<"\n6-Manish shaul(Dermatologist)";
	cout<<"\n7-Rohan Ran(Cardiologist)";
	cout<<"\nSelect your Specialist:";
	cin>>chh;
	switch(chh)
	{
		case 1:
		cout<<"\nConsulted Doctor: Ck Rao";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Ck*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;	
		case 2:
		cout<<"\nConsulted Doctor: Dinak Mohapatra ";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Dm*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;
		case 3:
		cout<<"\nConsulted Doctor: Aris Mahal";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Am*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;
		case 4:
		cout<<"\nConsulted Doctor: Faran Khan";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Fk*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;
		case 5:
		cout<<"\nConsulted Doctor: Sk Paul";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Sp*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;
		case 6:
		cout<<"\nConsulted Doctor: Manish Shaul";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Ms*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;
		case 7:
		cout<<"\nConsulted Doctor: Rohan Ran";
		cout<<"\nEnter No.of checkup Times:";
		cin>>time;
		dcharge=Rr*time;
		cout<<"\nDoctor Charge="<<dcharge;
		break;	
	}
	
}
void hospital::medicine()
{ 
	
	int ka,cz=40,an=50,np=20,mn=10,pl=30,abl=15,rd=10,mf=30,lt=10,it=30,dc=10,ez=20,qty,total=0,cost=0,price;
	char ran;
	system("cls");
	cout<<"==================CALCULATION OF MEDICINE CHARGE=========================\n\n";
	cout<<"\nPatient ID:"<<pid;
	cout<<"\nPatient Name:"<<pn;
	cout<<"\n--------------------------------------------------------------------";	
	cout<<"\nHere are the medicine area:-";
	cout<<"\n1-Cetirizine";
	cout<<"\n2-Amoxicillin";
	cout<<"\n3-Naproxen";
	cout<<"\n4-Morphine";
	cout<<"\n5-Penicillin";
	cout<<"\n6-Albuterol";
	cout<<"\n7-Ranitidine";
	cout<<"\n8-Metformin";
	cout<<"\n9-Losartan";
	cout<<"\n10-Injection";
	cout<<"\n11-Doxycycline";
	cout<<"\n12-Ezetimibe";
	do{
	cout<<"\nEnter your requirenents medicine (1-12): ";
	cin>>ka;
	switch(ka)
	{
		case 1:
		cout<<"\nCetirizine";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=cz*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 2:
		cout<<"\nAmoxicillin";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=an*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 3:
		cout<<"\nNaproxen";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=np*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		case 4:
		cout<<"\nMorphine";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=mn*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 5:
		cout<<"\nPenicillin";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=pl*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 6:
		cout<<"\nAlbuterol";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=abl*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 7:
		cout<<"\nRanitidine";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=rd*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 8:
		cout<<"\nMetformin";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=mf*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
			
		case 9:
		cout<<"\nLosartan";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=lt*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 10:
		cout<<"\nInjection";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=it*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 11:
		cout<<"\nDoxycycline";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=dc*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
		
		case 12:
		cout<<"\nEzetimibe";
		cout<<"\nEnter quentyte:";
		cin>>qty;
		mcharge=ez*qty;
		cout<<"\nmedicine charge="<<mcharge;
		break;
	}
	cout<<"\nDo you want to continue again(Y/N)";
	cin>>ran;
}while(ran=='Y'||ran=='y');
}

void hospital::bed()
{
	int bch,days,mb=1000,ib=4000,eb=5000,lb=3000,pb=3000;
	system("cls");
	cout<<"==================CALCULATION OF BED CHARGE=========================\n\n";
	cout<<"\nPatient ID:"<<pid;
	cout<<"\nPatient Name:"<<pn;
	cout<<"\n--------------------------------------------------------------------";	
	cout<<"\nOur Available Beds Are:-";
	cout<<"\n1. Manual Bed";
	cout<<"\n2. ICU Bed";
	cout<<"\n3. Electric Bed";
	cout<<"\n4. Lowhospital Bed";
	cout<<"\n5. Pediatric Bed";
	cout<<"\nSelect Your Bed:";
	cin>>bch;
	switch(bch)
	{
		case 1:
		cout<<"\nChoose Bed: Manual Bed";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		bcharge=mb*days;
		cout<<"\nBed Charge="<<bcharge;
		break;
		case 2:
		cout<<"\nChoose Bed: ICU Bed";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		bcharge=ib*days;
		cout<<"\nBed Charge="<<bcharge;
		break;
		case 3:
		cout<<"\nChoose Bed: Electric Bed";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		bcharge=eb*days;
		cout<<"\nBed Charge="<<bcharge;
		break;
		case 4:
		cout<<"\nChoose Bed: Lowhospital Bed";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		bcharge=lb*days;
		cout<<"\nBed Charge="<<bcharge;
		break;
		case 5:
		cout<<"\nChoose Bed: Pediatric Bed";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		bcharge=pb*days;
		cout<<"\nBed Charge="<<bcharge;
		break;
	}
}

void hospital::treatment()
{
	int ais,days,ry=2000,ct=5000,it=300,dst=600,ot=10000,srt=2000,cty=30000,db=500,ivf=6000,bp=2200,hrt=20000,ott=15000;
	system("cls");
	cout<<"====================================CALCULATION OF TREATMENT CHARGE===================================\n\n";
	cout<<"\nPatient ID:"<<pid;
	cout<<"\nPatient Name:"<<pn;
	cout<<"\n--------------------------------------------------------------------";	
	cout<<"\nOur Available Beds Are:-";
	cout<<"\n1. Radiation Therapy";
	cout<<"\n2. CT scan surgery";
	cout<<"\n3. Immuno Therapy";
	cout<<"\n4. Dialysis Therapy";
	cout<<"\n5. Organ Transplant";
	cout<<"\n6. Skin Rash Treatment";
	cout<<"\n7. Chemotherapy";
	cout<<"\n8. Diabetes";
	cout<<"\n9. IVF Treatment";
	cout<<"\n10. BP Treatment";
	cout<<"\n11. Hormon replacement therapy";
	cout<<"\n12. Orthotics Treatment";
	cout<<"\nSelect your treatment according to your disease:";
	cin>>ais;
	switch(ais)
	{
		case 1:
		cout<<"\nRadiation Therapy";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=ry*days;
		cout<<"\nRadiation Therapy="<<tcharge;
		break;
		
	  	case 2:
		cout<<"\nCT scan surgery";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=ct*days;
		cout<<"\nCT scan surgery="<<tcharge;
		break;
		
		case 3:
		cout<<"\n Immuno Therapy";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=it*days;
		cout<<"\n Immuno Therapy="<<tcharge;
		break;
		
		case 4:
		cout<<"\nDialysis Therapy";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=dst*days;
		cout<<"\nDialysis Therapy="<<tcharge;
		break;
		
		case 5:
		cout<<"\nOrgan Transplant";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=ot*days;
		cout<<"\nOrgan Transplant="<<tcharge;
		break;
		
		case 6:
		cout<<"\nSkin Rash Treatment";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=srt*days;
		cout<<"\nSkin Rash Treatment="<<tcharge;
		break;
		
		case 7:
		cout<<"\nChemotherapy";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=cty*days;
		cout<<"\nChemotherapy="<<tcharge;
		break;
		
		case 8:
		cout<<"\nDiabetes";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=db*days;
		cout<<"\nDiabetes="<<tcharge;
		break;
		
		case 9:
		cout<<"\nIVF Treatment";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=ivf*days;
		cout<<"\nIVF Treatment="<<tcharge;
		break;
		
		case 10:
		cout<<"\nBP Treatment";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=bp*days;
		cout<<"\nBP Treatment="<<tcharge;
		break;
		
		case 11:
		cout<<"\nHormon replacement therapy";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=hrt*days;
		cout<<"\nHormon replacement therapy="<<tcharge;
		break;
		
		case 12:
		cout<<"\nOrthotics Treatment";
		cout<<"\nEnter No. of Days:";
		cin>>days;
		tcharge=ott*days;
		cout<<"\nOrthotics Treatment="<<tcharge;
		break;
	}
}

void hospital::staff()
{
	int ch2;
	system("cls");
	cout<<"==========================================DOCTOR MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"1-Add doctor staff record\n";
	cout<<"2-Add nurse staff record\n";
	cout<<"3-Add compounder staff record\n";
	cout<<"4-Add receptionist staff record\n";
	cout<<"5-Back\n";
	cout<<"\nEnter your choice(1-5):";
	cin>>ch2;
	switch(ch2)
	{
		case 1:
			h.sdoc();
			break;
		case 2:
			h.nurse();
			break;
		case 3:
			h.compounder();
			break;
		case 4:
			h.receptionist();
			break;	
	}
}

void hospital::sdoc()
{
	int chh1;
	system("cls");
	cout<<"==========================================DOCTOR MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"1-Add new doctor record\n";
	cout<<"2-Search doctor record\n";
	cout<<"3-Display all record\n";
	cout<<"4-Modify doctor record\n";
	cout<<"5-Delete doctor record\n";
	cout<<"6-Doctor salary generation:\n";
	cout<<"7-Back\n";
	cout<<"\nEnter your choice(1-7):";
	cin>>chh1;
	switch(chh1)
	{
		case 1:
			h.sadd();
			break;
		case 2:
			h.ssearch();
			break;
		case 3:
			h.sdisplay();
			break;
		case 4:
			h.smodify();
			break;
		case 5:
			h.sdel();
			break;
	}
}
void hospital::sadd()
{
	system("cls");
	cout<<"==========================================ADD DOCTOR RECORD SECTION=====================================\n\n";
	ofstream ifs("staffdata.txt",ios::app);
	cout<<"Enter doctor Id:";
	cin>>stid;
	cout<<"Enter doctor name:";
	fflush(stdin);
	gets(stna);
	cout<<"Enter doctor Age:";
	gets(stage);
	cout<<"Enter doctor's father name:";
	gets(stfn);
	cout<<"Enter Gender:";
	gets(stg);
	cout<<"Enter address:";
	gets(stad);
	cout<<"Enter phone number:";
	gets(stphn);
	cout<<"Enter alternative number:";
	gets(stalt);
	cout<<"Enter email address:";
	gets(stemail);
	cout<<"Enter designation:";
	gets(stdesi);
	cout<<"Enter the department:";
	gets(stdep);
	ifs.write((char*)&h,sizeof(hospital));
	ifs.close();

}

void hospital::ssearch()
{
	int stid1,flag=0;
	system("cls");
	cout<<"==========================================SEARCH DOCTOR RECORD SECTION=====================================\n\n";
	ifstream ifs("staffdata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
		
	}
	cout<<"Enter Doctor ID to search:";
	cin>>stid1;
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid1==stid)
		{
			flag=1;
			cout<<"\nStaff id:"<<stid;
			cout<<"\nEnter Staff name:"<<stna;
			cout<<"\nStaff father name:"<<stfn;
			cout<<"\nStaff age:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone num:"<<stphn;
			cout<<"\nAlternative num:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nEnter designation:"<<stdesi;
			cout<<"\nEnter department:"<<stdep;
		}
	}
	if(flag==0)
	{
		cout<<"\nDoctor ID note found";
	}
	ifs.close();
}

void hospital::sdisplay()
{
	
	system("cls");
	cout<<"==========================================DISPLAY ALL RECORD SECTION=====================================\n\n";
	ifstream ifs("staffdata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
	}
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		
	
			cout<<"\n-----------------------------------------------";
			cout<<"\nDoctor id:"<<stid;
			cout<<"\nEnter Doctor name:"<<stna;
			cout<<"\nDoctor father name:"<<stfn;
			cout<<"\nDoctor age:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone num:"<<stphn;
			cout<<"\nAlternative num:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nDesignation:"<<stdesi;
			cout<<"\nDepartment:"<<stdep;
			cout<<"\n-----------------------------------------------";
		
	}
	ifs.close();
}

void hospital::smodify()
{
	int stid3,flag=0,choice3;
	system("cls");
	cout<<"==========================================MODIFY RECORD SECTION=====================================\n\n";
	ifstream ifs("staffdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter doctor ID to modify:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=2;
			cout<<"\nYou can modify the follwing detail:";
			cout<<"\n1-Enter doctor name:";
			cout<<"\n2-doctor father name:";
			cout<<"\n3-age:";
			cout<<"\n4-Gender:";
			cout<<"\n5-Address:";
			cout<<"\n6-Phone num :";
			cout<<"\n7-Alternative num:";
			cout<<"\n8-Email id:";
			cout<<"\n9-Designation:";
			cout<<"\n10-Department:";
			cout<<"\nEnter yout choice(1-10)";
			cin>>choice3;
			fflush(stdin);
			switch(choice3)
			{
				case 1:
					cout<<"\nEnter doctor Name:";
					gets(stna);
					break;
				case 2:
					cout<<"\nEnter doctor father name:";
					gets(stfn);
					break;
				case 3:
					cout<<"\nEnter age:";
					gets(stage);
					break;
				case 4:
					cout<<"\nEnter Gender:";
					gets(stg);
					break;
				case 5:
					cout<<"\nEnter Address:";
					gets(stad);
					break;
				case 6:
					cout<<"\nEnter phone num :";
					gets(stphn);
					break;
				case 7:
					cout<<"\nEnter alternative num:";
					gets(stalt);
					break;
				case 8:
					cout<<"\nEnter email id:";
					gets(stemail);
					break;
				case 9:
					cout<<"\nEnter designation:";
					gets(stdesi);
					break;
					
				case 10:
					cout<<"\nEnter department:";
					gets(stdep);
					break;
			}
			ofs.write((char*)&h,sizeof(hospital));
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nDoctor ID not found";
	}
	ifs.close();
	ofs.close();
	remove("staffdata.txt");
	rename("temp.txt","staffdata.txt");
	
}

void hospital::sdel()
{
	int stid3,flag=0,choice2;
	system("cls");
	cout<<"==========================================DELETE RECORD SECTION=====================================\n\n";
	ifstream ifs("staffdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter doctor ID to delete:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nDelete record successfully";
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nDoctor  ID not found";
	}
	ifs.close();
	ofs.close();
	remove("staffdata.txt");
	rename("temp.txt","staffdata.txt");
	
}

void hospital::nurse()
{
	int chh4;
	system("cls");
	cout<<"==========================================NURSE MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"1-Add new nurse record\n";
	cout<<"2-Search nurse record\n";
	cout<<"3-Display all record\n";
	cout<<"4-Modify nurse record\n";
	cout<<"5-Delete nurse record\n";
	cout<<"6-Nurse salary generation:\n";
	cout<<"7-Back\n";
	cout<<"\nEnter your choice(1-7):";
	cin>>chh4;
	switch(chh4)
	{
		case 1:
			h.snadd();
			break;
		case 2:
			h.snsearch();
			break;
		case 3:
			h.sndisplay();
			break;
		case 4:
			h.snmodify();
			break;
		case 5:
			h.sndel();
			break;
	}	
}
void hospital::snadd()
{
	system("cls");
	cout<<"==========================================ADD NURSE RECORD SECTION=====================================\n\n";
	ofstream ifs("nursedata.txt",ios::app);
	cout<<"Enter nurse Id:";
	cin>>stid;
	cout<<"Enter nurse name:";
	fflush(stdin);
	gets(stna);
	cout<<"Enter father name:";
	gets(stfn);
	cout<<"Enter age:";
	gets(stage);
	cout<<"Enter Gender:";
	gets(stg);
	cout<<"Enter address:";
	gets(stad);
	cout<<"Enter phone num:";
	gets(stphn);
	cout<<"Enter Contact alternative num:";
	gets(stalt);
	cout<<"Enter  emailid:";
	gets(stemail);
	cout<<"Enter designation:";
	gets(stdesi);
	cout<<"Enter department:";
	gets(stdep);
	ifs.write((char*)&h,sizeof(hospital));
	ifs.close();
}

void hospital::snsearch()
{
	int stid1,flag=0;
	system("cls");
	cout<<"==========================================SEARCH NURSE RECORD SECTION=====================================\n\n";
	ifstream ifs("nursedata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
		
	}
	cout<<"Enter Nurse ID to search:";
	cin>>stid1;
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid1==stid)
		{
			flag=1;
			cout<<"\nStaff id:"<<stid;
			cout<<"\nEnter Staff name:"<<stna;
			cout<<"\nStaff father name:"<<stfn;
			cout<<"\nStaff age:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone num:"<<stphn;
			cout<<"\nAlternative num:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nEnter designation:"<<stdesi;
			cout<<"\nEnter department:"<<stdep;
			
		}
	}
	if(flag==0)
	{
		cout<<"\nNurse ID note found";
	}
	ifs.close();
}

void hospital::sndisplay()
{
	system("cls");
	cout<<"==========================================DISPLAY ALL RECORD SECTION=====================================\n\n";
	ifstream ifs("nursedata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
	}
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		
	
			cout<<"\n-----------------------------------------------";
			cout<<"\nNurse id:"<<stid;
			cout<<"\nEnter Nurse name:"<<stna;
			cout<<"\nNurse father name:"<<stfn;
			cout<<"\nage:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone num:"<<stphn;
			cout<<"\nAlternative num:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nDesignation:"<<stdesi;
			cout<<"\nDepartment:"<<stdep;
			cout<<"\n-----------------------------------------------";
		
	}
	ifs.close();
}

void hospital::snmodify()
{
	int stid3,flag=0,choice3;
	system("cls");
	cout<<"==========================================MODIFY RECORD SECTION=====================================\n\n";
	ifstream ifs("nursedata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter nurse ID to modify:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nYou can modify the follwing detail:";
			cout<<"\n1-Enter nurse name:";
			cout<<"\n2-nurse father name:";
			cout<<"\n3-Age:";
			cout<<"\n4-Gender:";
			cout<<"\n5-Address:";
			cout<<"\n6-Phone number :";
			cout<<"\n7-Alternative num:";
			cout<<"\n8-Email id:";
			cout<<"\n9-Designation:";
			cout<<"\n10-Department:";
			cout<<"\nEnter yout choice(1-10)";
			cin>>choice3;
			fflush(stdin);
			switch(choice3)
			{
				case 1:
					cout<<"\nEnter nurse Name:";
					gets(stna);
					break;
				case 2:
					cout<<"\nEnter nurse father name:";
					gets(stfn);
					break;
				case 3:
					cout<<"\nEnter age:";
					gets(stage);
					break;
				case 4:
					cout<<"\nEnter Gender:";
					gets(stg);
					break;
				case 5:
					cout<<"\nEnter Address:";
					gets(stad);
					break;
				case 6:
					cout<<"\nEnter phone num :";
					gets(stphn);
					break;
				case 7:
					cout<<"\nEnter Alternative:";
					gets(stalt);
					break;
				case 8:
					cout<<"\nEnter email id:";
					gets(stemail);
					break;
				case 9:
					cout<<"\nEnter Designation:";
					gets(stdesi);
					break;
					
				case 10:
					cout<<"\nEnter department:";
					gets(stdep);
			}
			ofs.write((char*)&h,sizeof(hospital));
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nNurse ID not found";
	}
	ifs.close();
	ofs.close();
	remove("nursedata.txt");
	rename("temp.txt","nursedata.txt");
}

void hospital::sndel()
{
	int stid3,flag=0,choice2;
	system("cls");
	cout<<"==========================================DELETE RECORD SECTION=====================================\n\n";
	ifstream ifs("nursedata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter Nurse ID to delete:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nDelete record successfully";
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nNurse ID not found";
	}
	ifs.close();
	ofs.close();
	remove("nursedata.txt");
	rename("temp.txt","nursedata.txt");
}

void hospital::compounder()
{
	int chh5;
	system("cls");
	cout<<"==========================================DOCTOR MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"1-Add new compounder record\n";
	cout<<"2-Search compounder record\n";
	cout<<"3-Display all record\n";
	cout<<"4-Modify compounder record\n";
	cout<<"5-Delete compounder record\n";
	cout<<"6-Compounder salary generation:\n";
	cout<<"7-Back\n";
	cout<<"\nEnter your choice(1-7):";
	cin>>chh5;
	switch(chh5)
	{
		case 1:
			h.scadd();
			break;
		case 2:
			h.scsearch();
			break;
		case 3:
			h.scdisplay();
			break;
		case 4:
			h.scmodify();
			break;
		case 5:
			h.scdel();
			break;
	}
}

void hospital::scadd()
{
	system("cls");
	cout<<"==========================================ADD NURSE RECORD SECTION=====================================\n\n";
	ofstream ifs("compdata.txt",ios::app);
	cout<<"Enter compounder Id:";
	cin>>stid;
	cout<<"Enter compounder name:";
	fflush(stdin);
	gets(stna);
	cout<<"Enter compounder father name:";
	gets(stfn);
	cout<<"Enter compounder age:";
	gets(stage);
	cout<<"Enter Gender:";
	gets(stg);
	cout<<"Enter address:";
	gets(stad);
	cout<<"Enter phone number:";
	gets(stphn);
	cout<<"Enter alternative num:";
	gets(stalt);
	cout<<"Enter  email id:";
	gets(stemail);
	cout<<"Enter designation:";
	gets(stdesi);
	cout<<"Enter department:";
	gets(stdep);
	ifs.write((char*)&h,sizeof(hospital));
	ifs.close();
}

void hospital::scsearch()
{
	int stid1,flag=0;
	system("cls");
	cout<<"==========================================SEARCH NURSE RECORD SECTION=====================================\n\n";
	ifstream ifs("compdata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
		
	}
	cout<<"Enter compounder ID to search:";
	cin>>stid1;
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid1==stid)
		{
			flag=1;
			cout<<"\nStaff id:"<<stid;
			cout<<"\nEnter Staff name:"<<stna;
			cout<<"\nStaff father name :"<<stfn;
			cout<<"\nStaff age:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone number:"<<stphn;
			cout<<"\nAlternative:"<<stalt;
			cout<<"\nEmail id:"<<stemail;	
			cout<<"\nDesignation:"<<stdesi;
			cout<<"\nDepartment:"<<stdep;
		}
	}
	if(flag==0)
	{
		cout<<"\nCompounder ID note found";
	}
	ifs.close();
}

void hospital::scdisplay()
{
	system("cls");
	cout<<"==========================================DISPLAY ALL RECORD SECTION=====================================\n\n";
	ifstream ifs("compdata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
	}
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		
	
			cout<<"\n-----------------------------------------------";
			cout<<"\nCompounder id:"<<stid;
			cout<<"\nEnter Compounder name:"<<stna;
			cout<<"\nCompounder father name:"<<stfn;
			cout<<"\nAge:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone number:"<<stphn;
			cout<<"\nAlternative number:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nEnter designation:"<<stdesi;
			cout<<"\nEnter department:"<<stdep;
			cout<<"\n-----------------------------------------------";
		
	}
	ifs.close();
}

void hospital::scmodify()
{
		int stid3,flag=0,choice3;
	system("cls");
	cout<<"==========================================MODIFY RECORD SECTION=====================================\n\n";
	ifstream ifs("compounderdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter compounder ID to modify:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nYou can modify the follwing detail:";
			cout<<"\n1-Enter compounder name:";
			cout<<"\n2-Compounder father name:";
			cout<<"\n3-Age:";
			cout<<"\n4-Gender:";
			cout<<"\n5-Address:";
			cout<<"\n6-Phone number:";
			cout<<"\n7-Alternative num:";
			cout<<"\n8-Email id:";
			cout<<"\n9-Designation:";
			cout<<"\n10-Department:";
			cout<<"\nEnter yout choice(1-10)";
			cin>>choice3;
			fflush(stdin);
			switch(choice3)
			{
				case 1:
					cout<<"\nEnter compounder Name:";
					gets(stna);
					break;
				case 2:
					cout<<"\nEnter compounder father name:";
					gets(stfn);
					break;
				case 3:
					cout<<"\nEnter age:";
					gets(stage);
					break;
				case 4:
					cout<<"\nEnter Gender:";
					gets(stg);
					break;
				case 5:
					cout<<"\nEnter Address:";
					gets(stad);
					break;
				case 6:
					cout<<"\nEnter Phone number :";
					gets(stphn);
					break;
				case 7:
					cout<<"\nEnter alternative num:";
					gets(stalt);
					break;
				case 8:
					cout<<"\nEnter emailid:";
					gets(stemail);
					break;
				case 9:
					cout<<"\nEnter designation:";
					gets(stdesi);
					break;
					
				case 10:
					cout<<"\nEnter department:";
					gets(stdep);
					break;
			}
			ofs.write((char*)&h,sizeof(hospital));
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nCompounder ID not found";
	}
	ifs.close();
	ofs.close();
	remove("compounderdata.txt");
	rename("temp.txt","compounderdata.txt");
}

void hospital::scdel()
{
	int stid3,flag=0,choice2;
	system("cls");
	cout<<"==========================================DELETE RECORD SECTION=====================================\n\n";
	ifstream ifs("compounderdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter compounder ID to delete:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nDelete record successfully";
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nCompounder ID not found";
	}
	ifs.close();
	ofs.close();
	remove("compounderdata.txt");
	rename("temp.txt","compounderdata.txt");
}

void hospital::receptionist()
{
	int chh6;
	system("cls");
	cout<<"==========================================RECEPTIONIST MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"1-Add new Receptionists record\n";
	cout<<"2-Search Receptionists record\n";
	cout<<"3-Display all record\n";
	cout<<"4-Modify Receptionists record\n";
	cout<<"5-Delete Receptionists record\n";
	cout<<"6-Receptionists salary generation:\n";
	cout<<"7-Back\n";
	cout<<"\nEnter your choice(1-7):";
	cin>>chh6;
	switch(chh6)
	{
		case 1:
			h.sradd();
			break;
		case 2:
			h.srsearch();
			break;
		case 3:
			h.srdisplay();
			break;
		case 4:
			h.srmodify();
			break;
		case 5:
			h.srdel();
			break;
	
}
}

void hospital::sradd()
{
	system("cls");
	cout<<"==========================================ADD RECEPTIONIST RECORD SECTION=====================================\n\n";
	ofstream ifs("receptionistdata.txt",ios::app);
	cout<<"Enter receptionists Id:";
	cin>>stid;
	cout<<"Enter receptionists name:";
	fflush(stdin);
	gets(stna);
	cout<<"Enter receptionists father name:";
	gets(stfn);
	cout<<"Enter age:";
	gets(stage);
	cout<<"Enter Gender:";
	gets(stg);
	cout<<"Enter address:";
	gets(stad);
	cout<<"Enter phone number:";
	gets(stphn);
	cout<<"Enter alternative number:";
	gets(stalt);
	cout<<"Enter email id:";
	gets(stemail);
	cout<<"Enter designation:";
	gets(stdesi);
	cout<<"Enter department:";
	ifs.write((char*)&h,sizeof(hospital));
	ifs.close();
	}

void hospital::srsearch()
{
	int stid1,flag=0;
	system("cls");
	cout<<"==========================================SEARCH RECEPTIONIST RECORD SECTION=====================================\n\n";
	ifstream ifs("receptiondata.txt");
	if(!ifs)
	{
		cout<<"File does't exist";
		exit(0);
		
	}
	cout<<"Enter receptionists ID to search:";
	cin>>stid1;
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid1==stid)
		{
			flag=1;
			cout<<"\nStaff id:"<<stid;
			cout<<"\nEnter Staff name:"<<stna;
			cout<<"\nStaff father name:"<<stfn;
			cout<<"\nStaff age :"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone number:"<<stphn;
			cout<<"\nAlternative num:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nDesignation:"<<stdesi;
			cout<<"\nDepartment:"<<stdep;
		}
	}
	if(flag==0)
	{
		cout<<"\nCompounder ID note found";
	}
	ifs.close();
}

void hospital::srdisplay()
{
	system("cls");
	cout<<"==========================================DISPLAY ALL RECORD SECTION=====================================\n\n";
		ifstream hms("recdata.txt");
	if(!hms)
	{
		cout<<"File does't exist";
		exit(0);
	}
	while(hms.read((char*)&h,sizeof(hospital)))
	{
		
	
			cout<<"\n-----------------------------------------------";
			cout<<"\nReceptionists id:"<<stid;
			cout<<"\nEnter Receptionists name:"<<stna;
			cout<<"\nReceptionists father name:"<<stfn;
			cout<<"\nAge:"<<stage;
			cout<<"\nGender:"<<stg;
			cout<<"\nAddress:"<<stad;
			cout<<"\nPhone number:"<<stphn;
			cout<<"\nAlternative num:"<<stalt;
			cout<<"\nEmail id:"<<stemail;
			cout<<"\nDesignation:"<<stdesi;
			cout<<"\nDepartment:"<<stdep;
			cout<<"\n-----------------------------------------------";
		
	}
	hms.close();
}

void hospital::srmodify()
{
		int stid3,flag=0,choice3;
	system("cls");
	cout<<"==========================================MODIFY RECORD SECTION=====================================\n\n";
	ifstream ifs("receptionistdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter receptionist ID to modify:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nYou can modify the follwing detail:";
			cout<<"\n1-Enter receptionists name:";
			cout<<"\n2-receptionists father name:";
			cout<<"\n3-Age:";
			cout<<"\n4-Gender:";
			cout<<"\n5-Address:";
			cout<<"\n6-Phone number :";
			cout<<"\n7-Alternative number:";
			cout<<"\n8-Email id:";
			cout<<"\n9-Designation:";
			cout<<"\10-Department:";
			cout<<"\nEnter yout choice(1-9)";
			cin>>choice3;
			fflush(stdin);
			switch(choice3)
			{
				case 1:
					cout<<"\nEnter receptionit Name:";
					gets(stna);
					break;
				case 2:
					cout<<"\nEnter father name:";
					gets(stfn);
					break;
				case 3:
					cout<<"\nEnter age:";
					gets(stage);
					break;
				case 4:
					cout<<"\nEnter Gender:";
					gets(stg);
					break;
				case 5:
					cout<<"\nEnter Address:";
					gets(stad);
					break;
				case 6:
					cout<<"\nEnter phone number :";
					gets(stphn);
					break;
				case 7:
					cout<<"\nEnter alternative num:";
					gets(stalt);
					break;
				case 8:
					cout<<"\nEnter email id:";
					gets(stemail);
					break;
				case 9:
					cout<<"\nEnter designation:";
					gets(stdesi);
					break;
					
				case 10:
					cout<<"\nEnter department:";
					gets(stdep);
					break;
			}
			ofs.write((char*)&h,sizeof(hospital));
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nReceptionists ID not found";
	}
	ifs.close();
	ofs.close();
	remove("receptionistdata.txt");
	rename("temp.txt","receptionistdata.txt");
}

void hospital::srdel()
{
		int stid3,flag=0,choice2;
	system("cls");
	cout<<"==========================================DELETE RECORD SECTION=====================================\n\n";
	ifstream ifs("receptionistdata.txt");
	if(!ifs)
	{
		cout<<"\nFile doesn't exist";
		exit(0);
	}
	ofstream ofs("temp.txt");
	cout<<"\nEnter Receptionists ID to delete:";
	cin>>stid3;
	fflush(stdin);
	while(ifs.read((char*)&h,sizeof(hospital)))
	{
		if(stid3==stid)
		{
			flag=1;
			cout<<"\nDelete record successfully";
		}
		else
		{
			ofs.write((char*)&h,sizeof(hospital));
		}
	}
	if(flag==0)
	{
		cout<<"\nReceptionists ID not found";
	}
	ifs.close();
	ofs.close();
	remove("receptionistdata.txt");
	rename("temp.txt","receptionistdata.txt");
}

int main()
{
	
		int ch;
	char choice;
	do
	{
	system("cls");
	cout<<"==========================================WELCOME TO OUR HOSPITAL MANAGEMENT SYSTEM=====================================\n\n";
	cout<<"\n1-Patient Management system";
	cout<<"\n2-Staff Management system";
	cout<<"\n3-Hospital services";
	cout<<"\n4-Exit";
	cout<<"\nEnter your choice(1-4):";
	cin>>ch;
	switch(ch)
	{
		case 1:
			h.patient();
			break;
		case 2:
			h.staff();
			break;
			
		case 3:
			h.nurse();
			break;
			
		case 4:
			h.compounder();
			break;
			
		case 5:
			h.receptionist();
			break;
	}
		cout<<"\nDo you want to continue again(Y/N)";
	cin>>choice;
}while(choice=='Y'||choice=='y');

}
