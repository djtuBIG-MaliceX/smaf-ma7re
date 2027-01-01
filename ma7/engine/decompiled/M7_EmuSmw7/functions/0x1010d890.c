// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D890
// address: 0x1010d890
// end: 0x1010d8f5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1010D890(int a1)
{
unsigned int result; // eax
_BYTE *v3; // esi

++*(_DWORD *)(a1 + 8); /*0x1010d899*/
result = 256; /*0x1010d89c*/
do /*0x1010d8f0*/
{
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x1010d8a4*/
{
v3 = *(_BYTE **)(a1 + 2060); /*0x1010d8ac*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1010d8b2*/
*(_BYTE *)(a1 + 2065) = *v3; /*0x1010d8bb*/
*(_DWORD *)(a1 + 2060) = v3 + 1; /*0x1010d8c1*/
}
if ( ((unsigned __int8)byte_104CA118[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x1010d8da*/
result = *(__int16 *)(a1 + 2 * result + 1036); /*0x1010d8dc*/
else
result = *(__int16 *)(a1 + 2 * result + 12); /*0x1010d8e6*/
}
while ( result >= 0x100 ); /*0x1010d8f0*/
return result; /*0x1010d8f2*/
}
