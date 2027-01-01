// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D64D0
// address: 0x100d64d0
// end: 0x100d6bab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D64D0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
unsigned __int16 v6; // ax
unsigned __int16 v7; // ax

result = a1; /*0x100d64d0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 ) /*0x100d69a5*/
{
byte_1099A4B8 = 1; /*0x100d69c2*/
word_1099A1A0 = 0x8000; /*0x100d69c9*/
word_1099A1A2 = -16384; /*0x100d69d0*/
word_1099A1BE = 0x4000; /*0x100d69d6*/
word_1099A1C0 = 0x4000; /*0x100d69dd*/
word_1099A1C2 = 0x4000; /*0x100d69e4*/
word_1099A1DE = 0x4000; /*0x100d69eb*/
word_1099A1EA = 0x4000; /*0x100d69f2*/
word_1099A1EC = 0x4000; /*0x100d69f9*/
word_1099A1EE = 0x4000; /*0x100d6a00*/
word_1099A1F2 = 0x4000; /*0x100d6a07*/
word_1099A1F4 = 0x4000; /*0x100d6a0e*/
word_1099A1F6 = 0x7FFF; /*0x100d6a15*/
word_1099A1F8 = 0x4000; /*0x100d6a1c*/
word_1099A1FA = 0x4000; /*0x100d6a23*/
word_1099A20E = 0x4000; /*0x100d6a2a*/
word_1099A212 = 0x4000; /*0x100d6a31*/
word_1099A218 = 0x4000; /*0x100d6a38*/
word_1099A21A = 0x4000; /*0x100d6a3f*/
word_1099A21E = 0x4000; /*0x100d6a46*/
word_1099A220 = 0x4000; /*0x100d6a4d*/
word_1099A1CE = -16384; /*0x100d6a54*/
word_1099A1D0 = -16384; /*0x100d6a5a*/
word_1099A1F0 = -16384; /*0x100d6a60*/
word_1099A1FC = -16384; /*0x100d6a66*/
word_1099A1FE = -16384; /*0x100d6a6c*/
word_1099A204 = -16384; /*0x100d6a72*/
word_1099A206 = -16384; /*0x100d6a78*/
word_1099A216 = -16384; /*0x100d6a7e*/
word_1099A21C = -16384; /*0x100d6a84*/
word_1099A266 = 0x8000; /*0x100d6a8a*/
word_1099A268 = -16384; /*0x100d6a91*/
word_1099A26A = -8192; /*0x100d6a97*/
word_1099A282 = 0x4000; /*0x100d6aa0*/
word_1099A284 = 0x4000; /*0x100d6aa7*/
word_1099A286 = 0x4000; /*0x100d6aae*/
word_1099A2A2 = 0x4000; /*0x100d6ab5*/
word_1099A2AE = 0x4000; /*0x100d6abc*/
word_1099A2B0 = 0x4000; /*0x100d6ac3*/
word_1099A2B2 = 0x4000; /*0x100d6aca*/
word_1099A2B6 = 0x4000; /*0x100d6ad1*/
word_1099A2B8 = 0x4000; /*0x100d6ad8*/
word_1099A2BA = 0x7FFF; /*0x100d6adf*/
word_1099A2BC = 0x4000; /*0x100d6ae6*/
word_1099A2BE = 0x4000; /*0x100d6aed*/
word_1099A2D2 = 0x4000; /*0x100d6af4*/
word_1099A2D6 = 0x4000; /*0x100d6afb*/
word_1099A2DC = 0x4000; /*0x100d6b02*/
word_1099A2DE = 0x4000; /*0x100d6b09*/
word_1099A2E2 = 0x4000; /*0x100d6b10*/
word_1099A2E4 = 0x4000; /*0x100d6b17*/
word_1099A292 = -16384; /*0x100d6b1e*/
word_1099A294 = -16384; /*0x100d6b24*/
word_1099A2B4 = -16384; /*0x100d6b2a*/
word_1099A2C0 = -16384; /*0x100d6b30*/
word_1099A2C2 = -16384; /*0x100d6b36*/
word_1099A2C8 = -16384; /*0x100d6b3c*/
word_1099A2CA = -16384; /*0x100d6b42*/
word_1099A2DA = -16384; /*0x100d6b48*/
word_1099A2E0 = -16384; /*0x100d6b4e*/
sub_100D64D0(a1: 0); /*0x100d6b54*/
sub_100D64D0(a1: 1); /*0x100d6b5b*/
sub_100D64D0(a1: 2); /*0x100d6b62*/
sub_100D64D0(a1: 3); /*0x100d6b69*/
sub_100D64D0(a1: 4); /*0x100d6b70*/
sub_100D64D0(a1: 5); /*0x100d6b77*/
sub_100D64D0(a1: 6); /*0x100d6b7e*/
sub_100D64D0(a1: 7); /*0x100d6b85*/
sub_100D64D0(a1: 8); /*0x100d6b8c*/
sub_100D64D0(a1: 9); /*0x100d6b93*/
result = sub_100D64D0(a1: 14); /*0x100d6b9a*/
byte_1099A4B8 = 0; /*0x100d6ba3*/
}
}
else
{
while ( result == 14 ) /*0x100d64f3*/
{
v2 = word_1099A472[0]; /*0x100d64f9*/
if ( word_1099A472[0] > 1u ) /*0x100d6503*/
{
v2 = 1; /*0x100d6505*/
word_1099A472[0] = 1; /*0x100d6509*/
}
word_1099A1A8 = 2584; /*0x100d6513*/
if ( v2 != 1 ) /*0x100d651a*/
{
sub_100D64D0(a1: 0); /*0x100d692d*/
sub_100D64D0(a1: 1); /*0x100d6934*/
word_1099A19C = 0x2000; /*0x100d6942*/
word_1099A19E = 0x2000; /*0x100d6948*/
word_1099A264 = 0; /*0x100d694e*/
word_1099A300 = 4096; /*0x100d6955*/
sub_100D5540(a1: 0x77u, a2: 0x77u); /*0x100d695e*/
sub_100D5540(a1: 0x13u, a2: 0x19u); /*0x100d6967*/
sub_100D5540(a1: 0xC5u, a2: 0xC5u); /*0x100d6976*/
sub_10097CF0(a1: 0x76u, a2: 0x76u); /*0x100d697f*/
sub_10097780(a1: 0x76u, a2: (int)&unk_10413598, a3: 6u); /*0x100d698d*/
return sub_10097CF0(a1: 0, a2: 0); /*0x100d699f*/
}
word_1099A19C = 0x4000; /*0x100d652a*/
word_1099A19E = 0; /*0x100d6531*/
word_1099A264 = 2584; /*0x100d6538*/
word_1099A300 = 0; /*0x100d653f*/
sub_100D5540(a1: 0xC5u, a2: 0xC5u); /*0x100d6546*/
sub_100D5540(a1: 0x13u, a2: 0x19u); /*0x100d654f*/
sub_100D5540(a1: 0x77u, a2: 0x77u); /*0x100d6558*/
sub_10097CF0(a1: 0x76u, a2: 0x76u); /*0x100d6561*/
sub_10097780(a1: 0x76u, a2: (int)&unk_104122C8, a3: 6u); /*0x100d656f*/
sub_10097CF0(a1: 0, a2: 0); /*0x100d6576*/
sub_100D64D0(a1: 0); /*0x100d657c*/
result = 1; /*0x100d6584*/
}
switch ( result )
{
case 0:
v3 = word_1099A456; /*0x100d659a*/
if ( (unsigned __int16)word_1099A456 > 0x64u ) /*0x100d65a4*/
{
v3 = 100; /*0x100d65a6*/
word_1099A456 = 100; /*0x100d65aa*/
}
word_1099A23E = (dword_1099A170 * ((v3 << 12) / 0x190u)) >> 13; /*0x100d65e5*/
word_1099A302 = word_1099A472[0] != 1 ? 0 : word_1099A23E;
sub_100D5540(a1: 0x64u, a2: 0x64u); /*0x100d65f5*/
result = sub_100D5540(a1: 0xC6u, a2: 0xC6u); /*0x100d6604*/
break; /*0x100d6604*/
case 1:
v4 = word_1099A458; /*0x100d6610*/
if ( (unsigned __int16)word_1099A458 > 0x64u ) /*0x100d661a*/
{
v4 = 100; /*0x100d661c*/
word_1099A458 = 100; /*0x100d6620*/
}
word_1099A240 = (v4 << 12) / 0x19u; /*0x100d664e*/
word_1099A304 = word_1099A472[0] != 1 ? 0 : word_1099A240;
sub_100D5540(a1: 0x65u, a2: 0x65u); /*0x100d665e*/
result = sub_100D5540(a1: 0xC7u, a2: 0xC7u); /*0x100d666d*/
break; /*0x100d6678*/
case 2:
if ( (unsigned __int16)word_1099A45A >= 0xEu ) /*0x100d6683*/
{
if ( (unsigned __int16)word_1099A45A > 0x1Du ) /*0x100d6694*/
word_1099A45A = 29; /*0x100d6696*/
}
else
{
word_1099A45A = 14; /*0x100d6685*/
}
result = sub_100DDF40( /*0x100d66b9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_1099A45A,
a4: 64,
a5: 7,
a6: &unk_10416388,
a7: &unk_104163B0);
break; /*0x100d66c4*/
case 3:
v5 = word_1099A45C; /*0x100d66c5*/
if ( (unsigned __int16)word_1099A45C > 0x64u ) /*0x100d66cf*/
{
v5 = 100; /*0x100d66d1*/
word_1099A45C = 100; /*0x100d66d5*/
}
word_1099A232 = (dword_1099A170 * (2584 * (unsigned int)v5 / 0x19)) >> 13; /*0x100d6705*/
word_1099A2F6 = word_1099A232; /*0x100d670b*/
sub_100D5540(a1: 0x5Eu, a2: 0x5Eu); /*0x100d6711*/
result = sub_100D5540(a1: 0xC0u, a2: 0xC0u); /*0x100d6720*/
break; /*0x100d672b*/
case 4:
if ( (unsigned __int16)word_1099A45E >= 0xEu ) /*0x100d6736*/
{
if ( (unsigned __int16)word_1099A45E > 0x1Du ) /*0x100d6747*/
word_1099A45E = 29; /*0x100d6749*/
}
else
{
word_1099A45E = 14; /*0x100d6738*/
}
result = sub_100DDF40( /*0x100d676d*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_1099A45E,
a4: 64,
a5: 7,
a6: "./012",
a7: &unk_104163C0);
break; /*0x100d6778*/
case 5:
if ( (unsigned __int16)word_1099A460 >= 0x14u ) /*0x100d6783*/
{
if ( (unsigned __int16)word_1099A460 > 0x22u ) /*0x100d6794*/
word_1099A460 = 34; /*0x100d6796*/
}
else
{
word_1099A460 = 20; /*0x100d6785*/
}
result = sub_100DDF40( /*0x100d67b9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_1099A460,
a4: 64,
a5: 7,
a6: &unk_10416390,
a7: &unk_104163B8);
break; /*0x100d67c4*/
case 6:
v6 = word_1099A462; /*0x100d67c5*/
if ( (unsigned __int16)word_1099A462 > 0x64u ) /*0x100d67cf*/
{
v6 = 100; /*0x100d67d1*/
word_1099A462 = 100; /*0x100d67d5*/
}
word_1099A234 = (dword_1099A170 * (2899 * (unsigned int)v6 / 0x19)) >> 13; /*0x100d6805*/
word_1099A2F8 = word_1099A234; /*0x100d680b*/
sub_100D5540(a1: 0x5Fu, a2: 0x5Fu); /*0x100d6811*/
result = sub_100D5540(a1: 0xC1u, a2: 0xC1u); /*0x100d6820*/
break; /*0x100d682b*/
case 7:
if ( (unsigned __int16)word_1099A464 >= 0x22u ) /*0x100d6836*/
{
if ( (unsigned __int16)word_1099A464 > 0x33u ) /*0x100d6847*/
word_1099A464 = 51; /*0x100d6849*/
}
else
{
word_1099A464 = 34; /*0x100d6838*/
}
result = sub_100DDF40( /*0x100d686d*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_1099A464,
a4: 64,
a5: 7,
a6: "56789",
a7: &unk_104163D0);
break; /*0x100d6878*/
case 8:
if ( (unsigned __int16)word_1099A466 >= 0x2Cu ) /*0x100d6883*/
{
if ( (unsigned __int16)word_1099A466 > 0x3Au ) /*0x100d6894*/
word_1099A466 = 58; /*0x100d6896*/
}
else
{
word_1099A466 = 44; /*0x100d6885*/
}
result = sub_100DDF40( /*0x100d68b9*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_1099A466,
a4: 64,
a5: 7,
a6: "'()*+",
a7: &unk_104163C8);
break; /*0x100d68c4*/
case 9:
v7 = dword_1099A468; /*0x100d68c5*/
if ( (unsigned __int16)dword_1099A468 > 0x64u ) /*0x100d68cf*/
{
v7 = 100; /*0x100d68d1*/
LOWORD(dword_1099A468) = 100; /*0x100d68d5*/
}
word_1099A236 = (dword_1099A170 * (2899 * (unsigned int)v7 / 0x19)) >> 13; /*0x100d6905*/
word_1099A2FA = word_1099A236; /*0x100d690b*/
sub_100D5540(a1: 0x60u, a2: 0x60u); /*0x100d6911*/
result = sub_100D5540(a1: 0xC2u, a2: 0xC2u); /*0x100d6920*/
break; /*0x100d692b*/
default:
return result;
}
}
return result; /*0x100d660d*/
}
