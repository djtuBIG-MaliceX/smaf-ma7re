// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D75D0
// address: 0x100d75d0
// end: 0x100d79ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D75D0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
int v3; // edx
int v4; // ecx
unsigned __int16 v5; // ax
int v6; // eax
__int16 *v7; // ecx

result = a1; /*0x100d75d0*/
if ( a1 <= 2u ) /*0x100d75d9*/
{
if ( a1 == 2 ) /*0x100d75ee*/
{
LABEL_8:
if ( word_1099A45A != 0 ) /*0x100d7620*/
word_1099A45A = 0; /*0x100d7622*/
word_1099A202 = 40; /*0x100d7629*/
word_1099A206 = 48; /*0x100d7630*/
return result; /*0x100d7638*/
}
if ( a1 != 0 ) /*0x100d75f2*/
{
result = a1 - 1; /*0x100d75f4*/
if ( a1 != 1 ) /*0x100d75f5*/
return result; /*0x100d75f5*/
if ( word_1099A458 != 0 ) /*0x100d7602*/
word_1099A458 = 0; /*0x100d7604*/
word_1099A1D8 = 40; /*0x100d760b*/
word_1099A1DC = 48; /*0x100d7612*/
goto LABEL_8; /*0x100d7612*/
}
if ( (unsigned __int16)word_1099A456 < 0xEu ) /*0x100d7643*/
{
word_1099A456 = 14; /*0x100d7645*/
LABEL_16:
word_1099A1CA = 1039; /*0x100d766e*/
word_1099A1E4 = 980; /*0x100d7689*/
word_1099A1BC = 0x4000; /*0x100d769e*/
word_1099A1E0 = 0x4000; /*0x100d76a6*/
v2 = -16384; /*0x100d76ae*/
LABEL_17:
word_1099A1CE = v2; /*0x100d76b3*/
word_1099A1C6 = v2; /*0x100d76c9*/
v3 = (unsigned __int16)word_1099A456; /*0x100d76d8*/
v4 = 7680 * dword_10415188[v3]; /*0x100d76eb*/
word_1099A1C8 = (7680 * *(_DWORD *)((char *)&unk_10415388 - v3 * 4)) >> 15; /*0x100d7705*/
word_1099A1AC = word_1099A1C8; /*0x100d7714*/
word_1099A1E2 = v4 >> 15; /*0x100d772d*/
word_1099A1D0 = v4 >> 15; /*0x100d7735*/
LABEL_21:
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104163DC); /*0x100d77ca*/
sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&dword_10416414); /*0x100d77dd*/
return sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&byte_104163F8); /*0x100d77f2*/
}
if ( (unsigned __int16)word_1099A456 <= 0x72u ) /*0x100d7654*/
{
if ( (unsigned __int16)word_1099A456 < 0x40u ) /*0x100d7668*/
goto LABEL_16; /*0x100d7668*/
if ( (unsigned __int16)word_1099A456 <= 0x40u ) /*0x100d7742*/
{
word_1099A1E2 = 0; /*0x100d77a3*/
word_1099A1D0 = 0; /*0x100d77b2*/
word_1099A1C8 = 0; /*0x100d77ba*/
word_1099A1AC = 0; /*0x100d77c2*/
goto LABEL_21; /*0x100d77c2*/
}
}
else
{
word_1099A456 = 114; /*0x100d7656*/
}
word_1099A1CA = 980; /*0x100d7755*/
word_1099A1E4 = 1039; /*0x100d775f*/
word_1099A1BC = -16384; /*0x100d7774*/
word_1099A1E0 = -16384; /*0x100d777c*/
v2 = 0x4000; /*0x100d7784*/
goto LABEL_17; /*0x100d7789*/
}
if ( a1 == 9 ) /*0x100d77f6*/
{
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d792e*/
{
if ( (unsigned __int16)dword_1099A468 > 0x7Fu ) /*0x100d793f*/
LOWORD(dword_1099A468) = 127; /*0x100d7941*/
}
else
{
LOWORD(dword_1099A468) = 1; /*0x100d7930*/
}
v5 = 127; /*0x100d7951*/
if ( (dword_1099A4A6 & 0x10000) == 0 ) /*0x100d7956*/
v5 = dword_1099A468; /*0x100d7958*/
v6 = 2 * v5; /*0x100d7967*/
v7 = (__int16 *)((char *)&unk_10414140 - v6); /*0x100d796e*/
LOWORD(v6) = *(__int16 *)((char *)word_10414040 + v6) >> 2; /*0x100d797a*/
word_1099A236 = *v7 >> 2; /*0x100d7982*/
word_1099A23C = word_1099A236; /*0x100d7991*/
word_1099A238 = sub_100DF310(a1: v6); /*0x100d79b2*/
word_1099A23E = word_1099A238; /*0x100d79bc*/
return sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&byte_10416520); /*0x100d79c4*/
}
else if ( a1 == 255 ) /*0x100d7801*/
{
word_1099A204 = 0x8000; /*0x100d7811*/
word_1099A200 = 0x8000; /*0x100d7818*/
word_1099A1DA = 0x8000; /*0x100d781f*/
word_1099A1D6 = 0x8000; /*0x100d7826*/
word_1099A1A4 = 0x8000; /*0x100d782d*/
word_1099A1A2 = 0x8000; /*0x100d7834*/
word_1099A1CC = -16384; /*0x100d7840*/
word_1099A1C4 = -16384; /*0x100d7847*/
word_1099A1BA = -16384; /*0x100d784e*/
word_1099A1DE = -16384; /*0x100d7855*/
word_1099A1B6 = 12800; /*0x100d7863*/
word_1099A1B0 = 12800; /*0x100d786a*/
byte_1099A4B8 = 1; /*0x100d7877*/
word_1099A246 = 0x7FFF; /*0x100d787e*/
word_1099A24A = 0; /*0x100d7884*/
word_1099A242 = 0x7FFF; /*0x100d788b*/
word_1099A232 = 0x7FFF; /*0x100d7891*/
word_1099A22C = 0x7FFF; /*0x100d7897*/
word_1099A226 = 0x7FFF; /*0x100d789d*/
word_1099A210 = 0x7FFF; /*0x100d78a3*/
word_1099A20A = 0x7FFF; /*0x100d78a9*/
word_1099A1FC = 0x7FFF; /*0x100d78af*/
word_1099A1B4 = 0x7FFF; /*0x100d78b5*/
word_1099A1AE = 0x7FFF; /*0x100d78bb*/
word_1099A1BE = 0x7FFF; /*0x100d78c1*/
word_1099A1A8 = 0x7FFF; /*0x100d78c7*/
word_1099A1AA = 0x7FFF; /*0x100d78cd*/
word_1099A1A0 = 0x7FFF; /*0x100d78d3*/
word_1099A1B8 = 11776; /*0x100d78d9*/
word_1099A1B2 = 11776; /*0x100d78e0*/
word_1099A1D4 = 0x7FFF; /*0x100d78e7*/
word_1099A1D2 = 0x7FFF; /*0x100d78ed*/
word_1099A1C2 = 0x7FFF; /*0x100d78f3*/
word_1099A1C0 = 0x7FFF; /*0x100d78f9*/
sub_100D75D0(a1: 0); /*0x100d78ff*/
sub_100D75D0(a1: 1); /*0x100d7906*/
sub_100D75D0(a1: 2); /*0x100d790d*/
result = sub_100D75D0(a1: 9); /*0x100d7914*/
byte_1099A4B8 = 0; /*0x100d791c*/
}
return result; /*0x100d7637*/
}
