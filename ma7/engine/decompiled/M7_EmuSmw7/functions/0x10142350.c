// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10142350
// address: 0x10142350
// end: 0x1014251e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10142350(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x10142350*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_10145F00(a1: 2, a2: 1); /*0x101423f0*/
return sub_10145570( /*0x10142425*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_109DA6C0,
a4: word_109DA6C2,
a5: word_109DA6C4,
a6: "1',/0",
a7: ">49<=");
case 4u:
goto LABEL_17;
case 5u:
if ( (unsigned __int16)word_109DA6C8 <= 0x28u ) /*0x10142380*/
{
if ( (unsigned __int16)word_109DA6C8 < 8u ) /*0x10142391*/
word_109DA6C8 = 8; /*0x10142393*/
}
else
{
word_109DA6C8 = 40; /*0x10142382*/
}
LABEL_7:
if ( (unsigned __int16)word_109DA6BE <= 0x4Cu ) /*0x101423a6*/
{
if ( (unsigned __int16)word_109DA6BE < 0x34u ) /*0x101423b7*/
word_109DA6BE = 52; /*0x101423b9*/
}
else
{
word_109DA6BE = 76; /*0x101423a8*/
}
return sub_10145570( /*0x101423eb*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6BE,
a5: 0,
a6: &unk_104E2EB8,
a7: "327");
case 6u:
if ( (unsigned __int16)word_109DA6CA <= 0x3Au ) /*0x10142430*/
{
if ( (unsigned __int16)word_109DA6CA < 0x1Cu ) /*0x10142441*/
word_109DA6CA = 28; /*0x10142443*/
}
else
{
word_109DA6CA = 58; /*0x10142432*/
}
LABEL_17:
if ( (unsigned __int16)word_109DA6C6 <= 0x4Cu ) /*0x10142456*/
{
if ( (unsigned __int16)word_109DA6C6 < 0x34u ) /*0x10142467*/
word_109DA6C6 = 52; /*0x10142469*/
}
else
{
word_109DA6C6 = 76; /*0x10142458*/
}
result = sub_10145570( /*0x10142493*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CA,
a4: word_109DA6C6,
a5: 0,
a6: &unk_104E2EBC,
a7: "65:");
break; /*0x1014249b*/
case 9u:
word_109DA49A = (dword_109DA70E & 0x10000) != 0 ? 0x4000 : 0x2000;
word_109DA494 = word_109DA49A; /*0x101424ce*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BC); /*0x101424d6*/
result = sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30BF); /*0x101424e2*/
break; /*0x101424ea*/
case 0xFFu:
byte_109DA720 = 1; /*0x101424eb*/
sub_10141880(); /*0x101424f2*/
sub_10142350(a1: 0); /*0x101424f9*/
sub_10142350(a1: 1); /*0x10142500*/
sub_10142350(a1: 4); /*0x10142507*/
result = sub_10142350(a1: 9); /*0x1014250e*/
byte_109DA720 = 0; /*0x10142513*/
break;
default:
return result;
}
return result; /*0x101423eb*/
}
