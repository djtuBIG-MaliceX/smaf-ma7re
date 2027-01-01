// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259DC0
// address: 0x10259dc0
// end: 0x10259de7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259DC0(int a1, unsigned int a2)
{
if ( a2 >= 0x80 ) /*0x10259dc9*/
return *(_DWORD *)(dword_10AAA260[a1] + 4 * a2 + 464); /*0x10259ddf*/
else
return (unsigned __int16)word_107334F8[a2]; /*0x10259dcb*/
}
