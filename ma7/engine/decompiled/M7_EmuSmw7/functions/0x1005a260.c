// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005A260
// address: 0x1005a260
// end: 0x1005a333
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005A260(_BYTE *a1)
{
char v2; // cl
int v3; // ecx
_BYTE *v4; // edx
char v5; // cl
char v6; // cl
int v7; // ebx
unsigned __int8 v8; // cl

if ( a1 == nullptr || *a1 == 0 ) /*0x1005a26e*/
return -2; /*0x1005a275*/
v2 = *a1 - 1; /*0x1005a279*/
*a1 = v2; /*0x1005a27e*/
if ( (v2 & 0x7F) != 0 ) /*0x1005a280*/
return 0; /*0x1005a285*/
v3 = (unsigned __int8)a1[24]; /*0x1005a286*/
a1[24] = 4; /*0x1005a28d*/
a1[44] = 4; /*0x1005a290*/
*a1 = 0; /*0x1005a293*/
v4 = (_BYTE *)dword_107EF208; /*0x1005a295*/
if ( *(_BYTE *)(dword_107EF208 + v3 + 5163) == 1 ) /*0x1005a2a7*/
{
if ( v3 != 0 ) /*0x1005a2ab*/
{
if ( v3 != 2 ) /*0x1005a2b0*/
return -2; /*0x1005a2bb*/
v5 = *(_BYTE *)(dword_107EF208 + 5167); /*0x1005a2bc*/
if ( (v5 & 0xC) == 0xC ) /*0x1005a2ca*/
{
*(_BYTE *)(dword_107EF208 + 5165) = 0; /*0x1005a2cc*/
v4[5166] = 0; /*0x1005a2d2*/
v4[5167] = v5 & 3; /*0x1005a2de*/
return 0; /*0x1005a2e5*/
}
}
else
{
v6 = *(_BYTE *)(dword_107EF208 + 5167); /*0x1005a2e6*/
if ( (v6 & 3) == 3 ) /*0x1005a2f4*/
{
*(_BYTE *)(dword_107EF208 + 5163) = 0; /*0x1005a2f6*/
v4[5164] = 0; /*0x1005a2fc*/
v4[5167] = v6 & 0xC; /*0x1005a308*/
return 0; /*0x1005a30f*/
}
}
}
else
{
v7 = 1 << v3; /*0x1005a310*/
v8 = *(_BYTE *)(dword_107EF208 + 5167); /*0x1005a312*/
if ( (v8 & (unsigned __int8)v7) != 0 ) /*0x1005a31a*/
{
*(_BYTE *)(dword_107EF208 + 5167) = v8 & ~(_BYTE)v7; /*0x1005a320*/
return 0; /*0x1005a32a*/
}
}
return -1; /*0x1005a275*/
}
