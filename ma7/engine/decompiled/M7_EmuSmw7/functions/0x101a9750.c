// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A9750
// address: 0x101a9750
// end: 0x101a9a0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A9750(unsigned __int8 a1)
{
int v1; // ecx
int result; // eax
unsigned __int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // dx
__int16 v6; // ax
__int16 v7; // cx
int v8; // [esp+0h] [ebp-4h] BYREF

HIWORD(v8) = HIWORD(v1); /*0x101a9750*/
result = a1; /*0x101a9751*/
LOWORD(v8) = 32381; /*0x101a9759*/
if ( a1 <= 9u ) /*0x101a9762*/
{
if ( a1 != 9 ) /*0x101a9768*/
{
if ( a1 != 0 ) /*0x101a9771*/
{
result = a1 - 1; /*0x101a9773*/
if ( a1 == 1 ) /*0x101a9774*/
{
if ( (_WORD)dword_10A1A908 != 0 ) /*0x101a9784*/
{
if ( (unsigned __int16)dword_10A1A908 > 0x7Fu ) /*0x101a9795*/
LOWORD(dword_10A1A908) = 127; /*0x101a9797*/
}
else
{
LOWORD(dword_10A1A908) = 1; /*0x101a9786*/
}
*(_WORD *)algn_10A1A76E = 500 * (dword_10A1A908 - 64); /*0x101a97bc*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC54); /*0x101a97c4*/
}
}
else
{
v3 = word_10A1A906; /*0x101a97ce*/
if ( (unsigned __int16)word_10A1A906 > 0x48u ) /*0x101a97d8*/
{
v3 = 72; /*0x101a97da*/
word_10A1A906 = 72; /*0x101a97de*/
}
v4 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_105ADBE0[v3])) >> 32; /*0x101a9806*/
if ( (unsigned __int16)v4 > 0xE65u ) /*0x101a980f*/
LOWORD(v4) = 3685; /*0x101a9811*/
word_10A1A740 = 8 * v4; /*0x101a981c*/
word_10A1A742 = 8 * v4 + 8; /*0x101a9828*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&v8); /*0x101a982e*/
}
return result; /*0x101a97cd*/
}
v5 = word_10A1A918; /*0x101a9838*/
if ( word_10A1A918 != 0 ) /*0x101a9843*/
{
if ( (unsigned __int16)word_10A1A918 <= 0x7Fu ) /*0x101a984f*/
goto LABEL_20; /*0x101a984f*/
v5 = 127; /*0x101a9851*/
}
else
{
v5 = 1; /*0x101a9845*/
}
word_10A1A918 = v5; /*0x101a9855*/
LABEL_20:
v6 = *((__int16 *)&unk_105AD9D8 - v5) >> 1; /*0x101a985c*/
if ( v5 != 127 && v6 == 0 ) /*0x101a9877*/
v6 = 1; /*0x101a9879*/
v7 = word_105AD8D8[v5] >> 1; /*0x101a988b*/
unk_10A1A77A = v6; /*0x101a9895*/
unk_10A1A776 = v6; /*0x101a989e*/
unk_10A1A77C = sub_101AD9C0(a1: v7); /*0x101a98be*/
unk_10A1A778 = unk_10A1A77C; /*0x101a98c8*/
return sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&dword_105AFCB8); /*0x101a98da*/
}
if ( a1 == 10 ) /*0x101a98de*/
{
word_10A1A91A[0] = -(char)dword_10A1A620 & 3; /*0x101a99f0*/
sub_101ADCF0(a1: -(char)dword_10A1A620 & 3, a2: 10, a3: 1, a4: 0, a5: byte_105AFC3C, a6: &unk_105AFC2C, 2, v8); /*0x101a99f6*/
return sub_101A3D90(a1: 8u, a2: byte_105AFC3C); /*0x101a9a02*/
}
else if ( a1 == 255 ) /*0x101a98e9*/
{
word_10A1A754 = 256; /*0x101a98f4*/
word_10A1A752 = 256; /*0x101a98fa*/
word_10A1A766 = 3200; /*0x101a9905*/
word_10A1A73A = 3200; /*0x101a990b*/
word_10A1A736 = 3200; /*0x101a9911*/
word_10A1A760 = 30912; /*0x101a991c*/
word_10A1A73E = 30912; /*0x101a9922*/
word_10A1A762 = -10944; /*0x101a992d*/
word_10A1A73C = -10944; /*0x101a9933*/
word_10A1A768 = 19200; /*0x101a9948*/
word_10A1A76A = 19200; /*0x101a994e*/
byte_10A1A988 = 1; /*0x101a995b*/
word_10A1A732 = 0x4000; /*0x101a9962*/
word_10A1A770 = 0x7FFF; /*0x101a9969*/
word_10A1A75A = 6400; /*0x101a9972*/
word_10A1A738 = 6400; /*0x101a9979*/
word_10A1A734 = 0; /*0x101a9980*/
word_10A1A764 = 13568; /*0x101a9989*/
word_10A1A76C = 13568; /*0x101a998f*/
word_10A1A75C = 0x4000; /*0x101a9995*/
word_10A1A75E = 0x4000; /*0x101a999c*/
sub_101A9750(a1: 0); /*0x101a99a3*/
sub_101A9750(a1: 1); /*0x101a99aa*/
sub_101A9750(a1: 9); /*0x101a99b1*/
result = sub_101A9750(a1: 10); /*0x101a99b8*/
byte_10A1A988 = 0; /*0x101a99c0*/
}
return result; /*0x101a97cd*/
}
