// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10274E20
// address: 0x10274e20
// end: 0x10274e6c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10274E20(__int16 a1)
{
int v1; // edx
int v2; // eax

v1 = a1 & 0x7F; /*0x10274e36*/
if ( a1 >> 7 <= 0 ) /*0x10274e39*/
LOWORD(v2) = word_10797BA8[v1]; /*0x10274e63*/
else
return (v1 * word_107979A2[a1 >> 7] + (128 - v1) * word_107979A0[a1 >> 7]) >> 7; /*0x10274e5e*/
return v2; /*0x10274e62*/
}
