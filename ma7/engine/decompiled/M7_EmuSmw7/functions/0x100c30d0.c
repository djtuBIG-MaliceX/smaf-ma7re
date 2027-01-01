// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C30D0
// address: 0x100c30d0
// end: 0x100c3141
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C30D0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_100C2BE0(a1); /*0x100c30d0*/
if ( v2 > 0x3D0900 ) /*0x100c30da*/
v2 = 4000000; /*0x100c30dc*/
v3 = 0; /*0x100c30e2*/
while ( dword_10406B68[v3] >= v2 ) /*0x100c30fa*/
{
if ( ++v3 >= 0x20u ) /*0x100c3101*/
{
v3 = 31; /*0x100c3103*/
goto LABEL_9; /*0x100c3105*/
}
}
if ( v2 - dword_10406B68[v3] > dword_10406B64[v3] - v2 ) /*0x100c3127*/
--v3; /*0x100c3129*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 38) & 0xE0; /*0x100c312b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x100c3139*/
*(_BYTE *)(a2 + 38) = result; /*0x100c313c*/
return result; /*0x100c3140*/
}
