// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10219D30
// address: 0x10219d30
// end: 0x10219e4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10219D30(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x10219d30*/
if ( a1 > 9u )
{
if ( a1 == 255 ) /*0x10219e0a*/
{
byte_10A752A8 = 1; /*0x10219e0c*/
sub_10219390(); /*0x10219e13*/
word_10A74FE2 = 0x2000; /*0x10219e1a*/
word_10A74FC8 = 0x2000; /*0x10219e23*/
sub_10219D30(a1: 0); /*0x10219e2c*/
sub_10219D30(a1: 2); /*0x10219e33*/
result = sub_10219D30(a1: 9); /*0x10219e3a*/
byte_10A752A8 = 0; /*0x10219e42*/
}
}
else
{
switch ( a1 )
{
case 0u:
case 1u:
sub_1021DA40(a1: 1, a2: 0); /*0x10219d54*/
result = sub_1021D0B0( /*0x10219d7a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75246,
a4: word_10A75248,
a5: 0,
a6: &unk_1067DAB8,
a7: "327");
break; /*0x10219d82*/
case 2u:
case 3u:
sub_1021DA40(a1: 0, a2: 2); /*0x10219d87*/
result = sub_1021D0B0( /*0x10219dad*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A7524A,
a4: word_10A7524C,
a5: 0,
a6: &unk_1067DABC,
a7: "65:");
break; /*0x10219db5*/
case 9u:
word_10A75022 = (dword_10A75296 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10A7501C = word_10A75022; /*0x10219de8*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBC); /*0x10219df0*/
return sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBF); /*0x10219dfc*/
default:
return result;
}
}
return result; /*0x10219d82*/
}
