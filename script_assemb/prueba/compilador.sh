#!/usr/bin/env bash
sudo echo "Sudo adquirido"
quilal=$(ps a|grep ejecutable|wc -l)
if [ "$quilal" == "1" ]
then
	echo "No habia ejecutables corriendo anteriormente"
else
	sudo killall ejecutable
	echo "Mate todos los ejecutables viejos"
fi
guail=$(ps a|grep compilador.sh|wc -l)
while [ "$guail" != "3" ]
do
	peidrepe=$(ps a|grep compilador.sh|cut -d$'\n' -f1| cut -d' ' -f1)
	if [ "$peidrepe" == "$$" ]
	then
		echo "Soy el unico compilador.sh corriendo"
	else
		sudo kill -9 $peidrepe
		echo "Intento matar un compilador repetido"
		echo $$
		echo $peidrepe
	fi
	guail=$(ps a|grep compilador.sh|wc -l)
	echo $guail
done
echo "Si el proceso se lanzo varias veces por las dudas intente matar los anteriores"

datos1='#include "EasyPIO.h"

void main(void){
	pioInit();
	pinMode(13,1);
	pinMode(6 ,1);
	pinMode(5 ,1);
	pinMode(0 ,1);
	pinMode(1 ,1);
	pinMode(12,1);
	pinMode(16,1);
	pinMode(19,1);

	while(1){'
datos2='	}
}'

echo "$datos1" > programa.c
for x in $(cat /home/pi/gitsaso/nuevo/generador-de-funciones/script_assemb/prueba/datos.txt); do 
	for y in $(seq 0 7); do
		if [ "${x:y:1}" == "1" ]; then
			case $y in 
				0) echo -e "digitalWrite(13,1);" >> programa.c; ;;
				1) echo -e "digitalWrite(6 ,1);" >> programa.c; ;;
				2) echo -e "digitalWrite(5 ,1);" >> programa.c; ;;
				3) echo -e "digitalWrite(0 ,1);" >> programa.c; ;;
				4) echo -e "digitalWrite(1 ,1);" >> programa.c; ;;
				5) echo -e "digitalWrite(12,1);" >> programa.c; ;;
				6) echo -e "digitalWrite(16,1);" >> programa.c; ;;
				7) echo -e "digitalWrite(19,1);" >> programa.c; ;;
			esac
		else
			case $y in 
				0) echo -e "digitalWrite(13,0);" >> programa.c; ;;
				1) echo -e "digitalWrite(6 ,0);" >> programa.c; ;;
				2) echo -e "digitalWrite(5 ,0);" >> programa.c; ;;
				3) echo -e "digitalWrite(0 ,0);" >> programa.c; ;;
				4) echo -e "digitalWrite(1 ,0);" >> programa.c; ;;
				5) echo -e "digitalWrite(12,0);" >> programa.c; ;;
				6) echo -e "digitalWrite(16,0);" >> programa.c; ;;
				7) echo -e "digitalWrite(19,0);" >> programa.c; ;;
			esac
		fi
	done
done
echo "$datos2" >> programa.c
gcc programa.c -O3 -o ejecutable
echo 'Compile el ejecutable'
sudo chmod +x ejecutable
echo 'Le di permisos de ejecucion'
sudo ./ejecutable &
echo 'Lo comence a ejecutar'
peid1="$(ps a|grep "./ejecutable"|cut -d$'\n' -f1| cut -d' ' -f2)"
echo "El PID del proceso que ejecute es: $peid1"
peid2="$(ps a|grep "./ejecutable"|cut -d$'\n' -f2| cut -d' ' -f2)"
echo "El PID del proceso hijo es: $peid2"
sudo taskset -cp 3 $peid2
echo 'Configure el proceso para que se ejecute solo en el tercer nucleo'
