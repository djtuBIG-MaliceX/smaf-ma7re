// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102682D0
// address: 0x102682d0
// end: 0x10268311
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102682D0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x102682d3*/
{
v3 = sub_102670A0(a1: dword_10795D2C); /*0x102682ec*/
v4 = sub_102026D0(a1: v3, a2); /*0x102682f3*/
a2[v4] = -1; /*0x102682f8*/
a2[++v4] = 0; /*0x102682ff*/
dword_10795D2C = 0; /*0x10268302*/
dword_10795D30 = 0; /*0x10268308*/
return v4 + 1; /*0x1026830e*/
}
else
{
dword_10795D2C = 0; /*0x102682d5*/
return -3; /*0x102682df*/
}
}
