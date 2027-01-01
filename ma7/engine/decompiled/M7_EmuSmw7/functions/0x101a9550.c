// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A9550
// address: 0x101a9550
// end: 0x101a971e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A9550(unsigned __int8 a1)
{
int result; // eax

result = a1; /*0x101a9550*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_101ACF40(a1: 2, a2: 1); /*0x101a95f0*/
return sub_101AC5B0( /*0x101a9625*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10A1A928,
a4: word_10A1A92A,
a5: word_10A1A92C,
a6: "1',/0",
a7: ">49<=");
case 4u:
goto LABEL_17;
case 5u:
if ( (unsigned __int16)word_10A1A930 <= 0x28u ) /*0x101a9580*/
{
if ( (unsigned __int16)word_10A1A930 < 8u ) /*0x101a9591*/
word_10A1A930 = 8; /*0x101a9593*/
}
else
{
word_10A1A930 = 40; /*0x101a9582*/
}
LABEL_7:
if ( (unsigned __int16)word_10A1A926 <= 0x4Cu ) /*0x101a95a6*/
{
if ( (unsigned __int16)word_10A1A926 < 0x34u ) /*0x101a95b7*/
word_10A1A926 = 52; /*0x101a95b9*/
}
else
{
word_10A1A926 = 76; /*0x101a95a8*/
}
return sub_101AC5B0( /*0x101a95eb*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A926,
a5: 0,
a6: &unk_105AFA80,
a7: "327");
case 6u:
if ( (unsigned __int16)word_10A1A932 <= 0x3Au ) /*0x101a9630*/
{
if ( (unsigned __int16)word_10A1A932 < 0x1Cu ) /*0x101a9641*/
word_10A1A932 = 28; /*0x101a9643*/
}
else
{
word_10A1A932 = 58; /*0x101a9632*/
}
LABEL_17:
if ( (unsigned __int16)word_10A1A92E <= 0x4Cu ) /*0x101a9656*/
{
if ( (unsigned __int16)word_10A1A92E < 0x34u ) /*0x101a9667*/
word_10A1A92E = 52; /*0x101a9669*/
}
else
{
word_10A1A92E = 76; /*0x101a9658*/
}
result = sub_101AC5B0( /*0x101a9693*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A932,
a4: word_10A1A92E,
a5: 0,
a6: &unk_105AFA84,
a7: "65:");
break; /*0x101a969b*/
case 9u:
word_10A1A702 = (dword_10A1A976 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10A1A6FC = word_10A1A702; /*0x101a96ce*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC84); /*0x101a96d6*/
result = sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC87); /*0x101a96e2*/
break; /*0x101a96ea*/
case 0xFFu:
byte_10A1A988 = 1; /*0x101a96eb*/
sub_101A8A80(); /*0x101a96f2*/
sub_101A9550(a1: 0); /*0x101a96f9*/
sub_101A9550(a1: 1); /*0x101a9700*/
sub_101A9550(a1: 4); /*0x101a9707*/
result = sub_101A9550(a1: 9); /*0x101a970e*/
byte_10A1A988 = 0; /*0x101a9713*/
break;
default:
return result;
}
return result; /*0x101a95eb*/
}
