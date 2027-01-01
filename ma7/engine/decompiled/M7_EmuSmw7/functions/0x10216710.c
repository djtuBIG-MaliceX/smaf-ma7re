// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10216710
// address: 0x10216710
// end: 0x10216b0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10216710(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
int v3; // edx
int v4; // ecx
unsigned __int16 v5; // ax
int v6; // eax
__int16 *v7; // ecx

result = a1; /*0x10216710*/
if ( a1 <= 2u ) /*0x10216719*/
{
if ( a1 == 2 ) /*0x1021672e*/
{
LABEL_8:
if ( word_10A7524A != 0 ) /*0x10216760*/
word_10A7524A = 0; /*0x10216762*/
word_10A74FF2 = 40; /*0x10216769*/
word_10A74FF6 = 48; /*0x10216770*/
return result; /*0x10216778*/
}
if ( a1 != 0 ) /*0x10216732*/
{
result = a1 - 1; /*0x10216734*/
if ( a1 != 1 ) /*0x10216735*/
return result; /*0x10216735*/
if ( word_10A75248 != 0 ) /*0x10216742*/
word_10A75248 = 0; /*0x10216744*/
word_10A74FC8 = 40; /*0x1021674b*/
word_10A74FCC = 48; /*0x10216752*/
goto LABEL_8; /*0x10216752*/
}
if ( (unsigned __int16)word_10A75246 < 0xEu ) /*0x10216783*/
{
word_10A75246 = 14; /*0x10216785*/
LABEL_16:
word_10A74FBA = 1039; /*0x102167ae*/
word_10A74FD4 = 980; /*0x102167c9*/
word_10A74FAC = 0x4000; /*0x102167de*/
word_10A74FD0 = 0x4000; /*0x102167e6*/
v2 = -16384; /*0x102167ee*/
LABEL_17:
word_10A74FBE = v2; /*0x102167f3*/
word_10A74FB6 = v2; /*0x10216809*/
v3 = (unsigned __int16)word_10A75246; /*0x10216818*/
v4 = 7680 * dword_1067C950[v3]; /*0x1021682b*/
word_10A74FB8 = (7680 * *(_DWORD *)((char *)&unk_1067CB50 - v3 * 4)) >> 15; /*0x10216845*/
word_10A74F9C = word_10A74FB8; /*0x10216854*/
word_10A74FD2 = v4 >> 15; /*0x1021686d*/
word_10A74FC0 = v4 >> 15; /*0x10216875*/
LABEL_21:
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DBA4); /*0x1021690a*/
sub_10214600(a1: 4u, a2: (unsigned __int8 *)&dword_1067DBDC); /*0x1021691d*/
return sub_10214600(a1: 4u, a2: (unsigned __int8 *)&byte_1067DBC0); /*0x10216932*/
}
if ( (unsigned __int16)word_10A75246 <= 0x72u ) /*0x10216794*/
{
if ( (unsigned __int16)word_10A75246 < 0x40u ) /*0x102167a8*/
goto LABEL_16; /*0x102167a8*/
if ( (unsigned __int16)word_10A75246 <= 0x40u ) /*0x10216882*/
{
word_10A74FD2 = 0; /*0x102168e3*/
word_10A74FC0 = 0; /*0x102168f2*/
word_10A74FB8 = 0; /*0x102168fa*/
word_10A74F9C = 0; /*0x10216902*/
goto LABEL_21; /*0x10216902*/
}
}
else
{
word_10A75246 = 114; /*0x10216796*/
}
word_10A74FBA = 980; /*0x10216895*/
word_10A74FD4 = 1039; /*0x1021689f*/
word_10A74FAC = -16384; /*0x102168b4*/
word_10A74FD0 = -16384; /*0x102168bc*/
v2 = 0x4000; /*0x102168c4*/
goto LABEL_17; /*0x102168c9*/
}
if ( a1 == 9 ) /*0x10216936*/
{
if ( (_WORD)dword_10A75258 != 0 ) /*0x10216a6e*/
{
if ( (unsigned __int16)dword_10A75258 > 0x7Fu ) /*0x10216a7f*/
LOWORD(dword_10A75258) = 127; /*0x10216a81*/
}
else
{
LOWORD(dword_10A75258) = 1; /*0x10216a70*/
}
v5 = 127; /*0x10216a91*/
if ( (dword_10A75296 & 0x10000) == 0 ) /*0x10216a96*/
v5 = dword_10A75258; /*0x10216a98*/
v6 = 2 * v5; /*0x10216aa7*/
v7 = (__int16 *)((char *)&unk_1067B908 - v6); /*0x10216aae*/
LOWORD(v6) = *(__int16 *)((char *)word_1067B808 + v6) >> 2; /*0x10216aba*/
word_10A75026 = *v7 >> 2; /*0x10216ac2*/
word_10A7502C = word_10A75026; /*0x10216ad1*/
word_10A75028 = sub_1021E490(a1: v6); /*0x10216af2*/
word_10A7502E = word_10A75028; /*0x10216afc*/
return sub_10214600(a1: 4u, a2: (unsigned __int8 *)&byte_1067DCE8); /*0x10216b04*/
}
else if ( a1 == 255 ) /*0x10216941*/
{
word_10A74FF4 = 0x8000; /*0x10216951*/
word_10A74FF0 = 0x8000; /*0x10216958*/
word_10A74FCA = 0x8000; /*0x1021695f*/
word_10A74FC6 = 0x8000; /*0x10216966*/
word_10A74F94 = 0x8000; /*0x1021696d*/
word_10A74F92 = 0x8000; /*0x10216974*/
word_10A74FBC = -16384; /*0x10216980*/
word_10A74FB4 = -16384; /*0x10216987*/
word_10A74FAA = -16384; /*0x1021698e*/
word_10A74FCE = -16384; /*0x10216995*/
word_10A74FA6 = 12800; /*0x102169a3*/
word_10A74FA0 = 12800; /*0x102169aa*/
byte_10A752A8 = 1; /*0x102169b7*/
word_10A75036 = 0x7FFF; /*0x102169be*/
word_10A7503A = 0; /*0x102169c4*/
word_10A75032 = 0x7FFF; /*0x102169cb*/
word_10A75022 = 0x7FFF; /*0x102169d1*/
word_10A7501C = 0x7FFF; /*0x102169d7*/
word_10A75016 = 0x7FFF; /*0x102169dd*/
word_10A75000 = 0x7FFF; /*0x102169e3*/
word_10A74FFA = 0x7FFF; /*0x102169e9*/
word_10A74FEC = 0x7FFF; /*0x102169ef*/
word_10A74FA4 = 0x7FFF; /*0x102169f5*/
word_10A74F9E = 0x7FFF; /*0x102169fb*/
word_10A74FAE = 0x7FFF; /*0x10216a01*/
word_10A74F98 = 0x7FFF; /*0x10216a07*/
word_10A74F9A = 0x7FFF; /*0x10216a0d*/
word_10A74F90 = 0x7FFF; /*0x10216a13*/
word_10A74FA8 = 11776; /*0x10216a19*/
word_10A74FA2 = 11776; /*0x10216a20*/
word_10A74FC4 = 0x7FFF; /*0x10216a27*/
word_10A74FC2 = 0x7FFF; /*0x10216a2d*/
word_10A74FB2 = 0x7FFF; /*0x10216a33*/
word_10A74FB0 = 0x7FFF; /*0x10216a39*/
sub_10216710(a1: 0); /*0x10216a3f*/
sub_10216710(a1: 1); /*0x10216a46*/
sub_10216710(a1: 2); /*0x10216a4d*/
result = sub_10216710(a1: 9); /*0x10216a54*/
byte_10A752A8 = 0; /*0x10216a5c*/
}
return result; /*0x10216777*/
}
