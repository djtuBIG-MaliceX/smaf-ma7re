// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100667D0
// address: 0x100667d0
// end: 0x10066826
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100667D0()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1076D90D >= 0x64u ) /*0x100667d7*/
return -1; /*0x100667d9*/
v1 = (char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076D90D; /*0x100667e6*/
*(_DWORD *)v1 = 3; /*0x100667ec*/
*((_DWORD *)v1 + 7) = dword_1076D900; /*0x100667f9*/
v2 = sub_10066580(a1: 1u); /*0x100667fc*/
if ( v2 > 9 ) /*0x10066806*/
return -1; /*0x10066821*/
v1[5] = v2; /*0x1006680d*/
++byte_1076D90D; /*0x10066810*/
*((_DWORD *)v1 + 2) = 0; /*0x10066816*/
return 0; /*0x100667de*/
}
