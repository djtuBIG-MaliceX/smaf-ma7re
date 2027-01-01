// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A7E60
// address: 0x101a7e60
// end: 0x101a8175
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101A7E60(unsigned __int8 a1)
{
int v1; // eax
unsigned int result; // eax
int v3; // kr00_4
int v4; // kr04_4

v1 = a1; /*0x101a7e60*/
while ( 2 )
{
if ( v1 != 255 )
{
v4 = v1; /*0x101a7e94*/
v3 = v1; /*0x101a7e94*/
result = (unsigned __int8)byte_101A819C[v1]; /*0x101a7e94*/
switch ( v3 )
{
case 0:
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a7fbd*/
word_10A1A926 = 127; /*0x101a7fbf*/
sub_101ACD70(a1: word_10A1A926, a2: &word_105AFB68, a3: &word_105AFB68); /*0x101a7fd9*/
return sub_101AD160(a1: 1, a2: word_10A1A926, a3: &unk_105AFB94, a4: &unk_105AFB9C); /*0x101a7ffb*/
case 1:
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a8008*/
word_10A1A928 = 127; /*0x101a800a*/
return sub_101ACED0(a1: word_10A1A928, a2: &unk_105AFB80, a3: &unk_105AFB82); /*0x101a802d*/
case 2:
LOWORD(result) = word_10A1A92A; /*0x101a802e*/
if ( (unsigned __int16)word_10A1A92A > 0x7Fu ) /*0x101a803c*/
{
result = 127; /*0x101a8040*/
word_10A1A92A = 127; /*0x101a8043*/
}
return sub_101ACE50(a1: result >> 1, a2: &unk_105AFB81, a3: &unk_105AFB83); /*0x101a805f*/
case 3:
case 4:
case 10:
case 11:
case 12:
return result;
case 5:
case 6:
sub_101ACF40(a1: 1, a2: 5); /*0x101a7f4c*/
return sub_101AC5B0( /*0x101a7f7c*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: &unk_105AFA90,
a7: "YX]");
case 7:
case 8:
sub_101ACF40(a1: 0, a2: 7); /*0x101a7f81*/
return sub_101AC5B0( /*0x101a7fb0*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: &unk_105AFA94,
a7: "cbg");
case 9:
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a80ad*/
{
if ( (unsigned __int16)dword_10A1A938 > 0x7Fu ) /*0x101a80c2*/
LOWORD(dword_10A1A938) = 127; /*0x101a80c4*/
}
else
{
LOWORD(dword_10A1A938) = 1; /*0x101a80af*/
}
word_10A1A6E6 = sub_101AD980(a1: (dword_10A1A976 & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10A1A6B6 = word_10A1A6E6; /*0x101a8103*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8D); /*0x101a810b*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC90); /*0x101a8120*/
case 13:
if ( (unsigned __int16)word_10A1A940 >= 4u ) /*0x101a806a*/
{
if ( (unsigned __int16)word_10A1A940 > 0x7Cu ) /*0x101a807b*/
word_10A1A940 = 124; /*0x101a807d*/
}
else
{
word_10A1A940 = 4; /*0x101a806c*/
}
return sub_101ACDD0(a1: word_10A1A940, a2: &unk_105AFB75, a3: &unk_105AFB75); /*0x101a80a2*/
case 14:
if ( word_10A1A942[0] <= 1u ) /*0x101a7eac*/
{
if ( word_10A1A942[0] == 0 ) /*0x101a7f17*/
{
word_10A1A720 = 0x4000; /*0x101a7f2c*/
word_10A1A71E = 0x4000; /*0x101a7f34*/
word_10A1A6D6 = -8184; /*0x101a7f3c*/
goto LABEL_8; /*0x101a7f46*/
}
}
else
{
word_10A1A942[0] = 1; /*0x101a7eae*/
}
word_10A1A71E = 0x7FFF; /*0x101a7eca*/
word_10A1A720 = 0; /*0x101a7ed4*/
word_10A1A6D6 = 8; /*0x101a7ede*/
LABEL_8:
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFC7C); /*0x101a7ee8*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC4D); /*0x101a7efb*/
sub_101A7E60(a1: 5); /*0x101a7f02*/
v1 = 7; /*0x101a7f0a*/
continue; /*0x101a7f0f*/
default:
return v4; /*0xf1c00008*/
}
}
break;
}
byte_10A1A988 = 1; /*0x101a8121*/
sub_101A7DC0(); /*0x101a8128*/
word_10A1A8A2 = 2; /*0x101a812f*/
word_10A1A8A4 = 3; /*0x101a8138*/
sub_101A7E60(a1: 0); /*0x101a8141*/
sub_101A7E60(a1: 1); /*0x101a8148*/
sub_101A7E60(a1: 2); /*0x101a814f*/
sub_101A7E60(a1: 9); /*0x101a8156*/
sub_101A7E60(a1: 13); /*0x101a815d*/
result = sub_101A7E60(a1: 14); /*0x101a8164*/
byte_10A1A988 = 0; /*0x101a816c*/
return result; /*0x101a7f7c*/
}
