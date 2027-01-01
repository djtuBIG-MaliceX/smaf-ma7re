// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201B50
// address: 0x10201b50
// end: 0x10201bcf
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201B50@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char v4; // dl
char result; // al
unsigned __int8 v6; // cl

v2 = sub_102019C0(a1); /*0x10201b50*/
if ( v2 > 0x3D0900 ) /*0x10201b5a*/
v2 = 4000000; /*0x10201b5c*/
v3 = 4; /*0x10201b61*/
while ( dword_1066E230[v3] >= v2 ) /*0x10201b6e*/
{
if ( ++v3 >= 0x40u ) /*0x10201b75*/
{
v3 = 63; /*0x10201b77*/
goto LABEL_10; /*0x10201b79*/
}
}
if ( v3 > 4u && v2 - dword_1066E230[v3] > dword_1066E22C[v3] - v2 ) /*0x10201ba2*/
--v3; /*0x10201ba4*/
LABEL_10:
v4 = *(_BYTE *)(a2 + 11) & 0xF0; /*0x10201ba6*/
result = *(_BYTE *)(a2 + 15) & 0xFB; /*0x10201baf*/
v6 = v3 >> 1; /*0x10201bb1*/
*(_BYTE *)(a2 + 11) = v4; /*0x10201bb6*/
*(_BYTE *)(a2 + 15) = result; /*0x10201bb9*/
if ( (v6 & 1) != 0 ) /*0x10201bbd*/
{
result |= 4u; /*0x10201bbf*/
*(_BYTE *)(a2 + 15) = result; /*0x10201bc1*/
}
*(_BYTE *)(a2 + 11) = v4 | (v6 >> 1) & 0xF; /*0x10201bcb*/
return result; /*0x10201bce*/
}
