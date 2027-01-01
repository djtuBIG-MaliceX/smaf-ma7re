// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10142550
// address: 0x10142550
// end: 0x1014280c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10142550(unsigned __int8 a1)
{
int v1; // ecx
int result; // eax
unsigned __int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // dx
__int16 v6; // ax
__int16 v7; // cx
int v8; // [esp+0h] [ebp-4h] BYREF

HIWORD(v8) = HIWORD(v1); /*0x10142550*/
result = a1; /*0x10142551*/
LOWORD(v8) = 32381; /*0x10142559*/
if ( a1 <= 9u ) /*0x10142562*/
{
if ( a1 != 9 ) /*0x10142568*/
{
if ( a1 != 0 ) /*0x10142571*/
{
result = a1 - 1; /*0x10142573*/
if ( a1 == 1 ) /*0x10142574*/
{
if ( (_WORD)dword_109DA6A0 != 0 ) /*0x10142584*/
{
if ( (unsigned __int16)dword_109DA6A0 > 0x7Fu ) /*0x10142595*/
LOWORD(dword_109DA6A0) = 127; /*0x10142597*/
}
else
{
LOWORD(dword_109DA6A0) = 1; /*0x10142586*/
}
*(_WORD *)algn_109DA506 = 500 * (dword_109DA6A0 - 64); /*0x101425bc*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E308C); /*0x101425c4*/
}
}
else
{
v3 = word_109DA69E; /*0x101425ce*/
if ( (unsigned __int16)word_109DA69E > 0x48u ) /*0x101425d8*/
{
v3 = 72; /*0x101425da*/
word_109DA69E = 72; /*0x101425de*/
}
v4 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_104E1018[v3])) >> 32; /*0x10142606*/
if ( (unsigned __int16)v4 > 0xE65u ) /*0x1014260f*/
LOWORD(v4) = 3685; /*0x10142611*/
word_109DA4D8 = 8 * v4; /*0x1014261c*/
word_109DA4DA = 8 * v4 + 8; /*0x10142628*/
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&v8); /*0x1014262e*/
}
return result; /*0x101425cd*/
}
v5 = word_109DA6B0; /*0x10142638*/
if ( word_109DA6B0 != 0 ) /*0x10142643*/
{
if ( (unsigned __int16)word_109DA6B0 <= 0x7Fu ) /*0x1014264f*/
goto LABEL_20; /*0x1014264f*/
v5 = 127; /*0x10142651*/
}
else
{
v5 = 1; /*0x10142645*/
}
word_109DA6B0 = v5; /*0x10142655*/
LABEL_20:
v6 = *((__int16 *)&unk_104E0E10 - v5) >> 1; /*0x1014265c*/
if ( v5 != 127 && v6 == 0 ) /*0x10142677*/
v6 = 1; /*0x10142679*/
v7 = word_104E0D10[v5] >> 1; /*0x1014268b*/
unk_109DA512 = v6; /*0x10142695*/
unk_109DA50E = v6; /*0x1014269e*/
unk_109DA514 = sub_101469A0(a1: v7); /*0x101426be*/
unk_109DA510 = unk_109DA514; /*0x101426c8*/
return sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&dword_104E30F0); /*0x101426da*/
}
if ( a1 == 10 ) /*0x101426de*/
{
word_109DA6B2[0] = -(char)dword_109DA3B8 & 3; /*0x101427f0*/
sub_10146CD0(a1: -(char)dword_109DA3B8 & 3, a2: 10, a3: 1, a4: 0, a5: byte_104E3074, a6: &unk_104E3064, 2, v8); /*0x101427f6*/
return sub_1013CAF0(a1: 8u, a2: byte_104E3074); /*0x10142802*/
}
else if ( a1 == 255 ) /*0x101426e9*/
{
word_109DA4EC = 256; /*0x101426f4*/
word_109DA4EA = 256; /*0x101426fa*/
word_109DA4FE = 3200; /*0x10142705*/
word_109DA4D2 = 3200; /*0x1014270b*/
word_109DA4CE = 3200; /*0x10142711*/
word_109DA4F8 = 30912; /*0x1014271c*/
word_109DA4D6 = 30912; /*0x10142722*/
word_109DA4FA = -10944; /*0x1014272d*/
word_109DA4D4 = -10944; /*0x10142733*/
word_109DA500 = 19200; /*0x10142748*/
word_109DA502 = 19200; /*0x1014274e*/
byte_109DA720 = 1; /*0x1014275b*/
word_109DA4CA = 0x4000; /*0x10142762*/
word_109DA508 = 0x7FFF; /*0x10142769*/
word_109DA4F2 = 6400; /*0x10142772*/
word_109DA4D0 = 6400; /*0x10142779*/
word_109DA4CC = 0; /*0x10142780*/
word_109DA4FC = 13568; /*0x10142789*/
word_109DA504 = 13568; /*0x1014278f*/
word_109DA4F4 = 0x4000; /*0x10142795*/
word_109DA4F6 = 0x4000; /*0x1014279c*/
sub_10142550(a1: 0); /*0x101427a3*/
sub_10142550(a1: 1); /*0x101427aa*/
sub_10142550(a1: 9); /*0x101427b1*/
result = sub_10142550(a1: 10); /*0x101427b8*/
byte_109DA720 = 0; /*0x101427c0*/
}
return result; /*0x101425cd*/
}
