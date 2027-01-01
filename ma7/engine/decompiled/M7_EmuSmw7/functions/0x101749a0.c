// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101749A0
// address: 0x101749a0
// end: 0x10174a05
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101749A0(int a1)
{
unsigned int result; // eax
_BYTE *v3; // esi

++*(_DWORD *)(a1 + 8); /*0x101749a9*/
result = 256; /*0x101749ac*/
do /*0x10174a00*/
{
if ( (char)--*(_BYTE *)(a1 + 2064) < 0 ) /*0x101749b4*/
{
v3 = *(_BYTE **)(a1 + 2060); /*0x101749bc*/
*(_BYTE *)(a1 + 2064) = 7; /*0x101749c2*/
*(_BYTE *)(a1 + 2065) = *v3; /*0x101749cb*/
*(_DWORD *)(a1 + 2060) = v3 + 1; /*0x101749d1*/
}
if ( ((unsigned __int8)byte_10596CE0[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x101749ea*/
result = *(__int16 *)(a1 + 2 * result + 1036); /*0x101749ec*/
else
result = *(__int16 *)(a1 + 2 * result + 12); /*0x101749f6*/
}
while ( result >= 0x100 ); /*0x10174a00*/
return result; /*0x10174a02*/
}
