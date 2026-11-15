#include <iostream>
#include <string>
#include <cstring>

using namespace std;

class Vehiculo{
    private :
        char* marca;
        int fabricacion;
        long precio; 
    public :
        //Constructor por defecto
        Vehiculo(){
            marca = new char[0];
            fabricacion = 0;
            precio = 0;
        };
    
        // Construcotr por parametros
        Vehiculo(const char* _cadena, int _fabricacion, long _precio):
            fabricacion(_fabricacion),
            precio(_precio){
                //no se puede hacer asignacion dinamica de memoria y a la vez asignar el valor por lista de inicializacion
            marca = new char[strlen(_cadena)+1];
            strcpy(marca,_cadena);
        };

        //Constructor copia

        Vehiculo(Vehiculo& VehiculoOriginal ){
            marca = new char[strlen(VehiculoOriginal.marca)+1];
            strcpy(marca , VehiculoOriginal.marca);
            fabricacion = VehiculoOriginal.fabricacion;
            precio = VehiculoOriginal.precio;
        };

        //destructor
        ~Vehiculo(){
            delete[] marca;
            cout << "Vehiculo eliminado exitosamente\n";
        }

        //setters
        void setMarca(const char* _marca){
            if (_marca != ""){
                delete[] marca;
                marca = new char[strlen(_marca)+1];
                strcpy(marca , _marca);
            }
        }
        void setPrecio(long precio){
            if (precio > 0){
                this->precio = precio;
            }
        }
        void setFabricacion(int anio){fabricacion = anio;}

        //getters
        string const getMarca(){return marca;}
        int const getFabricacion(){return fabricacion;}
        long const getPrecio (){return precio;}

        //Metodos descuento

        void aplicarDescuento (double descuento){
            descuento<=100 && descuento >= 0? precio-=precio*(descuento/100) : descuento;
        }
        void aplicarDescuento (double monto, bool estado_descuento){
            if(estado_descuento && precio-monto > 1e-9) precio-=monto;
        }

        //sobrecarga de operadores

        long virtual operator+ (Vehiculo& otroVehiculo){
            return this->precio + otroVehiculo.precio;
        }

        bool virtual operator==(Vehiculo& otroVehiculo){
            return (this->fabricacion == otroVehiculo.fabricacion) && (this->precio == otroVehiculo.precio);
        }

        friend ostream& operator<<(ostream& os, const Vehiculo& v);
        
        //metodo virtual
        virtual long calcularPrecioFinal() const  { return (double)precio;}
        
};

ostream& operator<<(ostream& os, const Vehiculo& v){
    os << "Marca: " << v.marca 
       << ", Año: " << v.fabricacion 
       << ", Precio Base: $" << v.precio;
    return os;
}

class Automovil : public Vehiculo{
    private:
        int num_puertas;
    public:
        //constructor
        Automovil() : Vehiculo(), num_puertas(4) {}

        Automovil(const char* _cadena, int _fabricacion, long _precio, int _puertas) 
            : Vehiculo(_cadena, _fabricacion, _precio), num_puertas(_puertas) {}
        
        //setter
        void setPuertas(int num){num > 0? num_puertas = num : num_puertas;}
        //getter
        int const getPuertas(){return num_puertas;}

        long  const calcularPrecioFinal() {return (getPrecio()*1.1);}
};

class Motocicleta : public Vehiculo{
    private:
        float cilindradaCC;
    public :
        // Constructor por defecto
        Motocicleta() : Vehiculo(), cilindradaCC(150.0) {}

        // Constructor parametrizado
        Motocicleta(const char* _cadena, int _fabricacion, long _precio, float _cc) 
            : Vehiculo(_cadena, _fabricacion, _precio), cilindradaCC(_cc) {}

        void setCilindradaCC(long num){num > 0? cilindradaCC = num : cilindradaCC;}
        //getter
        float const getCiliendradaCC(){return cilindradaCC;}

        long const calcularPrecioFinal() { 
            if (cilindradaCC > 500) return getPrecio()*1.15;
            else return getPrecio();
        }
};

int main() {
    //escenario 1
        Automovil auto1("Toyota", 2013, 120000, 4);
    
    // constructor de copia profunda
        Automovil autoCopia = auto1; 
        cout << "original: " << auto1 << "\n";
        cout << "Copia : " << autoCopia << "\n";
        
    //escenario 2: calculo de precios
        Vehiculo* inventario[3];
        inventario[0] = new Automovil("Ford", 2000, 70000, 4); 
        inventario[1] = new Motocicleta("Zuzuki", 2003, 25000, 600.0); 
        inventario[2] = new Motocicleta("Vento", 2004, 30500, 150.0);  

    for(int i = 0; i < 3; i++) {
        cout << *inventario[i] << " precio final: $" << inventario[i]->calcularPrecioFinal() << "\n";
    }

    //escenario 3. aplicacion de descuentos
        Automovil autoPromo("BYD", 2020, 180000, 3);
        cout << "Precio base inicial: $" << autoPromo.getPrecio() << "\n";
        
        autoPromo.aplicarDescuento(10.0);
        cout << "Tras aplicar 10% de descuento: $" << autoPromo.getPrecio() << "\n";

        autoPromo.aplicarDescuento(5000.0, true);
        cout << "tras descontar $5000 fijos: $" << autoPromo.getPrecio() << "\n\n";

    //escenario 4: sobrecarga de operadores
        Automovil v1("Mazda", 2021, 200000, 4);
        Automovil v2("Honda", 2026, 300000, 4);
        Motocicleta m1("Suzuki", 2023, 20000, 250.0);

        // operador + 
        long sumaPrecios = v1 + m1;
        cout << "Suma de precios base (v1 + m1): $" << sumaPrecios << "\n";

        // operador == 
        if (v1 == v2) cout << "v1 y v2 son iguales en año y precio base." << "\n";
        else cout << "v1 y v2 son distintos." << "\n";

        // Liberar memoria del inventario dinámico polimórfico
        for(int i = 0; i < 3; i++)  delete inventario[i];

    return 0;
}