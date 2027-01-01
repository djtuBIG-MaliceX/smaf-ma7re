// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2D70
// address: 0x100c2d70
// end: 0x100c2def
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C2D70@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
unsigned __int8 v6; // cl

v2 = sub_100C2BE0(a1); /*0x100c2d70*/
if ( v2 > 0x3D0900 ) /*0x100c2d7a*/
v2 = 4000000; /*0x100c2d7c*/
v3 = 4; /*0x100c2d81*/
while ( dword_10406A68[v3] >= v2 ) /*0x100c2d8e*/
{
if ( ++v3 >= 0x40u ) /*0x100c2d95*/
{
v3 = 63; /*0x100c2d97*/
goto LABEL_10; /*0x100c2d99*/
}
}
if ( v3 > 4u && v2 - dword_10406A68[v3] > dword_10406A64[v3] - v2 ) /*0x100c2dc2*/
--v3; /*0x100c2dc4*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF0; /*0x100c2dc6*/
result = *(_BYTE *)(a2 + 15) & 0xFB; /*0x100c2dcf*/
v6 = v3 >> 1; /*0x100c2dd1*/
*(_BYTE *)(a2 + 11) = v4; /*0x100c2dd6*/
*(_BYTE *)(a2 + 15) = result; /*0x100c2dd9*/
if ( (v6 & 1) != 0 ) /*0x100c2ddd*/
{
result |= 4u; /*0x100c2ddf*/
*(_BYTE *)(a2 + 15) = result; /*0x100c2de1*/
}
*(_BYTE *)(a2 + 11) = v4 | (v6 >> 1) & 0xF; /*0x100c2deb*/
return result; /*0x100c2dee*/
}
