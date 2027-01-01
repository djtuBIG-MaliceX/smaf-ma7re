// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10073D70
// address: 0x10073d70
// end: 0x10073e8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10073D70(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x10073d70*/
if ( a1 > 9u )
{
if ( a1 == 255 ) /*0x10073e4a*/
{
byte_1095A250 = 1; /*0x10073e4c*/
sub_100733D0(); /*0x10073e53*/
word_10959F8A = 0x2000; /*0x10073e5a*/
word_10959F70 = 0x2000; /*0x10073e63*/
sub_10073D70(a1: 0); /*0x10073e6c*/
sub_10073D70(a1: 2); /*0x10073e73*/
result = sub_10073D70(a1: 9); /*0x10073e7a*/
byte_1095A250 = 0; /*0x10073e82*/
}
}
else
{
switch ( a1 )
{
case 0u:
case 1u:
sub_100778E0(a1: 1, a2: 0); /*0x10073d94*/
result = sub_10076EF0( /*0x10073dba*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1095A1EE,
a4: word_1095A1F0,
a5: 0,
a6: &unk_10349728,
a7: "327");
break; /*0x10073dc2*/
case 2u:
case 3u:
sub_100778E0(a1: 0, a2: 2); /*0x10073dc7*/
result = sub_10076EF0( /*0x10073ded*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1095A1F2,
a4: word_1095A1F4,
a5: 0,
a6: &unk_1034972C,
a7: "65:");
break; /*0x10073df5*/
case 9u:
word_10959FCA = (dword_1095A23E & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10959FC4 = word_10959FCA; /*0x10073e28*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992C); /*0x10073e30*/
return sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034992F); /*0x10073e3c*/
default:
return result;
}
}
return result; /*0x10073dc2*/
}
