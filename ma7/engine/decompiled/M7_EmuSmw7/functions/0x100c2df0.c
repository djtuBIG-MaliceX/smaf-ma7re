// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2DF0
// address: 0x100c2df0
// end: 0x100c2e70
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C2DF0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_100C2BE0(a1); /*0x100c2df0*/
if ( v2 > 0x3D0900 ) /*0x100c2dfa*/
v2 = 4000000; /*0x100c2dfc*/
v3 = 4; /*0x100c2e01*/
while ( dword_10406A68[v3] >= v2 ) /*0x100c2e0e*/
{
if ( ++v3 >= 0x40u ) /*0x100c2e15*/
{
v3 = 63; /*0x100c2e17*/
goto LABEL_10; /*0x100c2e19*/
}
}
if ( v3 > 4u && v2 - dword_10406A68[v3] > dword_10406A64[v3] - v2 ) /*0x100c2e42*/
--v3; /*0x100c2e44*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF; /*0x100c2e46*/
result = *(_BYTE *)(a2 + 15) & 0xFE; /*0x100c2e4f*/
v6 = v3 >> 1; /*0x100c2e51*/
*(_BYTE *)(a2 + 11) = v4; /*0x100c2e56*/
*(_BYTE *)(a2 + 15) = result; /*0x100c2e59*/
if ( (v6 & 1) != 0 ) /*0x100c2e5d*/
{
result |= 1u; /*0x100c2e5f*/
*(_BYTE *)(a2 + 15) = result; /*0x100c2e61*/
}
*(_BYTE *)(a2 + 11) = v4 | (8 * (v6 & 0xFE)); /*0x100c2e6c*/
return result; /*0x100c2e6f*/
}
