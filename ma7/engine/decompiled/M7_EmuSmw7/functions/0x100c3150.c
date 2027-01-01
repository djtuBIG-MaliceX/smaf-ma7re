// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3150
// address: 0x100c3150
// end: 0x100c31c1
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C3150@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_100C2BE0(a1); /*0x100c3150*/
if ( v2 > 0x3D0900 ) /*0x100c315a*/
v2 = 4000000; /*0x100c315c*/
v3 = 0; /*0x100c3162*/
while ( dword_10406B68[v3] >= v2 ) /*0x100c317a*/
{
if ( ++v3 >= 0x20u ) /*0x100c3181*/
{
v3 = 31; /*0x100c3183*/
goto LABEL_9; /*0x100c3185*/
}
}
if ( v2 - dword_10406B68[v3] > dword_10406B64[v3] - v2 ) /*0x100c31a7*/
--v3; /*0x100c31a9*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 39) & 0xE0; /*0x100c31ab*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x100c31b9*/
*(_BYTE *)(a2 + 39) = result; /*0x100c31bc*/
return result; /*0x100c31c0*/
}
