// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D0F70
// address: 0x100d0f70
// end: 0x100d0f99
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D0F70(__int16 a1, __int16 a2)
{
int v2; // eax

if ( a1 == (__int16)0x8000 && a2 == (__int16)0x8000 ) /*0x100d0f80*/
LOWORD(v2) = 0x7FFF; /*0x100d0f87*/
else
return (a2 * a1) >> 15; /*0x100d0f95*/
return v2; /*0x100d0f8b*/
}
