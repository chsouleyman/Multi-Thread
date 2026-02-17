#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdlib.h>
#include <pthread.h>
#include <sys/stat.h>
#include <fcntl.h>

#define FICHIER1 "./exo1"

void* FctThread(void* p);

int main() {

	pthread_t th; //pour acceuillir le num du thread
	 
	printf("[MAIN %d:%p] demarre...\n",getpid(),pthread_self());

	if (pthread_create(&th,NULL,FctThread,NULL) != 0) {
		printf("Erreur Creation thread secondaire\n");
		exit(1);
	}//si diff de 0 alors erreur

	printf("[MAIN %d:%p] Thread secondaire (%p) cree.\n",getpid(),pthread_self(),th);
	printf("[MAIN %d:%p] Attente fin Thread secondaire...\n",getpid(),pthread_self());

	if (pthread_join(th,NULL) != 0) {
		printf("Erreur de pthread_join\n");
		exit(1);
		//bloc de code en cas d'erreur
	}
	//sinon s'est bien arreté
	
	printf("[MAIN %d:%p] Thread secondaire (%p) fini.\n",getpid(),pthread_self(),th);
	pthread_exit(NULL);
}


//ma fonction pour mon thread
void* FctThread(void* p) {
 	int fd, rc;
 	char BYTE_LU[20];

 	printf("[THREAD %d:%p] coucou c'est la fonction qui parle\n",getpid(),pthread_self());
 	

 	for(i=0; i<=10;i++){




 		
 	}
 	if ((fd = open(FICHIER1,O_RDONLY)) == -1){
 		printf("raté poto, j'arrive pas à ouvrir ton bazarre\n");
 	}
 	printf("fichier ouvert\n");

 	
 	printf("pos fait\n");

	if((rc = read(fd,BYTE_LU,20))==-1){
		perror("erreur de read\n");
	};

	BYTE_LU[rc] = '\0';
	printf("%s\n",BYTE_LU);
	
	if(close(fd)==-1){
		perror("erreur de close");
	}



	pthread_exit(NULL);

}
