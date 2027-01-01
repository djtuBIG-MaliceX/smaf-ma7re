// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266390
// address: 0x10266390
// end: 0x102663d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10266390(_DWORD *a1)
{
int v2; // eax

if ( a1 == nullptr ) /*0x10266396*/
return -2; /*0x10266398*/
v2 = 0; /*0x102663a4*/
while ( *(_BYTE *)(dword_10AAFD00 + v2 + 5157) != 0 ) /*0x102663b9*/
{
if ( (unsigned int)++v2 >= 4 ) /*0x102663bf*/
return -3; /*0x102663c7*/
}
*(_BYTE *)(dword_10AAFD00 + v2 + 5157) = 1; /*0x102663c8*/
*a1 = v2; /*0x102663d0*/
return 0; /*0x1026639d*/
}
