// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D8FC0
// address: 0x100d8fc0
// end: 0x100d955d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D8FC0(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
int v3; // kr00_4
unsigned int v4; // edx
unsigned __int16 v5; // ax
int v6; // eax
int v7; // eax
unsigned __int16 v8; // ax
__int16 v9; // cx
__int16 v10; // si
int v11; // eax

result = a1; /*0x100d8fc0*/
switch ( a1 ) /*0x100d8fd1*/
{
case 0u: /*0x100d8fd1*/
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d9057*/
word_1099A456 = 127; /*0x100d9059*/
return sub_100DE700(a1: word_1099A456, a2: &unk_104163DA, a3: &unk_104163DA); /*0x100d907e*/
case 1u: /*0x100d8fd1*/
if ( (unsigned __int16)word_1099A458 > 0x7Fu ) /*0x100d9087*/
word_1099A458 = 127; /*0x100d9089*/
case 2u: /*0x100d8fd1*/
v2 = word_1099A45A; /*0x100d9092*/
if ( (unsigned __int16)word_1099A45A > 0x7Fu ) /*0x100d909c*/
{
v2 = 127; /*0x100d909e*/
word_1099A45A = 127; /*0x100d90a2*/
}
v3 = v2 << 15; /*0x100d90b9*/
word_1099A1AE = v3 / -128; /*0x100d90c3*/
v4 = (int)((unsigned __int64)(2164392969LL /*0x100d90e8*/
* (unsigned __int16)word_1099A458
* (0x7FFF - (unsigned __int16)(v3 / 128))) >> 32) >> 6;
word_1099A19C = v4 + (v4 >> 31); /*0x100d9100*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416400); /*0x100d9108*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104163F4); /*0x100d911d*/
case 3u: /*0x100d8fd1*/
LOWORD(result) = word_1099A45C; /*0x100d911e*/
if ( word_1099A45C != 0 ) /*0x100d9128*/
{
if ( (unsigned __int16)word_1099A45C <= 0x7Fu ) /*0x100d9134*/
goto LABEL_18; /*0x100d9134*/
result = 127; /*0x100d9138*/
}
else
{
LOWORD(result) = 1; /*0x100d912a*/
}
word_1099A45C = result; /*0x100d913c*/
LABEL_18:
word_1099A1BA = sub_10146940(a1: result); /*0x100d9142*/
return sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_104164CA); /*0x100d9167*/
case 5u: /*0x100d8fd1*/
case 6u: /*0x100d8fd1*/
sub_100DE8D0(a1: 1, a2: 5); /*0x100d8feb*/
return sub_100DDF40( /*0x100d901a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_1099A460,
a4: word_1099A462,
a5: 0,
a6: "@?F",
a7: "@?F");
case 7u: /*0x100d8fd1*/
case 8u: /*0x100d8fd1*/
sub_100DE8D0(a1: 0, a2: 7); /*0x100d9020*/
return sub_100DDF40( /*0x100d904e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_1099A464,
a4: word_1099A466,
a5: 0,
a6: byte_10416314,
a7: byte_10416314);
case 9u: /*0x100d8fd1*/
v8 = dword_1099A468; /*0x100d92f6*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d9300*/
{
if ( (unsigned __int16)dword_1099A468 > 0x7Fu ) /*0x100d9312*/
{
v8 = 127; /*0x100d9314*/
LOWORD(dword_1099A468) = 127; /*0x100d9318*/
}
}
else
{
v8 = 1; /*0x100d9302*/
LOWORD(dword_1099A468) = 1; /*0x100d9306*/
}
goto LABEL_36; /*0x100d930c*/
case 0xAu: /*0x100d8fd1*/
v5 = HIWORD(dword_1099A468); /*0x100d9168*/
if ( HIWORD(dword_1099A468) >= 4u ) /*0x100d9172*/
{
if ( HIWORD(dword_1099A468) <= 6u ) /*0x100d917e*/
goto LABEL_24; /*0x100d917e*/
v5 = 6; /*0x100d9180*/
}
else
{
v5 = 4; /*0x100d9174*/
}
HIWORD(dword_1099A468) = v5; /*0x100d9184*/
LABEL_24:
v6 = v5 - 4; /*0x100d918a*/
if ( v6 != 0 ) /*0x100d9190*/
{
v7 = v6 - 1; /*0x100d9196*/
if ( v7 == 0 ) /*0x100d9197*/
{
word_1099A1B2 = 0; /*0x100d9229*/
word_1099A1B4 = 0x7FFF; /*0x100d9236*/
word_1099A1B6 = 0; /*0x100d9245*/
word_1099A1A4 = 0; /*0x100d9254*/
word_1099A1A6 = 0x7FFF; /*0x100d925c*/
word_1099A1A8 = 0; /*0x100d9272*/
return sub_100D54C0(a1: 6u, a2: (unsigned __int8 *)&byte_104164E0); /*0x100d9283*/
}
if ( v7 == 1 ) /*0x100d919a*/
{
word_1099A1B2 = 0; /*0x100d91b7*/
word_1099A1B4 = 0; /*0x100d91c6*/
word_1099A1B6 = 0x7FFF; /*0x100d91d3*/
word_1099A1A4 = 0; /*0x100d91e2*/
word_1099A1A6 = 0; /*0x100d91f6*/
word_1099A1A8 = 0x7FFF; /*0x100d9200*/
return sub_100D54C0(a1: 6u, a2: (unsigned __int8 *)&byte_104164E0); /*0x100d9211*/
}
}
else
{
word_1099A1B2 = 0x7FFF; /*0x100d9297*/
word_1099A1B4 = 0; /*0x100d92a8*/
word_1099A1B6 = 0; /*0x100d92b7*/
word_1099A1A4 = 0x7FFF; /*0x100d92c6*/
word_1099A1A6 = 0; /*0x100d92d5*/
word_1099A1A8 = 0; /*0x100d92dd*/
}
result = sub_100D54C0(a1: 6u, a2: (unsigned __int8 *)&byte_104164E0); /*0x100d92ec*/
break; /*0x100d92f5*/
case 0xBu: /*0x100d8fd1*/
v8 = dword_1099A468; /*0x100d9320*/
LABEL_36:
if ( (unsigned __int16)word_1099A46C > 1u ) /*0x100d9332*/
word_1099A46C = 1; /*0x100d9334*/
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100d9347*/
{
v9 = 0; /*0x100d9349*/
v10 = 0x4000; /*0x100d934b*/
}
else
{
v11 = v8; /*0x100d9355*/
v9 = *(__int16 *)((char *)&unk_10414140 - v11 * 2) >> 2; /*0x100d936a*/
v10 = word_10414040[v11] >> 2; /*0x100d936e*/
}
word_1099A20E = v9; /*0x100d9380*/
word_1099A206 = v9; /*0x100d9388*/
if ( (word_1099A46C & 1) != 0 ) /*0x100d9398*/
{
word_1099A208 = sub_100DF310(a1: v10); /*0x100d93a7*/
word_1099A210 = -(__int16)sub_100DF310(a1: v10); /*0x100d93c0*/
word_1099A214 = 0; /*0x100d93cf*/
}
else
{
word_1099A208 = 0; /*0x100d93e0*/
word_1099A214 = sub_100DF310(a1: v10); /*0x100d93fb*/
word_1099A210 = word_1099A214; /*0x100d9406*/
}
return sub_100D54C0(a1: 5u, a2: (unsigned __int8 *)&byte_10416504); /*0x100d941f*/
case 0xFFu: /*0x100d8fd1*/
byte_1099A4B8 = 1; /*0x100d942d*/
word_1099A24E = 0x7FFF; /*0x100d9434*/
word_1099A242 = 0x7FFF; /*0x100d943a*/
word_1099A238 = 0x7FFF; /*0x100d9440*/
word_1099A22C = 0x7FFF; /*0x100d9446*/
word_1099A222 = 0x7FFF; /*0x100d944c*/
word_1099A216 = 0x7FFF; /*0x100d9452*/
word_1099A212 = 0x7FFF; /*0x100d9458*/
word_1099A20A = 0x7FFF; /*0x100d945e*/
word_1099A204 = 0x7FFF; /*0x100d9464*/
word_1099A1FE = 0x7FFF; /*0x100d946a*/
word_1099A1F8 = 0x7FFF; /*0x100d9470*/
word_1099A1F0 = 0x7FFF; /*0x100d9476*/
word_1099A1EC = 0x7FFF; /*0x100d947c*/
word_1099A1E4 = 0x7FFF; /*0x100d9482*/
word_1099A1DE = 0x7FFF; /*0x100d9488*/
word_1099A1DA = 0x7FFF; /*0x100d948e*/
word_1099A1D4 = 0x7FFF; /*0x100d9494*/
word_1099A1CC = 0x7FFF; /*0x100d949a*/
word_1099A1CA = 0x7FFF; /*0x100d94a0*/
word_1099A1C4 = 0x7FFF; /*0x100d94a6*/
word_1099A1BE = 0x7FFF; /*0x100d94ac*/
word_1099A1B8 = 0x7FFF; /*0x100d94b2*/
word_1099A1B0 = 0x7FFF; /*0x100d94b8*/
word_1099A1AC = 0x7FFF; /*0x100d94be*/
word_1099A226 = 0x8000; /*0x100d94c4*/
word_1099A1EA = 0x4000; /*0x100d94cd*/
word_1099A1E8 = 0x4000; /*0x100d94d4*/
word_1099A1FC = 0x7FFF; /*0x100d94db*/
word_1099A244 = 0x7FFF; /*0x100d94e1*/
word_1099A1E2 = 0x7FFF; /*0x100d94e7*/
word_1099A22E = 0x7FFF; /*0x100d94ed*/
word_1099A1D8 = 0x7FFF; /*0x100d94f3*/
word_1099A218 = 0x7FFF; /*0x100d94f9*/
word_1099A1D2 = 0x7FFF; /*0x100d94ff*/
word_1099A200 = 0x7FFF; /*0x100d9505*/
word_1099A1C8 = 0x7FFF; /*0x100d950b*/
word_1099A1E6 = 0x7FFF; /*0x100d9511*/
word_1099A1C2 = 0x7FFF; /*0x100d9517*/
word_1099A1CE = 0x7FFF; /*0x100d951d*/
sub_100D8FC0(a1: 0); /*0x100d9523*/
sub_100D8FC0(a1: 1); /*0x100d952a*/
sub_100D8FC0(a1: 3); /*0x100d9531*/
sub_100D8FC0(a1: 5); /*0x100d9538*/
sub_100D8FC0(a1: 7); /*0x100d953f*/
sub_100D8FC0(a1: 9); /*0x100d9546*/
result = sub_100D8FC0(a1: 10); /*0x100d954d*/
byte_1099A4B8 = 0; /*0x100d9555*/
break;
default:
return result;
}
return result; /*0x100d901a*/
}
