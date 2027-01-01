// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253180
// address: 0x10253180
// end: 0x102531d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10253180@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x10253186*/
if ( a3 >= 0 ) /*0x10253188*/
{
v6 = *(_BYTE *)(a2 + 1820); /*0x1025318a*/
*(_BYTE *)(a2 + 1820) = v6 + 1; /*0x10253195*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1824); /*0x102531a2*/
v7[1] = a3; /*0x102531a9*/
*v7 = 3; /*0x102531ac*/
v7[2] = a4; /*0x102531b2*/
v7[3] = (unsigned __int8)byte_107318F8[v5 & 0x7F]; /*0x102531bf*/
v7[4] = 0; /*0x102531c2*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x102531cf*/
*(_DWORD *)(a2 + 60) = result; /*0x102531d1*/
}
return result; /*0x102531d4*/
}
