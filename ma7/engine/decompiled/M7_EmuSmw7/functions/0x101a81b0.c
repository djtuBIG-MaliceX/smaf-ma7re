// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A81B0
// address: 0x101a81b0
// end: 0x101a84e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A81B0(unsigned __int8 a1)
{
int result; // eax
char v2; // [esp+0h] [ebp-4h]
char v3; // [esp+8h] [ebp+4h]
char v4; // [esp+8h] [ebp+4h]

result = a1; /*0x101a81b1*/
while ( 2 )
{
if ( result == 255 )
{
byte_10A1A988 = 1; /*0x101a8471*/
sub_101A7DC0(); /*0x101a8478*/
word_10A1A71E = 0x4000; /*0x101a8484*/
word_10A1A720 = 0x4000; /*0x101a848a*/
word_10A1A894 = 2; /*0x101a8490*/
word_10A1A8A2 = 2; /*0x101a8499*/
word_10A1A896 = 3; /*0x101a84a2*/
word_10A1A8A4 = 3; /*0x101a84ab*/
sub_101A81B0(a1: 0); /*0x101a84b4*/
sub_101A81B0(a1: 3); /*0x101a84bb*/
sub_101A81B0(a1: 5); /*0x101a84c2*/
sub_101A81B0(a1: 7); /*0x101a84c9*/
result = sub_101A81B0(a1: 9); /*0x101a84d0*/
byte_10A1A988 = 0; /*0x101a84d5*/
}
else
{
switch ( result )
{
case 0:
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a8345*/
word_10A1A926 = 127; /*0x101a8347*/
result = sub_101ACD70(a1: word_10A1A926, a2: &word_105AFB68, a3: &word_105AFB68); /*0x101a8360*/
if ( (unsigned __int16)word_10A1A92C < 5u ) /*0x101a8370*/
result = sub_101AD160(a1: 1, a2: word_10A1A926, a3: &unk_105AFB94, a4: &unk_105AFB9C); /*0x101a838a*/
break; /*0x101a8394*/
case 1:
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a83a1*/
word_10A1A928 = 127; /*0x101a83a3*/
result = sub_101ACED0(a1: word_10A1A928, a2: &unk_105AFB80, a3: &unk_105AFB82); /*0x101a83bc*/
break; /*0x101a83c6*/
case 2:
if ( (unsigned __int16)word_10A1A92A > 0x7Fu ) /*0x101a83d3*/
word_10A1A92A = 127; /*0x101a83d5*/
if ( word_10A1A92C == 3 || word_10A1A92C == 4 ) /*0x101a83eb*/
v4 = (unsigned __int8)word_10A1A92A >> 1; /*0x101a83fc*/
else
v4 = 0; /*0x101a83ed*/
result = sub_101ACE50(a1: v4, a2: &unk_105AFB81, a3: &unk_105AFB83); /*0x101a840f*/
break; /*0x101a8419*/
case 3:
switch ( word_10A1A92C ) /*0x101a8258*/
{
case 0: /*0x101a8258*/
v2 = 124; /*0x101a825f*/
goto LABEL_13; /*0x101a8264*/
case 1: /*0x101a8258*/
v3 = 84; /*0x101a8266*/
v2 = 64; /*0x101a826b*/
goto LABEL_14; /*0x101a826f*/
case 2: /*0x101a8258*/
v2 = 84; /*0x101a8271*/
goto LABEL_13; /*0x101a8276*/
case 3: /*0x101a8258*/
v3 = 94; /*0x101a8278*/
v2 = 64; /*0x101a827d*/
goto LABEL_14; /*0x101a8281*/
case 4: /*0x101a8258*/
v2 = 94; /*0x101a8283*/
LABEL_13:
v3 = 64; /*0x101a8288*/
LABEL_14:
sub_101ACDD0(a1: v3, a2: &unk_105AFB74, a3: &unk_105AFB75); /*0x101a828c*/
sub_101ACDD0(a1: v2, a2: &unk_105AFB75, a3: &unk_105AFB75); /*0x101a82af*/
sub_101AD160(a1: 1, a2: word_10A1A926, a3: &unk_105AFB94, a4: &unk_105AFB9C); /*0x101a82c9*/
goto LABEL_6; /*0x101a82c9*/
case 5: /*0x101a8258*/
goto LABEL_5;
default:
word_10A1A92C = 5; /*0x101a81f7*/
LABEL_5:
sub_101ACDD0(a1: 64, a2: &unk_105AFB74, a3: &unk_105AFB74); /*0x101a8200*/
sub_101ACDD0(a1: 124, a2: &unk_105AFB75, a3: &unk_105AFB75); /*0x101a821c*/
sub_101AD160(a1: 2, a2: word_10A1A926, a3: &unk_105AFB94, a4: &unk_105AFB9C); /*0x101a8235*/
LABEL_6:
sub_101A81B0(a1: 1); /*0x101a823a*/
result = 2; /*0x101a8247*/
break; /*0x101a824c*/
}
continue; /*0x101a824c*/
case 5:
case 6:
sub_101ACF40(a1: 1, a2: 5); /*0x101a82d2*/
result = sub_101AC5B0( /*0x101a82f9*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: &unk_105AFA90,
a7: "YX]");
break; /*0x101a8303*/
case 7:
case 8:
sub_101ACF40(a1: 0, a2: 7); /*0x101a8308*/
result = sub_101AC5B0( /*0x101a832e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: &unk_105AFA94,
a7: "cbg");
break; /*0x101a8338*/
case 9:
word_10A1A6E6 = sub_101AD980(a1: (dword_10A1A976 & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10A1A6B6 = word_10A1A6E6; /*0x101a8452*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC8D); /*0x101a845a*/
result = sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC90); /*0x101a8466*/
break; /*0x101a8470*/
default:
return result;
}
}
return result; /*0x101a8303*/
}
}
