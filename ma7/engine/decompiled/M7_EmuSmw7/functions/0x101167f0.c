// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101167F0
// address: 0x101167f0
// end: 0x1011683d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101167F0@<eax>(int result@<eax>, int a2@<edx>, int a3, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101167f1*/
if ( result >= 0 ) /*0x101167f5*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x101167f7*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x10116802*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x1011680f*/
v6[2] = a3; /*0x10116816*/
v6[1] = v4; /*0x1011681d*/
*v6 = 8; /*0x10116820*/
v6[3] = a4; /*0x10116826*/
v6[4] = 0; /*0x10116829*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x10116836*/
*(_DWORD *)(a2 + 60) = result; /*0x10116838*/
}
return result; /*0x1011683b*/
}
