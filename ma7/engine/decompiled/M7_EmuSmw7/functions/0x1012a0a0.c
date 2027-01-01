// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A0A0
// address: 0x1012a0a0
// end: 0x1012a120
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A0A0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_10129F90(a1); /*0x1012a0a0*/
if ( v2 > 0x3D0900 ) /*0x1012a0aa*/
v2 = 4000000; /*0x1012a0ac*/
v3 = 4; /*0x1012a0b1*/
while ( dword_104D3530[v3] >= v2 ) /*0x1012a0be*/
{
if ( ++v3 >= 0x40u ) /*0x1012a0c5*/
{
v3 = 63; /*0x1012a0c7*/
goto LABEL_10; /*0x1012a0c9*/
}
}
if ( v3 > 4u && v2 - dword_104D3530[v3] > dword_104D352C[v3] - v2 ) /*0x1012a0f2*/
--v3; /*0x1012a0f4*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 12) & 0xF; /*0x1012a0f6*/
result = *(_BYTE *)(a2 + 15) & 0xF7; /*0x1012a0ff*/
v6 = v3 >> 1; /*0x1012a101*/
*(_BYTE *)(a2 + 12) = v4; /*0x1012a106*/
*(_BYTE *)(a2 + 15) = result; /*0x1012a109*/
if ( (v6 & 1) != 0 ) /*0x1012a10d*/
{
result |= 8u; /*0x1012a10f*/
*(_BYTE *)(a2 + 15) = result; /*0x1012a111*/
}
*(_BYTE *)(a2 + 12) = v4 | (8 * (v6 & 0xFE)); /*0x1012a11c*/
return result; /*0x1012a11f*/
}
