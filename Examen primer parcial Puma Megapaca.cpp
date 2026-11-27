#include <iostream>
#include <string>

using std::cin;
using std::cout;
using std::endl;
using std::getline;
using std::string;
using std::ws;

//Examen primer parcial Ivan Alexander Ramos 20221030467
int main()
{
    //Datos de cliente//
    string nombreCliente;
    char generoCliente, otroCliente;
    int edadCliente, tipoCliente, diaSemana;
    int codigo, cantidad, seguir;

    //Inventario//
    int inventarioCamisetaBlanca=40, inventarioJeansClasico=30, inventarioSudadera=20, inventarioCamisaFormal=18, inventarioPantalonVestir=15, inventarioBlazer=10, inventarioTenisDeportivos=16, inventarioZapatosFormales=12, inventarioSandalias=25, inventarioCinturon=35, inventarioGorra=30, inventarioBolso=14;

    //Acumuladores de productos vendidos//
    int acumuladorCamisetaBlanca=0, acumuladorJeansClasico=0, acumuladorSudadera=0, acumuladorCamisaFormal=0, acumuladorPantalonVestir=0, acumuladorBlazer=0, acumuladorTenisDeportivos=0, acumuladorZapatosFormales=0, acumuladorSandalias=0, acumuladorCinturon=0, acumuladorGorra=0, acumuladorBolso=0;

    //Acumulador de cantidades de la compra//
    int cantidadCamisetaBlanca=0, cantidadJeansClasico=0, cantidadSudadera=0, cantidadCamisaFormal=0, cantidadPantalonVestir=0, cantidadBlazer=0, cantidadTenisDeportivos=0, cantidadZapatosFormales=0, cantidadSandalias=0, cantidadCinturon=0, cantidadGorra=0, cantidadBolso=0;

    //Precios//
    double precioCamisetaBlanca=180.00, precioJeansClasico=450.00, precioSudadera=520.00, precioCamisaFormal=650.00, precioPantalonesVestir=750.00, precioBlazer=1200.00, precioTenisDeportivos=980.00, precioZapatosFormales=1100.00, precioSandalias=420.00, precioCinturon=220.00, precioGorra=160.00, precioBolso=850.00;

    //Puntos//
    int puntosCamisetaBlanca=10, puntosJeansClasico=25, puntosSudadera=30, puntosCamisaFormal=40, puntosPantalonVestir=45, puntosBlazer=70, puntosTenisDeportivos=60, puntosZapatosFormales=65, puntosSandalias=20, puntosCinturon=12, puntosGorra=8, puntosBolso=50;

    //Subtotales//
    double subtotalCamisetaBlanca, subtotalJeansClasico, subtotalSudadera, subtotalCamisaFormal, subtotalPantalonVestir, subtotalBlazer, subtotalTenisDeportivos, subtotalZapatosFormales, subtotalSandalias, subtotalCinturon, subtotalGorra, subtotalBolso;

    //Descuentos//
    double descuentoCamisetaBlanca, descuentoJeansClasico, descuentoSudadera, descuentoCamisaFormal, descuentoPantalonVestir, descuentoBlazer, descuentoTenisDeportivos, descuentoZapatosFormales, descuentoSandalias, descuentoCinturon, descuentoGorra, descuentoBolso;
    double descuentoRopaCasual, descuentoRopaOficina, descuentoCalzado, descuentoAccesorios;

    //Totales//
    double subTotal, descuentosTotales, base, impuestoISV, total, totalPagar, dolares, cambio, efectivo;

    //Acumuladores de facturacion//
    int puntos, totalPuntos=0, pagoEfectivo=0, pagoTransferencia=0, metodoPago;
    double totalDescuentosDia=0, totalImpuestoISV=0, ventasTotales=0, gananciaRopaCasual=0, gananciaRopaOficina=0, gananciaCalzado=0, gananciaAccesorios=0;

    //Datos para transferencias//
    string referencia, bancoEmision, bancoDestino;

    //Estadisticas//
    int mayor, menor;
    string productoMayor, productoMenor;

    //Conteo de clientes//
    int continuarClientes=1;

    std::cout << "**********BIENVENIDO***********" << std::endl;
    std::cout << "********Puma Megapaca********" << std::endl;
    std::cout << "*******************************" << std::endl;

    do
    {
        //reinicio de las cantidades//
        cantidadCamisetaBlanca=0, cantidadJeansClasico=0, cantidadSudadera=0, cantidadCamisaFormal=0, cantidadPantalonVestir=0, cantidadBlazer=0, cantidadTenisDeportivos=0, cantidadZapatosFormales=0, cantidadSandalias=0, cantidadCinturon=0, cantidadGorra=0, cantidadBolso=0;

        //subtotales//
        subtotalCamisetaBlanca=0, subtotalJeansClasico=0, subtotalSudadera=0, subtotalCamisaFormal=0, subtotalPantalonVestir=0, subtotalBlazer=0, subtotalTenisDeportivos=0, subtotalZapatosFormales=0, subtotalSandalias=0, subtotalCinturon=0, subtotalGorra=0, subtotalBolso=0;

        //Descuentos//
        descuentoCamisetaBlanca=0, descuentoJeansClasico=0, descuentoSudadera=0, descuentoCamisaFormal=0, descuentoPantalonVestir=0, descuentoBlazer=0, descuentoTenisDeportivos=0, descuentoZapatosFormales=0, descuentoSandalias=0, descuentoCinturon=0, descuentoGorra=0, descuentoBolso=0;
        descuentoRopaCasual=0, descuentoRopaOficina=0, descuentoCalzado=0, descuentoAccesorios=0;

        //Facturacion//
        subTotal=0, descuentosTotales=0, base=0, impuestoISV=0, total=0, totalPagar=0, puntos=0;

        std::cout << "Ingrese el nombre del cliente: ";
        getline(cin>>ws, nombreCliente);

        cout << "Ingrese la edad del cliente: ";
    cin >> edadCliente;
    while (edadCliente < 15 || edadCliente > 100) {
        cout << "Edad invalida. Ingrese nuevamente la edad: ";
        cin >> edadCliente;
    }
    cout << "Ingrese el genero del cliente (M/F): ";
    cin >> generoCliente;
    while (generoCliente != 'M' && generoCliente != 'F' && generoCliente != 'm' && generoCliente != 'f')    {
        cout << "Datos incorrectos. Ingrese nuevamente el genero (M/F): ";
        cin >> generoCliente;
    }

    cout<< "Ingrese el tipo de cliente"<< endl;
    cout<< "1. Cliente regular"<< endl;
    cout<< "2. Cliente premium"<< endl;
    cout<< "3. Cliente Mayorista"<< endl;
    cout<< "Seleccione el tipo de cliente: ";
    cin>> tipoCliente;

    while (tipoCliente < 1 || tipoCliente > 3) {
        cout << "Tipo de cliente invalido. Ingrese nuevamente el tipo de cliente: ";
        cin >> tipoCliente;
    }

    do
    {
        cout << "*********************************"<< endl;
        cout << "**********MENU DE ROPA*****"<< endl;
        cout << "*********************************"<< endl;

           cout << "ROPA CASUAL" << endl;
           cout << "1. Camiseta Blanca - L. 180.00"
               << " inventario: " << inventarioCamisetaBlanca << endl;
           cout << "2. Jeans Clasico - L. 450.00"
               << " inventario: " << inventarioJeansClasico << endl;
           cout << "3. Sudadera - L. 520.00"
               << " inventario: " << inventarioSudadera << endl;
        
        cout << "*********************************"<< endl;
        cout << "ROPA DE OFICINA"<< endl;
           cout << "4. Camisa Formal - L. 650.00"
               << " inventario: " << inventarioCamisaFormal << endl;
           cout << "5. Pantalon de Vestir - L. 750.00"
               << " inventario: " << inventarioPantalonVestir << endl;
           cout << "6. Blazer - L. 1,200.00"
               << " inventario: " << inventarioBlazer << endl;

        cout << "*********************************"<< endl;
        cout << "CALZADO"<< endl;
        cout << "7. Tenis Deportivos - L. 980.00"
            << " inventario: " << inventarioTenisDeportivos << endl;
        cout << "8. Zapatos Formales - L. 1,100.00"
            << " inventario: " << inventarioZapatosFormales << endl;
        cout << "9. Sandalias - L. 420.00"
            << " inventario: " << inventarioSandalias << endl;

        cout << "*********************************"<< endl;
        cout << "ACCESORIOS"<< endl;
        cout << "10. Cinturon - L. 220.00"
             << " inventario: " << inventarioCinturon << endl;  
        cout << "11. Gorra - L. 160.00"
             << " inventario: " << inventarioGorra << endl;
        cout << "12. Bolso - L. 850.00"
             << " inventario: " << inventarioBolso << endl;
        
        cout << "*Finalizar compra" << endl;

        cout << "Ingrese el codigo" << endl;
        cin >> codigo;
        if (codigo == 0)
        {
            seguir = 0;
        }
        else if (codigo >=1 && codigo <=12)
        {
            cout << "ingrese la cantidad ";
            cin >> cantidad;

            if (cantidad <=0)
            {
                cout << "cantidad incorrecta" << endl;
            }
            else
            {
                if (codigo == 1)
                {
                    if(cantidad <= inventarioCamisetaBlanca)
                    {
                        cantidadCamisetaBlanca += cantidad;
                        inventarioCamisetaBlanca -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Camiseta Blanca" << endl;
                    }
                }
                else if (codigo == 2)
                {
                    if(cantidad <= inventarioJeansClasico)
                    {
                        cantidadJeansClasico += cantidad;
                        inventarioJeansClasico -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Jeans Clasico" << endl;
                    }
                }
                else if (codigo == 3)
                {
                    if(cantidad <= inventarioSudadera)
                    {
                        cantidadSudadera += cantidad;
                        inventarioSudadera -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Sudadera" << endl;
                    }
                }
                else if (codigo == 4)
                {
                    if(cantidad <= inventarioCamisaFormal)
                    {
                        cantidadCamisaFormal += cantidad;
                        inventarioCamisaFormal -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Camisa Formal" << endl;
                    }
                }
                else if (codigo == 5)
                {
                    if(cantidad <= inventarioPantalonVestir)
                    {
                        cantidadPantalonVestir += cantidad;
                        inventarioPantalonVestir -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Pantalon de Vestir" << endl;
                    }
                }
                else if (codigo == 6)
                {
                    if(cantidad <= inventarioBlazer)
                    {
                        cantidadBlazer += cantidad;
                        inventarioBlazer -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Blazer" << endl;
                    }
                } else if (codigo == 7)
                {
                    if(cantidad <= inventarioTenisDeportivos)
                    {
                        cantidadTenisDeportivos += cantidad;
                        inventarioTenisDeportivos -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Tenis Deportivos" << endl;
                    }
                }
                else if (codigo == 8)
                {
                    if(cantidad <= inventarioZapatosFormales)
                    {
                        cantidadZapatosFormales += cantidad;
                        inventarioZapatosFormales -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Zapatos Formales" << endl;
                    }
                }
                else if (codigo == 9)
                {
                    if(cantidad <= inventarioSandalias)
                    {
                        cantidadSandalias += cantidad;
                        inventarioSandalias -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Sandalias" << endl;
                    }
                }
                else if (codigo == 10)
                {
                    if(cantidad <= inventarioCinturon)
                    {
                        cantidadCinturon += cantidad;
                        inventarioCinturon -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Cinturon" << endl;
                    }
                }
                else if (codigo == 11)
                {
                    if(cantidad <= inventarioGorra)
                    {
                        cantidadGorra += cantidad;
                        inventarioGorra -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Gorra" << endl;
                    }
                } 
                else if (codigo == 12)
                {
                    if(cantidad <= inventarioBolso)
                    {
                        cantidadBolso += cantidad;
                        inventarioBolso -= cantidad;
                    }
                    else
                    {
                        cout << "No hay suficiente inventario de Bolso" << endl;
                    }
                }
            }
        }
    else
    {
        cout << "Codigo invalido" << endl;
    }

    if (codigo != 0)
    {
        cout << "Desea continuar comprando? (1=Si, 0=No): ";
        cin >> seguir;
    }
    } while (seguir == 1);

    //Calculo de los subtotales//
    subtotalCamisetaBlanca = cantidadCamisetaBlanca * precioCamisetaBlanca;
    subtotalJeansClasico = cantidadJeansClasico * precioJeansClasico;
    subtotalSudadera = cantidadSudadera * precioSudadera;
    subtotalCamisaFormal = cantidadCamisaFormal * precioCamisaFormal;
    subtotalPantalonVestir = cantidadPantalonVestir * precioPantalonesVestir;
    subtotalBlazer = cantidadBlazer * precioBlazer;
    subtotalTenisDeportivos = cantidadTenisDeportivos * precioTenisDeportivos;
    subtotalZapatosFormales = cantidadZapatosFormales * precioZapatosFormales;
    subtotalSandalias = cantidadSandalias * precioSandalias;       
    subtotalCinturon = cantidadCinturon * precioCinturon;
    subtotalGorra = cantidadGorra * precioGorra;
    subtotalBolso = cantidadBolso * precioBolso;   

    subTotal = subtotalCamisetaBlanca + subtotalJeansClasico + subtotalSudadera + subtotalCamisaFormal + subtotalPantalonVestir + subtotalBlazer + subtotalTenisDeportivos + subtotalZapatosFormales + subtotalSandalias + subtotalCinturon + subtotalGorra + subtotalBolso;    

    //Calculo de descuentos//
    if (tipoCliente == 1) 
    {
        descuentoRopaCasual =( subtotalCamisetaBlanca + subtotalJeansClasico + subtotalSudadera) * 0.05;
    }
    else if (tipoCliente == 2) 
    {
        descuentoRopaCasual =( subtotalCamisetaBlanca + subtotalJeansClasico + subtotalSudadera) * 0.10;
    }
    else if (tipoCliente == 3) 
    {
        descuentoRopaCasual =( subtotalCamisetaBlanca + subtotalJeansClasico + subtotalSudadera) * 0.15;
    }
 
    //Descuentos por genero//

    if (generoCliente == 'F' || generoCliente == 'f')
    {
       descuentoAccesorios = (subtotalCinturon + subtotalGorra + subtotalBolso) * 0.08;
    }
    else if (generoCliente == 'M' || generoCliente == 'm')
    {
        descuentoCalzado = (subtotalTenisDeportivos + subtotalZapatosFormales + subtotalSandalias) * 0.05;
    }

    //Descuento de oufit completo//

    if (cantidadCamisetaBlanca > 0 && cantidadJeansClasico >0)
    {
        descuentoCamisetaBlanca = descuentoCamisetaBlanca + subtotalCamisetaBlanca * 0.06;
        descuentoJeansClasico = descuentoJeansClasico + subtotalJeansClasico * 0.06;
    }

    if (cantidadCamisaFormal > 0 && cantidadPantalonVestir > 0)
    {
        descuentoCamisaFormal = descuentoCamisaFormal + subtotalCamisaFormal * 0.07;
        descuentoPantalonVestir = descuentoPantalonVestir + subtotalPantalonVestir * 0.07;
    }

    //Descuentos por volumen//
    if (cantidadCamisetaBlanca > 3) descuentoCamisetaBlanca = descuentoCamisetaBlanca + subtotalCamisetaBlanca * 0.04;
    if (cantidadJeansClasico > 3) descuentoJeansClasico = descuentoJeansClasico + subtotalJeansClasico * 0.04;
    if (cantidadSudadera > 3) descuentoSudadera = descuentoSudadera + subtotalSudadera * 0.04;
    if (cantidadCamisaFormal > 3) descuentoCamisaFormal = descuentoCamisaFormal + subtotalCamisaFormal * 0.04;
    if (cantidadPantalonVestir > 3) descuentoPantalonVestir = descuentoPantalonVestir + subtotalPantalonVestir * 0.04;
    if (cantidadBlazer > 3) descuentoBlazer = descuentoBlazer + subtotalBlazer * 0.04;
    if (cantidadTenisDeportivos > 3) descuentoTenisDeportivos = descuentoTenisDeportivos + subtotalTenisDeportivos * 0.04;
    if (cantidadZapatosFormales > 3) descuentoZapatosFormales = descuentoZapatosFormales + subtotalZapatosFormales * 0.04;
    if (cantidadSandalias > 3) descuentoSandalias = descuentoSandalias + subtotalSandalias * 0.04;
    if (cantidadCinturon > 3) descuentoCinturon = descuentoCinturon + subtotalCinturon * 0.04;
    if (cantidadGorra > 3) descuentoGorra = descuentoGorra + subtotalGorra * 0.04;  
    if (cantidadBolso > 3) descuentoBolso = descuentoBolso + subtotalBolso * 0.04;

    //Descuentos Totales//
    if (tipoCliente == 1)
    {
        descuentoCamisetaBlanca= descuentoCamisetaBlanca + subtotalCamisetaBlanca * 0.05;
        descuentoJeansClasico= descuentoJeansClasico + subtotalJeansClasico * 0.05;
        descuentoSudadera= descuentoSudadera + subtotalSudadera * 0.05;
    }
    if (tipoCliente == 2)
    {
        descuentoTenisDeportivos= descuentoTenisDeportivos + subtotalTenisDeportivos * 0.10;
        descuentoZapatosFormales= descuentoZapatosFormales + subtotalZapatosFormales * 0.10;
        descuentoSandalias= descuentoSandalias + subtotalSandalias * 0.10;
    }
    if (tipoCliente == 3)
    {
        descuentoCinturon= descuentoCinturon + subtotalCinturon * 0.12;
        descuentoGorra= descuentoGorra + subtotalGorra * 0.12;
        descuentoBolso= descuentoBolso + subtotalBolso * 0.12;
    }

    if (generoCliente== 'F' || generoCliente== 'f')
    {
        descuentoCinturon= descuentoCinturon + subtotalCinturon * 0.08;
        descuentoGorra= descuentoGorra + subtotalGorra * 0.08;
        descuentoBolso= descuentoBolso + subtotalBolso * 0.08;
    }
    if (generoCliente== 'M' || generoCliente== 'm')
    {
        descuentoTenisDeportivos= descuentoTenisDeportivos + subtotalTenisDeportivos * 0.05;
        descuentoZapatosFormales= descuentoZapatosFormales + subtotalZapatosFormales * 0.05;
        descuentoSandalias= descuentoSandalias + subtotalSandalias * 0.05;
    }

    //Descuento para la tercera edad//
    if (edadCliente >= 60)
    {
        descuentoCamisetaBlanca= descuentoCamisetaBlanca + subtotalCamisetaBlanca * 0.10;
        descuentoJeansClasico= descuentoJeansClasico + subtotalJeansClasico * 0.10;
        descuentoSudadera= descuentoSudadera + subtotalSudadera * 0.10; 
        descuentoCamisaFormal= descuentoCamisaFormal + subtotalCamisaFormal * 0.10;
        descuentoPantalonVestir= descuentoPantalonVestir + subtotalPantalonVestir * 0.10;
        descuentoBlazer= descuentoBlazer + subtotalBlazer * 0.10;
        descuentoTenisDeportivos= descuentoTenisDeportivos + subtotalTenisDeportivos * 0.10;
        descuentoZapatosFormales= descuentoZapatosFormales + subtotalZapatosFormales * 0.10;
        descuentoSandalias= descuentoSandalias + subtotalSandalias * 0.10;
        descuentoCinturon= descuentoCinturon + subtotalCinturon * 0.10;
        descuentoGorra= descuentoGorra + subtotalGorra * 0.10;  
        descuentoBolso= descuentoBolso + subtotalBolso * 0.10;
    }

    //Suma de los descuentos//
    descuentoRopaCasual=0;
    descuentoRopaOficina=0;
    descuentoCalzado=0;
    descuentoAccesorios=0;

    descuentoRopaCasual= descuentoCamisetaBlanca + descuentoJeansClasico + descuentoSudadera;
    descuentoRopaOficina= descuentoCamisaFormal + descuentoPantalonVestir + descuentoBlazer;
    descuentoCalzado= descuentoTenisDeportivos + descuentoZapatosFormales + descuentoSandalias;
    descuentoAccesorios= descuentoCinturon + descuentoGorra + descuentoBolso;   

    descuentosTotales= descuentoRopaCasual + descuentoRopaOficina + descuentoCalzado + descuentoAccesorios;

    //Base e impuestos//
    base= subTotal - descuentosTotales;
    impuestoISV= base * 0.15;
    total=base+impuestoISV;

    dolares= total / 24.50;

    //Puntos del cliente//
    puntos= (cantidadCamisetaBlanca * puntosCamisetaBlanca) + (cantidadJeansClasico * puntosJeansClasico) + (cantidadSudadera * puntosSudadera) + (cantidadCamisaFormal * puntosCamisaFormal) + (cantidadPantalonVestir * puntosPantalonVestir) + (cantidadBlazer * puntosBlazer) + (cantidadTenisDeportivos * puntosTenisDeportivos) + (cantidadZapatosFormales * puntosZapatosFormales) + (cantidadSandalias * puntosSandalias) + (cantidadCinturon * puntosCinturon) + (cantidadGorra * puntosGorra) + (cantidadBolso * puntosBolso);

    totalPuntos=totalPuntos + puntos;

    //estadisticas//
    totalDescuentosDia= totalDescuentosDia + descuentosTotales;
    totalImpuestoISV= totalImpuestoISV + impuestoISV;
    ventasTotales= ventasTotales + total;

    gananciaRopaCasual= gananciaRopaCasual + (subtotalCamisetaBlanca - descuentoCamisetaBlanca) + (subtotalJeansClasico - descuentoJeansClasico) + (subtotalSudadera - descuentoSudadera);
    gananciaRopaOficina= gananciaRopaOficina + (subtotalCamisaFormal - descuentoCamisaFormal) + (subtotalPantalonVestir - descuentoPantalonVestir) + (subtotalBlazer - descuentoBlazer);
    gananciaCalzado= gananciaCalzado + (subtotalTenisDeportivos - descuentoTenisDeportivos) + (subtotalZapatosFormales - descuentoZapatosFormales) + (subtotalSandalias - descuentoSandalias);
    gananciaAccesorios= gananciaAccesorios + (subtotalCinturon - descuentoCinturon) + (subtotalGorra - descuentoGorra) + (subtotalBolso - descuentoBolso);

    //Metodos de pago//
    cout << "Ingrese el metodo de pago: " << endl;
    cout << "1. Efectivo" << endl;
    cout << "2. Transferencia" << endl;
    cin >> metodoPago;

    while (metodoPago != 1 && metodoPago != 2) {
        cout << "Metodo de pago invalido. Ingrese nuevamente el metodo de pago: ";
        cin >> metodoPago;
    }

    if (metodoPago == 1)
    {
        pagoEfectivo++;

        cout << "Total a pagar: L. " << total << endl;
        cout << "Ingrese el monto en efectivo: L. ";
        cin >> efectivo;

        while (efectivo < total) {
            cout << "Monto insuficiente. Ingrese nuevamente el monto en efectivo: L. ";
            cin >> efectivo;
        }
        
        cambio = efectivo - total;
        cout << "Su cambio es: L. " << cambio << endl;
    }
    else
    {
        pagoTransferencia++;

        cout << "Numero de comprobante o referncia: ";
        cin >> referencia;

        cout << "Banco de emision: ";
        cin >> bancoEmision;

        cout << "Banco de destino: ";
        cin >> bancoDestino;

        cout << "Ingrese la cantidad a transferir: L. ";
        cin >> efectivo;

        while (efectivo != total) {
            cout << "Monto incorrecto. Ingrese nuevamente la cantidad a transferir: L. ";
            cin >> efectivo;
        }

        cout << "Transferencia realizada con exito." << endl;
    }
            
        
         //Factura Final//
         cout << "**************************************" << endl;
         cout << "           Puma Megapaca" << endl;    
         cout << "**************************************" << endl;
         cout << "           Factura Final" << endl;
         cout << "**************************************" << endl;

         cout << "Nombre del cliente: " << nombreCliente << endl;
         cout << "Edad del cliente: " << edadCliente << endl;
         cout << "Genero del cliente: " << generoCliente << endl;

         cout << "**************************************" << endl;
         cout << "            productos comprados" << endl;
         cout << "**************************************" << endl;

         if (cantidadCamisetaBlanca > 0) {
            cout << "Camiseta Blanca - Cantidad: " << cantidadCamisetaBlanca << " - Subtotal: L. " << subtotalCamisetaBlanca << " - Descuento: L. " << descuentoCamisetaBlanca << endl;
         }
         if (cantidadJeansClasico > 0) {
            cout << "Jeans Clasico - Cantidad: " << cantidadJeansClasico << " - Subtotal: L. " << subtotalJeansClasico << " - Descuento: L. " << descuentoJeansClasico << endl;
         }
         if (cantidadSudadera > 0) {
            cout << "Sudadera - Cantidad: " << cantidadSudadera << " - Subtotal: L. " << subtotalSudadera << " - Descuento: L. " << descuentoSudadera << endl;
         }
         if (cantidadCamisaFormal > 0) {
            cout << "Camisa Formal - Cantidad: " << cantidadCamisaFormal << " - Subtotal: L. " << subtotalCamisaFormal << " - Descuento: L. " << descuentoCamisaFormal << endl;
         }
        if (cantidadPantalonVestir > 0) {
            cout << "Pantalon de Vestir - Cantidad: " << cantidadPantalonVestir << " - Subtotal: L. " << subtotalPantalonVestir << " - Descuento: L. " << descuentoPantalonVestir << endl;
        }
        if (cantidadBlazer > 0) {
            cout << "Blazer - Cantidad: " << cantidadBlazer << " - Subtotal: L. " << subtotalBlazer << " - Descuento: L. " << descuentoBlazer << endl;
        }
        if (cantidadTenisDeportivos > 0) {
            cout << "Tenis Deportivos - Cantidad: " << cantidadTenisDeportivos << " - Subtotal: L. " << subtotalTenisDeportivos << " - Descuento: L. " << descuentoTenisDeportivos << endl;
        }
        if (cantidadZapatosFormales > 0) {
            cout << "Zapatos Formales - Cantidad: " << cantidadZapatosFormales  << " - Subtotal: L. " << subtotalZapatosFormales << " - Descuento: L. " << descuentoZapatosFormales << endl;
        }
        if (cantidadSandalias > 0) {
            cout << "Sandalias - Cantidad: " << cantidadSandalias << " - Subtotal: L. " << subtotalSandalias << " - Descuento: L. " << descuentoSandalias << endl;
        }
        if (cantidadCinturon > 0) {
            cout << "Cinturon - Cantidad: " << cantidadCinturon << " - Subtotal: L. " << subtotalCinturon << " - Descuento: L. " << descuentoCinturon << endl;
        }
        if (cantidadGorra > 0) {
            cout << "Gorra - Cantidad: " << cantidadGorra << " - Subtotal: L. " << subtotalGorra << " - Descuento: L. " << descuentoGorra << endl;  
        }
        if (cantidadBolso > 0) { 
            cout << "Bolso - Cantidad: " << cantidadBolso << " - Subtotal: L. " << subtotalBolso << " - Descuento: L. " << descuentoBolso << endl;
        }
        
        cout << "**************************************" << endl;
        cout << "Subtotal: L. " << subTotal << endl;
        cout << "Descuentos: L. " << descuentosTotales << endl;
        cout << "Ropa Casual: L. " << descuentoRopaCasual << endl;
        cout << "Ropa de Oficina: L. " << descuentoRopaOficina << endl;
        cout << "Calzado: L. " << descuentoCalzado << endl;
        cout << "Accesorios: L. " << descuentoAccesorios << endl;

        cout << "Total descuentos: L. " << descuentosTotales << endl;
        cout << "Impuesto ISV: L. " << impuestoISV << endl;
        cout << "Total a pagar: L. " << total << endl;
        cout << "Total a pagar en dolares: $ " << dolares << endl;
        cout << "Puntos obtenidos: " << puntos << endl;

        if (metodoPago == 1) {
            cout << "Metodo de pago: Efectivo" << endl;
            cout << "Monto entregado: L. " << efectivo << endl;
            cout << "Cambio: L. " << cambio << endl;
        } else if (metodoPago == 2) {
            cout << "Metodo de pago: Transferencia" << endl;
            cout << "Referencia: " << referencia << endl;
            cout << "Banco de emision: " << bancoEmision << endl;
            cout << "Banco de destino: " << bancoDestino << endl;
        }

        cout << "**************************************" << endl;
        cout << "Gracias por su compra, vuelva pronto!" << endl;

        cout << "Desea registrar otro cliente? (1=Si, 0=No): ";
        cin >> continuarClientes;

        if (continuarClientes != 1 && continuarClientes != 0) {
            cout << "Opcion invalida. Ingrese nuevamente (1=Si, 0=No): ";
            cin >> continuarClientes;
        }

    } while (continuarClientes == 1);

    //Estadisticas finales//
    cout << "**************************************" << endl;
    cout << "Estadisticas finales del dia" << endl;
    cout << "**************************************" << endl;

    //Ganancias por categoria//
    cout << "GANANCIAS POR CATEGORIA:" << endl;
    cout << "Ropa Casual: L. " << gananciaRopaCasual << endl;
    cout << "Ropa de Oficina: L. " << gananciaRopaOficina << endl;
    cout << "Calzado: L. " << gananciaCalzado << endl;
    cout << "Accesorios: L. " << gananciaAccesorios << endl;

    cout << "TOTAL DE DESCUENTOS APLICADOS: L. " << descuentosTotales << endl;
    cout << "TOTAL DE IMPUESTO ISV: L. " << totalImpuestoISV << endl;
    cout << "TOTAL DE VENTAS DEL DIA: L. " << ventasTotales << endl;
    cout << "TOTAL GENERAL EN DOLARES: $ " << ventasTotales / 24.50 << endl;

    cout << "METODOS DE PAGO:" << endl;
    cout << "Cantidad de pagos en efectivo: " << pagoEfectivo << endl;
    cout << "Cantidad de pagos por transferencia: " << pagoTransferencia << endl;

    if (pagoEfectivo > pagoTransferencia) {
        cout << "El metodo de pago mas utilizado fue: Efectivo" << endl;
    } else if (pagoTransferencia > pagoEfectivo) {
        cout << "El metodo de pago mas utilizado fue: Transferencia" << endl;
    } else {
        cout << "Ambos metodos de pago fueron utilizados por igual." << endl;
    }
    
    cout << "TOTAL DE PUNTOS ACUMULADOS POR LOS CLIENTES: " << totalPuntos << endl;

    cout << "**************************************" << endl;
    cout << "INVENTARIO RESTANTE:" << endl;
    cout << "Camiseta Blanca: " << inventarioCamisetaBlanca << endl;
    cout << "Jeans Clasico: " << inventarioJeansClasico << endl;
    cout << "Sudadera: " << inventarioSudadera << endl;
    cout << "camisa Formal: " << inventarioCamisaFormal << endl;
    cout << "Pantalon de Vestir: " << inventarioPantalonVestir << endl;
    cout << "Blazer: " << inventarioBlazer << endl;
    cout << "Tenis Deportivos: " << inventarioTenisDeportivos << endl;
    cout << "Zapatos Formales: " << inventarioZapatosFormales << endl;
    cout << "Sandalias: " << inventarioSandalias << endl;
    cout << "Cinturon: " << inventarioCinturon << endl;
    cout << "Gorra: " << inventarioGorra << endl;
    cout << "Bolso: " << inventarioBolso << endl;

    cout << "**************************************" << endl;
    cout << "                FIN DEL DIA" << endl;
    cout << "**************************************" << endl;

    return 0;
}
