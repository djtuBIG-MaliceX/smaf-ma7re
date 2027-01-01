// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134E90
// address: 0x10134e90
// end: 0x1013500f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10134E90(int a1)
{
int v2; // esi
int v3; // eax

if ( dword_1077EB50 == 0 || (unsigned __int8)byte_1077DEBD >= 0x64u ) /*0x10134ea3*/
return -1; /*0x10134ea8*/
if ( byte_1077DEBC == -1 ) /*0x10134eb0*/
return -1; /*0x10134eb7*/
if ( byte_1077EB49 == 0 ) /*0x10134ec0*/
goto LABEL_11; /*0x10134ec0*/
if ( *(_DWORD *)dword_1077EB50 == 0 ) /*0x10134ec6*/
{
v2 = (unsigned __int16)word_104DA076[5 * *(unsigned __int8 *)(dword_1077EB50 + 12)]; /*0x10134ecf*/
goto LABEL_12; /*0x10134ed7*/
}
if ( *(_DWORD *)dword_1077EB50 == 1 ) /*0x10134edc*/
v2 = *(_DWORD *)(dword_1077EB50 + 16); /*0x10134ede*/
else
LABEL_11:
v2 = 160; /*0x10134ee3*/
LABEL_12:
if ( dword_1077DEC0 > (unsigned int)(0x7FFFFFFF - v2) ) /*0x10134ef6*/
return -1; /*0x10134ef8*/
dword_1077EB50 = (int)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077DEBD; /*0x10134f08*/
sub_10134AD0(a1: dword_1077EB50); /*0x10134f0d*/
*(_BYTE *)(dword_1077EB50 + 5) = a1 == 3; /*0x10134f21*/
v3 = v2 + word_1077DEBE; /*0x10134f31*/
if ( v3 < dword_1077DE9C ) /*0x10134f35*/
v3 = dword_1077DE9C; /*0x10134f37*/
*(_DWORD *)(dword_1077EB50 + 8) = v3; /*0x10134f3f*/
*(_DWORD *)dword_1077EB50 = 1; /*0x10134f48*/
*(_DWORD *)(dword_1077EB50 + 16) = v2; /*0x10134f53*/
*(_DWORD *)(dword_1077EB50 + 28) = dword_1077DEB0; /*0x10134f62*/
*(_BYTE *)(dword_1077EB50 + 20) = byte_1077EB54; /*0x10134f70*/
*(_BYTE *)(dword_1077EB50 + 21) = byte_1077EB55; /*0x10134f7e*/
*(_BYTE *)(dword_1077EB50 + 22) = byte_1077EB56; /*0x10134f8d*/
*(_BYTE *)(dword_1077EB50 + 23) = byte_1077EB57; /*0x10134f9b*/
*(_BYTE *)(dword_1077EB50 + 24) = byte_1077EB4A; /*0x10134fa9*/
*(_BYTE *)(dword_1077EB50 + 25) = byte_1077EB4B; /*0x10134fb8*/
byte_1077EB54 = 7; /*0x10134fc9*/
byte_1077EB56 = 7; /*0x10134fce*/
dword_1077DEC0 += v2; /*0x10134fde*/
byte_1077EB55 = 0; /*0x10134fe3*/
byte_1077EB57 = 0; /*0x10134fea*/
byte_1077EB4A = 1; /*0x10134ff1*/
byte_1077EB4B = 1; /*0x10134ff8*/
++byte_1077DEBD; /*0x10134fff*/
++byte_1077DEBC; /*0x10135005*/
return 0; /*0x10134ea8*/
}
