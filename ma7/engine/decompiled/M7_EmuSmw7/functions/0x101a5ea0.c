// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A5EA0
// address: 0x101a5ea0
// end: 0x101a629e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A5EA0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
int v3; // edx
int v4; // ecx
unsigned __int16 v5; // ax
int v6; // eax
__int16 *v7; // ecx

result = a1; /*0x101a5ea0*/
if ( a1 <= 2u ) /*0x101a5ea9*/
{
if ( a1 == 2 ) /*0x101a5ebe*/
{
LABEL_8:
if ( word_10A1A92A != 0 ) /*0x101a5ef0*/
word_10A1A92A = 0; /*0x101a5ef2*/
word_10A1A6D2 = 40; /*0x101a5ef9*/
word_10A1A6D6 = 48; /*0x101a5f00*/
return result; /*0x101a5f08*/
}
if ( a1 != 0 ) /*0x101a5ec2*/
{
result = a1 - 1; /*0x101a5ec4*/
if ( a1 != 1 ) /*0x101a5ec5*/
return result; /*0x101a5ec5*/
if ( word_10A1A928 != 0 ) /*0x101a5ed2*/
word_10A1A928 = 0; /*0x101a5ed4*/
word_10A1A6A8 = 40; /*0x101a5edb*/
word_10A1A6AC = 48; /*0x101a5ee2*/
goto LABEL_8; /*0x101a5ee2*/
}
if ( (unsigned __int16)word_10A1A926 < 0xEu ) /*0x101a5f13*/
{
word_10A1A926 = 14; /*0x101a5f15*/
LABEL_16:
word_10A1A69A = 1039; /*0x101a5f3e*/
word_10A1A6B4 = 980; /*0x101a5f59*/
word_10A1A68C = 0x4000; /*0x101a5f6e*/
word_10A1A6B0 = 0x4000; /*0x101a5f76*/
v2 = -16384; /*0x101a5f7e*/
LABEL_17:
word_10A1A69E = v2; /*0x101a5f83*/
word_10A1A696 = v2; /*0x101a5f99*/
v3 = (unsigned __int16)word_10A1A926; /*0x101a5fa8*/
v4 = 7680 * dword_105AE918[v3]; /*0x101a5fbb*/
word_10A1A698 = (7680 * *(_DWORD *)((char *)&unk_105AEB18 - v3 * 4)) >> 15; /*0x101a5fd5*/
word_10A1A67C = word_10A1A698; /*0x101a5fe4*/
word_10A1A6B2 = v4 >> 15; /*0x101a5ffd*/
word_10A1A6A0 = v4 >> 15; /*0x101a6005*/
LABEL_21:
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFB6C); /*0x101a609a*/
sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&dword_105AFBA4); /*0x101a60ad*/
return sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&byte_105AFB88); /*0x101a60c2*/
}
if ( (unsigned __int16)word_10A1A926 <= 0x72u ) /*0x101a5f24*/
{
if ( (unsigned __int16)word_10A1A926 < 0x40u ) /*0x101a5f38*/
goto LABEL_16; /*0x101a5f38*/
if ( (unsigned __int16)word_10A1A926 <= 0x40u ) /*0x101a6012*/
{
word_10A1A6B2 = 0; /*0x101a6073*/
word_10A1A6A0 = 0; /*0x101a6082*/
word_10A1A698 = 0; /*0x101a608a*/
word_10A1A67C = 0; /*0x101a6092*/
goto LABEL_21; /*0x101a6092*/
}
}
else
{
word_10A1A926 = 114; /*0x101a5f26*/
}
word_10A1A69A = 980; /*0x101a6025*/
word_10A1A6B4 = 1039; /*0x101a602f*/
word_10A1A68C = -16384; /*0x101a6044*/
word_10A1A6B0 = -16384; /*0x101a604c*/
v2 = 0x4000; /*0x101a6054*/
goto LABEL_17; /*0x101a6059*/
}
if ( a1 == 9 ) /*0x101a60c6*/
{
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a61fe*/
{
if ( (unsigned __int16)dword_10A1A938 > 0x7Fu ) /*0x101a620f*/
LOWORD(dword_10A1A938) = 127; /*0x101a6211*/
}
else
{
LOWORD(dword_10A1A938) = 1; /*0x101a6200*/
}
v5 = 127; /*0x101a6221*/
if ( (dword_10A1A976 & 0x10000) == 0 ) /*0x101a6226*/
v5 = dword_10A1A938; /*0x101a6228*/
v6 = 2 * v5; /*0x101a6237*/
v7 = (__int16 *)((char *)&unk_105AD8D0 - v6); /*0x101a623e*/
LOWORD(v6) = *(__int16 *)((char *)word_105AD7D0 + v6) >> 2; /*0x101a624a*/
word_10A1A706 = *v7 >> 2; /*0x101a6252*/
word_10A1A70C = word_10A1A706; /*0x101a6261*/
word_10A1A708 = sub_101AD980(a1: v6); /*0x101a6282*/
word_10A1A70E = word_10A1A708; /*0x101a628c*/
return sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&byte_105AFCB0); /*0x101a6294*/
}
else if ( a1 == 255 ) /*0x101a60d1*/
{
word_10A1A6D4 = 0x8000; /*0x101a60e1*/
word_10A1A6D0 = 0x8000; /*0x101a60e8*/
word_10A1A6AA = 0x8000; /*0x101a60ef*/
word_10A1A6A6 = 0x8000; /*0x101a60f6*/
word_10A1A674 = 0x8000; /*0x101a60fd*/
word_10A1A672 = 0x8000; /*0x101a6104*/
word_10A1A69C = -16384; /*0x101a6110*/
word_10A1A694 = -16384; /*0x101a6117*/
word_10A1A68A = -16384; /*0x101a611e*/
word_10A1A6AE = -16384; /*0x101a6125*/
word_10A1A686 = 12800; /*0x101a6133*/
word_10A1A680 = 12800; /*0x101a613a*/
byte_10A1A988 = 1; /*0x101a6147*/
word_10A1A716 = 0x7FFF; /*0x101a614e*/
word_10A1A71A = 0; /*0x101a6154*/
word_10A1A712 = 0x7FFF; /*0x101a615b*/
word_10A1A702 = 0x7FFF; /*0x101a6161*/
word_10A1A6FC = 0x7FFF; /*0x101a6167*/
word_10A1A6F6 = 0x7FFF; /*0x101a616d*/
word_10A1A6E0 = 0x7FFF; /*0x101a6173*/
word_10A1A6DA = 0x7FFF; /*0x101a6179*/
word_10A1A6CC = 0x7FFF; /*0x101a617f*/
word_10A1A684 = 0x7FFF; /*0x101a6185*/
word_10A1A67E = 0x7FFF; /*0x101a618b*/
word_10A1A68E = 0x7FFF; /*0x101a6191*/
word_10A1A678 = 0x7FFF; /*0x101a6197*/
word_10A1A67A = 0x7FFF; /*0x101a619d*/
word_10A1A670 = 0x7FFF; /*0x101a61a3*/
word_10A1A688 = 11776; /*0x101a61a9*/
word_10A1A682 = 11776; /*0x101a61b0*/
word_10A1A6A4 = 0x7FFF; /*0x101a61b7*/
word_10A1A6A2 = 0x7FFF; /*0x101a61bd*/
word_10A1A692 = 0x7FFF; /*0x101a61c3*/
word_10A1A690 = 0x7FFF; /*0x101a61c9*/
sub_101A5EA0(a1: 0); /*0x101a61cf*/
sub_101A5EA0(a1: 1); /*0x101a61d6*/
sub_101A5EA0(a1: 2); /*0x101a61dd*/
result = sub_101A5EA0(a1: 9); /*0x101a61e4*/
byte_10A1A988 = 0; /*0x101a61ec*/
}
return result; /*0x101a5f07*/
}
