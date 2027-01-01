// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DAD20
// address: 0x100dad20
// end: 0x100daeee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DAD20(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x100dad20*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_100DE8D0(a1: 2, a2: 1); /*0x100dadc0*/
return sub_100DDF40( /*0x100dadf5*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_1099A458,
a4: word_1099A45A,
a5: word_1099A45C,
a6: "1',/0",
a7: ">49<=");
case 4u:
goto LABEL_17;
case 5u:
if ( (unsigned __int16)word_1099A460 <= 0x28u ) /*0x100dad50*/
{
if ( (unsigned __int16)word_1099A460 < 8u ) /*0x100dad61*/
word_1099A460 = 8; /*0x100dad63*/
}
else
{
word_1099A460 = 40; /*0x100dad52*/
}
LABEL_7:
if ( (unsigned __int16)word_1099A456 <= 0x4Cu ) /*0x100dad76*/
{
if ( (unsigned __int16)word_1099A456 < 0x34u ) /*0x100dad87*/
word_1099A456 = 52; /*0x100dad89*/
}
else
{
word_1099A456 = 76; /*0x100dad78*/
}
return sub_100DDF40( /*0x100dadbb*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A456,
a5: 0,
a6: &unk_104162F0,
a7: "327");
case 6u:
if ( (unsigned __int16)word_1099A462 <= 0x3Au ) /*0x100dae00*/
{
if ( (unsigned __int16)word_1099A462 < 0x1Cu ) /*0x100dae11*/
word_1099A462 = 28; /*0x100dae13*/
}
else
{
word_1099A462 = 58; /*0x100dae02*/
}
LABEL_17:
if ( (unsigned __int16)word_1099A45E <= 0x4Cu ) /*0x100dae26*/
{
if ( (unsigned __int16)word_1099A45E < 0x34u ) /*0x100dae37*/
word_1099A45E = 52; /*0x100dae39*/
}
else
{
word_1099A45E = 76; /*0x100dae28*/
}
result = sub_100DDF40( /*0x100dae63*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A462,
a4: word_1099A45E,
a5: 0,
a6: &unk_104162F4,
a7: "65:");
break; /*0x100dae6b*/
case 9u:
word_1099A232 = (dword_1099A4A6 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_1099A22C = word_1099A232; /*0x100dae9e*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F4); /*0x100daea6*/
result = sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164F7); /*0x100daeb2*/
break; /*0x100daeba*/
case 0xFFu:
byte_1099A4B8 = 1; /*0x100daebb*/
sub_100DA250(); /*0x100daec2*/
sub_100DAD20(a1: 0); /*0x100daec9*/
sub_100DAD20(a1: 1); /*0x100daed0*/
sub_100DAD20(a1: 4); /*0x100daed7*/
result = sub_100DAD20(a1: 9); /*0x100daede*/
byte_1099A4B8 = 0; /*0x100daee3*/
break;
default:
return result;
}
return result; /*0x100dadbb*/
}
