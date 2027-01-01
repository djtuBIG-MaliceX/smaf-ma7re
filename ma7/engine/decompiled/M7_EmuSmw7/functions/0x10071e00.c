// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10071E00
// address: 0x10071e00
// end: 0x1007210a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10071E00(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
int v3; // ebx
__int16 v4; // ax
int v5; // ebx

result = a1; /*0x10071e00*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_100778E0(a1: 2, a2: 1); /*0x10071ed2*/
return sub_10076EF0( /*0x10071f08*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_1095A1F0,
a4: word_1095A1F2,
a5: word_1095A1F4,
a6: "-!*+,",
a7: "-!*+,");
case 4u:
goto LABEL_18;
case 5u:
if ( (unsigned __int16)word_1095A1F8 <= 0x28u ) /*0x10071e31*/
{
if ( (unsigned __int16)word_1095A1F8 < 8u ) /*0x10071e42*/
word_1095A1F8 = 8; /*0x10071e44*/
}
else
{
word_1095A1F8 = 40; /*0x10071e33*/
}
LABEL_7:
v2 = word_1095A1EE; /*0x10071e4d*/
if ( (unsigned __int16)word_1095A1EE <= 0x4Cu ) /*0x10071e57*/
{
if ( (unsigned __int16)word_1095A1EE >= 0x34u ) /*0x10071e63*/
goto LABEL_12; /*0x10071e63*/
v2 = 52; /*0x10071e65*/
}
else
{
v2 = 76; /*0x10071e59*/
}
word_1095A1EE = v2; /*0x10071e69*/
LABEL_12:
v3 = (v2 - 64) / 2; /*0x10071e6f*/
sub_10076EF0(a1: 0, a2: 2, a3: (unsigned __int8)word_1095A1F8, a4: v3 + 64, a5: 0, a6: "('&", a7: "('&"); /*0x10071e9c*/
return sub_10076EF0( /*0x10071ecd*/
a1: 0,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1EE - v3,
a5: 0,
a6: "0/1",
a7: "0/1");
case 6u:
if ( (unsigned __int16)word_1095A1FA <= 0x3Au ) /*0x10071f13*/
{
if ( (unsigned __int16)word_1095A1FA < 0x1Cu ) /*0x10071f24*/
word_1095A1FA = 28; /*0x10071f26*/
}
else
{
word_1095A1FA = 58; /*0x10071f15*/
}
LABEL_18:
v4 = word_1095A1F6; /*0x10071f2f*/
if ( (unsigned __int16)word_1095A1F6 <= 0x4Cu ) /*0x10071f39*/
{
if ( (unsigned __int16)word_1095A1F6 >= 0x34u ) /*0x10071f45*/
goto LABEL_23; /*0x10071f45*/
v4 = 52; /*0x10071f47*/
}
else
{
v4 = 76; /*0x10071f3b*/
}
word_1095A1F6 = v4; /*0x10071f4b*/
LABEL_23:
v5 = (v4 - 64) / 2; /*0x10071f51*/
sub_10076EF0( /*0x10071f7f*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FA,
a4: v5 + 64,
a5: 0,
a6: asc_10349758,
a7: asc_10349758);
result = sub_10076EF0( /*0x10071fa7*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FA,
a4: word_1095A1F6 - v5,
a5: 0,
a6: "328",
a7: "328");
break; /*0x10071fb0*/
case 9u:
word_10959FAA = (dword_1095A23E & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10959FA6 = word_10959FAA; /*0x10071fe2*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&dword_10349946); /*0x10071ff3*/
case 0xFFu:
word_10959F76 = 0x4000; /*0x10071ffe*/
word_10959F54 = 0x4000; /*0x10072004*/
word_10959F52 = 0x4000; /*0x1007200a*/
word_10959F40 = 0x4000; /*0x10072010*/
word_10959F36 = 0x4000; /*0x10072016*/
word_10959F34 = 0x4000; /*0x1007201c*/
word_10959F42 = 0x2000; /*0x10072027*/
word_10959FE0 = 0x2000; /*0x1007202d*/
word_10959FD6 = 0x2000; /*0x10072033*/
word_10959FCC = 0x2000; /*0x10072039*/
word_10959FC2 = 0x2000; /*0x1007203f*/
word_10959FB8 = 0x2000; /*0x10072045*/
word_10959FAC = 0x2000; /*0x1007204b*/
word_10959F9E = 0x2000; /*0x10072051*/
word_10959F92 = 0x2000; /*0x10072057*/
word_10959F88 = 0x2000; /*0x1007205d*/
word_10959F7C = 0x2000; /*0x10072063*/
word_10959F90 = 0x7FFF; /*0x1007206b*/
word_10959F80 = 0x7FFF; /*0x10072072*/
word_10959F58 = 0x7FFF; /*0x10072079*/
word_10959F3E = 0x7FFF; /*0x10072080*/
word_10959F38 = 0x7FFF; /*0x10072087*/
byte_1095A250 = 1; /*0x10072094*/
word_10959F4A = -16384; /*0x1007209b*/
word_10959F44 = 0; /*0x100720a4*/
word_10959F46 = 0; /*0x100720aa*/
word_10959F48 = 0; /*0x100720b0*/
word_10959F78 = 0; /*0x100720b6*/
word_10959F7A = 0; /*0x100720bc*/
word_10959F82 = 128; /*0x100720c2*/
word_10959F84 = 0; /*0x100720cb*/
word_10959F86 = 0; /*0x100720d1*/
word_10959F60 = 4096; /*0x100720d7*/
word_10959F6A = 4096; /*0x100720de*/
sub_10071E00(a1: 0); /*0x100720e5*/
sub_10071E00(a1: 1); /*0x100720ec*/
sub_10071E00(a1: 4); /*0x100720f3*/
result = sub_10071E00(a1: 9); /*0x100720fa*/
byte_1095A250 = 0; /*0x10072102*/
break;
default:
return result;
}
return result; /*0x10071ecd*/
}
