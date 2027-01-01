// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10133610
// address: 0x10133610
// end: 0x10133663
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10133610@<eax>(unsigned int a1@<ecx>, _BYTE *a2@<esi>)
{
int v2; // eax
int v3; // edx
int result; // eax

v2 = 0; /*0x10133610*/
v3 = 0; /*0x10133612*/
if ( a1 > 0x1FFFFF ) /*0x1013361a*/
{
a1 = 0x1FFFFF; /*0x1013361c*/
LABEL_4:
*a2 = (a1 >> 14) | 0x80; /*0x1013362b*/
v2 = 1; /*0x10133634*/
a1 &= 0x3FFFu; /*0x10133639*/
v3 = 1; /*0x1013363f*/
goto LABEL_5; /*0x1013363f*/
}
if ( a1 > 0x3FFF ) /*0x10133629*/
goto LABEL_4; /*0x10133629*/
LABEL_5:
if ( a1 > 0x7F || v3 == 1 ) /*0x10133649*/
{
a2[v2++] = (a1 >> 7) | 0x80; /*0x10133653*/
LOBYTE(a1) = a1 & 0x7F; /*0x10133657*/
}
a2[v2] = a1; /*0x1013365a*/
result = v2 + 1; /*0x1013365d*/
a2[result] = 0; /*0x1013365e*/
return result; /*0x10133662*/
}
