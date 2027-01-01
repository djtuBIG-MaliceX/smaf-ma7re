// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128F80
// address: 0x10128f80
// end: 0x10128fd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10128F80(int a1)
{
int v2; // ecx
int v3; // eax

if ( a1 == 0 ) /*0x10128f86*/
return -2; /*0x10128f88*/
v2 = dword_109D4FC0; /*0x10128f8e*/
v3 = 0; /*0x10128f94*/
while ( *(_BYTE *)(dword_109D4FC0 + v3 + 5152) != 0 ) /*0x10128fa9*/
{
if ( (unsigned int)++v3 >= 5 ) /*0x10128faf*/
return -3; /*0x10128fb7*/
}
*(_DWORD *)a1 = (v3 << 10) + dword_109D4FC0 + 32; /*0x10128fc2*/
*(_BYTE *)(a1 + 8) = v3; /*0x10128fc4*/
*(_BYTE *)(v2 + v3 + 5152) = 1; /*0x10128fc8*/
return 0; /*0x10128f8d*/
}
