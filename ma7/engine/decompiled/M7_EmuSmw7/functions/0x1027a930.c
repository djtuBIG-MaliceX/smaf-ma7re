// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027A930
// address: 0x1027a930
// end: 0x1027aa4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027A930(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x1027a930*/
if ( a1 > 9u )
{
if ( a1 == 255 ) /*0x1027aa0a*/
{
byte_10AB5410 = 1; /*0x1027aa0c*/
sub_10279F90(); /*0x1027aa13*/
word_10AB514A = 0x2000; /*0x1027aa1a*/
word_10AB5130 = 0x2000; /*0x1027aa23*/
sub_1027A930(a1: 0); /*0x1027aa2c*/
sub_1027A930(a1: 2); /*0x1027aa33*/
result = sub_1027A930(a1: 9); /*0x1027aa3a*/
byte_10AB5410 = 0; /*0x1027aa42*/
}
}
else
{
switch ( a1 )
{
case 0u:
case 1u:
sub_1027E610(a1: 1, a2: 0); /*0x1027a954*/
result = sub_1027DC80( /*0x1027a97a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53AE,
a4: word_10AB53B0,
a5: 0,
a6: &unk_10746420,
a7: "327");
break; /*0x1027a982*/
case 2u:
case 3u:
sub_1027E610(a1: 0, a2: 2); /*0x1027a987*/
result = sub_1027DC80( /*0x1027a9ad*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53B2,
a4: word_10AB53B4,
a5: 0,
a6: &unk_10746424,
a7: "65:");
break; /*0x1027a9b5*/
case 9u:
word_10AB518A = (dword_10AB53FE & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10AB5184 = word_10AB518A; /*0x1027a9e8*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746624); /*0x1027a9f0*/
return sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746627); /*0x1027a9fc*/
default:
return result;
}
}
return result; /*0x1027a982*/
}
