// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201EB0
// address: 0x10201eb0
// end: 0x10201f21
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201EB0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_102019C0(a1); /*0x10201eb0*/
if ( v2 > 0x3D0900 ) /*0x10201eba*/
v2 = 4000000; /*0x10201ebc*/
v3 = 0; /*0x10201ec2*/
while ( dword_1066E330[v3] >= v2 ) /*0x10201eda*/
{
if ( ++v3 >= 0x20u ) /*0x10201ee1*/
{
v3 = 31; /*0x10201ee3*/
goto LABEL_9; /*0x10201ee5*/
}
}
if ( v2 - dword_1066E330[v3] > dword_1066E32C[v3] - v2 ) /*0x10201f07*/
--v3; /*0x10201f09*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 38) & 0xE0; /*0x10201f0b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10201f19*/
*(_BYTE *)(a2 + 38) = result; /*0x10201f1c*/
return result; /*0x10201f20*/
}
