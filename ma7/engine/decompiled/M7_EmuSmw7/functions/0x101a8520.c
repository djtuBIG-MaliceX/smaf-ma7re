// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A8520
// address: 0x101a8520
// end: 0x101a871d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A8520(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
__int16 v4; // cx
int v5; // ecx

result = a1; /*0x101a8520*/
switch ( a1 ) /*0x101a8530*/
{
case 0u: /*0x101a8530*/
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a8552*/
word_10A1A926 = 127; /*0x101a8554*/
case 1u: /*0x101a8530*/
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a8562*/
word_10A1A928 = 127; /*0x101a8564*/
sub_101AD430(a1: 1, a2: &unk_105AFB94); /*0x101a8572*/
sub_101AD430(a1: 1, a2: &unk_105AFB9C); /*0x101a857e*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFB68); /*0x101a8592*/
case 5u: /*0x101a8530*/
sub_101ACF40(a1: 5, a2: 5); /*0x101a8597*/
return sub_101AC5B0(a1: 1, a2: 1, a3: (unsigned __int8)word_10A1A930, a4: 64, a5: 0, a6: &unk_105AFA90, a7: "YX]"); /*0x101a85be*/
case 6u: /*0x101a8530*/
sub_101ACF40(a1: 6, a2: 6); /*0x101a85c3*/
return sub_101AC5B0(a1: 1, a2: 0, a3: (unsigned __int8)word_10A1A932, a4: 64, a5: 0, a6: &unk_105AFA94, a7: "cbg"); /*0x101a85eb*/
case 9u: /*0x101a8530*/
v2 = dword_10A1A938; /*0x101a85ec*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a85f6*/
{
if ( (unsigned __int16)dword_10A1A938 <= 0x7Fu ) /*0x101a8606*/
goto LABEL_15; /*0x101a8606*/
v2 = 127; /*0x101a8608*/
}
else
{
v2 = 1; /*0x101a85f8*/
}
LOWORD(dword_10A1A938) = v2; /*0x101a860b*/
LABEL_15:
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a8618*/
{
v3 = 0; /*0x101a861a*/
v4 = 0x4000; /*0x101a861c*/
}
else
{
v5 = v2; /*0x101a8626*/
v3 = *(__int16 *)((char *)&unk_105AD8D0 - v5 * 2) >> 2; /*0x101a8639*/
v4 = word_105AD7D0[v5] >> 2; /*0x101a863d*/
}
word_10A1A6EA = v3; /*0x101a8648*/
word_10A1A6BA = v3; /*0x101a8658*/
word_10A1A6E8 = sub_101AD980(a1: v4); /*0x101a8678*/
word_10A1A6B8 = word_10A1A6E8; /*0x101a8682*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8C); /*0x101a868a*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8F); /*0x101a8696*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8E); /*0x101a86a2*/
result = sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC91); /*0x101a86ae*/
break; /*0x101a86b6*/
case 0xFFu: /*0x101a8530*/
byte_10A1A988 = 1; /*0x101a86b7*/
sub_101A7DC0(); /*0x101a86be*/
word_10A1A690 = 0x4000; /*0x101a86c8*/
word_10A1A67E = 0x4000; /*0x101a86ce*/
word_10A1A6C6 = 0x2000; /*0x101a86d9*/
word_10A1A6AE = 0x2000; /*0x101a86df*/
word_10A1A6CC = 0x7FFF; /*0x101a86ec*/
word_10A1A672 = 0x7FFF; /*0x101a86f2*/
sub_101A8520(a1: 0); /*0x101a86f8*/
sub_101A8520(a1: 5); /*0x101a86ff*/
sub_101A8520(a1: 6); /*0x101a8706*/
result = sub_101A8520(a1: 9); /*0x101a870d*/
byte_10A1A988 = 0; /*0x101a8715*/
break;
default:
return result;
}
return result; /*0x101a8592*/
}
