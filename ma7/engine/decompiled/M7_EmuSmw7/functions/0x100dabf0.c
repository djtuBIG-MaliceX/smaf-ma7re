// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DABF0
// address: 0x100dabf0
// end: 0x100dad0a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DABF0(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x100dabf0*/
if ( a1 > 9u )
{
if ( a1 == 255 ) /*0x100dacca*/
{
byte_1099A4B8 = 1; /*0x100daccc*/
sub_100DA250(); /*0x100dacd3*/
word_1099A1F2 = 0x2000; /*0x100dacda*/
word_1099A1D8 = 0x2000; /*0x100dace3*/
sub_100DABF0(a1: 0); /*0x100dacec*/
sub_100DABF0(a1: 2); /*0x100dacf3*/
result = sub_100DABF0(a1: 9); /*0x100dacfa*/
byte_1099A4B8 = 0; /*0x100dad02*/
}
}
else
{
switch ( a1 )
{
case 0u:
case 1u:
sub_100DE8D0(a1: 1, a2: 0); /*0x100dac14*/
result = sub_100DDF40( /*0x100dac3a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A456,
a4: word_1099A458,
a5: 0,
a6: &unk_104162F0,
a7: "327");
break; /*0x100dac42*/
case 2u:
case 3u:
sub_100DE8D0(a1: 0, a2: 2); /*0x100dac47*/
result = sub_100DDF40( /*0x100dac6d*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A45A,
a4: word_1099A45C,
a5: 0,
a6: &unk_104162F4,
a7: "65:");
break; /*0x100dac75*/
case 9u:
word_1099A232 = (dword_1099A4A6 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_1099A22C = word_1099A232; /*0x100daca8*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F4); /*0x100dacb0*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F7); /*0x100dacbc*/
default:
return result;
}
}
return result; /*0x100dac42*/
}
