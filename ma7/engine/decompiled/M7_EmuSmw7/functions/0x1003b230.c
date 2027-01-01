// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B230
// address: 0x1003b230
// end: 0x1003b25d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B230(int a1)
{
_BYTE *v1; // eax

if ( a1 == 0 ) /*0x1003b236*/
return -2; /*0x1003b236*/
v1 = *(_BYTE **)(a1 + 4); /*0x1003b238*/
if ( v1 == nullptr ) /*0x1003b23d*/
return -2; /*0x1003b23f*/
if ( *v1 == 1 ) /*0x1003b248*/
return sub_10019980(a1, a2: (unsigned __int8)v1[2]); /*0x1003b254*/
return -1; /*0x1003b244*/
}
