// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D9980
// address: 0x100d9980
// end: 0x100d9cb2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D9980(unsigned __int8 a1)
{
int result; // eax
char v2; // [esp+0h] [ebp-4h]
char v3; // [esp+8h] [ebp+4h]
char v4; // [esp+8h] [ebp+4h]

result = a1; /*0x100d9981*/
while ( 2 )
{
if ( result == 255 )
{
byte_1099A4B8 = 1; /*0x100d9c41*/
sub_100D9590(); /*0x100d9c48*/
word_1099A24E = 0x4000; /*0x100d9c54*/
word_1099A250 = 0x4000; /*0x100d9c5a*/
word_1099A3C4 = 2; /*0x100d9c60*/
word_1099A3D2 = 2; /*0x100d9c69*/
word_1099A3C6 = 3; /*0x100d9c72*/
word_1099A3D4 = 3; /*0x100d9c7b*/
sub_100D9980(a1: 0); /*0x100d9c84*/
sub_100D9980(a1: 3); /*0x100d9c8b*/
sub_100D9980(a1: 5); /*0x100d9c92*/
sub_100D9980(a1: 7); /*0x100d9c99*/
result = sub_100D9980(a1: 9); /*0x100d9ca0*/
byte_1099A4B8 = 0; /*0x100d9ca5*/
}
else
{
switch ( result )
{
case 0:
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d9b15*/
word_1099A456 = 127; /*0x100d9b17*/
result = sub_100DE700(a1: word_1099A456, a2: &word_104163D8, a3: &word_104163D8); /*0x100d9b30*/
if ( (unsigned __int16)word_1099A45C < 5u ) /*0x100d9b40*/
result = sub_100DEAF0(a1: 1, a2: word_1099A456, a3: &unk_10416404, a4: &unk_1041640C); /*0x100d9b5a*/
break; /*0x100d9b64*/
case 1:
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100d9b71*/
word_1099A458 = 127; /*0x100d9b73*/
result = sub_100DE860(a1: word_1099A458, a2: &unk_104163F0, a3: &unk_104163F2); /*0x100d9b8c*/
break; /*0x100d9b96*/
case 2:
if ( (unsigned __int16)word_1099A45A > 0x7Fu ) /*0x100d9ba3*/
word_1099A45A = 127; /*0x100d9ba5*/
if ( word_1099A45C == 3 || word_1099A45C == 4 ) /*0x100d9bbb*/
v4 = (unsigned __int8)word_1099A45A >> 1; /*0x100d9bcc*/
else
v4 = 0; /*0x100d9bbd*/
result = sub_100DE7E0(a1: v4, a2: &unk_104163F1, a3: &unk_104163F3); /*0x100d9bdf*/
break; /*0x100d9be9*/
case 3:
switch ( word_1099A45C ) /*0x100d9a28*/
{
case 0: /*0x100d9a28*/
v2 = 124; /*0x100d9a2f*/
goto LABEL_13; /*0x100d9a34*/
case 1: /*0x100d9a28*/
v3 = 84; /*0x100d9a36*/
v2 = 64; /*0x100d9a3b*/
goto LABEL_14; /*0x100d9a3f*/
case 2: /*0x100d9a28*/
v2 = 84; /*0x100d9a41*/
goto LABEL_13; /*0x100d9a46*/
case 3: /*0x100d9a28*/
v3 = 94; /*0x100d9a48*/
v2 = 64; /*0x100d9a4d*/
goto LABEL_14; /*0x100d9a51*/
case 4: /*0x100d9a28*/
v2 = 94; /*0x100d9a53*/
LABEL_13:
v3 = 64; /*0x100d9a58*/
LABEL_14:
sub_100DE760(a1: v3, a2: &unk_104163E4, a3: &unk_104163E5); /*0x100d9a5c*/
sub_100DE760(a1: v2, a2: &unk_104163E5, a3: &unk_104163E5); /*0x100d9a7f*/
sub_100DEAF0(a1: 1, a2: word_1099A456, a3: &unk_10416404, a4: &unk_1041640C); /*0x100d9a99*/
goto LABEL_6; /*0x100d9a99*/
case 5: /*0x100d9a28*/
goto LABEL_5;
default:
word_1099A45C = 5; /*0x100d99c7*/
LABEL_5:
sub_100DE760(a1: 64, a2: &unk_104163E4, a3: &unk_104163E4); /*0x100d99d0*/
sub_100DE760(a1: 124, a2: &unk_104163E5, a3: &unk_104163E5); /*0x100d99ec*/
sub_100DEAF0(a1: 2, a2: word_1099A456, a3: &unk_10416404, a4: &unk_1041640C); /*0x100d9a05*/
LABEL_6:
sub_100D9980(a1: 1); /*0x100d9a0a*/
result = 2; /*0x100d9a17*/
break; /*0x100d9a1c*/
}
continue; /*0x100d9a1c*/
case 5:
case 6:
sub_100DE8D0(a1: 1, a2: 5); /*0x100d9aa2*/
result = sub_100DDF40( /*0x100d9ac9*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: &unk_10416300,
a7: "YX]");
break; /*0x100d9ad3*/
case 7:
case 8:
sub_100DE8D0(a1: 0, a2: 7); /*0x100d9ad8*/
result = sub_100DDF40( /*0x100d9afe*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: &unk_10416304,
a7: "cbg");
break; /*0x100d9b08*/
case 9:
word_1099A216 = sub_100DF310(a1: (dword_1099A4A6 & 0x10000) != 0 ? 0x4000 : 0x2000);
word_1099A1E6 = word_1099A216; /*0x100d9c22*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FD); /*0x100d9c2a*/
result = sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416500); /*0x100d9c36*/
break; /*0x100d9c40*/
default:
return result;
}
}
return result; /*0x100d9ad3*/
}
}
