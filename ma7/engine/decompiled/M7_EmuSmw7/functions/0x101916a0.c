// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101916A0
// address: 0x101916a0
// end: 0x10191711
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101916A0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_10191130(a1); /*0x101916a0*/
if ( v2 > 0x3D0900 ) /*0x101916aa*/
v2 = 4000000; /*0x101916ac*/
v3 = 0; /*0x101916b2*/
while ( dword_105A02F8[v3] >= v2 ) /*0x101916ca*/
{
if ( ++v3 >= 0x20u ) /*0x101916d1*/
{
v3 = 31; /*0x101916d3*/
goto LABEL_9; /*0x101916d5*/
}
}
if ( v2 - dword_105A02F8[v3] > dword_105A02F4[v3] - v2 ) /*0x101916f7*/
--v3; /*0x101916f9*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 39) & 0xE0; /*0x101916fb*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10191709*/
*(_BYTE *)(a2 + 39) = result; /*0x1019170c*/
return result; /*0x10191710*/
}
