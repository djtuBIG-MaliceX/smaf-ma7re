// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A54B0
// address: 0x101a54b0
// end: 0x101a580c
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __cdecl sub_101A54B0(unsigned __int8 a1)
{
int v1; // eax

v1 = a1; /*0x101a54b0*/
while ( 2 ) /*0x101a54c5*/
{
if ( v1 == 255 ) /*0x101a54c5*/
{
byte_10A1A988 = 1; /*0x101a57ad*/
word_10A1A66C = 0x4000; /*0x101a57b4*/
word_10A1A66E = -16384; /*0x101a57ba*/
word_10A1A6A4 = 0x4000; /*0x101a57c3*/
word_10A1A6A6 = 0x4000; /*0x101a57c9*/
word_10A1A6A8 = 0x4000; /*0x101a57cf*/
word_10A1A6AA = 0x4000; /*0x101a57d5*/
word_10A1A6AC = 0x4000; /*0x101a57db*/
word_10A1A6AE = 0x4000; /*0x101a57e1*/
sub_101A54B0(a1: 0); /*0x101a57e7*/
sub_101A54B0(a1: 1); /*0x101a57ee*/
sub_101A54B0(a1: 2); /*0x101a57f5*/
LOWORD(v1) = sub_101A54B0(a1: 3); /*0x101a57fc*/
byte_10A1A988 = 0; /*0x101a5804*/
}
else
{
switch ( v1 ) /*0x101a54d4*/
{
case 0: /*0x101a54d4*/
if ( word_10A1A926 == 1 ) /*0x101a5524*/
{
LOWORD(v1) = sub_101AC5B0(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x101a553a*/
}
else if ( word_10A1A926 != 0 ) /*0x101a5546*/
{
LOWORD(v1) = sub_101ACF40(a1: 5, a2: 0); /*0x101a5569*/
if ( word_10A1A92E != 0 ) /*0x101a5579*/
LOWORD(v1) = sub_101AC5B0( /*0x101a5599*/
a1: 0,
a2: 1,
a3: (unsigned __int8)word_10A1A926,
a4: 64,
a5: 0,
a6: "#\"$",
a7: "#\"$");
}
else
{
LOWORD(v1) = sub_101AC5B0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: "#\"$", a7: "#\"$"); /*0x101a555c*/
}
return v1; /*0x101a5542*/
case 1: /*0x101a54d4*/
LOWORD(v1) = word_10A1A928; /*0x101a55a2*/
if ( word_10A1A928 == 1 ) /*0x101a55ac*/
{
if ( word_10A1A92E != 0 ) /*0x101a55b6*/
LOWORD(v1) = sub_101AC5B0(a1: 0, a2: 11, a3: 30, a4: 64, a5: 0, a6: asc_105AFACC, a7: asc_105AFACC); /*0x101a55d0*/
}
else if ( word_10A1A928 != 0 ) /*0x101a55dc*/
{
LOWORD(v1) = sub_101ACF40(a1: 6, a2: 1); /*0x101a55ff*/
if ( word_10A1A92E != 0 ) /*0x101a560f*/
LOWORD(v1) = sub_101AC5B0( /*0x101a5630*/
a1: 0,
a2: 0,
a3: (unsigned __int8)word_10A1A928,
a4: 64,
a5: 0,
a6: asc_105AFACC,
a7: asc_105AFACC);
}
else
{
LOWORD(v1) = sub_101AC5B0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_105AFACC, a7: asc_105AFACC); /*0x101a55f2*/
}
return v1; /*0x101a55d8*/
case 2: /*0x101a54d4*/
LOWORD(v1) = word_10A1A92A; /*0x101a5639*/
if ( word_10A1A92A == 1 ) /*0x101a5643*/
{
LOWORD(v1) = sub_101AC5B0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_105AFAF8, a7: "*+,-."); /*0x101a5659*/
}
else if ( word_10A1A92A != 0 ) /*0x101a5665*/
{
LOWORD(v1) = sub_101ACF40(a1: 7, a2: 2); /*0x101a5687*/
if ( word_10A1A92E != 0 ) /*0x101a5697*/
LOWORD(v1) = sub_101AC5B0( /*0x101a56b8*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10A1A92A,
a4: 64,
a5: 7,
a6: &unk_105AFAF8,
a7: "*+,-.");
}
else if ( word_10A1A92E != 0 ) /*0x101a566e*/
{
LOWORD(v1) = sub_101AC5B0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_105AFAF8, a7: "*+,-."); /*0x101a567e*/
}
return v1; /*0x101a5661*/
case 3: /*0x101a54d4*/
LOWORD(v1) = word_10A1A92C; /*0x101a56c1*/
if ( word_10A1A92C == 1 ) /*0x101a56cb*/
{
if ( word_10A1A92E != 0 ) /*0x101a56d5*/
LOWORD(v1) = sub_101AC5B0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_105AFB00, a7: "%&'()"); /*0x101a56ef*/
}
else if ( word_10A1A92C != 0 ) /*0x101a56fb*/
{
LOWORD(v1) = sub_101ACF40(a1: 8, a2: 3); /*0x101a571e*/
if ( word_10A1A92E != 0 ) /*0x101a572e*/
LOWORD(v1) = sub_101AC5B0( /*0x101a574e*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_10A1A92C,
a4: 64,
a5: 7,
a6: &unk_105AFB00,
a7: "%&'()");
}
else
{
LOWORD(v1) = sub_101AC5B0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_105AFB00, a7: "%&'()"); /*0x101a5711*/
}
return v1; /*0x101a56f7*/
case 4: /*0x101a54d4*/
if ( (unsigned __int16)word_10A1A92E > 1u ) /*0x101a54e5*/
{
word_10A1A92E = 1; /*0x101a54e7*/
LABEL_7:
sub_101A54B0(a1: 0); /*0x101a54fb*/
sub_101A54B0(a1: 1); /*0x101a5504*/
sub_101A54B0(a1: 2); /*0x101a550b*/
v1 = 3; /*0x101a5513*/
continue; /*0x101a5518*/
}
if ( word_10A1A92E != 0 ) /*0x101a54f5*/
goto LABEL_7; /*0x101a54f5*/
sub_101AC5B0(a1: 0, a2: 12, a3: 30, a4: 64, a5: 0, a6: asc_105AFACC, a7: asc_105AFACC); /*0x101a576b*/
sub_101AC5B0(a1: 2, a2: 12, a3: 30, a4: 64, a5: 0, a6: &unk_105AFB00, a7: "%&'()"); /*0x101a5784*/
LOWORD(v1) = sub_101AC5B0(a1: 2, a2: 11, a3: 30, a4: 64, a5: 0, a6: &unk_105AFAF8, a7: "*+,-."); /*0x101a579d*/
break; /*0x101a57a5*/
default:
return v1;
}
}
return v1; /*0x101a5542*/
}
}
