// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A1A0
// address: 0x1012a1a0
// end: 0x1012a220
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A1A0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_10129F90(a1); /*0x1012a1a0*/
if ( v2 > 0x3D0900 ) /*0x1012a1aa*/
v2 = 4000000; /*0x1012a1ac*/
v3 = 4; /*0x1012a1b1*/
while ( dword_104D3630[v3] >= v2 ) /*0x1012a1be*/
{
if ( ++v3 >= 0x40u ) /*0x1012a1c5*/
{
v3 = 63; /*0x1012a1c7*/
goto LABEL_10; /*0x1012a1c9*/
}
}
if ( v3 > 4u && v2 - dword_104D3630[v3] > dword_104D362C[v3] - v2 ) /*0x1012a1f2*/
--v3; /*0x1012a1f4*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF; /*0x1012a1f6*/
result = *(_BYTE *)(a2 + 15) & 0xFE; /*0x1012a1ff*/
v6 = v3 >> 1; /*0x1012a201*/
*(_BYTE *)(a2 + 11) = v4; /*0x1012a206*/
*(_BYTE *)(a2 + 15) = result; /*0x1012a209*/
if ( (v6 & 1) != 0 ) /*0x1012a20d*/
{
result |= 1u; /*0x1012a20f*/
*(_BYTE *)(a2 + 15) = result; /*0x1012a211*/
}
*(_BYTE *)(a2 + 11) = v4 | (8 * (v6 & 0xFE)); /*0x1012a21c*/
return result; /*0x1012a21f*/
}
