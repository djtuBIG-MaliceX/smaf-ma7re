// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AF20
// address: 0x1005af20
// end: 0x1005afa0
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005AF20@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_1005AE10(a1); /*0x1005af20*/
if ( v2 > 0x3D0900 ) /*0x1005af2a*/
v2 = 4000000; /*0x1005af2c*/
v3 = 4; /*0x1005af31*/
while ( dword_10339D98[v3] >= v2 ) /*0x1005af3e*/
{
if ( ++v3 >= 0x40u ) /*0x1005af45*/
{
v3 = 63; /*0x1005af47*/
goto LABEL_10; /*0x1005af49*/
}
}
if ( v3 > 4u && v2 - dword_10339D98[v3] > dword_10339D94[v3] - v2 ) /*0x1005af72*/
--v3; /*0x1005af74*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 12) & 0xF; /*0x1005af76*/
result = *(_BYTE *)(a2 + 15) & 0xF7; /*0x1005af7f*/
v6 = v3 >> 1; /*0x1005af81*/
*(_BYTE *)(a2 + 12) = v4; /*0x1005af86*/
*(_BYTE *)(a2 + 15) = result; /*0x1005af89*/
if ( (v6 & 1) != 0 ) /*0x1005af8d*/
{
result |= 8u; /*0x1005af8f*/
*(_BYTE *)(a2 + 15) = result; /*0x1005af91*/
}
*(_BYTE *)(a2 + 12) = v4 | (8 * (v6 & 0xFE)); /*0x1005af9c*/
return result; /*0x1005af9f*/
}
