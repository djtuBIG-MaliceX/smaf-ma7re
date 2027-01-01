// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201AD0
// address: 0x10201ad0
// end: 0x10201b50
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201AD0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_102019C0(a1); /*0x10201ad0*/
if ( v2 > 0x3D0900 ) /*0x10201ada*/
v2 = 4000000; /*0x10201adc*/
v3 = 4; /*0x10201ae1*/
while ( dword_1066E130[v3] >= v2 ) /*0x10201aee*/
{
if ( ++v3 >= 0x40u ) /*0x10201af5*/
{
v3 = 63; /*0x10201af7*/
goto LABEL_10; /*0x10201af9*/
}
}
if ( v3 > 4u && v2 - dword_1066E130[v3] > dword_1066E12C[v3] - v2 ) /*0x10201b22*/
--v3; /*0x10201b24*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 12) & 0xF; /*0x10201b26*/
result = *(_BYTE *)(a2 + 15) & 0xF7; /*0x10201b2f*/
v6 = v3 >> 1; /*0x10201b31*/
*(_BYTE *)(a2 + 12) = v4; /*0x10201b36*/
*(_BYTE *)(a2 + 15) = result; /*0x10201b39*/
if ( (v6 & 1) != 0 ) /*0x10201b3d*/
{
result |= 8u; /*0x10201b3f*/
*(_BYTE *)(a2 + 15) = result; /*0x10201b41*/
}
*(_BYTE *)(a2 + 12) = v4 | (8 * (v6 & 0xFE)); /*0x10201b4c*/
return result; /*0x10201b4f*/
}
