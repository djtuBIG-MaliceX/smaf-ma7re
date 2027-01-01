// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101844F0
// address: 0x101844f0
// end: 0x10184517
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101844F0(int a1, unsigned int a2)
{
if ( a2 >= 0x80 ) /*0x101844f9*/
return *(_DWORD *)(dword_10A0F788[a1] + 4 * a2 + 464); /*0x1018450f*/
else
return (unsigned __int16)word_105988F8[a2]; /*0x101844fb*/
}
