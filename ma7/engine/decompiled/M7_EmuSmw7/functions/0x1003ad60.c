// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003AD60
// address: 0x1003ad60
// end: 0x1003add3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003AD60@<eax>(_DWORD *a1@<eax>, char *a2@<ecx>)
{
if ( *a2 >= 0 ) /*0x1003ad67*/
{
*a1 = 1; /*0x1003adc4*/
return *a2 & 0x7F; /*0x1003adcf*/
}
else if ( a2[1] < 0 ) /*0x1003ad6c*/
{
if ( a2[2] < 0 ) /*0x1003ad71*/
{
*a1 = 0; /*0x1003ad73*/
return -16; /*0x1003ad79*/
}
else
{
*a1 = 3; /*0x1003ad80*/
return (a2[2] & 0x7F) + (((a2[1] & 0x7F) + ((*a2 & 0x7F) << 7)) << 7); /*0x1003ada4*/
}
}
else
{
*a1 = 2; /*0x1003ada8*/
return (a2[1] & 0x7F) + ((*a2 & 0x7F) << 7); /*0x1003adc1*/
}
}
