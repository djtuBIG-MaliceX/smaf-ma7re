// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013E210
// address: 0x1013e210
// end: 0x1013e56c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_1013E210(unsigned __int8 a1)
{
int v1; // eax

v1 = a1; /*0x1013e210*/
while ( 2 ) /*0x1013e225*/
{
if ( v1 == 255 ) /*0x1013e225*/
{
byte_109DA720 = 1; /*0x1013e50d*/
word_109DA404 = 0x4000; /*0x1013e514*/
word_109DA406 = -16384; /*0x1013e51a*/
word_109DA43C = 0x4000; /*0x1013e523*/
word_109DA43E = 0x4000; /*0x1013e529*/
word_109DA440 = 0x4000; /*0x1013e52f*/
word_109DA442 = 0x4000; /*0x1013e535*/
word_109DA444 = 0x4000; /*0x1013e53b*/
word_109DA446 = 0x4000; /*0x1013e541*/
sub_1013E210(a1: 0); /*0x1013e547*/
sub_1013E210(a1: 1); /*0x1013e54e*/
sub_1013E210(a1: 2); /*0x1013e555*/
LOWORD(v1) = sub_1013E210(a1: 3); /*0x1013e55c*/
byte_109DA720 = 0; /*0x1013e564*/
}
else
{
switch ( v1 ) /*0x1013e234*/
{
case 0: /*0x1013e234*/
if ( word_109DA6BE == 1 ) /*0x1013e284*/
{
LOWORD(v1) = sub_10145570(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x1013e29a*/
}
else if ( word_109DA6BE != 0 ) /*0x1013e2a6*/
{
LOWORD(v1) = sub_10145F00(a1: 5, a2: 0); /*0x1013e2c9*/
if ( word_109DA6C6 != 0 ) /*0x1013e2d9*/
LOWORD(v1) = sub_10145570( /*0x1013e2f9*/
a1: 0,
a2: 1,
a3: (unsigned __int8)word_109DA6BE,
a4: 64,
a5: 0,
a6: "#\"$",
a7: "#\"$");
}
else
{
LOWORD(v1) = sub_10145570(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x1013e2bc*/
}
return v1; /*0x1013e2a2*/
case 1: /*0x1013e234*/
LOWORD(v1) = word_109DA6C0; /*0x1013e302*/
if ( word_109DA6C0 == 1 ) /*0x1013e30c*/
{
if ( word_109DA6C6 != 0 ) /*0x1013e316*/
LOWORD(v1) = sub_10145570(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: asc_104E2F04, a7: asc_104E2F04); /*0x1013e330*/
}
else if ( word_109DA6C0 != 0 ) /*0x1013e33c*/
{
LOWORD(v1) = sub_10145F00(a1: 6, a2: 1); /*0x1013e35f*/
if ( word_109DA6C6 != 0 ) /*0x1013e36f*/
LOWORD(v1) = sub_10145570( /*0x1013e390*/
a1: 0,
a2: 0,
a3: (unsigned __int8)word_109DA6C0,
a4: 64,
a5: 0,
a6: asc_104E2F04,
a7: asc_104E2F04);
}
else
{
LOWORD(v1) = sub_10145570(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_104E2F04, a7: asc_104E2F04); /*0x1013e352*/
}
return v1; /*0x1013e338*/
case 2: /*0x1013e234*/
LOWORD(v1) = word_109DA6C2; /*0x1013e399*/
if ( word_109DA6C2 == 1 ) /*0x1013e3a3*/
{
LOWORD(v1) = sub_10145570(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_104E2F30, a7: "*+,-."); /*0x1013e3b9*/
}
else if ( word_109DA6C2 != 0 ) /*0x1013e3c5*/
{
LOWORD(v1) = sub_10145F00(a1: 7, a2: 2); /*0x1013e3e7*/
if ( word_109DA6C6 != 0 ) /*0x1013e3f7*/
LOWORD(v1) = sub_10145570( /*0x1013e418*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_109DA6C2,
a4: 64,
a5: 7,
a6: &unk_104E2F30,
a7: "*+,-.");
}
else if ( word_109DA6C6 != 0 ) /*0x1013e3ce*/
{
LOWORD(v1) = sub_10145570(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_104E2F30, a7: "*+,-."); /*0x1013e3de*/
}
return v1; /*0x1013e3c1*/
case 3: /*0x1013e234*/
LOWORD(v1) = word_109DA6C4; /*0x1013e421*/
if ( word_109DA6C4 == 1 ) /*0x1013e42b*/
{
if ( word_109DA6C6 != 0 ) /*0x1013e435*/
LOWORD(v1) = sub_10145570(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_104E2F38, a7: "%&'()"); /*0x1013e44f*/
}
else if ( word_109DA6C4 != 0 ) /*0x1013e45b*/
{
LOWORD(v1) = sub_10145F00(a1: 8, a2: 3); /*0x1013e47e*/
if ( word_109DA6C6 != 0 ) /*0x1013e48e*/
LOWORD(v1) = sub_10145570( /*0x1013e4ae*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_109DA6C4,
a4: 64,
a5: 7,
a6: &unk_104E2F38,
a7: "%&'()");
}
else
{
LOWORD(v1) = sub_10145570(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_104E2F38, a7: "%&'()"); /*0x1013e471*/
}
return v1; /*0x1013e457*/
case 4: /*0x1013e234*/
if ( (unsigned __int16)word_109DA6C6 > 1u ) /*0x1013e245*/
{
word_109DA6C6 = 1; /*0x1013e247*/
LABEL_7:
sub_1013E210(a1: 0); /*0x1013e25b*/
sub_1013E210(a1: 1); /*0x1013e264*/
sub_1013E210(a1: 2); /*0x1013e26b*/
v1 = 3; /*0x1013e273*/
continue; /*0x1013e278*/
}
if ( word_109DA6C6 != 0 ) /*0x1013e255*/
goto LABEL_7; /*0x1013e255*/
sub_10145570(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_104E2F04, a7: asc_104E2F04); /*0x1013e4cb*/
sub_10145570(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_104E2F38, a7: "%&'()"); /*0x1013e4e4*/
LOWORD(v1) = sub_10145570(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_104E2F30, a7: "*+,-."); /*0x1013e4fd*/
break; /*0x1013e505*/
default:
return v1;
}
}
return v1; /*0x1013e2a2*/
}
}
