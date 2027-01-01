// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012E2C0
// address: 0x1012e2c0
// end: 0x1012e303
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012E2C0@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x1012e2c3*/
{
v3 = sub_1012D140(a1: dword_1077DE6C); /*0x1012e2dc*/
v4 = sub_10133610(a1: v3); /*0x1012e2e5*/
*(_BYTE *)(v4 + a2) = -1; /*0x1012e2ea*/
*(_BYTE *)(++v4 + a2) = 0; /*0x1012e2f1*/
dword_1077DE6C = 0; /*0x1012e2f4*/
dword_1077DE70 = 0; /*0x1012e2fa*/
return v4 + 1; /*0x1012e300*/
}
else
{
dword_1077DE6C = 0; /*0x1012e2c5*/
return -3; /*0x1012e2cf*/
}
}
