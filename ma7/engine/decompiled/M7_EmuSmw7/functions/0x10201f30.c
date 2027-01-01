// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201F30
// address: 0x10201f30
// end: 0x10201fa1
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10201F30@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_102019C0(a1); /*0x10201f30*/
if ( v2 > 0x3D0900 ) /*0x10201f3a*/
v2 = 4000000; /*0x10201f3c*/
v3 = 0; /*0x10201f42*/
while ( dword_1066E330[v3] >= v2 ) /*0x10201f5a*/
{
if ( ++v3 >= 0x20u ) /*0x10201f61*/
{
v3 = 31; /*0x10201f63*/
goto LABEL_9; /*0x10201f65*/
}
}
if ( v2 - dword_1066E330[v3] > dword_1066E32C[v3] - v2 ) /*0x10201f87*/
--v3; /*0x10201f89*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 39) & 0xE0; /*0x10201f8b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10201f99*/
*(_BYTE *)(a2 + 39) = result; /*0x10201f9c*/
return result; /*0x10201fa0*/
}
