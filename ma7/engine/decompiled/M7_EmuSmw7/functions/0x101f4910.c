// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4910
// address: 0x101f4910
// end: 0x101f4937
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4910(int a1, unsigned int a2)
{
if ( a2 >= 0x80 ) /*0x101f4919*/
return *(_DWORD *)(dword_10A6A0A8[a1] + 4 * a2 + 464); /*0x101f492f*/
else
return (unsigned __int16)word_10666930[a2]; /*0x101f491b*/
}
