// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135920
// address: 0x10135920
// end: 0x10135a94
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10135920(_BYTE *a1, unsigned int a2)
{
int result; // eax
unsigned __int8 v3; // al

if ( dword_1077DE98 != 1 ) /*0x10135927*/
return -1; /*0x1013592c*/
if ( a1 == nullptr || a2 == 0 ) /*0x10135944*/
return -2; /*0x10135a8b*/
if ( dword_1077DEA4 == 0 ) /*0x10135950*/
return 0; /*0x10135957*/
v3 = byte_1077DEBD; /*0x10135958*/
if ( byte_1077DEBD != 0 && (unsigned __int8)byte_1077EB58 <= (unsigned __int8)byte_1077DEBD ) /*0x10135969*/
{
if ( byte_1077EB58 == byte_1077DEBD ) /*0x1013596b*/
{
++byte_1077EB58; /*0x1013597a*/
if ( dword_1077EB6C == 0 ) /*0x10135980*/
dword_1077EB6C = 1; /*0x10135982*/
LABEL_12:
dword_1077EB74 = dword_1077DEA8; /*0x1013598c*/
return sub_10134970(a1: a2, a2: a1); /*0x101359a0*/
}
}
else
{
if ( dword_1077DEAC <= (unsigned int)dword_1077DEA8 ) /*0x101359ad*/
return 0; /*0x101359ad*/
byte_1077EB54 = 7; /*0x101359b1*/
byte_1077EB56 = 7; /*0x101359b6*/
dword_1077DEC0 = 0; /*0x101359c0*/
byte_1077DEBD = 0; /*0x101359c6*/
byte_1077DEBC = 0; /*0x101359cc*/
byte_1077DEB8 = 4; /*0x101359d2*/
byte_1077EB4A = 1; /*0x101359d9*/
byte_1077EB4B = 1; /*0x101359e0*/
byte_1077EB48 = 0; /*0x101359e7*/
dword_1077EB4C = 0; /*0x101359ed*/
byte_1077EB55 = 0; /*0x101359f3*/
byte_1077EB57 = 0; /*0x101359f9*/
dword_1077EB50 = (int)&unk_1077DEC8; /*0x101359ff*/
byte_1077EB58 = 0; /*0x10135a04*/
dword_1077EB5C = 0; /*0x10135a0a*/
dword_1077EB60 = 0; /*0x10135a10*/
word_1077EB64 = 0; /*0x10135a16*/
byte_1077EB66 = 0; /*0x10135a1d*/
dword_1077EB68 = 0; /*0x10135a23*/
dword_1077EB70 = 0; /*0x10135a29*/
sub_10134AD0(a1: (int)&unk_1077DEC8); /*0x10135a2f*/
sub_10135860(); /*0x10135a34*/
v3 = byte_1077DEBD; /*0x10135a39*/
}
if ( v3 == 0 || (unsigned __int8)byte_1077EB58 >= v3 || (result = sub_101349C0(a1, a2)) == 0 ) /*0x10135a51*/
{
++byte_1077EB58; /*0x10135a62*/
if ( dword_1077EB6C == 0 ) /*0x10135a68*/
dword_1077EB6C = 1; /*0x10135a6a*/
goto LABEL_12; /*0x10135a6a*/
}
return result; /*0x1013592c*/
}
