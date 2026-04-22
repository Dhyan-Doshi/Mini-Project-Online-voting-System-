#include<stdio.h>

// function to take voter ID
void takeVoterID(int voterNumber) {
    int voterID;
    printf("\nVoter %d - Enter your Voter ID: ", voterNumber);
    scanf("%d", &voterID);
}
int main(){
    int vote;
    int a=0, b=0 ,c=0;
    int i;

    printf("==== Voting System ====\n");
    printf("Candidates:\n");
    printf("1. Candidate A\n");
    printf("2. Candidate B\n");
    printf("3. Candidat C\n");

    //5 Voters
    for(i=1;i<=5;i++){
         takeVoterID(i);
        printf("\nVoter %d-Enter your vote (1-3): ",i);
        scanf("%d",&vote);

        if(vote==1)
        a++;
        else if(vote==2)
        b++;
        else if (vote==3)
        c++;
        else
            printf("Invalid Vote:\n");
    }
    printf("\n====RESULTS====\n");
    printf("Candidate A: %d votes\n",a);
    printf("Candidate B: %d votes\n",b);
    printf("Candidate C: %d votes\n",c);
    
    if(a>b && a>c){
        printf("Winner: Candidate A \n");
    }
    else if(b>a && b>c){
        printf("Winner: Candidate B\n");
    }
    else if (c>a && c>b){
        printf("Winner: Candidate C\n");
    }
    else 
        printf("Result is a Tie\n");
    
    return 0;
} 