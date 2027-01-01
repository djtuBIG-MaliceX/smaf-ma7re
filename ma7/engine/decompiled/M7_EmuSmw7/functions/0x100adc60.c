// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ADC60
// address: 0x100adc60
// end: 0x100add2c
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_100ADC60@<eax>(_DWORD *a1@<eax>)
{
unsigned int v2; // ebp
_DWORD *v3; // edx
_DWORD *result; // eax
unsigned int *v5; // ebx

a1[252] = a1[130]; /*0x100adc6e*/
a1[253] = 0; /*0x100adc74*/
a1[766] = a1[129]; /*0x100adc80*/
v2 = sub_10178150(a1); /*0x100adc93*/
if ( v2 < a1[786] ) /*0x100adc98*/
{
while ( a1[252] > a1[253] ) /*0x100adcac*/
{
sub_100A9B60((int)a1); /*0x100adcae*/
v2 += sub_10178150(a1); /*0x100adcba*/
if ( v2 >= a1[786] ) /*0x100adcbf*/
goto LABEL_4; /*0x100adcbf*/
}
goto LABEL_5; /*0x100adcac*/
}
LABEL_4:
if ( a1[252] <= a1[253] ) /*0x100adccd*/
{
LABEL_5:
v3 = (_DWORD *)a1[776]; /*0x100adccf*/
if ( v3 != nullptr ) /*0x100adcd4*/
a1[776] = v3[8]; /*0x100adcd9*/
*v3 = a1[786]; /*0x100adcdf*/
v3[1] = 255; /*0x100adce1*/
v3[6] = -1; /*0x100adcea*/
result = sub_1003F550(result: a1 + 775, a2: v3); /*0x100adcf1*/
a1[785] = 0; /*0x100adcf7*/
return result; /*0x100adcfd*/
}
v5 = (unsigned int *)a1[776]; /*0x100adcfe*/
if ( v5 != nullptr ) /*0x100add03*/
a1[776] = v5[8]; /*0x100add08*/
*v5 = v2; /*0x100add0e*/
v5[7] = 6; /*0x100add10*/
sub_100AA100(a1: v5); /*0x100add17*/
return sub_1003F550(result: a1 + 775, a2: v5); /*0x100adcf6*/
}
