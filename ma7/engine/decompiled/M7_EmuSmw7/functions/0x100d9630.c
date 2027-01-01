// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D9630
// address: 0x100d9630
// end: 0x100d9945
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100D9630(unsigned __int8 a1)
{
int v1; // eax
unsigned int result; // eax
int v3; // kr00_4
int v4; // kr04_4

v1 = a1; /*0x100d9630*/
while ( 2 )
{
if ( v1 != 255 )
{
v4 = v1; /*0x100d9664*/
v3 = v1; /*0x100d9664*/
result = (unsigned __int8)byte_100D996C[v1]; /*0x100d9664*/
switch ( v3 )
{
case 0:
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d978d*/
word_1099A456 = 127; /*0x100d978f*/
sub_100DE700(a1: word_1099A456, a2: &word_104163D8, a3: &word_104163D8); /*0x100d97a9*/
return sub_100DEAF0(a1: 1, a2: word_1099A456, a3: &unk_10416404, a4: &unk_1041640C); /*0x100d97cb*/
case 1:
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100d97d8*/
word_1099A458 = 127; /*0x100d97da*/
return sub_100DE860(a1: word_1099A458, a2: &unk_104163F0, a3: &unk_104163F2); /*0x100d97fd*/
case 2:
LOWORD(result) = word_1099A45A; /*0x100d97fe*/
if ( (unsigned __int16)word_1099A45A > 0x7Fu ) /*0x100d980c*/
{
result = 127; /*0x100d9810*/
word_1099A45A = 127; /*0x100d9813*/
}
return sub_100DE7E0(a1: result >> 1, a2: &unk_104163F1, a3: &unk_104163F3); /*0x100d982f*/
case 3:
case 4:
case 10:
case 11:
case 12:
return result;
case 5:
case 6:
sub_100DE8D0(a1: 1, a2: 5); /*0x100d971c*/
return sub_100DDF40( /*0x100d974c*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: &unk_10416300,
a7: "YX]");
case 7:
case 8:
sub_100DE8D0(a1: 0, a2: 7); /*0x100d9751*/
return sub_100DDF40( /*0x100d9780*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: &unk_10416304,
a7: "cbg");
case 9:
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d987d*/
{
if ( (unsigned __int16)dword_1099A468 > 0x7Fu ) /*0x100d9892*/
LOWORD(dword_1099A468) = 127; /*0x100d9894*/
}
else
{
LOWORD(dword_1099A468) = 1; /*0x100d987f*/
}
word_1099A216 = sub_100DF310(a1: (dword_1099A4A6 & 0x10000) != 0 ? 0x4000 : 0x2000);
word_1099A1E6 = word_1099A216; /*0x100d98d3*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164FD); /*0x100d98db*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416500); /*0x100d98f0*/
case 13:
if ( (unsigned __int16)word_1099A470 >= 4u ) /*0x100d983a*/
{
if ( (unsigned __int16)word_1099A470 > 0x7Cu ) /*0x100d984b*/
word_1099A470 = 124; /*0x100d984d*/
}
else
{
word_1099A470 = 4; /*0x100d983c*/
}
return sub_100DE760(a1: word_1099A470, a2: &unk_104163E5, a3: &unk_104163E5); /*0x100d9872*/
case 14:
if ( word_1099A472[0] <= 1u ) /*0x100d967c*/
{
if ( word_1099A472[0] == 0 ) /*0x100d96e7*/
{
word_1099A250 = 0x4000; /*0x100d96fc*/
word_1099A24E = 0x4000; /*0x100d9704*/
word_1099A206 = -8184; /*0x100d970c*/
goto LABEL_8; /*0x100d9716*/
}
}
else
{
word_1099A472[0] = 1; /*0x100d967e*/
}
word_1099A24E = 0x7FFF; /*0x100d969a*/
word_1099A250 = 0; /*0x100d96a4*/
word_1099A206 = 8; /*0x100d96ae*/
LABEL_8:
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&word_104164EC); /*0x100d96b8*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164BD); /*0x100d96cb*/
sub_100D9630(a1: 5); /*0x100d96d2*/
v1 = 7; /*0x100d96da*/
continue; /*0x100d96df*/
default:
return v4; /*0xf1c00008*/
}
}
break;
}
byte_1099A4B8 = 1; /*0x100d98f1*/
sub_100D9590(); /*0x100d98f8*/
word_1099A3D2 = 2; /*0x100d98ff*/
word_1099A3D4 = 3; /*0x100d9908*/
sub_100D9630(a1: 0); /*0x100d9911*/
sub_100D9630(a1: 1); /*0x100d9918*/
sub_100D9630(a1: 2); /*0x100d991f*/
sub_100D9630(a1: 9); /*0x100d9926*/
sub_100D9630(a1: 13); /*0x100d992d*/
result = sub_100D9630(a1: 14); /*0x100d9934*/
byte_1099A4B8 = 0; /*0x100d993c*/
return result; /*0x100d974c*/
}
