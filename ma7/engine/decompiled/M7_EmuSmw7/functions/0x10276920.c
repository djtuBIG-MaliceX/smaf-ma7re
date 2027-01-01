// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10276920
// address: 0x10276920
// end: 0x10276c7c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10276920(unsigned __int8 a1)
{
int v1; // eax

v1 = a1; /*0x10276920*/
while ( 2 ) /*0x10276935*/
{
if ( v1 == 255 ) /*0x10276935*/
{
byte_10AB5410 = 1; /*0x10276c1d*/
word_10AB50F4 = 0x4000; /*0x10276c24*/
word_10AB50F6 = -16384; /*0x10276c2a*/
word_10AB512C = 0x4000; /*0x10276c33*/
word_10AB512E = 0x4000; /*0x10276c39*/
word_10AB5130 = 0x4000; /*0x10276c3f*/
word_10AB5132 = 0x4000; /*0x10276c45*/
word_10AB5134 = 0x4000; /*0x10276c4b*/
word_10AB5136 = 0x4000; /*0x10276c51*/
sub_10276920(a1: 0); /*0x10276c57*/
sub_10276920(a1: 1); /*0x10276c5e*/
sub_10276920(a1: 2); /*0x10276c65*/
LOWORD(v1) = sub_10276920(a1: 3); /*0x10276c6c*/
byte_10AB5410 = 0; /*0x10276c74*/
}
else
{
switch ( v1 ) /*0x10276944*/
{
case 0: /*0x10276944*/
if ( word_10AB53AE == 1 ) /*0x10276994*/
{
LOWORD(v1) = sub_1027DC80(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x102769aa*/
}
else if ( word_10AB53AE != 0 ) /*0x102769b6*/
{
LOWORD(v1) = sub_1027E610(a1: 5, a2: 0); /*0x102769d9*/
if ( word_10AB53B6 != 0 ) /*0x102769e9*/
LOWORD(v1) = sub_1027DC80( /*0x10276a09*/
a1: 0,
a2: 1,
a3: (unsigned __int8)word_10AB53AE,
a4: 64,
a5: 0,
a6: "#\"$",
a7: "#\"$");
}
else
{
LOWORD(v1) = sub_1027DC80(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x102769cc*/
}
return v1; /*0x102769b2*/
case 1: /*0x10276944*/
LOWORD(v1) = word_10AB53B0; /*0x10276a12*/
if ( word_10AB53B0 == 1 ) /*0x10276a1c*/
{
if ( word_10AB53B6 != 0 ) /*0x10276a26*/
LOWORD(v1) = sub_1027DC80(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: asc_1074646C, a7: asc_1074646C); /*0x10276a40*/
}
else if ( word_10AB53B0 != 0 ) /*0x10276a4c*/
{
LOWORD(v1) = sub_1027E610(a1: 6, a2: 1); /*0x10276a6f*/
if ( word_10AB53B6 != 0 ) /*0x10276a7f*/
LOWORD(v1) = sub_1027DC80( /*0x10276aa0*/
a1: 0,
a2: 0,
a3: (unsigned __int8)word_10AB53B0,
a4: 64,
a5: 0,
a6: asc_1074646C,
a7: asc_1074646C);
}
else
{
LOWORD(v1) = sub_1027DC80(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_1074646C, a7: asc_1074646C); /*0x10276a62*/
}
return v1; /*0x10276a48*/
case 2: /*0x10276944*/
LOWORD(v1) = word_10AB53B2; /*0x10276aa9*/
if ( word_10AB53B2 == 1 ) /*0x10276ab3*/
{
LOWORD(v1) = sub_1027DC80(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_10746498, a7: "*+,-."); /*0x10276ac9*/
}
else if ( word_10AB53B2 != 0 ) /*0x10276ad5*/
{
LOWORD(v1) = sub_1027E610(a1: 7, a2: 2); /*0x10276af7*/
if ( word_10AB53B6 != 0 ) /*0x10276b07*/
LOWORD(v1) = sub_1027DC80( /*0x10276b28*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10AB53B2,
a4: 64,
a5: 7,
a6: &unk_10746498,
a7: "*+,-.");
}
else if ( word_10AB53B6 != 0 ) /*0x10276ade*/
{
LOWORD(v1) = sub_1027DC80(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_10746498, a7: "*+,-."); /*0x10276aee*/
}
return v1; /*0x10276ad1*/
case 3: /*0x10276944*/
LOWORD(v1) = word_10AB53B4; /*0x10276b31*/
if ( word_10AB53B4 == 1 ) /*0x10276b3b*/
{
if ( word_10AB53B6 != 0 ) /*0x10276b45*/
LOWORD(v1) = sub_1027DC80(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_107464A0, a7: "%&'()"); /*0x10276b5f*/
}
else if ( word_10AB53B4 != 0 ) /*0x10276b6b*/
{
LOWORD(v1) = sub_1027E610(a1: 8, a2: 3); /*0x10276b8e*/
if ( word_10AB53B6 != 0 ) /*0x10276b9e*/
LOWORD(v1) = sub_1027DC80( /*0x10276bbe*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_10AB53B4,
a4: 64,
a5: 7,
a6: &unk_107464A0,
a7: "%&'()");
}
else
{
LOWORD(v1) = sub_1027DC80(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_107464A0, a7: "%&'()"); /*0x10276b81*/
}
return v1; /*0x10276b67*/
case 4: /*0x10276944*/
if ( (unsigned __int16)word_10AB53B6 > 1u ) /*0x10276955*/
{
word_10AB53B6 = 1; /*0x10276957*/
LABEL_7:
sub_10276920(a1: 0); /*0x1027696b*/
sub_10276920(a1: 1); /*0x10276974*/
sub_10276920(a1: 2); /*0x1027697b*/
v1 = 3; /*0x10276983*/
continue; /*0x10276988*/
}
if ( word_10AB53B6 != 0 ) /*0x10276965*/
goto LABEL_7; /*0x10276965*/
sub_1027DC80(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_1074646C, a7: asc_1074646C); /*0x10276bdb*/
sub_1027DC80(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_107464A0, a7: "%&'()"); /*0x10276bf4*/
LOWORD(v1) = sub_1027DC80(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_10746498, a7: "*+,-."); /*0x10276c0d*/
break; /*0x10276c15*/
default:
return v1;
}
}
return v1; /*0x102769b2*/
}
}
