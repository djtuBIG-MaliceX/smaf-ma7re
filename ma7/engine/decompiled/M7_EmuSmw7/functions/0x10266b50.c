// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266B50
// address: 0x10266b50
// end: 0x10266bc1
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266B50@<al>(int a1@<ecx>, int a2@<esi>)
{
unsigned int v2; // eax
unsigned __int8 v3; // cl
char result; // al

v2 = sub_102665E0(a1); /*0x10266b50*/
if ( v2 > 0x3D0900 ) /*0x10266b5a*/
v2 = 4000000; /*0x10266b5c*/
v3 = 0; /*0x10266b62*/
while ( dword_10736EF8[v3] >= v2 ) /*0x10266b7a*/
{
if ( ++v3 >= 0x20u ) /*0x10266b81*/
{
v3 = 31; /*0x10266b83*/
goto LABEL_9; /*0x10266b85*/
}
}
if ( v2 - dword_10736EF8[v3] > dword_10736EF4[v3] - v2 ) /*0x10266ba7*/
--v3; /*0x10266ba9*/
LABEL_9:
result = v3 | *(_BYTE *)(a2 + 39) & 0xE0; /*0x10266bab*/
*(_BYTE *)(a2 + 10) |= 4u; /*0x10266bb9*/
*(_BYTE *)(a2 + 39) = result; /*0x10266bbc*/
return result; /*0x10266bc0*/
}
