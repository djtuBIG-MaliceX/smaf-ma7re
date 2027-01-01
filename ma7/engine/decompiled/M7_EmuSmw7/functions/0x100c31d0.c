// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C31D0
// address: 0x100c31d0
// end: 0x100c3241
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C31D0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_100C2BE0(a1); /*0x100c31d0*/
if ( v2 > 0x3D0900 ) /*0x100c31da*/
v2 = 4000000; /*0x100c31dc*/
v3 = 0; /*0x100c31e2*/
while ( dword_10406B68[v3] >= v2 ) /*0x100c31fa*/
{
if ( ++v3 >= 0x20u ) /*0x100c3201*/
{
v3 = 31; /*0x100c3203*/
goto LABEL_9; /*0x100c3205*/
}
}
if ( v2 - dword_10406B68[v3] > dword_10406B64[v3] - v2 ) /*0x100c3227*/
--v3; /*0x100c3229*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 41) & 0xE0; /*0x100c322b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x100c3239*/
*(_BYTE *)(a2 + 41) = result; /*0x100c323c*/
return result; /*0x100c3240*/
}
