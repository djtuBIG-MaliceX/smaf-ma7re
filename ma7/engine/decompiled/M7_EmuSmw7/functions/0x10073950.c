// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10073950
// address: 0x10073950
// end: 0x10073d30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10073950(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // cx
__int16 v6; // ax
__int16 v7; // cx

result = a1; /*0x10073950*/
while ( 2 ) /*0x10073965*/
{
if ( result == 255 ) /*0x10073965*/
{
byte_1095A250 = 1; /*0x10073cd3*/
sub_100733D0(); /*0x10073cda*/
word_10959F46 = 0x8000; /*0x10073ce6*/
word_10959FD0 = 0x7FFF; /*0x10073cef*/
word_10959FD4 = 0x7FFF; /*0x10073cf5*/
word_1095A170 = 2; /*0x10073cfb*/
sub_10073950(a1: 0); /*0x10073d04*/
sub_10073950(a1: 1); /*0x10073d0b*/
sub_10073950(a1: 2); /*0x10073d12*/
sub_10073950(a1: 3); /*0x10073d19*/
result = sub_10073950(a1: 13); /*0x10073d20*/
byte_1095A250 = 0; /*0x10073d25*/
}
else
{
switch ( result ) /*0x10073974*/
{
case 0: /*0x10073974*/
goto LABEL_13;
case 1: /*0x10073974*/
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10073b13*/
word_1095A1F0 = 127; /*0x10073b15*/
v4 = 16 * (((unsigned __int8)word_1095A1F0 << 7) / 127); /*0x10073b3d*/
if ( (__int16)v4 > 2048 ) /*0x10073b44*/
LOWORD(v4) = 2048; /*0x10073b46*/
word_10959F4A = v4; /*0x10073b5e*/
word_10959F44 = v4; /*0x10073b68*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349824); /*0x10073b78*/
case 2: /*0x10073974*/
LOWORD(result) = word_1095A1F2; /*0x10073bbb*/
if ( word_1095A1F2 != 0 ) /*0x10073bc5*/
{
if ( (unsigned __int16)word_1095A1F2 <= 0x7Fu ) /*0x10073bd1*/
goto LABEL_31; /*0x10073bd1*/
result = 127; /*0x10073bd5*/
}
else
{
LOWORD(result) = 1; /*0x10073bc7*/
}
word_1095A1F2 = result; /*0x10073bd9*/
LABEL_31:
word_10959FD2 = sub_10146940(a1: result); /*0x10073bdf*/
word_10959FD8 = word_10959FD2; /*0x10073c01*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349900); /*0x10073c11*/
case 3: /*0x10073974*/
v2 = word_1095A1F4; /*0x1007397b*/
if ( (unsigned __int16)word_1095A1F4 > 0x68u ) /*0x10073985*/
{
v2 = 104; /*0x10073987*/
word_1095A1F4 = 104; /*0x1007398b*/
}
if ( (unsigned __int16)sub_10146950(a1: word_10347688[v2]) < 0x2FBu ) /*0x100739ab*/
v3 = sub_10146950(a1: word_10347688[(unsigned __int16)word_1095A1F4]); /*0x100739c6*/
else
v3 = 763; /*0x100739ad*/
word_10959F56 = 8 * v3 + 8; /*0x100739e1*/
word_10959F50 = 8 * v3 + 8; /*0x100739f0*/
word_10959F4C = 8 * v3 + 8; /*0x10073a04*/
word_10959F52 = 8 * v3 + 8; /*0x10073a0e*/
sub_1006E6E0(a1: 4u, a2: (unsigned __int8 *)&dword_103498F0); /*0x10073a16*/
sub_10073950(a1: 5); /*0x10073a1d*/
sub_10073950(a1: 7); /*0x10073a24*/
sub_10073950(a1: 10); /*0x10073a2b*/
result = 9; /*0x10073a33*/
continue; /*0x10073a38*/
case 5: /*0x10073974*/
case 6: /*0x10073974*/
sub_100778E0(a1: 1, a2: 5); /*0x10073a41*/
return sub_10076EF0( /*0x10073a6f*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: &unk_10349728,
a7: "327");
case 7: /*0x10073974*/
case 8: /*0x10073974*/
sub_100778E0(a1: 0, a2: 7); /*0x10073a74*/
return sub_10076EF0( /*0x10073aa3*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: &unk_1034972C,
a7: "65:");
case 9: /*0x10073974*/
v5 = dword_1095A200; /*0x10073c12*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x10073c1d*/
{
if ( (unsigned __int16)dword_1095A200 <= 0x7Fu ) /*0x10073c29*/
goto LABEL_37; /*0x10073c29*/
v5 = 127; /*0x10073c2b*/
}
else
{
v5 = 1; /*0x10073c1f*/
}
LOWORD(dword_1095A200) = v5; /*0x10073c2f*/
LABEL_37:
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x10073c3f*/
v6 = 0; /*0x10073c41*/
else
v6 = *((__int16 *)&unk_10347578 - v5) >> 2; /*0x10073c55*/
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x10073c5d*/
v7 = 0x4000; /*0x10073c5f*/
else
v7 = word_10347478[v5] >> 2; /*0x10073c71*/
word_10959FCA = v6; /*0x10073c7c*/
word_10959FC4 = v6; /*0x10073c8c*/
word_10959FCC = sub_10078320(a1: v7); /*0x10073cac*/
word_10959FC6 = word_10959FCC; /*0x10073cb6*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_1034992C); /*0x10073cbe*/
result = sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_1034992F); /*0x10073cca*/
break; /*0x10073cd2*/
case 10: /*0x10073974*/
case 11: /*0x10073974*/
case 12: /*0x10073974*/
sub_100778E0(a1: 2, a2: 10); /*0x10073aa8*/
sub_10076EF0( /*0x10073ad5*/
a1: 2,
a2: 10,
a3: BYTE2(dword_1095A200),
a4: word_1095A204,
a5: word_1095A206,
a6: "1',/0",
a7: ">49<=");
LABEL_13:
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10073ae5*/
word_1095A1EE = 127; /*0x10073ae7*/
return sub_100776B0(a1: word_1095A1EE, a2: &unk_1034980D, a3: &unk_1034980D); /*0x10073b0a*/
case 13: /*0x10073974*/
if ( (unsigned __int16)word_1095A208 >= 4u ) /*0x10073b83*/
{
if ( (unsigned __int16)word_1095A208 > 0x7Cu ) /*0x10073b94*/
word_1095A208 = 124; /*0x10073b96*/
}
else
{
word_1095A208 = 4; /*0x10073b85*/
}
return sub_10077710(a1: word_1095A208, a2: &unk_10349818, a3: &unk_10349818); /*0x10073bba*/
default:
return result;
}
}
return result; /*0x10073a6f*/
}
}
