// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2CF0
// address: 0x100c2cf0
// end: 0x100c2d70
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C2CF0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_100C2BE0(a1); /*0x100c2cf0*/
if ( v2 > 0x3D0900 ) /*0x100c2cfa*/
v2 = 4000000; /*0x100c2cfc*/
v3 = 4; /*0x100c2d01*/
while ( dword_10406968[v3] >= v2 ) /*0x100c2d0e*/
{
if ( ++v3 >= 0x40u ) /*0x100c2d15*/
{
v3 = 63; /*0x100c2d17*/
goto LABEL_10; /*0x100c2d19*/
}
}
if ( v3 > 4u && v2 - dword_10406968[v3] > dword_10406964[v3] - v2 ) /*0x100c2d42*/
--v3; /*0x100c2d44*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 12) & 0xF; /*0x100c2d46*/
result = *(_BYTE *)(a2 + 15) & 0xF7; /*0x100c2d4f*/
v6 = v3 >> 1; /*0x100c2d51*/
*(_BYTE *)(a2 + 12) = v4; /*0x100c2d56*/
*(_BYTE *)(a2 + 15) = result; /*0x100c2d59*/
if ( (v6 & 1) != 0 ) /*0x100c2d5d*/
{
result |= 8u; /*0x100c2d5f*/
*(_BYTE *)(a2 + 15) = result; /*0x100c2d61*/
}
*(_BYTE *)(a2 + 12) = v4 | (8 * (v6 & 0xFE)); /*0x100c2d6c*/
return result; /*0x100c2d6f*/
}
