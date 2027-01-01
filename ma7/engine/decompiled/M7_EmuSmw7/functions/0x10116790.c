// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10116790
// address: 0x10116790
// end: 0x101167e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10116790@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>, int a4)
{
char v5; // di
unsigned __int8 v6; // cl
_DWORD *v7; // eax

v5 = result; /*0x10116796*/
if ( a3 >= 0 ) /*0x10116798*/
{
v6 = *(_BYTE *)(a2 + 1820); /*0x1011679a*/
*(_BYTE *)(a2 + 1820) = v6 + 1; /*0x101167a5*/
v7 = (_DWORD *)(a2 + 20 * v6 + 1824); /*0x101167b2*/
v7[1] = a3; /*0x101167b9*/
*v7 = 3; /*0x101167bc*/
v7[2] = a4; /*0x101167c2*/
v7[3] = (unsigned __int8)byte_104CA130[v5 & 0x7F]; /*0x101167cf*/
v7[4] = 0; /*0x101167d2*/
result = (a3 << 12) + *(_DWORD *)(a2 + 60); /*0x101167df*/
*(_DWORD *)(a2 + 60) = result; /*0x101167e1*/
}
return result; /*0x101167e4*/
}
