// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C21E0
// address: 0x100c21e0
// end: 0x100c2226
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C21E0(_DWORD *a1)
{
int v2; // eax

if ( a1 == nullptr ) /*0x100c21e6*/
return -2; /*0x100c21e8*/
v2 = 0; /*0x100c21f4*/
while ( *(_BYTE *)(dword_10994D58 + v2 + 5157) != 0 ) /*0x100c2209*/
{
if ( (unsigned int)++v2 >= 4 ) /*0x100c220f*/
return -3; /*0x100c2217*/
}
*(_BYTE *)(dword_10994D58 + v2 + 5157) = 1; /*0x100c2218*/
*a1 = v2; /*0x100c2220*/
return 0; /*0x100c21ed*/
}
