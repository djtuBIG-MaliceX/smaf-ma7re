// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A8750
// address: 0x101a8750
// end: 0x101a89b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A8750(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // ax
__int16 v6; // cx
int v7; // ecx

result = a1; /*0x101a8750*/
switch ( a1 ) /*0x101a8760*/
{
case 0u: /*0x101a8760*/
v2 = word_10A1A926; /*0x101a87dc*/
if ( (unsigned __int16)word_10A1A926 > 0x6Cu ) /*0x101a87e6*/
{
v2 = 108; /*0x101a87e8*/
word_10A1A926 = 108; /*0x101a87ec*/
}
v3 = sub_10146950(a1: word_105AD9E0[v2]); /*0x101a8800*/
if ( (unsigned __int16)v3 >= 0x3FEu ) /*0x101a880c*/
v3 = 1022; /*0x101a880e*/
word_10A1A6D6 = 8 * v3 + 8; /*0x101a8821*/
word_10A1A6B4 = 8 * v3 + 8; /*0x101a8827*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&unk_105AFC4C); /*0x101a8835*/
case 1u: /*0x101a8760*/
if ( (unsigned __int16)word_10A1A928 > 1u ) /*0x101a883e*/
word_10A1A928 = 1; /*0x101a8840*/
goto LABEL_12; /*0x101a8840*/
case 5u: /*0x101a8760*/
case 6u: /*0x101a8760*/
sub_101ACF40(a1: 1, a2: 5); /*0x101a877a*/
return sub_101AC5B0( /*0x101a87a8*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: &unk_105AFA90,
a7: "YX]");
case 7u: /*0x101a8760*/
case 8u: /*0x101a8760*/
sub_101ACF40(a1: 0, a2: 7); /*0x101a87ad*/
return sub_101AC5B0( /*0x101a87db*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: &unk_105AFA94,
a7: "cbg");
case 9u: /*0x101a8760*/
LABEL_12:
v4 = dword_10A1A938; /*0x101a8849*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a8853*/
{
if ( (unsigned __int16)dword_10A1A938 <= 0x7Fu ) /*0x101a885f*/
goto LABEL_17; /*0x101a885f*/
v4 = 127; /*0x101a8861*/
}
else
{
v4 = 1; /*0x101a8855*/
}
LOWORD(dword_10A1A938) = v4; /*0x101a8865*/
LABEL_17:
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a8872*/
{
v5 = 0; /*0x101a8874*/
v6 = 0x4000; /*0x101a8876*/
}
else
{
v7 = v4; /*0x101a8880*/
v5 = *(__int16 *)((char *)&unk_105AD8D0 - v7 * 2) >> 2; /*0x101a8893*/
v6 = word_105AD7D0[v7] >> 2; /*0x101a8897*/
}
word_10A1A6EA = v5; /*0x101a88a2*/
word_10A1A6BA = v5; /*0x101a88b2*/
word_10A1A6E6 = sub_101AD980(a1: v6); /*0x101a88cd*/
word_10A1A6B6 = word_10A1A6E6; /*0x101a88d5*/
if ( word_10A1A928 != 0 ) /*0x101a88ed*/
goto LABEL_23; /*0x101a88ed*/
if ( (word_10A1A6E6 & 0x8000) == 0 ) /*0x101a88f7*/
{
word_10A1A6E6 = -word_10A1A6E6; /*0x101a8908*/
LABEL_23:
if ( word_10A1A928 == 1 && (word_10A1A6B6 & 0x8000) == 0 ) /*0x101a8923*/
word_10A1A6B6 = -word_10A1A6B6; /*0x101a8933*/
}
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8C); /*0x101a8942*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8F); /*0x101a894e*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8D); /*0x101a895a*/
result = sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC90); /*0x101a8966*/
break; /*0x101a896e*/
case 0xFFu: /*0x101a8760*/
byte_10A1A988 = 1; /*0x101a896f*/
sub_101A7DC0(); /*0x101a8976*/
word_10A1A720 = 0x4000; /*0x101a8982*/
word_10A1A71E = 0x4000; /*0x101a8988*/
sub_101A8750(a1: 0); /*0x101a898e*/
sub_101A8750(a1: 1); /*0x101a8995*/
sub_101A8750(a1: 5); /*0x101a899c*/
result = sub_101A8750(a1: 7); /*0x101a89a3*/
byte_10A1A988 = 0; /*0x101a89ab*/
break;
default:
return result;
}
return result; /*0x101a87a8*/
}
