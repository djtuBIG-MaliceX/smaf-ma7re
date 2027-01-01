// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101373E0
// address: 0x101373e0
// end: 0x10137409
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101373E0(__int16 a1)
{
int v1; // eax

if ( a1 <= 90 ) /*0x101373e9*/
LOWORD(v1) = *((_WORD *)&unk_104E03E4 - a1); /*0x10137405*/
else
return -word_104E027C[a1]; /*0x101373f6*/
return v1; /*0x101373f8*/
}
