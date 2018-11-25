#!/usr/bin/env bash
cat template1.s > programa.s
for x in $(cat datos.txt); do 
	for y in $(seq 1 8); do
		if [ ${x:$((y-1)):y} ]; then
			case $y in 
				1) echo -e "\t str\t r6, [r3, #40]" >> programa.s; ;;
				2) echo -e "\t str\t r5, [r3, #40]" >> programa.s; ;;
				3) echo -e "\t str\t r4, [r3, #40]" >> programa.s; ;;
				4) echo -e "\t str\t lr, [r3, #40]" >> programa.s; ;;
				5) echo -e "\t str\t ip, [r3, #40]" >> programa.s; ;;
				6) echo -e "\t str\t r0, [r3, #40]" >> programa.s; ;;
				7) echo -e "\t str\t r1, [r3, #40]" >> programa.s; ;;
				8) echo -e "\t str\t r2, [r3, #40]" >> programa.s; ;;
			esac
		else
			case $y in 
				1) echo -e "\t str\t r6, [r3, #28]" >> programa.s; ;;
				2) echo -e "\t str\t r5, [r3, #28]" >> programa.s; ;;
				3) echo -e "\t str\t r4, [r3, #28]" >> programa.s; ;;
				4) echo -e "\t str\t lr, [r3, #28]" >> programa.s; ;;
				5) echo -e "\t str\t ip, [r3, #28]" >> programa.s; ;;
				6) echo -e "\t str\t r0, [r3, #28]" >> programa.s; ;;
				7) echo -e "\t str\t r1, [r3, #28]" >> programa.s; ;;
				8) echo -e "\t str\t r2, [r3, #28]" >> programa.s; ;;
			esac
		fi
	done
done
cat template2.s >> programa.s
