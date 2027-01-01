// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201FB0
// address: 0x10201fb0
// end: 0x10202021
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201FB0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_102019C0(a1); /*0x10201fb0*/
if ( v2 > 0x3D0900 ) /*0x10201fba*/
v2 = 4000000; /*0x10201fbc*/
v3 = 0; /*0x10201fc2*/
while ( dword_1066E330[v3] >= v2 ) /*0x10201fda*/
{
if ( ++v3 >= 0x20u ) /*0x10201fe1*/
{
v3 = 31; /*0x10201fe3*/
goto LABEL_9; /*0x10201fe5*/
}
}
if ( v2 - dword_1066E330[v3] > dword_1066E32C[v3] - v2 ) /*0x10202007*/
--v3; /*0x10202009*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 41) & 0xE0; /*0x1020200b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10202019*/
*(_BYTE *)(a2 + 41) = result; /*0x1020201c*/
return result; /*0x10202020*/
}
