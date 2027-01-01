// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CD4A0
// address: 0x100cd4a0
// end: 0x100cd4e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CD4A0@<eax>(unsigned int a1@<eax>, int a2@<edi>)
{
unsigned int v3; // eax
int v4; // eax

if ( a1 >= 5 ) /*0x100cd4a3*/
{
v3 = sub_100CC140(a1: dword_10776894); /*0x100cd4bc*/
v4 = sub_10133610(a1: v3); /*0x100cd4c5*/
*(_BYTE *)(v4 + a2) = -1; /*0x100cd4ca*/
*(_BYTE *)(++v4 + a2) = 0; /*0x100cd4d1*/
dword_10776894 = 0; /*0x100cd4d4*/
dword_10776898 = 0; /*0x100cd4da*/
return v4 + 1; /*0x100cd4e0*/
}
else
{
dword_10776894 = 0; /*0x100cd4a5*/
return -3; /*0x100cd4af*/
}
}
