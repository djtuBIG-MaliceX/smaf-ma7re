// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266BD0
// address: 0x10266bd0
// end: 0x10266c41
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266BD0@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_102665E0(a1); /*0x10266bd0*/
if ( v2 > 0x3D0900 ) /*0x10266bda*/
v2 = 4000000; /*0x10266bdc*/
v3 = 0; /*0x10266be2*/
while ( dword_10736EF8[v3] >= v2 ) /*0x10266bfa*/
{
if ( ++v3 >= 0x20u ) /*0x10266c01*/
{
v3 = 31; /*0x10266c03*/
goto LABEL_9; /*0x10266c05*/
}
}
if ( v2 - dword_10736EF8[v3] > dword_10736EF4[v3] - v2 ) /*0x10266c27*/
--v3; /*0x10266c29*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 41) & 0xE0; /*0x10266c2b*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10266c39*/
*(_BYTE *)(a2 + 41) = result; /*0x10266c3c*/
return result; /*0x10266c40*/
}
