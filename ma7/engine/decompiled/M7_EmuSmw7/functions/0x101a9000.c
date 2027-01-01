// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A9000
// address: 0x101a9000
// end: 0x101a93e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A9000(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // cx
__int16 v6; // ax
__int16 v7; // cx

result = a1; /*0x101a9000*/
while ( 2 ) /*0x101a9015*/
{
if ( result == 255 ) /*0x101a9015*/
{
byte_10A1A988 = 1; /*0x101a9383*/
sub_101A8A80(); /*0x101a938a*/
word_10A1A67E = 0x8000; /*0x101a9396*/
word_10A1A708 = 0x7FFF; /*0x101a939f*/
word_10A1A70C = 0x7FFF; /*0x101a93a5*/
word_10A1A8A8 = 2; /*0x101a93ab*/
sub_101A9000(a1: 0); /*0x101a93b4*/
sub_101A9000(a1: 1); /*0x101a93bb*/
sub_101A9000(a1: 2); /*0x101a93c2*/
sub_101A9000(a1: 3); /*0x101a93c9*/
result = sub_101A9000(a1: 13); /*0x101a93d0*/
byte_10A1A988 = 0; /*0x101a93d5*/
}
else
{
switch ( result ) /*0x101a9024*/
{
case 0: /*0x101a9024*/
goto LABEL_13;
case 1: /*0x101a9024*/
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a91c3*/
word_10A1A928 = 127; /*0x101a91c5*/
v4 = 16 * (((unsigned __int8)word_10A1A928 << 7) / 127); /*0x101a91ed*/
if ( (__int16)v4 > 2048 ) /*0x101a91f4*/
LOWORD(v4) = 2048; /*0x101a91f6*/
word_10A1A682 = v4; /*0x101a920e*/
word_10A1A67C = v4; /*0x101a9218*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFB7C); /*0x101a9228*/
case 2: /*0x101a9024*/
LOWORD(result) = word_10A1A92A; /*0x101a926b*/
if ( word_10A1A92A != 0 ) /*0x101a9275*/
{
if ( (unsigned __int16)word_10A1A92A <= 0x7Fu ) /*0x101a9281*/
goto LABEL_31; /*0x101a9281*/
result = 127; /*0x101a9285*/
}
else
{
LOWORD(result) = 1; /*0x101a9277*/
}
word_10A1A92A = result; /*0x101a9289*/
LABEL_31:
word_10A1A70A = sub_10146940(a1: result); /*0x101a928f*/
word_10A1A710 = word_10A1A70A; /*0x101a92b1*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFC58); /*0x101a92c1*/
case 3: /*0x101a9024*/
v2 = word_10A1A92C; /*0x101a902b*/
if ( (unsigned __int16)word_10A1A92C > 0x68u ) /*0x101a9035*/
{
v2 = 104; /*0x101a9037*/
word_10A1A92C = 104; /*0x101a903b*/
}
if ( (unsigned __int16)sub_10146950(a1: word_105AD9E0[v2]) < 0x2FBu ) /*0x101a905b*/
v3 = sub_10146950(a1: word_105AD9E0[(unsigned __int16)word_10A1A92C]); /*0x101a9076*/
else
v3 = 763; /*0x101a905d*/
word_10A1A68E = 8 * v3 + 8; /*0x101a9091*/
word_10A1A688 = 8 * v3 + 8; /*0x101a90a0*/
word_10A1A684 = 8 * v3 + 8; /*0x101a90b4*/
word_10A1A68A = 8 * v3 + 8; /*0x101a90be*/
sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&dword_105AFC48); /*0x101a90c6*/
sub_101A9000(a1: 5); /*0x101a90cd*/
sub_101A9000(a1: 7); /*0x101a90d4*/
sub_101A9000(a1: 10); /*0x101a90db*/
result = 9; /*0x101a90e3*/
continue; /*0x101a90e8*/
case 5: /*0x101a9024*/
case 6: /*0x101a9024*/
sub_101ACF40(a1: 1, a2: 5); /*0x101a90f1*/
return sub_101AC5B0( /*0x101a911f*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: &unk_105AFA80,
a7: "327");
case 7: /*0x101a9024*/
case 8: /*0x101a9024*/
sub_101ACF40(a1: 0, a2: 7); /*0x101a9124*/
return sub_101AC5B0( /*0x101a9153*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: &unk_105AFA84,
a7: "65:");
case 9: /*0x101a9024*/
v5 = dword_10A1A938; /*0x101a92c2*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a92cd*/
{
if ( (unsigned __int16)dword_10A1A938 <= 0x7Fu ) /*0x101a92d9*/
goto LABEL_37; /*0x101a92d9*/
v5 = 127; /*0x101a92db*/
}
else
{
v5 = 1; /*0x101a92cf*/
}
LOWORD(dword_10A1A938) = v5; /*0x101a92df*/
LABEL_37:
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a92ef*/
v6 = 0; /*0x101a92f1*/
else
v6 = *((__int16 *)&unk_105AD8D0 - v5) >> 2; /*0x101a9305*/
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a930d*/
v7 = 0x4000; /*0x101a930f*/
else
v7 = word_105AD7D0[v5] >> 2; /*0x101a9321*/
word_10A1A702 = v6; /*0x101a932c*/
word_10A1A6FC = v6; /*0x101a933c*/
word_10A1A704 = sub_101AD980(a1: v7); /*0x101a935c*/
word_10A1A6FE = word_10A1A704; /*0x101a9366*/
sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFC84); /*0x101a936e*/
result = sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&byte_105AFC87); /*0x101a937a*/
break; /*0x101a9382*/
case 10: /*0x101a9024*/
case 11: /*0x101a9024*/
case 12: /*0x101a9024*/
sub_101ACF40(a1: 2, a2: 10); /*0x101a9158*/
sub_101AC5B0( /*0x101a9185*/
a1: 2,
a2: 10,
a3: BYTE2(dword_10A1A938),
a4: word_10A1A93C,
a5: word_10A1A93E,
a6: "1',/0",
a7: ">49<=");
LABEL_13:
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a9195*/
word_10A1A926 = 127; /*0x101a9197*/
return sub_101ACD70(a1: word_10A1A926, a2: &unk_105AFB65, a3: &unk_105AFB65); /*0x101a91ba*/
case 13: /*0x101a9024*/
if ( (unsigned __int16)word_10A1A940 >= 4u ) /*0x101a9233*/
{
if ( (unsigned __int16)word_10A1A940 > 0x7Cu ) /*0x101a9244*/
word_10A1A940 = 124; /*0x101a9246*/
}
else
{
word_10A1A940 = 4; /*0x101a9235*/
}
return sub_101ACDD0(a1: word_10A1A940, a2: &unk_105AFB70, a3: &unk_105AFB70); /*0x101a926a*/
default:
return result;
}
}
return result; /*0x101a911f*/
}
}
