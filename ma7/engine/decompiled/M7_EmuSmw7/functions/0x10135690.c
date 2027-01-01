// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135690
// address: 0x10135690
// end: 0x1013585c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10135690()
{
unsigned int v0; // esi
unsigned int v1; // edi
signed int v2; // eax
signed int v3; // ebx
unsigned int v4; // eax
int v6; // ecx
int v7; // eax
int v8; // eax

v0 = dword_1077DEA8; /*0x10135697*/
v1 = dword_1077DEAC - dword_1077DEA8; /*0x101356a4*/
v2 = sub_10135570(a1: (unsigned __int8 *)(dword_1077DEA8 + dword_1077DEA4), a2: dword_1077DEAC - dword_1077DEA8); /*0x101356a8*/
v3 = v2; /*0x101356ad*/
if ( v2 != -1 && v2 < 165 ) /*0x101356be*/
{
v4 = (unsigned __int8)byte_104DA078[10 * v2]; /*0x101356ca*/
if ( v4 <= v1 && v0 <= 0x7FFFFFFF - v4 ) /*0x101356e6*/
{
dword_1077DEA8 = v4 + v0; /*0x101356f9*/
dword_1077EB4C += v4; /*0x101356ff*/
if ( (unsigned __int8)byte_1077DEBD >= 0x64u ) /*0x10135705*/
return 0; /*0x10135854*/
dword_1077EB50 = (int)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077DEBD; /*0x10135716*/
sub_10134AD0(a1: dword_1077EB50); /*0x1013571b*/
if ( byte_1077EB49 == 1 ) /*0x10135729*/
v6 = (unsigned __int16)word_104DA076[5 * v3]; /*0x1013572b*/
else
v6 = 160; /*0x10135734*/
v7 = v6 + word_1077DEBE; /*0x10135740*/
if ( v7 < dword_1077DE9C ) /*0x1013574a*/
v7 = dword_1077DE9C; /*0x1013574c*/
*(_DWORD *)(dword_1077EB50 + 8) = v7; /*0x10135754*/
v8 = *(_DWORD *)(dword_1077EB50 + 8); /*0x1013575d*/
if ( dword_1077DEC0 <= (unsigned int)(0x7FFFFFFF - v8) ) /*0x1013576f*/
{
dword_1077DEC0 += v8; /*0x1013577e*/
*(_BYTE *)(dword_1077EB50 + 5) = byte_1077DEB9; /*0x10135784*/
*(_BYTE *)(dword_1077EB50 + 4) = byte_1077DEC4; /*0x10135792*/
*(_BYTE *)(dword_1077EB50 + 12) = v3; /*0x1013579b*/
*(_DWORD *)(dword_1077EB50 + 28) = dword_1077DEB0; /*0x101357a9*/
*(_BYTE *)(dword_1077EB50 + 20) = byte_1077EB54; /*0x101357b7*/
*(_BYTE *)(dword_1077EB50 + 21) = byte_1077EB55; /*0x101357c5*/
*(_BYTE *)(dword_1077EB50 + 22) = byte_1077EB56; /*0x101357d3*/
*(_BYTE *)(dword_1077EB50 + 23) = byte_1077EB57; /*0x101357e1*/
*(_BYTE *)(dword_1077EB50 + 24) = byte_1077EB4A; /*0x101357ef*/
*(_BYTE *)(dword_1077EB50 + 25) = byte_1077EB4B; /*0x101357fd*/
byte_1077EB4A = 1; /*0x10135804*/
byte_1077EB4B = 1; /*0x1013580a*/
byte_1077EB54 = 7; /*0x10135816*/
byte_1077EB56 = 7; /*0x1013581c*/
byte_1077EB55 = 0; /*0x10135828*/
byte_1077EB57 = 0; /*0x1013582d*/
++byte_1077DEBD; /*0x1013583d*/
++byte_1077DEBC; /*0x10135843*/
++byte_1077EB48; /*0x10135849*/
return 0; /*0x10135849*/
}
}
return -1; /*0x101356dc*/
}
return -1; /*0x101356d6*/
}
