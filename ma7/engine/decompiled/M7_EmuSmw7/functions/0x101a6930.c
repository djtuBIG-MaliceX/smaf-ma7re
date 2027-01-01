// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A6930
// address: 0x101a6930
// end: 0x101a6a05
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A6930(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
int v3; // ecx
int v4; // eax

word_10A1A6C0 = 31935 * a1 / 127 + 832; /*0x101a696b*/
word_10A1A6B4 = word_10A1A6C0; /*0x101a6973*/
if ( a3 != 0 ) /*0x101a697b*/
{
LOWORD(v4) = dword_105AD5D0[a2]; /*0x101a69d1*/
}
else
{
if ( a1 > 0xAu ) /*0x101a6981*/
v3 = 2026; /*0x101a6998*/
else
v3 = ((177209344 / (__int16)(31935 * a1 / 127 + 832)) << 7) / (__int16)(31935 * a1 / 127 + 832); /*0x101a6994*/
v4 = (v3 * dword_105AD5D0[a2] / 128) >> 8; /*0x101a69b8*/
if ( (_WORD)v4 == 0 ) /*0x101a69be*/
LOWORD(v4) = a2 != 0; /*0x101a69c5*/
}
word_10A1A670 = v4; /*0x101a69e7*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFBAC); /*0x101a69ef*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFBB0); /*0x101a6a03*/
}
