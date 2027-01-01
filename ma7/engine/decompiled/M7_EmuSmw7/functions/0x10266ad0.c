// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266AD0
// address: 0x10266ad0
// end: 0x10266b41
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266AD0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_102665E0(a1); /*0x10266ad0*/
if ( v2 > 0x3D0900 ) /*0x10266ada*/
v2 = 4000000; /*0x10266adc*/
v3 = 0; /*0x10266ae2*/
while ( dword_10736EF8[v3] >= v2 ) /*0x10266afa*/
{
if ( ++v3 >= 0x20u ) /*0x10266b01*/
{
v3 = 31; /*0x10266b03*/
goto LABEL_9; /*0x10266b05*/
}
}
if ( v2 - dword_10736EF8[v3] > dword_10736EF4[v3] - v2 ) /*0x10266b27*/
--v3; /*0x10266b29*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 38) & 0xE0; /*0x10266b2b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10266b39*/
*(_BYTE *)(a2 + 38) = result; /*0x10266b3c*/
return result; /*0x10266b40*/
}
