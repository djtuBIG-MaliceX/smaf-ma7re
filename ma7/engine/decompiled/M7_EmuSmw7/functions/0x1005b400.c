// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B400
// address: 0x1005b400
// end: 0x1005b471
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B400@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_1005AE10(a1); /*0x1005b400*/
if ( v2 > 0x3D0900 ) /*0x1005b40a*/
v2 = 4000000; /*0x1005b40c*/
v3 = 0; /*0x1005b412*/
while ( dword_10339F98[v3] >= v2 ) /*0x1005b42a*/
{
if ( ++v3 >= 0x20u ) /*0x1005b431*/
{
v3 = 31; /*0x1005b433*/
goto LABEL_9; /*0x1005b435*/
}
}
if ( v2 - dword_10339F98[v3] > dword_10339F94[v3] - v2 ) /*0x1005b457*/
--v3; /*0x1005b459*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 41) & 0xE0; /*0x1005b45b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x1005b469*/
*(_BYTE *)(a2 + 41) = result; /*0x1005b46c*/
return result; /*0x1005b470*/
}
