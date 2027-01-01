// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102796C0
// address: 0x102796c0
// end: 0x102799f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102796C0(unsigned __int8 a1)
{
int result; // eax
char v2; // [esp+0h] [ebp-4h]
char v3; // [esp+8h] [ebp+4h]
char v4; // [esp+8h] [ebp+4h]

result = a1; /*0x102796c1*/
while ( 2 )
{
if ( result == 255 )
{
byte_10AB5410 = 1; /*0x10279981*/
sub_102792D0(); /*0x10279988*/
word_10AB51A6 = 0x4000; /*0x10279994*/
word_10AB51A8 = 0x4000; /*0x1027999a*/
word_10AB531C = 2; /*0x102799a0*/
word_10AB532A = 2; /*0x102799a9*/
word_10AB531E = 3; /*0x102799b2*/
word_10AB532C = 3; /*0x102799bb*/
sub_102796C0(a1: 0); /*0x102799c4*/
sub_102796C0(a1: 3); /*0x102799cb*/
sub_102796C0(a1: 5); /*0x102799d2*/
sub_102796C0(a1: 7); /*0x102799d9*/
result = sub_102796C0(a1: 9); /*0x102799e0*/
byte_10AB5410 = 0; /*0x102799e5*/
}
else
{
switch ( result )
{
case 0:
if ( (unsigned __int16)word_10AB53AE > 0x7Fu ) /*0x10279855*/
word_10AB53AE = 127; /*0x10279857*/
result = sub_1027E440(a1: word_10AB53AE, a2: &word_10746508, a3: &word_10746508); /*0x10279870*/
if ( (unsigned __int16)word_10AB53B4 < 5u ) /*0x10279880*/
result = sub_1027E830(a1: 1, a2: word_10AB53AE, a3: &unk_10746534, a4: &unk_1074653C); /*0x1027989a*/
break; /*0x102798a4*/
case 1:
if ( (unsigned __int16)word_10AB53B0 > 0x7Fu ) /*0x102798b1*/
word_10AB53B0 = 127; /*0x102798b3*/
result = sub_1027E5A0(a1: word_10AB53B0, a2: &unk_10746520, a3: &unk_10746522); /*0x102798cc*/
break; /*0x102798d6*/
case 2:
if ( (unsigned __int16)word_10AB53B2 > 0x7Fu ) /*0x102798e3*/
word_10AB53B2 = 127; /*0x102798e5*/
if ( word_10AB53B4 == 3 || word_10AB53B4 == 4 ) /*0x102798fb*/
v4 = (unsigned __int8)word_10AB53B2 >> 1; /*0x1027990c*/
else
v4 = 0; /*0x102798fd*/
result = sub_1027E520(a1: v4, a2: &unk_10746521, a3: &unk_10746523); /*0x1027991f*/
break; /*0x10279929*/
case 3:
switch ( word_10AB53B4 ) /*0x10279768*/
{
case 0: /*0x10279768*/
v2 = 124; /*0x1027976f*/
goto LABEL_13; /*0x10279774*/
case 1: /*0x10279768*/
v3 = 84; /*0x10279776*/
v2 = 64; /*0x1027977b*/
goto LABEL_14; /*0x1027977f*/
case 2: /*0x10279768*/
v2 = 84; /*0x10279781*/
goto LABEL_13; /*0x10279786*/
case 3: /*0x10279768*/
v3 = 94; /*0x10279788*/
v2 = 64; /*0x1027978d*/
goto LABEL_14; /*0x10279791*/
case 4: /*0x10279768*/
v2 = 94; /*0x10279793*/
LABEL_13:
v3 = 64; /*0x10279798*/
LABEL_14:
sub_1027E4A0(a1: v3, a2: &unk_10746514, a3: &unk_10746515); /*0x1027979c*/
sub_1027E4A0(a1: v2, a2: &unk_10746515, a3: &unk_10746515); /*0x102797bf*/
sub_1027E830(a1: 1, a2: word_10AB53AE, a3: &unk_10746534, a4: &unk_1074653C); /*0x102797d9*/
goto LABEL_6; /*0x102797d9*/
case 5: /*0x10279768*/
goto LABEL_5;
default:
word_10AB53B4 = 5; /*0x10279707*/
LABEL_5:
sub_1027E4A0(a1: 64, a2: &unk_10746514, a3: &unk_10746514); /*0x10279710*/
sub_1027E4A0(a1: 124, a2: &unk_10746515, a3: &unk_10746515); /*0x1027972c*/
sub_1027E830(a1: 2, a2: word_10AB53AE, a3: &unk_10746534, a4: &unk_1074653C); /*0x10279745*/
LABEL_6:
sub_102796C0(a1: 1); /*0x1027974a*/
result = 2; /*0x10279757*/
break; /*0x1027975c*/
}
continue; /*0x1027975c*/
case 5:
case 6:
sub_1027E610(a1: 1, a2: 5); /*0x102797e2*/
result = sub_1027DC80( /*0x10279809*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10AB53B8,
a4: word_10AB53BA,
a5: 0,
a6: &unk_10746430,
a7: "YX]");
break; /*0x10279813*/
case 7:
case 8:
sub_1027E610(a1: 0, a2: 7); /*0x10279818*/
result = sub_1027DC80( /*0x1027983e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10AB53BC,
a4: word_10AB53BE,
a5: 0,
a6: &unk_10746434,
a7: "cbg");
break; /*0x10279848*/
case 9:
word_10AB516E = sub_1027F050(a1: (dword_10AB53FE & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10AB513E = word_10AB516E; /*0x10279962*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074662D); /*0x1027996a*/
result = sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746630); /*0x10279976*/
break; /*0x10279980*/
default:
return result;
}
}
return result; /*0x10279813*/
}
}
