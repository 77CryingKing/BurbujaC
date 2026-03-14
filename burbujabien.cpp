int validar_num(){
	int num;
	do{cout<<"ingrese el numero de elementos"<<endl;
		cin>>num;
	}while(num<2 || num>Max);
	return(num);}
	
void cargar(int A[Max],char letra,int N){
	int i;
	printf("ingrese el arreglo %c",letra);
	for(i=0;i<N;i++){
		printf(" [%d]",i);
		scanf("%d",&A[i]);}}

void mostrar(int A[Max],char letra, int N){
	int i;
	printf("\n mostrando el arreglo %c\n",letra);
	for(i=0;i<N;i++){
		printf(" %d",A[i]);	}}

void ordenar(int A[Max],int N){
	int i,aux,cambio;
	do{cambio=0;
	for(i=0;i<N-1;i++){
	if(A[i]>A[i+1]){
		aux=A[i];
		A[i]=A[i+1];
		A[i+1]=aux;
		cambio=1;
	}}
	}while(cambio==1);}

int main(){
	int A[Max],N,B[Max];
	N=validar_num();
	cargar(A,'A',N);
	mostrar(A,'A',N);
//	ordenar(A,N);
	mostrar(A,'A',N);
   
//// Ordenar ascendentemente las posiciones pares y descendentemente las impares
        for (int i = 0; i < 2*n; i++) {
            if (i % 2 == 0) { // Posiciones pares
                for (int j = i+2; j < 2*n; j += 2) {
                    if (nuevoArr[j] < nuevoArr[i]) {
                        std::swap(nuevoArr[j], nuevoArr[i]);
                    }
                }} else { // Posiciones impares
                for (int j = i+2; j < 2*n; j += 2) {
                    if (nuevoArr[j] > nuevoArr[i]) {
                        std::swap(nuevoArr[j], nuevoArr[i]);
                    } }}}}
