// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10142220
// address: 0x10142220
// end: 0x1014233a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10142220(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x10142220*/
if ( a1 > 9u )
{
if ( a1 == 255 ) /*0x101422fa*/
{
byte_109DA720 = 1; /*0x101422fc*/
sub_10141880(); /*0x10142303*/
word_109DA45A = 0x2000; /*0x1014230a*/
word_109DA440 = 0x2000; /*0x10142313*/
sub_10142220(a1: 0); /*0x1014231c*/
sub_10142220(a1: 2); /*0x10142323*/
result = sub_10142220(a1: 9); /*0x1014232a*/
byte_109DA720 = 0; /*0x10142332*/
}
}
else
{
switch ( a1 )
{
case 0u:
case 1u:
sub_10145F00(a1: 1, a2: 0); /*0x10142244*/
result = sub_10145570( /*0x1014226a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6BE,
a4: word_109DA6C0,
a5: 0,
a6: &unk_104E2EB8,
a7: "327");
break; /*0x10142272*/
case 2u:
case 3u:
sub_10145F00(a1: 0, a2: 2); /*0x10142277*/
result = sub_10145570( /*0x1014229d*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6C2,
a4: word_109DA6C4,
a5: 0,
a6: &unk_104E2EBC,
a7: "65:");
break; /*0x101422a5*/
case 9u:
word_109DA49A = (dword_109DA70E & 0x10000) != 0 ? 0x4000 : 0x2000;
word_109DA494 = word_109DA49A; /*0x101422d8*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BC); /*0x101422e0*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BF); /*0x101422ec*/
default:
return result;
}
}
return result; /*0x10142272*/
}
