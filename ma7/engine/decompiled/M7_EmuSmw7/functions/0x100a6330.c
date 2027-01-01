// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6330
// address: 0x100a6330
// end: 0x100a6395
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100A6330(int a1)
{
unsigned int result; // eax
_BYTE *v3; // esi

++*(_DWORD *)(a1 + 8); /*0x100a6339*/
result = 256; /*0x100a633c*/
do /*0x100a6390*/
{
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x100a6344*/
{
v3 = *(_BYTE **)(a1 + 2060); /*0x100a634c*/
*(_BYTE *)(a1 + 2064) = 7; /*0x100a6352*/
*(_BYTE *)(a1 + 2065) = *v3; /*0x100a635b*/
*(_DWORD *)(a1 + 2060) = v3 + 1; /*0x100a6361*/
}
if ( ((unsigned __int8)byte_103FD550[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x100a637a*/
result = *(__int16 *)(a1 + 2 * result + 1036); /*0x100a637c*/
else
result = *(__int16 *)(a1 + 2 * result + 12); /*0x100a6386*/
}
while ( result >= 0x100 ); /*0x100a6390*/
return result; /*0x100a6392*/
}
