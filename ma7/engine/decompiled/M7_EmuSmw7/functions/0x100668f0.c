// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100668F0
// address: 0x100668f0
// end: 0x10066a6f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100668F0(int a1)
{
int v2; // esi
int v3; // eax

if ( dword_1076E5A0 == 0 || (unsigned __int8)byte_1076D90D >= 0x64u ) /*0x10066903*/
return -1; /*0x10066908*/
if ( byte_1076D90C == -1 ) /*0x10066910*/
return -1; /*0x10066917*/
if ( byte_1076E599 == 0 ) /*0x10066920*/
goto LABEL_11; /*0x10066920*/
if ( *(_DWORD *)dword_1076E5A0 == 0 ) /*0x10066926*/
{
v2 = (unsigned __int16)word_103408E6[5 * *(unsigned __int8 *)(dword_1076E5A0 + 12)]; /*0x1006692f*/
goto LABEL_12; /*0x10066937*/
}
if ( *(_DWORD *)dword_1076E5A0 == 1 ) /*0x1006693c*/
v2 = *(_DWORD *)(dword_1076E5A0 + 16); /*0x1006693e*/
else
LABEL_11:
v2 = 160; /*0x10066943*/
LABEL_12:
if ( dword_1076D910 > (unsigned int)(0x7FFFFFFF - v2) ) /*0x10066956*/
return -1; /*0x10066958*/
dword_1076E5A0 = (int)&unk_1076D918 + 32 * (unsigned __int8)byte_1076D90D; /*0x10066968*/
sub_10066530(a1: dword_1076E5A0); /*0x1006696d*/
*(_BYTE *)(dword_1076E5A0 + 5) = a1 == 3; /*0x10066981*/
v3 = v2 + word_1076D90E; /*0x10066991*/
if ( v3 < dword_1076D8EC ) /*0x10066995*/
v3 = dword_1076D8EC; /*0x10066997*/
*(_DWORD *)(dword_1076E5A0 + 8) = v3; /*0x1006699f*/
*(_DWORD *)dword_1076E5A0 = 1; /*0x100669a8*/
*(_DWORD *)(dword_1076E5A0 + 16) = v2; /*0x100669b3*/
*(_DWORD *)(dword_1076E5A0 + 28) = dword_1076D900; /*0x100669c2*/
*(_BYTE *)(dword_1076E5A0 + 20) = byte_1076E5A4; /*0x100669d0*/
*(_BYTE *)(dword_1076E5A0 + 21) = byte_1076E5A5; /*0x100669de*/
*(_BYTE *)(dword_1076E5A0 + 22) = byte_1076E5A6; /*0x100669ed*/
*(_BYTE *)(dword_1076E5A0 + 23) = byte_1076E5A7; /*0x100669fb*/
*(_BYTE *)(dword_1076E5A0 + 24) = byte_1076E59A; /*0x10066a09*/
*(_BYTE *)(dword_1076E5A0 + 25) = byte_1076E59B; /*0x10066a18*/
byte_1076E5A4 = 7; /*0x10066a29*/
byte_1076E5A6 = 7; /*0x10066a2e*/
dword_1076D910 += v2; /*0x10066a3e*/
byte_1076E5A5 = 0; /*0x10066a43*/
byte_1076E5A7 = 0; /*0x10066a4a*/
byte_1076E59A = 1; /*0x10066a51*/
byte_1076E59B = 1; /*0x10066a58*/
++byte_1076D90D; /*0x10066a5f*/
++byte_1076D90C; /*0x10066a65*/
return 0; /*0x10066908*/
}
