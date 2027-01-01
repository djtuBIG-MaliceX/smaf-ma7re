// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10215D20
// address: 0x10215d20
// end: 0x1021607c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_10215D20(unsigned __int8 a1)
{
int v1; // eax

v1 = a1; /*0x10215d20*/
while ( 2 ) /*0x10215d35*/
{
if ( v1 == 255 ) /*0x10215d35*/
{
byte_10A752A8 = 1; /*0x1021601d*/
word_10A74F8C = 0x4000; /*0x10216024*/
word_10A74F8E = -16384; /*0x1021602a*/
word_10A74FC4 = 0x4000; /*0x10216033*/
word_10A74FC6 = 0x4000; /*0x10216039*/
word_10A74FC8 = 0x4000; /*0x1021603f*/
word_10A74FCA = 0x4000; /*0x10216045*/
word_10A74FCC = 0x4000; /*0x1021604b*/
word_10A74FCE = 0x4000; /*0x10216051*/
sub_10215D20(a1: 0); /*0x10216057*/
sub_10215D20(a1: 1); /*0x1021605e*/
sub_10215D20(a1: 2); /*0x10216065*/
LOWORD(v1) = sub_10215D20(a1: 3); /*0x1021606c*/
byte_10A752A8 = 0; /*0x10216074*/
}
else
{
switch ( v1 ) /*0x10215d44*/
{
case 0: /*0x10215d44*/
if ( word_10A75246 == 1 ) /*0x10215d94*/
{
LOWORD(v1) = sub_1021D0B0(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x10215daa*/
}
else if ( word_10A75246 != 0 ) /*0x10215db6*/
{
LOWORD(v1) = sub_1021DA40(a1: 5, a2: 0); /*0x10215dd9*/
if ( word_10A7524E != 0 ) /*0x10215de9*/
LOWORD(v1) = sub_1021D0B0( /*0x10215e09*/
a1: 0,
a2: 1,
a3: (unsigned __int8)word_10A75246,
a4: 64,
a5: 0,
a6: "#\"$",
a7: "#\"$");
}
else
{
LOWORD(v1) = sub_1021D0B0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x10215dcc*/
}
return v1; /*0x10215db2*/
case 1: /*0x10215d44*/
LOWORD(v1) = word_10A75248; /*0x10215e12*/
if ( word_10A75248 == 1 ) /*0x10215e1c*/
{
if ( word_10A7524E != 0 ) /*0x10215e26*/
LOWORD(v1) = sub_1021D0B0(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: asc_1067DB04, a7: asc_1067DB04); /*0x10215e40*/
}
else if ( word_10A75248 != 0 ) /*0x10215e4c*/
{
LOWORD(v1) = sub_1021DA40(a1: 6, a2: 1); /*0x10215e6f*/
if ( word_10A7524E != 0 ) /*0x10215e7f*/
LOWORD(v1) = sub_1021D0B0( /*0x10215ea0*/
a1: 0,
a2: 0,
a3: (unsigned __int8)word_10A75248,
a4: 64,
a5: 0,
a6: asc_1067DB04,
a7: asc_1067DB04);
}
else
{
LOWORD(v1) = sub_1021D0B0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_1067DB04, a7: asc_1067DB04); /*0x10215e62*/
}
return v1; /*0x10215e48*/
case 2: /*0x10215d44*/
LOWORD(v1) = word_10A7524A; /*0x10215ea9*/
if ( word_10A7524A == 1 ) /*0x10215eb3*/
{
LOWORD(v1) = sub_1021D0B0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_1067DB30, a7: "*+,-."); /*0x10215ec9*/
}
else if ( word_10A7524A != 0 ) /*0x10215ed5*/
{
LOWORD(v1) = sub_1021DA40(a1: 7, a2: 2); /*0x10215ef7*/
if ( word_10A7524E != 0 ) /*0x10215f07*/
LOWORD(v1) = sub_1021D0B0( /*0x10215f28*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10A7524A,
a4: 64,
a5: 7,
a6: &unk_1067DB30,
a7: "*+,-.");
}
else if ( word_10A7524E != 0 ) /*0x10215ede*/
{
LOWORD(v1) = sub_1021D0B0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_1067DB30, a7: "*+,-."); /*0x10215eee*/
}
return v1; /*0x10215ed1*/
case 3: /*0x10215d44*/
LOWORD(v1) = word_10A7524C; /*0x10215f31*/
if ( word_10A7524C == 1 ) /*0x10215f3b*/
{
if ( word_10A7524E != 0 ) /*0x10215f45*/
LOWORD(v1) = sub_1021D0B0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_1067DB38, a7: "%&'()"); /*0x10215f5f*/
}
else if ( word_10A7524C != 0 ) /*0x10215f6b*/
{
LOWORD(v1) = sub_1021DA40(a1: 8, a2: 3); /*0x10215f8e*/
if ( word_10A7524E != 0 ) /*0x10215f9e*/
LOWORD(v1) = sub_1021D0B0( /*0x10215fbe*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_10A7524C,
a4: 64,
a5: 7,
a6: &unk_1067DB38,
a7: "%&'()");
}
else
{
LOWORD(v1) = sub_1021D0B0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_1067DB38, a7: "%&'()"); /*0x10215f81*/
}
return v1; /*0x10215f67*/
case 4: /*0x10215d44*/
if ( (unsigned __int16)word_10A7524E > 1u ) /*0x10215d55*/
{
word_10A7524E = 1; /*0x10215d57*/
LABEL_7:
sub_10215D20(a1: 0); /*0x10215d6b*/
sub_10215D20(a1: 1); /*0x10215d74*/
sub_10215D20(a1: 2); /*0x10215d7b*/
v1 = 3; /*0x10215d83*/
continue; /*0x10215d88*/
}
if ( word_10A7524E != 0 ) /*0x10215d65*/
goto LABEL_7; /*0x10215d65*/
sub_1021D0B0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_1067DB04, a7: asc_1067DB04); /*0x10215fdb*/
sub_1021D0B0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_1067DB38, a7: "%&'()"); /*0x10215ff4*/
LOWORD(v1) = sub_1021D0B0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_1067DB30, a7: "*+,-."); /*0x1021600d*/
break; /*0x10216015*/
default:
return v1;
}
}
return v1; /*0x10215db2*/
}
}
