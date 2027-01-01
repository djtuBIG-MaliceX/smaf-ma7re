// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102661E0
// address: 0x102661e0
// end: 0x102662b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102661E0(_BYTE *a1)
{
char v2; // cl
int v3; // ecx
_BYTE *v4; // edx
char v5; // cl
char v6; // cl
int v7; // ebx
unsigned __int8 v8; // cl

if ( a1 == nullptr || *a1 == 0 ) /*0x102661ee*/
return -2; /*0x102661f5*/
v2 = *a1 - 1; /*0x102661f9*/
*a1 = v2; /*0x102661fe*/
if ( (v2 & 0x7F) != 0 ) /*0x10266200*/
return 0; /*0x10266205*/
v3 = (unsigned __int8)a1[24]; /*0x10266206*/
a1[24] = 4; /*0x1026620d*/
a1[44] = 4; /*0x10266210*/
*a1 = 0; /*0x10266213*/
v4 = (_BYTE *)dword_10AAFD00; /*0x10266215*/
if ( *(_BYTE *)(dword_10AAFD00 + v3 + 5163) == 1 ) /*0x10266227*/
{
if ( v3 != 0 ) /*0x1026622b*/
{
if ( v3 != 2 ) /*0x10266230*/
return -2; /*0x1026623b*/
v5 = *(_BYTE *)(dword_10AAFD00 + 5167); /*0x1026623c*/
if ( (v5 & 0xC) == 0xC ) /*0x1026624a*/
{
*(_BYTE *)(dword_10AAFD00 + 5165) = 0; /*0x1026624c*/
v4[5166] = 0; /*0x10266252*/
v4[5167] = v5 & 3; /*0x1026625e*/
return 0; /*0x10266265*/
}
}
else
{
v6 = *(_BYTE *)(dword_10AAFD00 + 5167); /*0x10266266*/
if ( (v6 & 3) == 3 ) /*0x10266274*/
{
*(_BYTE *)(dword_10AAFD00 + 5163) = 0; /*0x10266276*/
v4[5164] = 0; /*0x1026627c*/
v4[5167] = v6 & 0xC; /*0x10266288*/
return 0; /*0x1026628f*/
}
}
}
else
{
v7 = 1 << v3; /*0x10266290*/
v8 = *(_BYTE *)(dword_10AAFD00 + 5167); /*0x10266292*/
if ( (v8 & (unsigned __int8)v7) != 0 ) /*0x1026629a*/
{
*(_BYTE *)(dword_10AAFD00 + 5167) = v8 & ~(_BYTE)v7; /*0x102662a0*/
return 0; /*0x102662aa*/
}
}
return -1; /*0x102661f5*/
}
