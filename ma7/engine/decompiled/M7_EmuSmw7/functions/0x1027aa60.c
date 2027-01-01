// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027AA60
// address: 0x1027aa60
// end: 0x1027ac2e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027AA60(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x1027aa60*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_1027E610(a1: 2, a2: 1); /*0x1027ab00*/
return sub_1027DC80( /*0x1027ab35*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10AB53B0,
a4: word_10AB53B2,
a5: word_10AB53B4,
a6: "1',/0",
a7: ">49<=");
case 4u:
goto LABEL_17;
case 5u:
if ( (unsigned __int16)word_10AB53B8 <= 0x28u ) /*0x1027aa90*/
{
if ( (unsigned __int16)word_10AB53B8 < 8u ) /*0x1027aaa1*/
word_10AB53B8 = 8; /*0x1027aaa3*/
}
else
{
word_10AB53B8 = 40; /*0x1027aa92*/
}
LABEL_7:
if ( (unsigned __int16)word_10AB53AE <= 0x4Cu ) /*0x1027aab6*/
{
if ( (unsigned __int16)word_10AB53AE < 0x34u ) /*0x1027aac7*/
word_10AB53AE = 52; /*0x1027aac9*/
}
else
{
word_10AB53AE = 76; /*0x1027aab8*/
}
return sub_1027DC80( /*0x1027aafb*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53AE,
a5: 0,
a6: &unk_10746420,
a7: "327");
case 6u:
if ( (unsigned __int16)word_10AB53BA <= 0x3Au ) /*0x1027ab40*/
{
if ( (unsigned __int16)word_10AB53BA < 0x1Cu ) /*0x1027ab51*/
word_10AB53BA = 28; /*0x1027ab53*/
}
else
{
word_10AB53BA = 58; /*0x1027ab42*/
}
LABEL_17:
if ( (unsigned __int16)word_10AB53B6 <= 0x4Cu ) /*0x1027ab66*/
{
if ( (unsigned __int16)word_10AB53B6 < 0x34u ) /*0x1027ab77*/
word_10AB53B6 = 52; /*0x1027ab79*/
}
else
{
word_10AB53B6 = 76; /*0x1027ab68*/
}
result = sub_1027DC80( /*0x1027aba3*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BA,
a4: word_10AB53B6,
a5: 0,
a6: &unk_10746424,
a7: "65:");
break; /*0x1027abab*/
case 9u:
word_10AB518A = (dword_10AB53FE & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10AB5184 = word_10AB518A; /*0x1027abde*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746624); /*0x1027abe6*/
result = sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746627); /*0x1027abf2*/
break; /*0x1027abfa*/
case 0xFFu:
byte_10AB5410 = 1; /*0x1027abfb*/
sub_10279F90(); /*0x1027ac02*/
sub_1027AA60(a1: 0); /*0x1027ac09*/
sub_1027AA60(a1: 1); /*0x1027ac10*/
sub_1027AA60(a1: 4); /*0x1027ac17*/
result = sub_1027AA60(a1: 9); /*0x1027ac1e*/
byte_10AB5410 = 0; /*0x1027ac23*/
break;
default:
return result;
}
return result; /*0x1027aafb*/
}
