// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10070300
// address: 0x10070300
// end: 0x100707ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10070300(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // ax
int v4; // eax
__int16 v5; // cx
int v6; // ecx
int v7; // eax
int v8; // eax

result = a1; /*0x10070300*/
switch ( a1 )
{
case 0u:
if ( (unsigned __int16)word_1095A1EE >= 0x34u ) /*0x10070335*/
{
if ( (unsigned __int16)word_1095A1EE > 0x4Cu ) /*0x10070346*/
word_1095A1EE = 76; /*0x10070348*/
}
else
{
word_1095A1EE = 52; /*0x10070337*/
}
goto LABEL_7; /*0x10070340*/
case 1u:
if ( word_1095A1F0 != 0 ) /*0x10070466*/
word_1095A1F0 = 0; /*0x10070468*/
word_10959F70 = 40; /*0x1007047b*/
word_10959F74 = 48; /*0x10070482*/
word_10959F9A = 40; /*0x10070488*/
word_10959F9E = 48; /*0x1007048f*/
return 48; /*0x10070495*/
case 2u:
LABEL_7:
v2 = word_1095A1F2; /*0x10070351*/
if ( (unsigned __int16)word_1095A1F2 >= 0xEu ) /*0x1007035b*/
{
if ( (unsigned __int16)word_1095A1F2 > 0x72u ) /*0x1007036d*/
{
v2 = 114; /*0x1007036f*/
word_1095A1F2 = 114; /*0x10070373*/
}
}
else
{
v2 = 14; /*0x1007035d*/
word_1095A1F2 = 14; /*0x10070361*/
}
goto LABEL_12; /*0x10070367*/
case 3u:
v2 = word_1095A1F2; /*0x1007037b*/
LABEL_12:
if ( (unsigned __int16)word_1095A1F4 >= 0xEu ) /*0x1007038c*/
{
if ( (unsigned __int16)word_1095A1F4 > 0x72u ) /*0x1007039d*/
word_1095A1F4 = 114; /*0x1007039f*/
}
else
{
word_1095A1F4 = 14; /*0x1007038e*/
}
sub_10070200(a1: 0, a2: v2); /*0x100703ab*/
sub_10070200(a1: 1u, a2: word_1095A1F4); /*0x100703bb*/
if ( word_1095A1EE == 64 )
{
word_10959F62 = (unsigned __int16)word_1095A1F2 > 0x40u ? 1039 : 980;
word_10959F7C = (unsigned __int16)word_1095A1F4 > 0x40u ? 1039 : 980;
}
else
{
word_10959F7C = word_10348470[(unsigned __int16)word_1095A1EE]; /*0x10070443*/
word_10959F62 = word_10959F7C; /*0x1007044d*/
}
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349814); /*0x10070425*/
case 4u:
LOWORD(result) = word_1095A1F6; /*0x10070496*/
if ( word_1095A1F6 != 0 ) /*0x100704a0*/
{
if ( (unsigned __int16)word_1095A1F6 <= 0x7Fu ) /*0x100704b0*/
goto LABEL_28; /*0x100704b0*/
result = 127; /*0x100704b4*/
}
else
{
LOWORD(result) = 1; /*0x100704a2*/
}
word_1095A1F6 = result; /*0x100704b7*/
LABEL_28:
word_10959FDC = sub_10146940(a1: result); /*0x100704bd*/
word_10959FE0 = word_10959FDC; /*0x100704df*/
result = sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349904); /*0x100704e7*/
break; /*0x100704ef*/
case 9u:
if ( (_WORD)dword_1095A200 != 0 ) /*0x100704fa*/
{
if ( (unsigned __int16)dword_1095A200 > 0x7Fu ) /*0x1007050a*/
LOWORD(dword_1095A200) = 127; /*0x1007050c*/
}
else
{
LOWORD(dword_1095A200) = 1; /*0x100704fc*/
}
case 0xAu:
if ( HIWORD(dword_1095A200) != 0 ) /*0x1007051d*/
{
if ( HIWORD(dword_1095A200) > 0x7Fu ) /*0x1007052d*/
HIWORD(dword_1095A200) = 127; /*0x1007052f*/
}
else
{
HIWORD(dword_1095A200) = 1; /*0x1007051f*/
}
case 0xBu:
if ( (unsigned __int16)word_1095A204 > 0x7Fu ) /*0x1007053d*/
word_1095A204 = 127; /*0x1007053f*/
case 0xCu:
if ( word_1095A206 != 0 ) /*0x10070550*/
{
if ( (unsigned __int16)word_1095A206 > 0x7Fu ) /*0x10070560*/
word_1095A206 = 127; /*0x10070562*/
}
else
{
word_1095A206 = 1; /*0x10070552*/
}
case 0xDu:
if ( (unsigned __int16)word_1095A208 > 0x7Fu ) /*0x10070570*/
word_1095A208 = 127; /*0x10070572*/
v3 = 127; /*0x10070580*/
if ( (dword_1095A23E & 0x10000) == 0 ) /*0x10070582*/
v3 = dword_1095A200; /*0x10070584*/
v4 = 2 * v3; /*0x1007058c*/
v5 = *(_WORD *)((char *)&unk_10347578 - v4); /*0x10070595*/
LOWORD(v4) = *(__int16 *)((char *)word_10347478 + v4); /*0x10070598*/
word_10959FCE = v5 >> 2; /*0x100705aa*/
word_10959FD4 = v5 >> 2; /*0x100705b9*/
v6 = (__int16)v4 >> 2; /*0x100705cc*/
v7 = (v6 * dword_10347278[(unsigned __int16)word_1095A204]) >> 15; /*0x100705e3*/
word_10959FD6 = (v7 * *((__int16 *)&unk_10347578 - HIWORD(dword_1095A200))) >> 15; /*0x100705fd*/
word_10959FD2 = (v7 * word_10347478[HIWORD(dword_1095A200)]) >> 15; /*0x10070621*/
v8 = (v6 * dword_10347278[(unsigned __int16)word_1095A208]) >> 15; /*0x10070654*/
word_10959FD8 = (v8 * *((__int16 *)&unk_10347578 - (unsigned __int16)word_1095A206)) >> 15; /*0x1007065d*/
word_10959FD0 = (v8 * word_10347478[(unsigned __int16)word_1095A206]) >> 15; /*0x10070688*/
return sub_1006E6E0(a1: 6u, a2: (unsigned __int8 *)&byte_10349958); /*0x10070699*/
case 0xFFu:
word_10959F9C = 0x8000; /*0x100706a4*/
word_10959F98 = 0x8000; /*0x100706aa*/
word_10959F72 = 0x8000; /*0x100706b0*/
word_10959F6E = 0x8000; /*0x100706b6*/
word_10959F3C = 0x8000; /*0x100706bc*/
word_10959F3A = 0x8000; /*0x100706c2*/
word_10959F64 = -16384; /*0x100706cd*/
word_10959F5C = -16384; /*0x100706d4*/
word_10959F52 = -16384; /*0x100706db*/
word_10959F76 = -16384; /*0x100706e2*/
word_10959F78 = -16384; /*0x100706e9*/
byte_1095A250 = 1; /*0x100706f7*/
word_10959FCA = 0x7FFF; /*0x100706fe*/
word_10959FC4 = 0x7FFF; /*0x10070704*/
word_10959FBE = 0x7FFF; /*0x1007070a*/
word_10959FA8 = 0x7FFF; /*0x10070710*/
word_10959FA2 = 0x7FFF; /*0x10070716*/
word_10959F94 = 0x7FFF; /*0x1007071c*/
word_10959F4C = 0x7FFF; /*0x10070722*/
word_10959F46 = 0x7FFF; /*0x10070728*/
word_10959F56 = 0x7FFF; /*0x1007072e*/
word_10959F40 = 0x7FFF; /*0x10070734*/
word_10959F42 = 0x7FFF; /*0x1007073a*/
word_10959F38 = 0x7FFF; /*0x10070740*/
word_10959F4A = 0x2000; /*0x10070746*/
word_10959F48 = 0x2000; /*0x1007074d*/
word_10959F50 = 0x2000; /*0x10070754*/
word_10959F4E = 0x2000; /*0x1007075b*/
word_10959F6C = 0x7FFF; /*0x10070762*/
word_10959F6A = 0x7FFF; /*0x10070768*/
word_10959F5A = 0x7FFF; /*0x1007076e*/
word_10959F58 = 0x7FFF; /*0x10070774*/
word_10959FDE = 0x7FFF; /*0x1007077a*/
word_10959FDA = 0x7FFF; /*0x10070780*/
sub_10070300(a1: 0); /*0x10070786*/
sub_10070300(a1: 1); /*0x1007078d*/
sub_10070300(a1: 4); /*0x10070794*/
result = sub_10070300(a1: 9); /*0x1007079b*/
byte_1095A250 = 0; /*0x100707a3*/
break;
default:
return result;
}
return result; /*0x10070425*/
}
