// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A6320
// address: 0x101a6320
// end: 0x101a6654
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A6320(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
__int16 v6; // cx
__int16 v7; // ax
int v8; // eax

result = a1; /*0x101a6320*/
switch ( a1 ) /*0x101a6330*/
{
case 0u: /*0x101a6330*/
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a63bd*/
word_10A1A926 = 127; /*0x101a63bf*/
return sub_101ACD70(a1: word_10A1A926, a2: &unk_105AFB6B, a3: &unk_105AFB6B); /*0x101a63e1*/
case 1u: /*0x101a6330*/
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a63e9*/
word_10A1A928 = 127; /*0x101a63eb*/
case 2u: /*0x101a6330*/
v2 = word_10A1A92A; /*0x101a63f2*/
if ( (unsigned __int16)word_10A1A92A > 0x7Fu ) /*0x101a63fb*/
{
v2 = 127; /*0x101a63fd*/
word_10A1A92A = 127; /*0x101a6400*/
}
v3 = word_105AD4D0[v2]; /*0x101a640b*/
word_10A1A694 = -v3; /*0x101a6425*/
word_10A1A678 = (unsigned int)(unsigned __int16)word_10A1A928 * (v3 + 0x8000) / 0x7F; /*0x101a6457*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFB91); /*0x101a645f*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFB85); /*0x101a6473*/
case 3u: /*0x101a6330*/
v4 = word_10A1A92C; /*0x101a6474*/
if ( (unsigned __int16)word_10A1A92C > 0x78u ) /*0x101a647e*/
{
v4 = 120; /*0x101a6480*/
word_10A1A92C = 120; /*0x101a6484*/
LABEL_15:
word_10A1A690 = -327680 / v4; /*0x101a648a*/
word_10A1A68C = -327680 / v4; /*0x101a64b1*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFC60); /*0x101a64c1*/
}
if ( (unsigned __int16)word_10A1A92C >= 0xAu ) /*0x101a64c6*/
{
if ( (unsigned __int16)word_10A1A92C > 0xAu ) /*0x101a64d3*/
goto LABEL_15; /*0x101a64d3*/
}
else
{
word_10A1A92C = 10; /*0x101a64c8*/
}
word_10A1A690 = 0x8000; /*0x101a64eb*/
word_10A1A68C = 0x8000; /*0x101a64f5*/
result = sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFC60); /*0x101a64fd*/
break; /*0x101a6505*/
case 5u: /*0x101a6330*/
case 6u: /*0x101a6330*/
sub_101ACF40(a1: 1, a2: 5); /*0x101a634f*/
return sub_101AC5B0( /*0x101a637d*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: &unk_105AFAB8,
a7: "JIR");
case 7u: /*0x101a6330*/
case 8u: /*0x101a6330*/
sub_101ACF40(a1: 0, a2: 7); /*0x101a6382*/
return sub_101AC5B0( /*0x101a63b0*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: &unk_105AFABC,
a7: "\\[>");
case 9u: /*0x101a6330*/
v5 = dword_10A1A938; /*0x101a6506*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a6510*/
{
if ( (unsigned __int16)dword_10A1A938 <= 0x7Fu ) /*0x101a6520*/
goto LABEL_25; /*0x101a6520*/
v5 = 127; /*0x101a6522*/
}
else
{
v5 = 1; /*0x101a6512*/
}
LOWORD(dword_10A1A938) = v5; /*0x101a6525*/
LABEL_25:
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a6532*/
{
v6 = 0; /*0x101a6534*/
v7 = 0x4000; /*0x101a6536*/
}
else
{
v8 = v5; /*0x101a6540*/
v6 = *(__int16 *)((char *)&unk_105AD8D0 - v8 * 2) >> 2; /*0x101a6553*/
v7 = word_105AD7D0[v8] >> 2; /*0x101a6557*/
}
word_10A1A6CA = v6; /*0x101a6562*/
word_10A1A6C6 = v6; /*0x101a6572*/
word_10A1A6E2 = sub_101AD980(a1: v7); /*0x101a6592*/
word_10A1A6DE = word_10A1A6E2; /*0x101a659c*/
return sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&byte_105AFCA6); /*0x101a65ac*/
case 0xFFu: /*0x101a6330*/
byte_10A1A988 = 1; /*0x101a65ad*/
sub_101A62A0(); /*0x101a65b4*/
word_10A1A67C = 0x2000; /*0x101a65c3*/
word_10A1A67A = 0x2000; /*0x101a65c9*/
word_10A1A69C = 0x8000; /*0x101a65d6*/
word_10A1A698 = 0x8000; /*0x101a65dd*/
word_10A1A6D2 = 0x7FFF; /*0x101a65e4*/
word_10A1A6CE = 0x7FFF; /*0x101a65ea*/
word_10A1A6BE = 0x7FFF; /*0x101a65f0*/
word_10A1A6BA = 0x7FFF; /*0x101a65f6*/
word_10A1A684 = 0x7FFF; /*0x101a65fc*/
word_10A1A682 = 0; /*0x101a6602*/
word_10A1A6F6 = 0x7FFF; /*0x101a660b*/
word_10A1A6F4 = 0; /*0x101a6611*/
word_10A1A70C = 0x8000; /*0x101a661a*/
sub_101A6320(a1: 0); /*0x101a6621*/
sub_101A6320(a1: 1); /*0x101a6628*/
sub_101A6320(a1: 3); /*0x101a662f*/
sub_101A6320(a1: 5); /*0x101a6636*/
sub_101A6320(a1: 7); /*0x101a663d*/
result = sub_101A6320(a1: 9); /*0x101a6644*/
byte_10A1A988 = 0; /*0x101a664c*/
break;
default:
return result;
}
return result; /*0x101a637d*/
}
