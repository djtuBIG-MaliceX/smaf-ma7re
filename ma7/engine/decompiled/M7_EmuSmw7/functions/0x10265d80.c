// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10265D80
// address: 0x10265d80
// end: 0x10265dd4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10265D80(int a1)
{
int v2; // ecx
int v3; // eax

if ( a1 == 0 ) /*0x10265d86*/
return -2; /*0x10265d88*/
v2 = dword_10AAFD00; /*0x10265d8e*/
v3 = 0; /*0x10265d94*/
while ( *(_BYTE *)(dword_10AAFD00 + v3 + 5152) != 0 ) /*0x10265da9*/
{
if ( (unsigned int)++v3 >= 5 ) /*0x10265daf*/
return -3; /*0x10265db7*/
}
*(_DWORD *)a1 = (v3 << 10) + dword_10AAFD00 + 32; /*0x10265dc2*/
*(_BYTE *)(a1 + 8) = v3; /*0x10265dc4*/
*(_BYTE *)(v2 + v3 + 5152) = 1; /*0x10265dc8*/
return 0; /*0x10265d8d*/
}
