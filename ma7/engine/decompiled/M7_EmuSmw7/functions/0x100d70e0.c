// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D70E0
// address: 0x100d70e0
// end: 0x100d758b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D70E0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // ax
int v4; // eax
__int16 v5; // cx
int v6; // ecx
int v7; // eax
int v8; // eax

result = a1; /*0x100d70e0*/
switch ( a1 )
{
case 0u:
if ( (unsigned __int16)word_1099A456 >= 0x34u ) /*0x100d7115*/
{
if ( (unsigned __int16)word_1099A456 > 0x4Cu ) /*0x100d7126*/
word_1099A456 = 76; /*0x100d7128*/
}
else
{
word_1099A456 = 52; /*0x100d7117*/
}
goto LABEL_7; /*0x100d7120*/
case 1u:
if ( word_1099A458 != 0 ) /*0x100d7246*/
word_1099A458 = 0; /*0x100d7248*/
word_1099A1D8 = 40; /*0x100d725b*/
word_1099A1DC = 48; /*0x100d7262*/
word_1099A202 = 40; /*0x100d7268*/
word_1099A206 = 48; /*0x100d726f*/
return 48; /*0x100d7275*/
case 2u:
LABEL_7:
v2 = word_1099A45A; /*0x100d7131*/
if ( (unsigned __int16)word_1099A45A >= 0xEu ) /*0x100d713b*/
{
if ( (unsigned __int16)word_1099A45A > 0x72u ) /*0x100d714d*/
{
v2 = 114; /*0x100d714f*/
word_1099A45A = 114; /*0x100d7153*/
}
}
else
{
v2 = 14; /*0x100d713d*/
word_1099A45A = 14; /*0x100d7141*/
}
goto LABEL_12; /*0x100d7147*/
case 3u:
v2 = word_1099A45A; /*0x100d715b*/
LABEL_12:
if ( (unsigned __int16)word_1099A45C >= 0xEu ) /*0x100d716c*/
{
if ( (unsigned __int16)word_1099A45C > 0x72u ) /*0x100d717d*/
word_1099A45C = 114; /*0x100d717f*/
}
else
{
word_1099A45C = 14; /*0x100d716e*/
}
sub_100D6FE0(a1: 0, a2: v2); /*0x100d718b*/
sub_100D6FE0(a1: 1u, a2: word_1099A45C); /*0x100d719b*/
if ( word_1099A456 == 64 )
{
word_1099A1CA = (unsigned __int16)word_1099A45A > 0x40u ? 1039 : 980;
word_1099A1E4 = (unsigned __int16)word_1099A45C > 0x40u ? 1039 : 980;
}
else
{
word_1099A1E4 = word_10415038[(unsigned __int16)word_1099A456]; /*0x100d7223*/
word_1099A1CA = word_1099A1E4; /*0x100d722d*/
}
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104163DC); /*0x100d7205*/
case 4u:
LOWORD(result) = word_1099A45E; /*0x100d7276*/
if ( word_1099A45E != 0 ) /*0x100d7280*/
{
if ( (unsigned __int16)word_1099A45E <= 0x7Fu ) /*0x100d7290*/
goto LABEL_28; /*0x100d7290*/
result = 127; /*0x100d7294*/
}
else
{
LOWORD(result) = 1; /*0x100d7282*/
}
word_1099A45E = result; /*0x100d7297*/
LABEL_28:
word_1099A244 = sub_10146940(a1: result); /*0x100d729d*/
word_1099A248 = word_1099A244; /*0x100d72bf*/
result = sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104164CC); /*0x100d72c7*/
break; /*0x100d72cf*/
case 9u:
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d72da*/
{
if ( (unsigned __int16)dword_1099A468 > 0x7Fu ) /*0x100d72ea*/
LOWORD(dword_1099A468) = 127; /*0x100d72ec*/
}
else
{
LOWORD(dword_1099A468) = 1; /*0x100d72dc*/
}
case 0xAu:
if ( HIWORD(dword_1099A468) != 0 ) /*0x100d72fd*/
{
if ( HIWORD(dword_1099A468) > 0x7Fu ) /*0x100d730d*/
HIWORD(dword_1099A468) = 127; /*0x100d730f*/
}
else
{
HIWORD(dword_1099A468) = 1; /*0x100d72ff*/
}
case 0xBu:
if ( (unsigned __int16)word_1099A46C > 0x7Fu ) /*0x100d731d*/
word_1099A46C = 127; /*0x100d731f*/
case 0xCu:
if ( word_1099A46E != 0 ) /*0x100d7330*/
{
if ( (unsigned __int16)word_1099A46E > 0x7Fu ) /*0x100d7340*/
word_1099A46E = 127; /*0x100d7342*/
}
else
{
word_1099A46E = 1; /*0x100d7332*/
}
case 0xDu:
if ( (unsigned __int16)word_1099A470 > 0x7Fu ) /*0x100d7350*/
word_1099A470 = 127; /*0x100d7352*/
v3 = 127; /*0x100d7360*/
if ( (dword_1099A4A6 & 0x10000) == 0 ) /*0x100d7362*/
v3 = dword_1099A468; /*0x100d7364*/
v4 = 2 * v3; /*0x100d736c*/
v5 = *(_WORD *)((char *)&unk_10414140 - v4); /*0x100d7375*/
LOWORD(v4) = *(__int16 *)((char *)word_10414040 + v4); /*0x100d7378*/
word_1099A236 = v5 >> 2; /*0x100d738a*/
word_1099A23C = v5 >> 2; /*0x100d7399*/
v6 = (__int16)v4 >> 2; /*0x100d73ac*/
v7 = (v6 * dword_10413E40[(unsigned __int16)word_1099A46C]) >> 15; /*0x100d73c3*/
word_1099A23E = (v7 * *((__int16 *)&unk_10414140 - HIWORD(dword_1099A468))) >> 15; /*0x100d73dd*/
word_1099A23A = (v7 * word_10414040[HIWORD(dword_1099A468)]) >> 15; /*0x100d7401*/
v8 = (v6 * dword_10413E40[(unsigned __int16)word_1099A470]) >> 15; /*0x100d7434*/
word_1099A240 = (v8 * *((__int16 *)&unk_10414140 - (unsigned __int16)word_1099A46E)) >> 15; /*0x100d743d*/
word_1099A238 = (v8 * word_10414040[(unsigned __int16)word_1099A46E]) >> 15; /*0x100d7468*/
return sub_100D54C0(a1: 6u, a2: (unsigned __int8 *)&byte_10416520); /*0x100d7479*/
case 0xFFu:
word_1099A204 = 0x8000; /*0x100d7484*/
word_1099A200 = 0x8000; /*0x100d748a*/
word_1099A1DA = 0x8000; /*0x100d7490*/
word_1099A1D6 = 0x8000; /*0x100d7496*/
word_1099A1A4 = 0x8000; /*0x100d749c*/
word_1099A1A2 = 0x8000; /*0x100d74a2*/
word_1099A1CC = -16384; /*0x100d74ad*/
word_1099A1C4 = -16384; /*0x100d74b4*/
word_1099A1BA = -16384; /*0x100d74bb*/
word_1099A1DE = -16384; /*0x100d74c2*/
word_1099A1E0 = -16384; /*0x100d74c9*/
byte_1099A4B8 = 1; /*0x100d74d7*/
word_1099A232 = 0x7FFF; /*0x100d74de*/
word_1099A22C = 0x7FFF; /*0x100d74e4*/
word_1099A226 = 0x7FFF; /*0x100d74ea*/
word_1099A210 = 0x7FFF; /*0x100d74f0*/
word_1099A20A = 0x7FFF; /*0x100d74f6*/
word_1099A1FC = 0x7FFF; /*0x100d74fc*/
word_1099A1B4 = 0x7FFF; /*0x100d7502*/
word_1099A1AE = 0x7FFF; /*0x100d7508*/
word_1099A1BE = 0x7FFF; /*0x100d750e*/
word_1099A1A8 = 0x7FFF; /*0x100d7514*/
word_1099A1AA = 0x7FFF; /*0x100d751a*/
word_1099A1A0 = 0x7FFF; /*0x100d7520*/
word_1099A1B2 = 0x2000; /*0x100d7526*/
word_1099A1B0 = 0x2000; /*0x100d752d*/
word_1099A1B8 = 0x2000; /*0x100d7534*/
word_1099A1B6 = 0x2000; /*0x100d753b*/
word_1099A1D4 = 0x7FFF; /*0x100d7542*/
word_1099A1D2 = 0x7FFF; /*0x100d7548*/
word_1099A1C2 = 0x7FFF; /*0x100d754e*/
word_1099A1C0 = 0x7FFF; /*0x100d7554*/
word_1099A246 = 0x7FFF; /*0x100d755a*/
word_1099A242 = 0x7FFF; /*0x100d7560*/
sub_100D70E0(a1: 0); /*0x100d7566*/
sub_100D70E0(a1: 1); /*0x100d756d*/
sub_100D70E0(a1: 4); /*0x100d7574*/
result = sub_100D70E0(a1: 9); /*0x100d757b*/
byte_1099A4B8 = 0; /*0x100d7583*/
break;
default:
return result;
}
return result; /*0x100d7205*/
}
