// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E0C0
// address: 0x1003e0c0
// end: 0x1003e125
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1003E0C0(int a1)
{
unsigned int result; // eax
_BYTE *v3; // esi

++*(_DWORD *)(a1 + 8); /*0x1003e0c9*/
result = 256; /*0x1003e0cc*/
do /*0x1003e120*/
{
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x1003e0d4*/
{
v3 = *(_BYTE **)(a1 + 2060); /*0x1003e0dc*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1003e0e2*/
*(_BYTE *)(a1 + 2065) = *v3; /*0x1003e0eb*/
*(_DWORD *)(a1 + 2060) = v3 + 1; /*0x1003e0f1*/
}
if ( ((unsigned __int8)byte_10330980[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x1003e10a*/
result = *(__int16 *)(a1 + 2 * result + 1036); /*0x1003e10c*/
else
result = *(__int16 *)(a1 + 2 * result + 12); /*0x1003e116*/
}
while ( result >= 0x100 ); /*0x1003e120*/
return result; /*0x1003e122*/
}
