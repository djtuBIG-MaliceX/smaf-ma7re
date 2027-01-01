// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019BAB0
// address: 0x1019bab0
// end: 0x1019baf3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019BAB0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x1019bab3*/
{
v3 = sub_1019A770(a1: dword_10786E44); /*0x1019bacc*/
v4 = sub_10133610(a1: v3, a2); /*0x1019bad5*/
a2[v4] = -1; /*0x1019bada*/
a2[++v4] = 0; /*0x1019bae1*/
dword_10786E44 = 0; /*0x1019bae4*/
dword_10786E48 = 0; /*0x1019baea*/
return v4 + 1; /*0x1019baf0*/
}
else
{
dword_10786E44 = 0; /*0x1019bab5*/
return -3; /*0x1019babf*/
}
}
