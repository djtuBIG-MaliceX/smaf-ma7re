// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10072E70
// address: 0x10072e70
// end: 0x1007306d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10072E70(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
__int16 v4; // cx
int v5; // ecx

result = a1; /*0x10072e70*/
switch ( a1 ) /*0x10072e80*/
{
case 0u: /*0x10072e80*/
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x10072ea2*/
word_1095A1EE = 127; /*0x10072ea4*/
case 1u: /*0x10072e80*/
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10072eb2*/
word_1095A1F0 = 127; /*0x10072eb4*/
sub_10077DD0(a1: 1, a2: &unk_1034983C); /*0x10072ec2*/
sub_10077DD0(a1: 1, a2: &unk_10349844); /*0x10072ece*/
return sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&word_10349810); /*0x10072ee2*/
case 5u: /*0x10072e80*/
sub_100778E0(a1: 5, a2: 5); /*0x10072ee7*/
return sub_10076EF0(a1: 1, a2: 1, a3: (unsigned __int8)word_1095A1F8, a4: 64, a5: 0, a6: &unk_10349738, a7: "YX]"); /*0x10072f0e*/
case 6u: /*0x10072e80*/
sub_100778E0(a1: 6, a2: 6); /*0x10072f13*/
return sub_10076EF0(a1: 1, a2: 0, a3: (unsigned __int8)word_1095A1FA, a4: 64, a5: 0, a6: &unk_1034973C, a7: "cbg"); /*0x10072f3b*/
case 9u: /*0x10072e80*/
v2 = dword_1095A200; /*0x10072f3c*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x10072f46*/
{
if ( (unsigned __int16)dword_1095A200 <= 0x7Fu ) /*0x10072f56*/
goto LABEL_15; /*0x10072f56*/
v2 = 127; /*0x10072f58*/
}
else
{
v2 = 1; /*0x10072f48*/
}
LOWORD(dword_1095A200) = v2; /*0x10072f5b*/
LABEL_15:
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x10072f68*/
{
v3 = 0; /*0x10072f6a*/
v4 = 0x4000; /*0x10072f6c*/
}
else
{
v5 = v2; /*0x10072f76*/
v3 = *(__int16 *)((char *)&unk_10347578 - v5 * 2) >> 2; /*0x10072f89*/
v4 = word_10347478[v5] >> 2; /*0x10072f8d*/
}
word_10959FB2 = v3; /*0x10072f98*/
word_10959F82 = v3; /*0x10072fa8*/
word_10959FB0 = sub_10078320(a1: v4); /*0x10072fc8*/
word_10959F80 = word_10959FB0; /*0x10072fd2*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349934); /*0x10072fda*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349937); /*0x10072fe6*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349936); /*0x10072ff2*/
result = sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349939); /*0x10072ffe*/
break; /*0x10073006*/
case 0xFFu: /*0x10072e80*/
byte_1095A250 = 1; /*0x10073007*/
sub_10072710(); /*0x1007300e*/
word_10959F58 = 0x4000; /*0x10073018*/
word_10959F46 = 0x4000; /*0x1007301e*/
word_10959F8E = 0x2000; /*0x10073029*/
word_10959F76 = 0x2000; /*0x1007302f*/
word_10959F94 = 0x7FFF; /*0x1007303c*/
word_10959F3A = 0x7FFF; /*0x10073042*/
sub_10072E70(a1: 0); /*0x10073048*/
sub_10072E70(a1: 5); /*0x1007304f*/
sub_10072E70(a1: 6); /*0x10073056*/
result = sub_10072E70(a1: 9); /*0x1007305d*/
byte_1095A250 = 0; /*0x10073065*/
break;
default:
return result;
}
return result; /*0x10072ee2*/
}
