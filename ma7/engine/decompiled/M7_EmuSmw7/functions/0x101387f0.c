// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101387F0
// address: 0x101387f0
// end: 0x10138807
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101387F0(int a1)
{
int v1; // eax

LOWORD(v1) = a1; /*0x101387f0*/
if ( (a1 & 0x8000u) != 0 ) /*0x101387f7*/
{
if ( (_WORD)a1 == 0x8000 ) /*0x101387f9*/
LOWORD(v1) = 0x7FFF; /*0x101387ff*/
else
return -a1; /*0x10138804*/
}
return v1; /*0x10138803*/
}
