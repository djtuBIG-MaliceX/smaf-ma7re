// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D6BE0
// address: 0x100d6be0
// end: 0x100d6f3c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_100D6BE0(unsigned __int8 a1)
{
int v1; // eax

v1 = a1; /*0x100d6be0*/
while ( 2 ) /*0x100d6bf5*/
{
if ( v1 == 255 ) /*0x100d6bf5*/
{
byte_1099A4B8 = 1; /*0x100d6edd*/
word_1099A19C = 0x4000; /*0x100d6ee4*/
word_1099A19E = -16384; /*0x100d6eea*/
word_1099A1D4 = 0x4000; /*0x100d6ef3*/
word_1099A1D6 = 0x4000; /*0x100d6ef9*/
word_1099A1D8 = 0x4000; /*0x100d6eff*/
word_1099A1DA = 0x4000; /*0x100d6f05*/
word_1099A1DC = 0x4000; /*0x100d6f0b*/
word_1099A1DE = 0x4000; /*0x100d6f11*/
sub_100D6BE0(a1: 0); /*0x100d6f17*/
sub_100D6BE0(a1: 1); /*0x100d6f1e*/
sub_100D6BE0(a1: 2); /*0x100d6f25*/
LOWORD(v1) = sub_100D6BE0(a1: 3); /*0x100d6f2c*/
byte_1099A4B8 = 0; /*0x100d6f34*/
}
else
{
switch ( v1 ) /*0x100d6c04*/
{
case 0: /*0x100d6c04*/
if ( word_1099A456 == 1 ) /*0x100d6c54*/
{
LOWORD(v1) = sub_100DDF40(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x100d6c6a*/
}
else if ( word_1099A456 != 0 ) /*0x100d6c76*/
{
LOWORD(v1) = sub_100DE8D0(a1: 5, a2: 0); /*0x100d6c99*/
if ( word_1099A45E != 0 ) /*0x100d6ca9*/
LOWORD(v1) = sub_100DDF40( /*0x100d6cc9*/
a1: 0,
a2: 1,
a3: (unsigned __int8)word_1099A456,
a4: 64,
a5: 0,
a6: "#\"$",
a7: "#\"$");
}
else
{
LOWORD(v1) = sub_100DDF40(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x100d6c8c*/
}
return v1; /*0x100d6c72*/
case 1: /*0x100d6c04*/
LOWORD(v1) = word_1099A458; /*0x100d6cd2*/
if ( word_1099A458 == 1 ) /*0x100d6cdc*/
{
if ( word_1099A45E != 0 ) /*0x100d6ce6*/
LOWORD(v1) = sub_100DDF40(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: asc_1041633C, a7: asc_1041633C); /*0x100d6d00*/
}
else if ( word_1099A458 != 0 ) /*0x100d6d0c*/
{
LOWORD(v1) = sub_100DE8D0(a1: 6, a2: 1); /*0x100d6d2f*/
if ( word_1099A45E != 0 ) /*0x100d6d3f*/
LOWORD(v1) = sub_100DDF40( /*0x100d6d60*/
a1: 0,
a2: 0,
a3: (unsigned __int8)word_1099A458,
a4: 64,
a5: 0,
a6: asc_1041633C,
a7: asc_1041633C);
}
else
{
LOWORD(v1) = sub_100DDF40(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_1041633C, a7: asc_1041633C); /*0x100d6d22*/
}
return v1; /*0x100d6d08*/
case 2: /*0x100d6c04*/
LOWORD(v1) = word_1099A45A; /*0x100d6d69*/
if ( word_1099A45A == 1 ) /*0x100d6d73*/
{
LOWORD(v1) = sub_100DDF40(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_10416368, a7: "*+,-."); /*0x100d6d89*/
}
else if ( word_1099A45A != 0 ) /*0x100d6d95*/
{
LOWORD(v1) = sub_100DE8D0(a1: 7, a2: 2); /*0x100d6db7*/
if ( word_1099A45E != 0 ) /*0x100d6dc7*/
LOWORD(v1) = sub_100DDF40( /*0x100d6de8*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_1099A45A,
a4: 64,
a5: 7,
a6: &unk_10416368,
a7: "*+,-.");
}
else if ( word_1099A45E != 0 ) /*0x100d6d9e*/
{
LOWORD(v1) = sub_100DDF40(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_10416368, a7: "*+,-."); /*0x100d6dae*/
}
return v1; /*0x100d6d91*/
case 3: /*0x100d6c04*/
LOWORD(v1) = word_1099A45C; /*0x100d6df1*/
if ( word_1099A45C == 1 ) /*0x100d6dfb*/
{
if ( word_1099A45E != 0 ) /*0x100d6e05*/
LOWORD(v1) = sub_100DDF40(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_10416370, a7: "%&'()"); /*0x100d6e1f*/
}
else if ( word_1099A45C != 0 ) /*0x100d6e2b*/
{
LOWORD(v1) = sub_100DE8D0(a1: 8, a2: 3); /*0x100d6e4e*/
if ( word_1099A45E != 0 ) /*0x100d6e5e*/
LOWORD(v1) = sub_100DDF40( /*0x100d6e7e*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_1099A45C,
a4: 64,
a5: 7,
a6: &unk_10416370,
a7: "%&'()");
}
else
{
LOWORD(v1) = sub_100DDF40(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_10416370, a7: "%&'()"); /*0x100d6e41*/
}
return v1; /*0x100d6e27*/
case 4: /*0x100d6c04*/
if ( (unsigned __int16)word_1099A45E > 1u ) /*0x100d6c15*/
{
word_1099A45E = 1; /*0x100d6c17*/
LABEL_7:
sub_100D6BE0(a1: 0); /*0x100d6c2b*/
sub_100D6BE0(a1: 1); /*0x100d6c34*/
sub_100D6BE0(a1: 2); /*0x100d6c3b*/
v1 = 3; /*0x100d6c43*/
continue; /*0x100d6c48*/
}
if ( word_1099A45E != 0 ) /*0x100d6c25*/
goto LABEL_7; /*0x100d6c25*/
sub_100DDF40(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_1041633C, a7: asc_1041633C); /*0x100d6e9b*/
sub_100DDF40(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_10416370, a7: "%&'()"); /*0x100d6eb4*/
LOWORD(v1) = sub_100DDF40(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_10416368, a7: "*+,-."); /*0x100d6ecd*/
break; /*0x100d6ed5*/
default:
return v1;
}
}
return v1; /*0x100d6c72*/
}
}
