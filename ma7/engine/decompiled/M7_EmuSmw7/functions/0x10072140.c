// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10072140
// address: 0x10072140
// end: 0x100726dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10072140(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
int v3; // kr00_4
unsigned int v4; // edx
unsigned __int16 v5; // ax
int v6; // eax
int v7; // eax
unsigned __int16 v8; // ax
__int16 v9; // cx
__int16 v10; // si
int v11; // eax

result = a1; /*0x10072140*/
switch ( a1 ) /*0x10072151*/
{
case 0u: /*0x10072151*/
if ( (unsigned __int16)word_1095A1EE > 0x7Fu ) /*0x100721d7*/
word_1095A1EE = 127; /*0x100721d9*/
return sub_100776B0(a1: word_1095A1EE, a2: &unk_10349812, a3: &unk_10349812); /*0x100721fe*/
case 1u: /*0x10072151*/
if ( (unsigned __int16)word_1095A1F0 > 0x7Fu ) /*0x10072207*/
word_1095A1F0 = 127; /*0x10072209*/
case 2u: /*0x10072151*/
v2 = word_1095A1F2; /*0x10072212*/
if ( (unsigned __int16)word_1095A1F2 > 0x7Fu ) /*0x1007221c*/
{
v2 = 127; /*0x1007221e*/
word_1095A1F2 = 127; /*0x10072222*/
}
v3 = v2 << 15; /*0x10072239*/
word_10959F46 = v3 / -128; /*0x10072243*/
v4 = (int)((unsigned __int64)(2164392969LL /*0x10072268*/
* (unsigned __int16)word_1095A1F0
* (0x7FFF - (unsigned __int16)(v3 / 128))) >> 32) >> 6;
word_10959F34 = v4 + (v4 >> 31); /*0x10072280*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349838); /*0x10072288*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034982C); /*0x1007229d*/
case 3u: /*0x10072151*/
LOWORD(result) = word_1095A1F4; /*0x1007229e*/
if ( word_1095A1F4 != 0 ) /*0x100722a8*/
{
if ( (unsigned __int16)word_1095A1F4 <= 0x7Fu ) /*0x100722b4*/
goto LABEL_18; /*0x100722b4*/
result = 127; /*0x100722b8*/
}
else
{
LOWORD(result) = 1; /*0x100722aa*/
}
word_1095A1F4 = result; /*0x100722bc*/
LABEL_18:
word_10959F52 = sub_10146940(a1: result); /*0x100722c2*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349902); /*0x100722e7*/
case 5u: /*0x10072151*/
case 6u: /*0x10072151*/
sub_100778E0(a1: 1, a2: 5); /*0x1007216b*/
return sub_10076EF0( /*0x1007219a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1F8,
a4: word_1095A1FA,
a5: 0,
a6: "@?F",
a7: "@?F");
case 7u: /*0x10072151*/
case 8u: /*0x10072151*/
sub_100778E0(a1: 0, a2: 7); /*0x100721a0*/
return sub_10076EF0( /*0x100721ce*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1FC,
a4: word_1095A1FE,
a5: 0,
a6: byte_1034974C,
a7: byte_1034974C);
case 9u: /*0x10072151*/
v8 = dword_1095A200; /*0x10072476*/
if ( (_WORD)dword_1095A200 != 0 ) /*0x10072480*/
{
if ( (unsigned __int16)dword_1095A200 > 0x7Fu ) /*0x10072492*/
{
v8 = 127; /*0x10072494*/
LOWORD(dword_1095A200) = 127; /*0x10072498*/
}
}
else
{
v8 = 1; /*0x10072482*/
LOWORD(dword_1095A200) = 1; /*0x10072486*/
}
goto LABEL_36; /*0x1007248c*/
case 0xAu: /*0x10072151*/
v5 = HIWORD(dword_1095A200); /*0x100722e8*/
if ( HIWORD(dword_1095A200) >= 4u ) /*0x100722f2*/
{
if ( HIWORD(dword_1095A200) <= 6u ) /*0x100722fe*/
goto LABEL_24; /*0x100722fe*/
v5 = 6; /*0x10072300*/
}
else
{
v5 = 4; /*0x100722f4*/
}
HIWORD(dword_1095A200) = v5; /*0x10072304*/
LABEL_24:
v6 = v5 - 4; /*0x1007230a*/
if ( v6 != 0 ) /*0x10072310*/
{
v7 = v6 - 1; /*0x10072316*/
if ( v7 == 0 ) /*0x10072317*/
{
word_10959F4A = 0; /*0x100723a9*/
word_10959F4C = 0x7FFF; /*0x100723b6*/
word_10959F4E = 0; /*0x100723c5*/
word_10959F3C = 0; /*0x100723d4*/
word_10959F3E = 0x7FFF; /*0x100723dc*/
word_10959F40 = 0; /*0x100723f2*/
return sub_1006E6E0(a1: 6u, a2: (unsigned __int8 *)&byte_10349918); /*0x10072403*/
}
if ( v7 == 1 ) /*0x1007231a*/
{
word_10959F4A = 0; /*0x10072337*/
word_10959F4C = 0; /*0x10072346*/
word_10959F4E = 0x7FFF; /*0x10072353*/
word_10959F3C = 0; /*0x10072362*/
word_10959F3E = 0; /*0x10072376*/
word_10959F40 = 0x7FFF; /*0x10072380*/
return sub_1006E6E0(a1: 6u, a2: (unsigned __int8 *)&byte_10349918); /*0x10072391*/
}
}
else
{
word_10959F4A = 0x7FFF; /*0x10072417*/
word_10959F4C = 0; /*0x10072428*/
word_10959F4E = 0; /*0x10072437*/
word_10959F3C = 0x7FFF; /*0x10072446*/
word_10959F3E = 0; /*0x10072455*/
word_10959F40 = 0; /*0x1007245d*/
}
result = sub_1006E6E0(a1: 6u, a2: (unsigned __int8 *)&byte_10349918); /*0x1007246c*/
break; /*0x10072475*/
case 0xBu: /*0x10072151*/
v8 = dword_1095A200; /*0x100724a0*/
LABEL_36:
if ( (unsigned __int16)word_1095A204 > 1u ) /*0x100724b2*/
word_1095A204 = 1; /*0x100724b4*/
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x100724c7*/
{
v9 = 0; /*0x100724c9*/
v10 = 0x4000; /*0x100724cb*/
}
else
{
v11 = v8; /*0x100724d5*/
v9 = *(__int16 *)((char *)&unk_10347578 - v11 * 2) >> 2; /*0x100724ea*/
v10 = word_10347478[v11] >> 2; /*0x100724ee*/
}
word_10959FA6 = v9; /*0x10072500*/
word_10959F9E = v9; /*0x10072508*/
if ( (word_1095A204 & 1) != 0 ) /*0x10072518*/
{
word_10959FA0 = sub_10078320(a1: v10); /*0x10072527*/
word_10959FA8 = -(__int16)sub_10078320(a1: v10); /*0x10072540*/
word_10959FAC = 0; /*0x1007254f*/
}
else
{
word_10959FA0 = 0; /*0x10072560*/
word_10959FAC = sub_10078320(a1: v10); /*0x1007257b*/
word_10959FA8 = word_10959FAC; /*0x10072586*/
}
return sub_1006E6E0(a1: 5u, a2: (unsigned __int8 *)&byte_1034993C); /*0x1007259f*/
case 0xFFu: /*0x10072151*/
byte_1095A250 = 1; /*0x100725ad*/
word_10959FE6 = 0x7FFF; /*0x100725b4*/
word_10959FDA = 0x7FFF; /*0x100725ba*/
word_10959FD0 = 0x7FFF; /*0x100725c0*/
word_10959FC4 = 0x7FFF; /*0x100725c6*/
word_10959FBA = 0x7FFF; /*0x100725cc*/
word_10959FAE = 0x7FFF; /*0x100725d2*/
word_10959FAA = 0x7FFF; /*0x100725d8*/
word_10959FA2 = 0x7FFF; /*0x100725de*/
word_10959F9C = 0x7FFF; /*0x100725e4*/
word_10959F96 = 0x7FFF; /*0x100725ea*/
word_10959F90 = 0x7FFF; /*0x100725f0*/
word_10959F88 = 0x7FFF; /*0x100725f6*/
word_10959F84 = 0x7FFF; /*0x100725fc*/
word_10959F7C = 0x7FFF; /*0x10072602*/
word_10959F76 = 0x7FFF; /*0x10072608*/
word_10959F72 = 0x7FFF; /*0x1007260e*/
word_10959F6C = 0x7FFF; /*0x10072614*/
word_10959F64 = 0x7FFF; /*0x1007261a*/
word_10959F62 = 0x7FFF; /*0x10072620*/
word_10959F5C = 0x7FFF; /*0x10072626*/
word_10959F56 = 0x7FFF; /*0x1007262c*/
word_10959F50 = 0x7FFF; /*0x10072632*/
word_10959F48 = 0x7FFF; /*0x10072638*/
word_10959F44 = 0x7FFF; /*0x1007263e*/
word_10959FBE = 0x8000; /*0x10072644*/
word_10959F82 = 0x4000; /*0x1007264d*/
word_10959F80 = 0x4000; /*0x10072654*/
word_10959F94 = 0x7FFF; /*0x1007265b*/
word_10959FDC = 0x7FFF; /*0x10072661*/
word_10959F7A = 0x7FFF; /*0x10072667*/
word_10959FC6 = 0x7FFF; /*0x1007266d*/
word_10959F70 = 0x7FFF; /*0x10072673*/
word_10959FB0 = 0x7FFF; /*0x10072679*/
word_10959F6A = 0x7FFF; /*0x1007267f*/
word_10959F98 = 0x7FFF; /*0x10072685*/
word_10959F60 = 0x7FFF; /*0x1007268b*/
word_10959F7E = 0x7FFF; /*0x10072691*/
word_10959F5A = 0x7FFF; /*0x10072697*/
word_10959F66 = 0x7FFF; /*0x1007269d*/
sub_10072140(a1: 0); /*0x100726a3*/
sub_10072140(a1: 1); /*0x100726aa*/
sub_10072140(a1: 3); /*0x100726b1*/
sub_10072140(a1: 5); /*0x100726b8*/
sub_10072140(a1: 7); /*0x100726bf*/
sub_10072140(a1: 9); /*0x100726c6*/
result = sub_10072140(a1: 10); /*0x100726cd*/
byte_1095A250 = 0; /*0x100726d5*/
break;
default:
return result;
}
return result; /*0x1007219a*/
}
