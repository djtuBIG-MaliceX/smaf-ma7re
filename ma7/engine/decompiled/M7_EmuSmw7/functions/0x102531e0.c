// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102531E0
// address: 0x102531e0
// end: 0x10253244
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102531E0@<eax>(int result@<eax>, int a2@<edx>, unsigned int a3@<edi>, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x102531e1*/
if ( result >= 0 ) /*0x102531e5*/
{
v5 = *(_BYTE *)(a2 + 1820); /*0x102531e7*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1824); /*0x102531f8*/
*(_BYTE *)(a2 + 1820) = v5 + 1; /*0x102531ff*/
if ( a3 > 0x18 ) /*0x10253205*/
{
*v6 = 27; /*0x10253219*/
*(_DWORD *)(a2 + 20 * v5 + 1832) = 0; /*0x1025321f*/
*(_DWORD *)(a2 + 20 * v5 + 1836) = 0; /*0x10253226*/
}
else
{
*v6 = 13; /*0x1025320b*/
*(_DWORD *)(a2 + 20 * v5 + 1832) = a4; /*0x10253211*/
*(_DWORD *)(a2 + 20 * v5 + 1836) = a3; /*0x10253214*/
}
*(_DWORD *)(a2 + 20 * v5 + 1828) = v4; /*0x1025322d*/
*(_DWORD *)(a2 + 20 * v5 + 1840) = 0; /*0x10253230*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x1025323d*/
*(_DWORD *)(a2 + 60) = result; /*0x1025323f*/
}
return result; /*0x10253242*/
}
