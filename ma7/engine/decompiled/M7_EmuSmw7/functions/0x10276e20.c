// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10276E20
// address: 0x10276e20
// end: 0x102772cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10276E20(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // ax
int v4; // eax
__int16 v5; // cx
int v6; // ecx
int v7; // eax
int v8; // eax

result = a1; /*0x10276e20*/
switch ( a1 )
{
case 0u:
if ( (unsigned __int16)word_10AB53AE >= 0x34u ) /*0x10276e55*/
{
if ( (unsigned __int16)word_10AB53AE > 0x4Cu ) /*0x10276e66*/
word_10AB53AE = 76; /*0x10276e68*/
}
else
{
word_10AB53AE = 52; /*0x10276e57*/
}
goto LABEL_7; /*0x10276e60*/
case 1u:
if ( word_10AB53B0 != 0 ) /*0x10276f86*/
word_10AB53B0 = 0; /*0x10276f88*/
word_10AB5130 = 40; /*0x10276f9b*/
word_10AB5134 = 48; /*0x10276fa2*/
word_10AB515A = 40; /*0x10276fa8*/
word_10AB515E = 48; /*0x10276faf*/
return 48; /*0x10276fb5*/
case 2u:
LABEL_7:
v2 = word_10AB53B2; /*0x10276e71*/
if ( (unsigned __int16)word_10AB53B2 >= 0xEu ) /*0x10276e7b*/
{
if ( (unsigned __int16)word_10AB53B2 > 0x72u ) /*0x10276e8d*/
{
v2 = 114; /*0x10276e8f*/
word_10AB53B2 = 114; /*0x10276e93*/
}
}
else
{
v2 = 14; /*0x10276e7d*/
word_10AB53B2 = 14; /*0x10276e81*/
}
goto LABEL_12; /*0x10276e87*/
case 3u:
v2 = word_10AB53B2; /*0x10276e9b*/
LABEL_12:
if ( (unsigned __int16)word_10AB53B4 >= 0xEu ) /*0x10276eac*/
{
if ( (unsigned __int16)word_10AB53B4 > 0x72u ) /*0x10276ebd*/
word_10AB53B4 = 114; /*0x10276ebf*/
}
else
{
word_10AB53B4 = 14; /*0x10276eae*/
}
sub_10276D20(a1: 0, a2: v2); /*0x10276ecb*/
sub_10276D20(a1: 1u, a2: word_10AB53B4); /*0x10276edb*/
if ( word_10AB53AE == 64 )
{
word_10AB5122 = (unsigned __int16)word_10AB53B2 > 0x40u ? 1039 : 980;
word_10AB513C = (unsigned __int16)word_10AB53B4 > 0x40u ? 1039 : 980;
}
else
{
word_10AB513C = word_107453C8[(unsigned __int16)word_10AB53AE]; /*0x10276f63*/
word_10AB5122 = word_10AB513C; /*0x10276f6d*/
}
return sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_1074650C); /*0x10276f45*/
case 4u:
LOWORD(result) = word_10AB53B6; /*0x10276fb6*/
if ( word_10AB53B6 != 0 ) /*0x10276fc0*/
{
if ( (unsigned __int16)word_10AB53B6 <= 0x7Fu ) /*0x10276fd0*/
goto LABEL_28; /*0x10276fd0*/
result = 127; /*0x10276fd4*/
}
else
{
LOWORD(result) = 1; /*0x10276fc2*/
}
word_10AB53B6 = result; /*0x10276fd7*/
LABEL_28:
word_10AB519C = sub_10146940(a1: result); /*0x10276fdd*/
word_10AB51A0 = word_10AB519C; /*0x10276fff*/
result = sub_10275200(a1: 2u, a2: (unsigned __int8 *)&word_107465FC); /*0x10277007*/
break; /*0x1027700f*/
case 9u:
if ( (_WORD)dword_10AB53C0 != 0 ) /*0x1027701a*/
{
if ( (unsigned __int16)dword_10AB53C0 > 0x7Fu ) /*0x1027702a*/
LOWORD(dword_10AB53C0) = 127; /*0x1027702c*/
}
else
{
LOWORD(dword_10AB53C0) = 1; /*0x1027701c*/
}
case 0xAu:
if ( HIWORD(dword_10AB53C0) != 0 ) /*0x1027703d*/
{
if ( HIWORD(dword_10AB53C0) > 0x7Fu ) /*0x1027704d*/
HIWORD(dword_10AB53C0) = 127; /*0x1027704f*/
}
else
{
HIWORD(dword_10AB53C0) = 1; /*0x1027703f*/
}
case 0xBu:
if ( (unsigned __int16)word_10AB53C4 > 0x7Fu ) /*0x1027705d*/
word_10AB53C4 = 127; /*0x1027705f*/
case 0xCu:
if ( word_10AB53C6 != 0 ) /*0x10277070*/
{
if ( (unsigned __int16)word_10AB53C6 > 0x7Fu ) /*0x10277080*/
word_10AB53C6 = 127; /*0x10277082*/
}
else
{
word_10AB53C6 = 1; /*0x10277072*/
}
case 0xDu:
if ( (unsigned __int16)word_10AB53C8 > 0x7Fu ) /*0x10277090*/
word_10AB53C8 = 127; /*0x10277092*/
v3 = 127; /*0x102770a0*/
if ( (dword_10AB53FE & 0x10000) == 0 ) /*0x102770a2*/
v3 = dword_10AB53C0; /*0x102770a4*/
v4 = 2 * v3; /*0x102770ac*/
v5 = *(_WORD *)((char *)&unk_107444D0 - v4); /*0x102770b5*/
LOWORD(v4) = *(__int16 *)((char *)word_107443D0 + v4); /*0x102770b8*/
word_10AB518E = v5 >> 2; /*0x102770ca*/
word_10AB5194 = v5 >> 2; /*0x102770d9*/
v6 = (__int16)v4 >> 2; /*0x102770ec*/
v7 = (v6 * dword_107441D0[(unsigned __int16)word_10AB53C4]) >> 15; /*0x10277103*/
word_10AB5196 = (v7 * *((__int16 *)&unk_107444D0 - HIWORD(dword_10AB53C0))) >> 15; /*0x1027711d*/
word_10AB5192 = (v7 * word_107443D0[HIWORD(dword_10AB53C0)]) >> 15; /*0x10277141*/
v8 = (v6 * dword_107441D0[(unsigned __int16)word_10AB53C8]) >> 15; /*0x10277174*/
word_10AB5198 = (v8 * *((__int16 *)&unk_107444D0 - (unsigned __int16)word_10AB53C6)) >> 15; /*0x1027717d*/
word_10AB5190 = (v8 * word_107443D0[(unsigned __int16)word_10AB53C6]) >> 15; /*0x102771a8*/
return sub_10275200(a1: 6u, a2: (unsigned __int8 *)&byte_10746650); /*0x102771b9*/
case 0xFFu:
word_10AB515C = 0x8000; /*0x102771c4*/
word_10AB5158 = 0x8000; /*0x102771ca*/
word_10AB5132 = 0x8000; /*0x102771d0*/
word_10AB512E = 0x8000; /*0x102771d6*/
word_10AB50FC = 0x8000; /*0x102771dc*/
word_10AB50FA = 0x8000; /*0x102771e2*/
word_10AB5124 = -16384; /*0x102771ed*/
word_10AB511C = -16384; /*0x102771f4*/
word_10AB5112 = -16384; /*0x102771fb*/
word_10AB5136 = -16384; /*0x10277202*/
word_10AB5138 = -16384; /*0x10277209*/
byte_10AB5410 = 1; /*0x10277217*/
word_10AB518A = 0x7FFF; /*0x1027721e*/
word_10AB5184 = 0x7FFF; /*0x10277224*/
word_10AB517E = 0x7FFF; /*0x1027722a*/
word_10AB5168 = 0x7FFF; /*0x10277230*/
word_10AB5162 = 0x7FFF; /*0x10277236*/
word_10AB5154 = 0x7FFF; /*0x1027723c*/
word_10AB510C = 0x7FFF; /*0x10277242*/
word_10AB5106 = 0x7FFF; /*0x10277248*/
word_10AB5116 = 0x7FFF; /*0x1027724e*/
word_10AB5100 = 0x7FFF; /*0x10277254*/
word_10AB5102 = 0x7FFF; /*0x1027725a*/
word_10AB50F8 = 0x7FFF; /*0x10277260*/
word_10AB510A = 0x2000; /*0x10277266*/
word_10AB5108 = 0x2000; /*0x1027726d*/
word_10AB5110 = 0x2000; /*0x10277274*/
word_10AB510E = 0x2000; /*0x1027727b*/
word_10AB512C = 0x7FFF; /*0x10277282*/
word_10AB512A = 0x7FFF; /*0x10277288*/
word_10AB511A = 0x7FFF; /*0x1027728e*/
word_10AB5118 = 0x7FFF; /*0x10277294*/
word_10AB519E = 0x7FFF; /*0x1027729a*/
word_10AB519A = 0x7FFF; /*0x102772a0*/
sub_10276E20(a1: 0); /*0x102772a6*/
sub_10276E20(a1: 1); /*0x102772ad*/
sub_10276E20(a1: 4); /*0x102772b4*/
result = sub_10276E20(a1: 9); /*0x102772bb*/
byte_10AB5410 = 0; /*0x102772c3*/
break;
default:
return result;
}
return result; /*0x10276f45*/
}
