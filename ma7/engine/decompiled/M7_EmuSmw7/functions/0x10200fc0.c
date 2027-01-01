// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200FC0
// address: 0x10200fc0
// end: 0x10201006
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10200FC0(_DWORD *a1)
{
int v2; // eax

if ( a1 == nullptr ) /*0x10200fc6*/
return -2; /*0x10200fc8*/
v2 = 0; /*0x10200fd4*/
while ( *(_BYTE *)(dword_10A6FB48 + v2 + 5157) != 0 ) /*0x10200fe9*/
{
if ( (unsigned int)++v2 >= 4 ) /*0x10200fef*/
return -3; /*0x10200ff7*/
}
*(_BYTE *)(dword_10A6FB48 + v2 + 5157) = 1; /*0x10200ff8*/
*a1 = v2; /*0x10201000*/
return 0; /*0x10200fcd*/
}
