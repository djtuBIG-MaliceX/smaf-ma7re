// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204760
// address: 0x10204760
// end: 0x102048d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10204760(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1078CF18 != 1 ) /*0x10204767*/
return -1; /*0x1020476c*/
if ( a1 == nullptr || a2 == 0 ) /*0x10204784*/
return -2; /*0x102048c7*/
if ( dword_1078CF24 == 0 ) /*0x10204790*/
return 0; /*0x10204797*/
v3 = byte_1078CF3C; /*0x10204798*/
if ( byte_1078CF3C != 0 && (unsigned __int8)byte_1078DA4C <= (unsigned __int8)byte_1078CF3C ) /*0x102047a9*/
{
if ( byte_1078DA4C == byte_1078CF3C ) /*0x102047ab*/
{
++byte_1078DA4C; /*0x102047ba*/
if ( dword_1078DA5C == 0 ) /*0x102047c0*/
dword_1078DA5C = 1; /*0x102047c2*/
LABEL_12:
dword_1078DA64 = dword_1078CF28; /*0x102047cc*/
return sub_102038F0(a1: a2, a2: a1); /*0x102047e0*/
}
}
else
{
if ( dword_1078CF2C <= (unsigned int)dword_1078CF28 ) /*0x102047ed*/
return 0; /*0x102047ed*/
byte_1078CF38 = 4; /*0x102047f4*/
byte_1078CF3C = 0; /*0x102047fb*/
byte_1078DA34 = 0; /*0x10204801*/
byte_1078DA36 = 1; /*0x10204807*/
byte_1078DA37 = 1; /*0x1020480e*/
dword_1078DA38 = 0; /*0x10204815*/
byte_1078DA3C = 0; /*0x1020481b*/
dword_1078DA40 = 0; /*0x10204821*/
byte_1078DA48 = 7; /*0x10204827*/
byte_1078DA49 = 0; /*0x1020482e*/
byte_1078DA4A = 6; /*0x10204834*/
byte_1078DA4B = 0; /*0x1020483b*/
dword_1078DA44 = (int)&unk_1078CF44; /*0x10204841*/
byte_1078DA4C = 0; /*0x10204846*/
dword_1078DA50 = 0; /*0x1020484c*/
word_1078DA54 = 0; /*0x10204852*/
byte_1078DA56 = 0; /*0x10204859*/
dword_1078DA58 = 0; /*0x1020485f*/
dword_1078DA60 = 0; /*0x10204865*/
sub_10203A50(a1: (int)&unk_1078CF44); /*0x1020486b*/
sub_102046A0(); /*0x10204870*/
v3 = byte_1078CF3C; /*0x10204875*/
}
if ( v3 == 0 || (unsigned __int8)byte_1078DA4C >= v3 || (result = sub_10203940(a1, a2)) == 0 ) /*0x1020488d*/
{
++byte_1078DA4C; /*0x1020489e*/
if ( dword_1078DA5C == 0 ) /*0x102048a4*/
dword_1078DA5C = 1; /*0x102048a6*/
goto LABEL_12; /*0x102048a6*/
}
return result; /*0x1020476c*/
}
