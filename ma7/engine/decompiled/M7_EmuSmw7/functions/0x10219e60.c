// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10219E60
// address: 0x10219e60
// end: 0x1021a02e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10219E60(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x10219e60*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_1021DA40(a1: 2, a2: 1); /*0x10219f00*/
return sub_1021D0B0( /*0x10219f35*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10A75248,
a4: word_10A7524A,
a5: word_10A7524C,
a6: "1',/0",
a7: ">49<=");
case 4u:
goto LABEL_17;
case 5u:
if ( (unsigned __int16)word_10A75250 <= 0x28u ) /*0x10219e90*/
{
if ( (unsigned __int16)word_10A75250 < 8u ) /*0x10219ea1*/
word_10A75250 = 8; /*0x10219ea3*/
}
else
{
word_10A75250 = 40; /*0x10219e92*/
}
LABEL_7:
if ( (unsigned __int16)word_10A75246 <= 0x4Cu ) /*0x10219eb6*/
{
if ( (unsigned __int16)word_10A75246 < 0x34u ) /*0x10219ec7*/
word_10A75246 = 52; /*0x10219ec9*/
}
else
{
word_10A75246 = 76; /*0x10219eb8*/
}
return sub_1021D0B0( /*0x10219efb*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75246,
a5: 0,
a6: &unk_1067DAB8,
a7: "327");
case 6u:
if ( (unsigned __int16)word_10A75252 <= 0x3Au ) /*0x10219f40*/
{
if ( (unsigned __int16)word_10A75252 < 0x1Cu ) /*0x10219f51*/
word_10A75252 = 28; /*0x10219f53*/
}
else
{
word_10A75252 = 58; /*0x10219f42*/
}
LABEL_17:
if ( (unsigned __int16)word_10A7524E <= 0x4Cu ) /*0x10219f66*/
{
if ( (unsigned __int16)word_10A7524E < 0x34u ) /*0x10219f77*/
word_10A7524E = 52; /*0x10219f79*/
}
else
{
word_10A7524E = 76; /*0x10219f68*/
}
result = sub_1021D0B0( /*0x10219fa3*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75252,
a4: word_10A7524E,
a5: 0,
a6: &unk_1067DABC,
a7: "65:");
break; /*0x10219fab*/
case 9u:
word_10A75022 = (dword_10A75296 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10A7501C = word_10A75022; /*0x10219fde*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBC); /*0x10219fe6*/
result = sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCBF); /*0x10219ff2*/
break; /*0x10219ffa*/
case 0xFFu:
byte_10A752A8 = 1; /*0x10219ffb*/
sub_10219390(); /*0x1021a002*/
sub_10219E60(a1: 0); /*0x1021a009*/
sub_10219E60(a1: 1); /*0x1021a010*/
sub_10219E60(a1: 4); /*0x1021a017*/
result = sub_10219E60(a1: 9); /*0x1021a01e*/
byte_10A752A8 = 0; /*0x1021a023*/
break;
default:
return result;
}
return result; /*0x10219efb*/
}
