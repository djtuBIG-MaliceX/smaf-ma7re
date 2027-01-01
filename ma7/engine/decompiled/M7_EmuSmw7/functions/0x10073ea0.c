// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10073EA0
// address: 0x10073ea0
// end: 0x1007406e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10073EA0(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x10073ea0*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_100778E0(a1: 2, a2: 1); /*0x10073f40*/
return sub_10076EF0( /*0x10073f75*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_1095A1F0,
a4: word_1095A1F2,
a5: word_1095A1F4,
a6: "1',/0",
a7: ">49<=");
case 4u:
goto LABEL_17;
case 5u:
if ( (unsigned __int16)word_1095A1F8 <= 0x28u ) /*0x10073ed0*/
{
if ( (unsigned __int16)word_1095A1F8 < 8u ) /*0x10073ee1*/
word_1095A1F8 = 8; /*0x10073ee3*/
}
else
{
word_1095A1F8 = 40; /*0x10073ed2*/
}
LABEL_7:
if ( (unsigned __int16)word_1095A1EE <= 0x4Cu ) /*0x10073ef6*/
{
if ( (unsigned __int16)word_1095A1EE < 0x34u ) /*0x10073f07*/
word_1095A1EE = 52; /*0x10073f09*/
}
else
{
word_1095A1EE = 76; /*0x10073ef8*/
}
return sub_10076EF0( /*0x10073f3b*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1EE,
a5: 0,
a6: &unk_10349728,
a7: "327");
case 6u:
if ( (unsigned __int16)word_1095A1FA <= 0x3Au ) /*0x10073f80*/
{
if ( (unsigned __int16)word_1095A1FA < 0x1Cu ) /*0x10073f91*/
word_1095A1FA = 28; /*0x10073f93*/
}
else
{
word_1095A1FA = 58; /*0x10073f82*/
}
LABEL_17:
if ( (unsigned __int16)word_1095A1F6 <= 0x4Cu ) /*0x10073fa6*/
{
if ( (unsigned __int16)word_1095A1F6 < 0x34u ) /*0x10073fb7*/
word_1095A1F6 = 52; /*0x10073fb9*/
}
else
{
word_1095A1F6 = 76; /*0x10073fa8*/
}
result = sub_10076EF0( /*0x10073fe3*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FA,
a4: word_1095A1F6,
a5: 0,
a6: &unk_1034972C,
a7: "65:");
break; /*0x10073feb*/
case 9u:
word_10959FCA = (dword_1095A23E & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10959FC4 = word_10959FCA; /*0x1007401e*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992C); /*0x10074026*/
result = sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992F); /*0x10074032*/
break; /*0x1007403a*/
case 0xFFu:
byte_1095A250 = 1; /*0x1007403b*/
sub_100733D0(); /*0x10074042*/
sub_10073EA0(a1: 0); /*0x10074049*/
sub_10073EA0(a1: 1); /*0x10074050*/
sub_10073EA0(a1: 4); /*0x10074057*/
result = sub_10073EA0(a1: 9); /*0x1007405e*/
byte_1095A250 = 0; /*0x10074063*/
break;
default:
return result;
}
return result; /*0x10073f3b*/
}
