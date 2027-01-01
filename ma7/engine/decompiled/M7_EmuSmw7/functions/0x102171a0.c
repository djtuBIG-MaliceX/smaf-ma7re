// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102171A0
// address: 0x102171a0
// end: 0x10217275
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102171A0(unsigned __int16 a1, unsigned __int16 a2, __int16 a3)
{
int v3; // ecx
int v4; // eax

word_10A74FE0 = 31935 * a1 / 127 + 832; /*0x102171db*/
word_10A74FD4 = word_10A74FE0; /*0x102171e3*/
if ( a3 != 0 ) /*0x102171eb*/
{
LOWORD(v4) = dword_1067B608[a2]; /*0x10217241*/
}
else
{
if ( a1 > 0xAu ) /*0x102171f1*/
v3 = 2026; /*0x10217208*/
else
v3 = ((177209344 / (__int16)(31935 * a1 / 127 + 832)) << 7) / (__int16)(31935 * a1 / 127 + 832); /*0x10217204*/
v4 = (v3 * dword_1067B608[a2] / 128) >> 8; /*0x10217228*/
if ( (_WORD)v4 == 0 ) /*0x1021722e*/
LOWORD(v4) = a2 != 0; /*0x10217235*/
}
word_10A74F90 = v4; /*0x10217257*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DBE4); /*0x1021725f*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DBE8); /*0x10217273*/
}
