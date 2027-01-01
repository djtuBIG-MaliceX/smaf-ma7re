// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5C10
// address: 0x100b5c10
// end: 0x100b5c37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5C10(int a1, unsigned int a2)
{
if ( a2 >= 0x80 ) /*0x100b5c19*/
return *(_DWORD *)(dword_1098F2B8[a1] + 4 * a2 + 464); /*0x100b5c2f*/
else
return (unsigned __int16)word_103FF168[a2]; /*0x100b5c1b*/
}
