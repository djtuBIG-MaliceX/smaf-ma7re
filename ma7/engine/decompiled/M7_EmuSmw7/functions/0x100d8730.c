// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D8730
// address: 0x100d8730
// end: 0x100d8c37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D8730(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // cx
__int16 v6; // si
__int16 v7; // ax
int v8; // eax
unsigned __int16 v9; // cx
unsigned __int16 v10; // ax
int v11; // [esp+0h] [ebp-2Ch] BYREF
int v12; // [esp+4h] [ebp-28h]
int v13; // [esp+8h] [ebp-24h]
int v14; // [esp+Ch] [ebp-20h] BYREF
int v15; // [esp+10h] [ebp-1Ch]
int v16; // [esp+14h] [ebp-18h]
_WORD v17[4]; // [esp+18h] [ebp-14h] BYREF
unsigned __int8 v18[8]; // [esp+20h] [ebp-Ch] BYREF
char v19; // [esp+30h] [ebp+4h]

result = a1; /*0x100d873c*/
switch ( a1 ) /*0x100d874d*/
{
case 0u: /*0x100d874d*/
if ( (unsigned __int16)word_1099A456 > 0x7Fu ) /*0x100d8770*/
word_1099A456 = 127; /*0x100d8772*/
goto LABEL_5; /*0x100d8772*/
case 1u: /*0x100d874d*/
v3 = word_1099A458; /*0x100d87f5*/
if ( (unsigned __int16)word_1099A458 > 3u ) /*0x100d87ff*/
{
v3 = 3; /*0x100d8801*/
word_1099A458 = 3; /*0x100d8805*/
}
sub_100DDF40( /*0x100d883d*/
a1: 0,
a2: byte_10413D0C[13 * v3],
a3: (unsigned __int8)byte_10413D0E[13 * v3],
a4: byte_10413D0D[13 * v3] + 6,
a5: 0,
a6: "('&",
a7: "('&");
sub_100DDF40( /*0x100d8875*/
a1: 0,
a2: byte_10413D0F[13 * (unsigned __int16)word_1099A458],
a3: (unsigned __int8)byte_10413D11[13 * (unsigned __int16)word_1099A458],
a4: byte_10413D10[13 * (unsigned __int16)word_1099A458] + 9,
a5: 0,
a6: "0/1",
a7: "0/1");
sub_100DDF40( /*0x100d88ab*/
a1: 1,
a2: byte_10413D12[13 * (unsigned __int16)word_1099A458],
a3: (unsigned __int8)byte_10413D14[13 * (unsigned __int16)word_1099A458],
a4: byte_10413D13[13 * (unsigned __int16)word_1099A458],
a5: 0,
a6: "328",
a7: "328");
sub_100DDF40( /*0x100d88ed*/
a1: 2,
a2: byte_10413D15[13 * (unsigned __int16)word_1099A458],
a3: (unsigned __int8)byte_10413D17[13 * (unsigned __int16)word_1099A458],
a4: byte_10413D16[13 * (unsigned __int16)word_1099A458],
a5: byte_10413D18[13 * (unsigned __int16)word_1099A458],
a6: "-!*+,",
a7: "-!*+,");
return sub_100D8730(a1: 2); /*0x100d890a*/
case 2u: /*0x100d874d*/
sub_100DE8D0(a1: 6, a2: 2); /*0x100d890f*/
if ( word_1099A458 == 1 ) /*0x100d8921*/
v19 = 56; /*0x100d8923*/
else
v19 = (word_1099A458 != 3) + 63; /*0x100d8933*/
return sub_100DDF40( /*0x100d896b*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_1099A45A,
a4: v19,
a5: 0,
a6: asc_10416320,
a7: asc_10416320);
case 3u: /*0x100d874d*/
LABEL_5:
if ( (unsigned __int16)word_1099A45C > 0x7Fu ) /*0x100d8780*/
word_1099A45C = 127; /*0x100d8782*/
goto LABEL_7; /*0x100d8782*/
case 9u: /*0x100d874d*/
v4 = dword_1099A468; /*0x100d896c*/
if ( (_WORD)dword_1099A468 != 0 ) /*0x100d8976*/
{
if ( (unsigned __int16)dword_1099A468 > 0x7Fu ) /*0x100d898c*/
{
v4 = 127; /*0x100d898e*/
LOWORD(dword_1099A468) = 127; /*0x100d8991*/
}
}
else
{
v4 = 1; /*0x100d8978*/
LOWORD(dword_1099A468) = 1; /*0x100d897c*/
}
goto LABEL_25; /*0x100d8982*/
case 0xAu: /*0x100d874d*/
if ( HIWORD(dword_1099A468) > 0x7Fu ) /*0x100d87d8*/
HIWORD(dword_1099A468) = 127; /*0x100d87da*/
return sub_100D8140(); /*0x100d87f4*/
case 0xBu: /*0x100d874d*/
LABEL_7:
v2 = word_1099A46C; /*0x100d8789*/
if ( (unsigned __int16)word_1099A46C > 1u ) /*0x100d8793*/
{
v2 = 1; /*0x100d8797*/
word_1099A46C = 1; /*0x100d879b*/
}
return sub_100D8060(a1: word_1099A456, a2: word_1099A45C, a3: v2); /*0x100d87cb*/
case 0xCu: /*0x100d874d*/
v4 = dword_1099A468; /*0x100d8999*/
LABEL_25:
v5 = word_1099A46E; /*0x100d899f*/
if ( (unsigned __int16)word_1099A46E > 1u ) /*0x100d89aa*/
{
v5 = 1; /*0x100d89ac*/
word_1099A46E = 1; /*0x100d89b0*/
}
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100d89be*/
{
v6 = 0; /*0x100d89c0*/
v7 = sub_100DF310(a1: 4096); /*0x100d89c7*/
}
else
{
v8 = v4; /*0x100d89cc*/
v6 = *(__int16 *)((char *)&unk_10414140 - v8 * 2) >> 2; /*0x100d89d8*/
if ( v5 == 1 ) /*0x100d89e0*/
v7 = word_10414040[v8] >> 2; /*0x100d89e9*/
else
v7 = sub_100DF310(a1: word_10414040[v8] >> 4); /*0x100d89fb*/
}
word_1099A212 = v7; /*0x100d8a11*/
word_1099A20E = v7; /*0x100d8a20*/
word_1099A210 = v6; /*0x100d8a34*/
word_1099A20C = v6; /*0x100d8a3e*/
return sub_100D54C0(a1: 4u, a2: (unsigned __int8 *)&byte_1041650C); /*0x100d8a5c*/
case 0xDu: /*0x100d874d*/
case 0xEu: /*0x100d874d*/
v9 = word_1099A470; /*0x100d8a5d*/
if ( (unsigned __int16)word_1099A470 >= 0x43u ) /*0x100d8a68*/
{
if ( (unsigned __int16)word_1099A470 <= 0x67u ) /*0x100d8a74*/
goto LABEL_38; /*0x100d8a74*/
v9 = 103; /*0x100d8a76*/
}
else
{
v9 = 67; /*0x100d8a6a*/
}
word_1099A470 = v9; /*0x100d8a7a*/
LABEL_38:
v10 = word_1099A472[0]; /*0x100d8a81*/
if ( word_1099A472[0] >= 0xAu ) /*0x100d8a90*/
{
if ( word_1099A472[0] <= 0x7Fu ) /*0x100d8a9b*/
goto LABEL_43; /*0x100d8a9b*/
v10 = 127; /*0x100d8a9d*/
}
else
{
v10 = 10; /*0x100d8a92*/
}
word_1099A472[0] = v10; /*0x100d8aa0*/
LABEL_43:
qmemcpy(v18, "56:;<).", 7); /*0x100d8aa6*/
v14 = 0; /*0x100d8ae6*/
v11 = 0; /*0x100d8aea*/
v15 = 0; /*0x100d8aee*/
v12 = 0; /*0x100d8af2*/
v16 = 0; /*0x100d8af6*/
v13 = 0; /*0x100d8afa*/
sub_100DC4A0(a1: v9 - 127, a2: v10, a3: &v14, a4: &v11, a5: v17, a6: 2); /*0x100d8afe*/
word_1099A1E2 = v16; /*0x100d8b12*/
word_1099A1E0 = v15; /*0x100d8b1d*/
word_1099A1EE = v13; /*0x100d8b29*/
word_1099A1EA = v11; /*0x100d8b33*/
word_1099A1EC = v12; /*0x100d8b3f*/
word_1099A1C8 = v17[0]; /*0x100d8b4e*/
word_1099A1D2 = v17[2]; /*0x100d8b55*/
result = sub_100D54C0(a1: 7u, a2: v18); /*0x100d8b5c*/
break; /*0x100d8b72*/
case 0xFFu: /*0x100d874d*/
byte_1099A4B8 = 1; /*0x100d8b80*/
word_1099A1F8 = 0x7FFF; /*0x100d8b87*/
word_1099A1E8 = 0x7FFF; /*0x100d8b8e*/
word_1099A1C0 = 0x7FFF; /*0x100d8b95*/
word_1099A1A6 = 0x7FFF; /*0x100d8b9c*/
word_1099A1DE = 0x4000; /*0x100d8ba3*/
word_1099A1BC = 0x4000; /*0x100d8ba9*/
word_1099A1BA = 0x4000; /*0x100d8baf*/
word_1099A1A8 = 0x4000; /*0x100d8bb5*/
word_1099A19E = 0x4000; /*0x100d8bbb*/
word_1099A19C = 0x4000; /*0x100d8bc1*/
word_1099A1B2 = -16384; /*0x100d8bc7*/
word_1099A1AA = 0x4000; /*0x100d8bd0*/
word_1099A1A4 = 0x7FFF; /*0x100d8bd6*/
word_1099A1A2 = 0x7FFF; /*0x100d8bdd*/
word_1099A1AC = 4080; /*0x100d8be4*/
word_1099A1AE = 1; /*0x100d8bed*/
word_1099A1B0 = 16379; /*0x100d8bf6*/
sub_100D8730(a1: 0); /*0x100d8bff*/
sub_100D8730(a1: 1); /*0x100d8c06*/
sub_100D8730(a1: 9); /*0x100d8c0d*/
sub_100D8730(a1: 10); /*0x100d8c14*/
result = sub_100D81F0(a1: 0xDu); /*0x100d8c1b*/
byte_1099A4B8 = 0; /*0x100d8c27*/
break;
default:
return result;
}
return result; /*0x100d87bf*/
}
