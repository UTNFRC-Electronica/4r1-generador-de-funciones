EESchema Schematic File Version 4
EELAYER 26 0
EELAYER END
$Descr A4 11693 8268
encoding utf-8
Sheet 1 1
Title ""
Date ""
Rev ""
Comp ""
Comment1 ""
Comment2 ""
Comment3 ""
Comment4 ""
$EndDescr
$Comp
L Analog_DAC:DAC0808_DIP U1
U 1 1 5C043DD3
P 3050 2050
F 0 "U1" H 3050 2828 50  0000 C CNN
F 1 "DAC0808_DIP" H 3050 2737 50  0000 C CNN
F 2 "Package_DIP:DIP-16_W7.62mm" H 3050 2050 50  0001 C CNN
F 3 "http://www.ti.com/lit/ds/symlink/dac0808.pdf" H 3050 2050 50  0001 C CNN
	1    3050 2050
	1    0    0    -1  
$EndComp
Wire Wire Line
	3050 2650 3050 2550
$Comp
L Device:R R1
U 1 1 5C04B43E
P 4050 1600
F 0 "R1" V 3843 1600 50  0000 C CNN
F 1 "1k" V 3934 1600 50  0000 C CNN
F 2 "Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P10.16mm_Horizontal" V 3980 1600 50  0001 C CNN
F 3 "~" H 4050 1600 50  0001 C CNN
	1    4050 1600
	0    1    1    0   
$EndComp
$Comp
L Device:R R2
U 1 1 5C04B505
P 4050 1750
F 0 "R2" V 3843 1750 50  0000 C CNN
F 1 "1k" V 3934 1750 50  0000 C CNN
F 2 "Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P10.16mm_Horizontal" V 3980 1750 50  0001 C CNN
F 3 "~" H 4050 1750 50  0001 C CNN
	1    4050 1750
	0    1    1    0   
$EndComp
Wire Wire Line
	3450 1650 3750 1650
Wire Wire Line
	3750 1650 3750 1600
Wire Wire Line
	3750 1600 3900 1600
Wire Wire Line
	3900 1750 3750 1750
Wire Wire Line
	3750 1750 3750 1650
Connection ~ 3750 1650
$Comp
L Device:R R3
U 1 1 5C04DBDA
P 4400 1900
F 0 "R3" H 4470 1946 50  0000 L CNN
F 1 "1k" H 4470 1855 50  0000 L CNN
F 2 "Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P10.16mm_Horizontal" V 4330 1900 50  0001 C CNN
F 3 "~" H 4400 1900 50  0001 C CNN
	1    4400 1900
	1    0    0    -1  
$EndComp
Wire Wire Line
	4200 1750 4250 1750
Wire Wire Line
	4250 1750 4250 1650
Wire Wire Line
	4250 1600 4200 1600
Wire Wire Line
	4400 1750 4400 1650
Wire Wire Line
	4400 1650 4250 1650
Connection ~ 4250 1650
Wire Wire Line
	4250 1650 4250 1600
$Comp
L Device:R_POT_TRIM RV1
U 1 1 5C051D95
P 4400 1350
F 0 "RV1" H 4330 1396 50  0000 R CNN
F 1 "1k" H 4330 1305 50  0000 R CNN
F 2 "Potentiometer_THT:Potentiometer_Bourns_3296W_Vertical" H 4400 1350 50  0001 C CNN
F 3 "~" H 4400 1350 50  0001 C CNN
	1    4400 1350
	1    0    0    -1  
$EndComp
Wire Wire Line
	4400 1500 4400 1550
Connection ~ 4400 1650
Wire Wire Line
	4550 1350 4550 1550
Wire Wire Line
	4550 1550 4400 1550
Connection ~ 4400 1550
Wire Wire Line
	4400 1550 4400 1650
Wire Wire Line
	4400 1200 4400 1150
Wire Wire Line
	4400 1150 3050 1150
Wire Wire Line
	3050 1150 3050 1450
Wire Wire Line
	4400 2050 4400 2100
$Comp
L Connector:Screw_Terminal_01x03 J1
U 1 1 5C055A0F
P 3000 750
F 0 "J1" V 2966 562 50  0000 R CNN
F 1 "Screw_Terminal_01x03" V 2875 562 50  0000 R CNN
F 2 "TerminalBlock:TerminalBlock_bornier-3_P5.08mm" H 3000 750 50  0001 C CNN
F 3 "~" H 3000 750 50  0001 C CNN
	1    3000 750 
	0    -1   -1   0   
$EndComp
Wire Wire Line
	3100 950  3100 1000
Wire Wire Line
	3100 1000 4750 1000
Wire Wire Line
	4750 1000 4750 2750
Wire Wire Line
	4750 2750 3150 2750
Wire Wire Line
	3150 2750 3150 2600
Wire Wire Line
	3000 950  3000 1050
Wire Wire Line
	3000 1050 4700 1050
Wire Wire Line
	4700 1050 4700 2100
Wire Wire Line
	4700 2100 4400 2100
Connection ~ 4400 2100
Wire Wire Line
	4400 2100 4400 2650
Wire Wire Line
	2900 950  2900 1150
Wire Wire Line
	2900 1150 3050 1150
Connection ~ 3050 1150
$Comp
L Device:R R4
U 1 1 5C05C64F
P 3700 2300
F 0 "R4" H 3770 2346 50  0000 L CNN
F 1 "1k" H 3770 2255 50  0000 L CNN
F 2 "Resistor_THT:R_Axial_DIN0207_L6.3mm_D2.5mm_P10.16mm_Horizontal" V 3630 2300 50  0001 C CNN
F 3 "~" H 3700 2300 50  0001 C CNN
	1    3700 2300
	1    0    0    -1  
$EndComp
Wire Wire Line
	3450 1750 3700 1750
Wire Wire Line
	3700 1750 3700 2150
Wire Wire Line
	3700 2450 3700 2650
Connection ~ 3700 2650
Wire Wire Line
	3700 2650 3050 2650
$Comp
L Device:C C1
U 1 1 5C05FC97
P 3500 2400
F 0 "C1" H 3615 2446 50  0000 L CNN
F 1 "100 nF" H 3615 2355 50  0000 L CNN
F 2 "Capacitor_THT:C_Disc_D5.0mm_W2.5mm_P5.00mm" H 3538 2250 50  0001 C CNN
F 3 "~" H 3500 2400 50  0001 C CNN
	1    3500 2400
	1    0    0    -1  
$EndComp
Wire Wire Line
	3450 2150 3500 2150
Wire Wire Line
	3500 2150 3500 2250
Wire Wire Line
	3500 2550 3500 2600
Wire Wire Line
	3500 2600 3150 2600
Connection ~ 3150 2600
Wire Wire Line
	3150 2600 3150 2550
$Comp
L Connector_Generic:Conn_02x05_Odd_Even J4
U 1 1 5C044F2B
P 1450 1900
F 0 "J4" H 1500 2417 50  0000 C CNN
F 1 "Conn_02x07_Odd_Even" H 1500 2326 50  0000 C CNN
F 2 "Connector_PinHeader_2.54mm:PinHeader_2x07_P2.54mm_Vertical" H 1450 1900 50  0001 C CNN
F 3 "~" H 1450 1900 50  0001 C CNN
	1    1450 1900
	1    0    0    -1  
$EndComp
Wire Wire Line
	2650 1950 2100 1950
Wire Wire Line
	2100 1950 2100 1550
Wire Wire Line
	2100 1550 1150 1550
Wire Wire Line
	1150 1550 1150 1700
Wire Wire Line
	1150 1700 1250 1700
Wire Wire Line
	2650 1850 2150 1850
Wire Wire Line
	2150 1850 2150 1500
Wire Wire Line
	2150 1500 1100 1500
Wire Wire Line
	1100 1500 1100 1800
Wire Wire Line
	1100 1800 1250 1800
Wire Wire Line
	2650 1750 2200 1750
Wire Wire Line
	2200 1750 2200 1450
Wire Wire Line
	2200 1450 1050 1450
Wire Wire Line
	1050 1450 1050 1900
Wire Wire Line
	1050 1900 1250 1900
Wire Wire Line
	1250 2000 1000 2000
Wire Wire Line
	1000 2000 1000 1400
Wire Wire Line
	1000 1400 2250 1400
Wire Wire Line
	2250 1400 2250 1650
Wire Wire Line
	2250 1650 2650 1650
Wire Wire Line
	1250 2100 1150 2100
Wire Wire Line
	1150 2100 1150 2350
Wire Wire Line
	1150 2350 2650 2350
Wire Wire Line
	2650 2250 1800 2250
Wire Wire Line
	1800 2250 1800 2100
Wire Wire Line
	1800 2100 1750 2100
Wire Wire Line
	2650 2150 1850 2150
Wire Wire Line
	1850 2150 1850 1900
Wire Wire Line
	1850 1900 1750 1900
Wire Wire Line
	2650 2050 1900 2050
Wire Wire Line
	1900 2050 1900 1700
Wire Wire Line
	1900 1700 1750 1700
Wire Wire Line
	3050 2650 2000 2650
Wire Wire Line
	2000 2650 2000 2000
Wire Wire Line
	2000 2000 1750 2000
Connection ~ 3050 2650
Wire Wire Line
	3700 2650 4400 2650
$Comp
L Amplifier_Operational:TL082 U?
U 1 1 5C11ED7B
P 7350 3900
F 0 "U?" H 7350 4267 50  0000 C CNN
F 1 "TL082" H 7350 4176 50  0000 C CNN
F 2 "" H 7350 3900 50  0001 C CNN
F 3 "http://www.ti.com/lit/ds/symlink/tl081.pdf" H 7350 3900 50  0001 C CNN
	1    7350 3900
	1    0    0    -1  
$EndComp
$Comp
L Amplifier_Operational:TL082 U?
U 2 1 5C11EE58
P 5300 2500
F 0 "U?" H 5300 2867 50  0000 C CNN
F 1 "TL082" H 5300 2776 50  0000 C CNN
F 2 "" H 5300 2500 50  0001 C CNN
F 3 "http://www.ti.com/lit/ds/symlink/tl081.pdf" H 5300 2500 50  0001 C CNN
	2    5300 2500
	1    0    0    -1  
$EndComp
Wire Wire Line
	5000 2600 3900 2600
Wire Wire Line
	3900 2600 3900 1950
Wire Wire Line
	3900 1950 3450 1950
$EndSCHEMATC
