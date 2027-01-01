// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C2D0
// address: 0x1020c2d0
// end: 0x1020c313
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020C2D0@<eax>(unsigned int a1@<eax>, _BYTE *a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x1020c2d3*/
{
v3 = sub_1020AF70(a1: dword_1078F11C); /*0x1020c2ec*/
v4 = sub_10133610(a1: v3, a2); /*0x1020c2f5*/
a2[v4] = -1; /*0x1020c2fa*/
a2[++v4] = 0; /*0x1020c301*/
dword_1078F11C = 0; /*0x1020c304*/
dword_1078F120 = 0; /*0x1020c30a*/
return v4 + 1; /*0x1020c310*/
}
else
{
dword_1078F11C = 0; /*0x1020c2d5*/
return -3; /*0x1020c2df*/
}
}
