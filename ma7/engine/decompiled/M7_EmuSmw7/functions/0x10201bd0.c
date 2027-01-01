// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201BD0
// address: 0x10201bd0
// end: 0x10201c50
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201BD0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
char v6; // cl

v2 = sub_102019C0(a1); /*0x10201bd0*/
if ( v2 > 0x3D0900 ) /*0x10201bda*/
v2 = 4000000; /*0x10201bdc*/
v3 = 4; /*0x10201be1*/
while ( dword_1066E230[v3] >= v2 ) /*0x10201bee*/
{
if ( ++v3 >= 0x40u ) /*0x10201bf5*/
{
v3 = 63; /*0x10201bf7*/
goto LABEL_10; /*0x10201bf9*/
}
}
if ( v3 > 4u && v2 - dword_1066E230[v3] > dword_1066E22C[v3] - v2 ) /*0x10201c22*/
--v3; /*0x10201c24*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF; /*0x10201c26*/
result = *(_BYTE *)(a2 + 15) & 0xFE; /*0x10201c2f*/
v6 = v3 >> 1; /*0x10201c31*/
*(_BYTE *)(a2 + 11) = v4; /*0x10201c36*/
*(_BYTE *)(a2 + 15) = result; /*0x10201c39*/
if ( (v6 & 1) != 0 ) /*0x10201c3d*/
{
result |= 1u; /*0x10201c3f*/
*(_BYTE *)(a2 + 15) = result; /*0x10201c41*/
}
*(_BYTE *)(a2 + 11) = v4 | (8 * (v6 & 0xFE)); /*0x10201c4c*/
return result; /*0x10201c4f*/
}
