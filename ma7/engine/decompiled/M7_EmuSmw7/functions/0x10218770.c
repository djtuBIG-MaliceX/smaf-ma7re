// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10218770
// address: 0x10218770
// end: 0x10218a85
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10218770(unsigned __int8 a1)
{
int v1; // eax
unsigned int result; // eax
int v3; // kr00_4
int v4; // kr04_4

v1 = a1; /*0x10218770*/
while ( 2 )
{
if ( v1 != 255 )
{
v4 = v1; /*0x102187a4*/
v3 = v1; /*0x102187a4*/
result = (unsigned __int8)byte_10218AAC[v1]; /*0x102187a4*/
switch ( v3 )
{
case 0:
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x102188cd*/
word_10A75246 = 127; /*0x102188cf*/
sub_1021D870(a1: word_10A75246, a2: &word_1067DBA0, a3: &word_1067DBA0); /*0x102188e9*/
return sub_1021DC60(a1: 1, a2: word_10A75246, a3: &unk_1067DBCC, a4: &unk_1067DBD4); /*0x1021890b*/
case 1:
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x10218918*/
word_10A75248 = 127; /*0x1021891a*/
return sub_1021D9D0(a1: word_10A75248, a2: &unk_1067DBB8, a3: &unk_1067DBBA); /*0x1021893d*/
case 2:
LOWORD(result) = word_10A7524A; /*0x1021893e*/
if ( (unsigned __int16)word_10A7524A > 0x7Fu ) /*0x1021894c*/
{
result = 127; /*0x10218950*/
word_10A7524A = 127; /*0x10218953*/
}
return sub_1021D950(a1: result >> 1, a2: &unk_1067DBB9, a3: &unk_1067DBBB); /*0x1021896f*/
case 3:
case 4:
case 10:
case 11:
case 12:
return result;
case 5:
case 6:
sub_1021DA40(a1: 1, a2: 5); /*0x1021885c*/
return sub_1021D0B0( /*0x1021888c*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: &unk_1067DAC8,
a7: "YX]");
case 7:
case 8:
sub_1021DA40(a1: 0, a2: 7); /*0x10218891*/
return sub_1021D0B0( /*0x102188c0*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: &unk_1067DACC,
a7: "cbg");
case 9:
if ( (_WORD)dword_10A75258 != 0 ) /*0x102189bd*/
{
if ( (unsigned __int16)dword_10A75258 > 0x7Fu ) /*0x102189d2*/
LOWORD(dword_10A75258) = 127; /*0x102189d4*/
}
else
{
LOWORD(dword_10A75258) = 1; /*0x102189bf*/
}
word_10A75006 = sub_1021E490(a1: (dword_10A75296 & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10A74FD6 = word_10A75006; /*0x10218a13*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC5); /*0x10218a1b*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC8); /*0x10218a30*/
case 13:
if ( (unsigned __int16)word_10A75260 >= 4u ) /*0x1021897a*/
{
if ( (unsigned __int16)word_10A75260 > 0x7Cu ) /*0x1021898b*/
word_10A75260 = 124; /*0x1021898d*/
}
else
{
word_10A75260 = 4; /*0x1021897c*/
}
return sub_1021D8D0(a1: word_10A75260, a2: &unk_1067DBAD, a3: &unk_1067DBAD); /*0x102189b2*/
case 14:
if ( word_10A75262[0] <= 1u ) /*0x102187bc*/
{
if ( word_10A75262[0] == 0 ) /*0x10218827*/
{
word_10A75040 = 0x4000; /*0x1021883c*/
word_10A7503E = 0x4000; /*0x10218844*/
word_10A74FF6 = -8184; /*0x1021884c*/
goto LABEL_8; /*0x10218856*/
}
}
else
{
word_10A75262[0] = 1; /*0x102187be*/
}
word_10A7503E = 0x7FFF; /*0x102187da*/
word_10A75040 = 0; /*0x102187e4*/
word_10A74FF6 = 8; /*0x102187ee*/
LABEL_8:
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DCB4); /*0x102187f8*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DC85); /*0x1021880b*/
sub_10218770(a1: 5); /*0x10218812*/
v1 = 7; /*0x1021881a*/
continue; /*0x1021881f*/
default:
return v4; /*0xf1c00008*/
}
}
break;
}
byte_10A752A8 = 1; /*0x10218a31*/
sub_102186D0(); /*0x10218a38*/
word_10A751C2 = 2; /*0x10218a3f*/
word_10A751C4 = 3; /*0x10218a48*/
sub_10218770(a1: 0); /*0x10218a51*/
sub_10218770(a1: 1); /*0x10218a58*/
sub_10218770(a1: 2); /*0x10218a5f*/
sub_10218770(a1: 9); /*0x10218a66*/
sub_10218770(a1: 13); /*0x10218a6d*/
result = sub_10218770(a1: 14); /*0x10218a74*/
byte_10A752A8 = 0; /*0x10218a7c*/
return result; /*0x1021888c*/
}
