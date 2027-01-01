// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B020
// address: 0x1005b020
// end: 0x1005b0a0
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B020@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_1005AE10(a1); /*0x1005b020*/
if ( v2 > 0x3D0900 ) /*0x1005b02a*/
v2 = 4000000; /*0x1005b02c*/
v3 = 4; /*0x1005b031*/
while ( dword_10339E98[v3] >= v2 ) /*0x1005b03e*/
{
if ( ++v3 >= 0x40u ) /*0x1005b045*/
{
v3 = 63; /*0x1005b047*/
goto LABEL_10; /*0x1005b049*/
}
}
if ( v3 > 4u && v2 - dword_10339E98[v3] > dword_10339E94[v3] - v2 ) /*0x1005b072*/
--v3; /*0x1005b074*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF; /*0x1005b076*/
result = *(_BYTE *)(a2 + 15) & 0xFE; /*0x1005b07f*/
v6 = v3 >> 1; /*0x1005b081*/
*(_BYTE *)(a2 + 11) = v4; /*0x1005b086*/
*(_BYTE *)(a2 + 15) = result; /*0x1005b089*/
if ( (v6 & 1) != 0 ) /*0x1005b08d*/
{
result |= 1u; /*0x1005b08f*/
*(_BYTE *)(a2 + 15) = result; /*0x1005b091*/
}
*(_BYTE *)(a2 + 11) = v4 | (8 * (v6 & 0xFE)); /*0x1005b09c*/
return result; /*0x1005b09f*/
}
