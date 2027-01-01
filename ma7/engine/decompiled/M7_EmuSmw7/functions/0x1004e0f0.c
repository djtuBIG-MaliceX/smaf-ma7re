// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E0F0
// address: 0x1004e0f0
// end: 0x1004e117
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E0F0(int a1, unsigned int a2)
{
if ( a2 >= 0x80 ) /*0x1004e0f9*/
return *(_DWORD *)(dword_107E9768[a1] + 4 * a2 + 464); /*0x1004e10f*/
else
return (unsigned __int16)word_10332598[a2]; /*0x1004e0fb*/
}
