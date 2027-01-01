// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D9CF0
// address: 0x100d9cf0
// end: 0x100d9eed
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D9CF0(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
__int16 v4; // cx
int v5; // ecx

result = a1; /*0x100d9cf0*/
switch ( a1 ) /*0x100d9d00*/
{
case 0u: /*0x100d9d00*/
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d9d22*/
word_1099A456 = 127; /*0x100d9d24*/
case 1u: /*0x100d9d00*/
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100d9d32*/
word_1099A458 = 127; /*0x100d9d34*/
sub_100DEDC0(a1: 1, a2: &unk_10416404); /*0x100d9d42*/
sub_100DEDC0(a1: 1, a2: &unk_1041640C); /*0x100d9d4e*/
return sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104163D8); /*0x100d9d62*/
case 5u: /*0x100d9d00*/
sub_100DE8D0(a1: 5, a2: 5); /*0x100d9d67*/
return sub_100DDF40(a1: 1, a2: 1, a3: (unsigned __int8)word_1099A460, a4: 64, a5: 0, a6: &unk_10416300, a7: "YX]"); /*0x100d9d8e*/
case 6u: /*0x100d9d00*/
sub_100DE8D0(a1: 6, a2: 6); /*0x100d9d93*/
return sub_100DDF40(a1: 1, a2: 0, a3: (unsigned __int8)word_1099A462, a4: 64, a5: 0, a6: &unk_10416304, a7: "cbg"); /*0x100d9dbb*/
case 9u: /*0x100d9d00*/
v2 = dword_1099A468; /*0x100d9dbc*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d9dc6*/
{
if ( (unsigned __int16)dword_1099A468 <= 0x7Fu ) /*0x100d9dd6*/
goto LABEL_15; /*0x100d9dd6*/
v2 = 127; /*0x100d9dd8*/
}
else
{
v2 = 1; /*0x100d9dc8*/
}
LOWORD(dword_1099A468) = v2; /*0x100d9ddb*/
LABEL_15:
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100d9de8*/
{
v3 = 0; /*0x100d9dea*/
v4 = 0x4000; /*0x100d9dec*/
}
else
{
v5 = v2; /*0x100d9df6*/
v3 = *(__int16 *)((char *)&unk_10414140 - v5 * 2) >> 2; /*0x100d9e09*/
v4 = word_10414040[v5] >> 2; /*0x100d9e0d*/
}
word_1099A21A = v3; /*0x100d9e18*/
word_1099A1EA = v3; /*0x100d9e28*/
word_1099A218 = sub_100DF310(a1: v4); /*0x100d9e48*/
word_1099A1E8 = word_1099A218; /*0x100d9e52*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FC); /*0x100d9e5a*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FF); /*0x100d9e66*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FE); /*0x100d9e72*/
result = sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416501); /*0x100d9e7e*/
break; /*0x100d9e86*/
case 0xFFu: /*0x100d9d00*/
byte_1099A4B8 = 1; /*0x100d9e87*/
sub_100D9590(); /*0x100d9e8e*/
word_1099A1C0 = 0x4000; /*0x100d9e98*/
word_1099A1AE = 0x4000; /*0x100d9e9e*/
word_1099A1F6 = 0x2000; /*0x100d9ea9*/
word_1099A1DE = 0x2000; /*0x100d9eaf*/
word_1099A1FC = 0x7FFF; /*0x100d9ebc*/
word_1099A1A2 = 0x7FFF; /*0x100d9ec2*/
sub_100D9CF0(a1: 0); /*0x100d9ec8*/
sub_100D9CF0(a1: 5); /*0x100d9ecf*/
sub_100D9CF0(a1: 6); /*0x100d9ed6*/
result = sub_100D9CF0(a1: 9); /*0x100d9edd*/
byte_1099A4B8 = 0; /*0x100d9ee5*/
break;
default:
return result;
}
return result; /*0x100d9d62*/
}
