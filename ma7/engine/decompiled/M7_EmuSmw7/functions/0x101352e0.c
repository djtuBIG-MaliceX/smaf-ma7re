// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101352E0
// address: 0x101352e0
// end: 0x1013543f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101352E0(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 <= 2 ) /*0x101352ee*/
{
v1 = 1; /*0x101352f9*/
if ( a1 >= 1 ) /*0x101352fb*/
v1 = a1; /*0x101352fd*/
}
else
{
v1 = 2; /*0x101352f0*/
}
if ( (unsigned __int8)byte_1077DEBD < 0x64u ) /*0x10135306*/
{
v2 = (_DWORD *)((char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077DEBD); /*0x1013530e*/
*v2 = 2; /*0x10135313*/
v2[2] = 0; /*0x10135319*/
v3 = v1 * (word_1077DEBE + 200); /*0x1013532d*/
if ( v3 >= dword_1077DE9C ) /*0x10135338*/
v2[2] = v3; /*0x1013533f*/
else
v2[2] = dword_1077DE9C; /*0x1013533a*/
v2[7] = dword_1077DEB0; /*0x10135348*/
++byte_1077DEBD; /*0x1013534b*/
}
if ( a1 == 4 ) /*0x10135354*/
{
*(_BYTE *)(dword_1077EB50 + 20) = 1; /*0x1013535c*/
*(_BYTE *)(dword_1077EB50 + 22) = 1; /*0x10135364*/
*(_BYTE *)(dword_1077EB50 + 21) = 1; /*0x1013536d*/
*(_BYTE *)(dword_1077EB50 + 23) = 1; /*0x10135376*/
*(_BYTE *)(dword_1077EB50 + 24) = byte_1077EB4A; /*0x10135384*/
*(_BYTE *)(dword_1077EB50 + 25) = byte_1077EB4B; /*0x10135392*/
}
else
{
if ( a1 != 3 ) /*0x101353d0*/
return 0; /*0x101353d0*/
*(_BYTE *)(dword_1077EB50 + 20) = 2; /*0x101353d8*/
*(_BYTE *)(dword_1077EB50 + 22) = 2; /*0x101353e2*/
*(_BYTE *)(dword_1077EB50 + 21) = 1; /*0x101353eb*/
*(_BYTE *)(dword_1077EB50 + 23) = 1; /*0x101353f4*/
*(_BYTE *)(dword_1077EB50 + 24) = byte_1077EB4A; /*0x10135402*/
*(_BYTE *)(dword_1077EB50 + 25) = byte_1077EB4B; /*0x10135411*/
}
byte_1077EB4A = 1; /*0x10135397*/
byte_1077EB4B = 1; /*0x1013539d*/
v4 = sub_10134B20(a1: 2u); /*0x101353a3*/
if ( v4 > 1 ) /*0x101353ad*/
{
v5 = -1; /*0x101353bf*/
if ( v4 + *(unsigned __int8 *)(dword_1077EB50 + 21) <= 255 ) /*0x101353c6*/
*(_BYTE *)(dword_1077EB50 + 21) += v4 - 1; /*0x1013541d*/
else
*(_BYTE *)(dword_1077EB50 + 21) = -1; /*0x101353c8*/
if ( v4 + *(unsigned __int8 *)(dword_1077EB50 + 23) <= 255 ) /*0x1013542e*/
v5 = v4 - 1 + *(_BYTE *)(dword_1077EB50 + 23); /*0x10135435*/
*(_BYTE *)(dword_1077EB50 + 23) = v5; /*0x10135437*/
}
return 0; /*0x1013543a*/
}
