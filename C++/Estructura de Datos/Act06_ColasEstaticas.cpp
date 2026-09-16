#include <iostream>
using namespace std;
#include <queue>

int main()
{
    queue<int>cola;
    int opc=0;
    char ret;
    int a=0,tam=0;
    do
        {
            cout<<"Bienvenido al menu"<<endl<<"1.agregar elementos a la cola"<<endl<<"2.eliminar elementos de la cola"<<endl<<"3.mostrar frente de la cola"<<endl;
            cin>>opc;
            if(opc==1)
                {
                	cout<<"cuantos datos deseas ingresar a la cola"<<endl;
                	cin>>tam;
                        for(int i=0;i<tam;i++)
                            {
                                cout<<"ingresa el dato a ingresar en la cola:";
                                cin>>a;
                                cola.push(a);
                            };
                }

            else if(opc==2)
                {
                	
                	cout<<"cuantos elementos de la cola deseas eliminar"<<endl;
                	cin>>tam;
                	 for(int i=0;i<tam;i++)
                    {
                		cola.pop();
					};
					if(!cola.empty()){
					}
					else
					{
						cout<<"la cola esta vacia"<<endl;
					};         
                }
            else if(opc=3)
                {
                    cout<<"el elemento al principio de la cola es :"<<cola.front()<<endl;
                };
    cout<<"Desea regresar al regresar al menu? (y/n)"<<endl;
    cin>>ret;
}while(ret=='y');
    return 0;

}
