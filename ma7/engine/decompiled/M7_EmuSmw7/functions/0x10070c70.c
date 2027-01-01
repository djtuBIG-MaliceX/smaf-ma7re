// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10070C70
// address: 0x10070c70
// end: 0x10070fa4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10070C70(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
__int16 v6; // cx
__int16 v7; // ax
int v8; // eax

result = a1; /*0x10070c70*/
switch ( a1 ) /*0x10070c80*/
{
case 0u: /*0x10070c80*/
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10070d0d*/
word_1095A1EE = 127; /*0x10070d0f*/
return sub_100776B0(a1: word_1095A1EE, a2: &unk_10349813, a3: &unk_10349813); /*0x10070d31*/
case 1u: /*0x10070c80*/
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10070d39*/
word_1095A1F0 = 127; /*0x10070d3b*/
case 2u: /*0x10070c80*/
v2 = word_1095A1F2; /*0x10070d42*/
if ( (unsigned __int16)word_1095A1F2 > 0x7Fu ) /*0x10070d4b*/
{
v2 = 127; /*0x10070d4d*/
word_1095A1F2 = 127; /*0x10070d50*/
}
v3 = word_10347178[v2]; /*0x10070d5b*/
word_10959F5C = -v3; /*0x10070d75*/
word_10959F40 = (unsigned int)(unsigned __int16)word_1095A1F0 * (v3 + 0x8000) / 0x7F; /*0x10070da7*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349839); /*0x10070daf*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034982D); /*0x10070dc3*/
case 3u: /*0x10070c80*/
v4 = word_1095A1F4; /*0x10070dc4*/
if ( (unsigned __int16)word_1095A1F4 > 0x78u ) /*0x10070dce*/
{
v4 = 120; /*0x10070dd0*/
word_1095A1F4 = 120; /*0x10070dd4*/
LABEL_15:
word_10959F58 = -327680 / v4; /*0x10070dda*/
word_10959F54 = -327680 / v4; /*0x10070e01*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349908); /*0x10070e11*/
}
if ( (unsigned __int16)word_1095A1F4 >= 0xAu ) /*0x10070e16*/
{
if ( (unsigned __int16)word_1095A1F4 > 0xAu ) /*0x10070e23*/
goto LABEL_15; /*0x10070e23*/
}
else
{
word_1095A1F4 = 10; /*0x10070e18*/
}
word_10959F58 = 0x8000; /*0x10070e3b*/
word_10959F54 = 0x8000; /*0x10070e45*/
result = sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349908); /*0x10070e4d*/
break; /*0x10070e55*/
case 5u: /*0x10070c80*/
case 6u: /*0x10070c80*/
sub_100778E0(a1: 1, a2: 5); /*0x10070c9f*/
return sub_10076EF0( /*0x10070ccd*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: &unk_10349760,
a7: "JIR");
case 7u: /*0x10070c80*/
case 8u: /*0x10070c80*/
sub_100778E0(a1: 0, a2: 7); /*0x10070cd2*/
return sub_10076EF0( /*0x10070d00*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: &unk_10349764,
a7: "\\[>");
case 9u: /*0x10070c80*/
v5 = dword_1095A200; /*0x10070e56*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x10070e60*/
{
if ( (unsigned __int16)dword_1095A200 <= 0x7Fu ) /*0x10070e70*/
goto LABEL_25; /*0x10070e70*/
v5 = 127; /*0x10070e72*/
}
else
{
v5 = 1; /*0x10070e62*/
}
LOWORD(dword_1095A200) = v5; /*0x10070e75*/
LABEL_25:
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x10070e82*/
{
v6 = 0; /*0x10070e84*/
v7 = 0x4000; /*0x10070e86*/
}
else
{
v8 = v5; /*0x10070e90*/
v6 = *(__int16 *)((char *)&unk_10347578 - v8 * 2) >> 2; /*0x10070ea3*/
v7 = word_10347478[v8] >> 2; /*0x10070ea7*/
}
word_10959F92 = v6; /*0x10070eb2*/
word_10959F8E = v6; /*0x10070ec2*/
word_10959FAA = sub_10078320(a1: v7); /*0x10070ee2*/
word_10959FA6 = word_10959FAA; /*0x10070eec*/
return sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&byte_1034994E); /*0x10070efc*/
case 0xFFu: /*0x10070c80*/
byte_1095A250 = 1; /*0x10070efd*/
sub_10070BF0(); /*0x10070f04*/
word_10959F44 = 0x2000; /*0x10070f13*/
word_10959F42 = 0x2000; /*0x10070f19*/
word_10959F64 = 0x8000; /*0x10070f26*/
word_10959F60 = 0x8000; /*0x10070f2d*/
word_10959F9A = 0x7FFF; /*0x10070f34*/
word_10959F96 = 0x7FFF; /*0x10070f3a*/
word_10959F86 = 0x7FFF; /*0x10070f40*/
word_10959F82 = 0x7FFF; /*0x10070f46*/
word_10959F4C = 0x7FFF; /*0x10070f4c*/
word_10959F4A = 0; /*0x10070f52*/
word_10959FBE = 0x7FFF; /*0x10070f5b*/
word_10959FBC = 0; /*0x10070f61*/
word_10959FD4 = 0x8000; /*0x10070f6a*/
sub_10070C70(a1: 0); /*0x10070f71*/
sub_10070C70(a1: 1); /*0x10070f78*/
sub_10070C70(a1: 3); /*0x10070f7f*/
sub_10070C70(a1: 5); /*0x10070f86*/
sub_10070C70(a1: 7); /*0x10070f8d*/
result = sub_10070C70(a1: 9); /*0x10070f94*/
byte_1095A250 = 0; /*0x10070f9c*/
break;
default:
return result;
}
return result; /*0x10070ccd*/
}
