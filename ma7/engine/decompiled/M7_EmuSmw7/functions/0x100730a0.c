// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100730A0
// address: 0x100730a0
// end: 0x10073303
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100730A0(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // ax
__int16 v6; // cx
int v7; // ecx

result = a1; /*0x100730a0*/
switch ( a1 ) /*0x100730b0*/
{
case 0u: /*0x100730b0*/
v2 = word_1095A1EE; /*0x1007312c*/
if ( (unsigned __int16)word_1095A1EE > 0x6Cu ) /*0x10073136*/
{
v2 = 108; /*0x10073138*/
word_1095A1EE = 108; /*0x1007313c*/
}
v3 = sub_10146950(a1: word_10347688[v2]); /*0x10073150*/
if ( (unsigned __int16)v3 >= 0x3FEu ) /*0x1007315c*/
v3 = 1022; /*0x1007315e*/
word_10959F9E = 8 * v3 + 8; /*0x10073171*/
word_10959F7C = 8 * v3 + 8; /*0x10073177*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&unk_103498F4); /*0x10073185*/
case 1u: /*0x100730b0*/
if ( (unsigned __int16)word_1095A1F0 > 1u ) /*0x1007318e*/
word_1095A1F0 = 1; /*0x10073190*/
goto LABEL_12; /*0x10073190*/
case 5u: /*0x100730b0*/
case 6u: /*0x100730b0*/
sub_100778E0(a1: 1, a2: 5); /*0x100730ca*/
return sub_10076EF0( /*0x100730f8*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: &unk_10349738,
a7: "YX]");
case 7u: /*0x100730b0*/
case 8u: /*0x100730b0*/
sub_100778E0(a1: 0, a2: 7); /*0x100730fd*/
return sub_10076EF0( /*0x1007312b*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: &unk_1034973C,
a7: "cbg");
case 9u: /*0x100730b0*/
LABEL_12:
v4 = dword_1095A200; /*0x10073199*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x100731a3*/
{
if ( (unsigned __int16)dword_1095A200 <= 0x7Fu ) /*0x100731af*/
goto LABEL_17; /*0x100731af*/
v4 = 127; /*0x100731b1*/
}
else
{
v4 = 1; /*0x100731a5*/
}
LOWORD(dword_1095A200) = v4; /*0x100731b5*/
LABEL_17:
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x100731c2*/
{
v5 = 0; /*0x100731c4*/
v6 = 0x4000; /*0x100731c6*/
}
else
{
v7 = v4; /*0x100731d0*/
v5 = *(__int16 *)((char *)&unk_10347578 - v7 * 2) >> 2; /*0x100731e3*/
v6 = word_10347478[v7] >> 2; /*0x100731e7*/
}
word_10959FB2 = v5; /*0x100731f2*/
word_10959F82 = v5; /*0x10073202*/
word_10959FAE = sub_10078320(a1: v6); /*0x1007321d*/
word_10959F7E = word_10959FAE; /*0x10073225*/
if ( word_1095A1F0 != 0 ) /*0x1007323d*/
goto LABEL_23; /*0x1007323d*/
if ( (word_10959FAE & 0x8000) == 0 ) /*0x10073247*/
{
word_10959FAE = -word_10959FAE; /*0x10073258*/
LABEL_23:
if ( word_1095A1F0 == 1 && (word_10959F7E & 0x8000) == 0 ) /*0x10073273*/
word_10959F7E = -word_10959F7E; /*0x10073283*/
}
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349934); /*0x10073292*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349937); /*0x1007329e*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349935); /*0x100732aa*/
result = sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349938); /*0x100732b6*/
break; /*0x100732be*/
case 0xFFu: /*0x100730b0*/
byte_1095A250 = 1; /*0x100732bf*/
sub_10072710(); /*0x100732c6*/
word_10959FE8 = 0x4000; /*0x100732d2*/
word_10959FE6 = 0x4000; /*0x100732d8*/
sub_100730A0(a1: 0); /*0x100732de*/
sub_100730A0(a1: 1); /*0x100732e5*/
sub_100730A0(a1: 5); /*0x100732ec*/
result = sub_100730A0(a1: 7); /*0x100732f3*/
byte_1095A250 = 0; /*0x100732fb*/
break;
default:
return result;
}
return result; /*0x100730f8*/
}
