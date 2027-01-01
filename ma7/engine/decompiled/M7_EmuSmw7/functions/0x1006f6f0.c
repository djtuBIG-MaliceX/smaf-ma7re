// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006F6F0
// address: 0x1006f6f0
// end: 0x1006fdcb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006F6F0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
unsigned __int16 v6; // ax
unsigned __int16 v7; // ax

result = a1; /*0x1006f6f0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 ) /*0x1006fbc5*/
{
byte_1095A250 = 1; /*0x1006fbe2*/
word_10959F38 = 0x8000; /*0x1006fbe9*/
word_10959F3A = -16384; /*0x1006fbf0*/
word_10959F56 = 0x4000; /*0x1006fbf6*/
word_10959F58 = 0x4000; /*0x1006fbfd*/
word_10959F5A = 0x4000; /*0x1006fc04*/
word_10959F76 = 0x4000; /*0x1006fc0b*/
word_10959F82 = 0x4000; /*0x1006fc12*/
word_10959F84 = 0x4000; /*0x1006fc19*/
word_10959F86 = 0x4000; /*0x1006fc20*/
word_10959F8A = 0x4000; /*0x1006fc27*/
word_10959F8C = 0x4000; /*0x1006fc2e*/
word_10959F8E = 0x7FFF; /*0x1006fc35*/
word_10959F90 = 0x4000; /*0x1006fc3c*/
word_10959F92 = 0x4000; /*0x1006fc43*/
word_10959FA6 = 0x4000; /*0x1006fc4a*/
word_10959FAA = 0x4000; /*0x1006fc51*/
word_10959FB0 = 0x4000; /*0x1006fc58*/
word_10959FB2 = 0x4000; /*0x1006fc5f*/
word_10959FB6 = 0x4000; /*0x1006fc66*/
word_10959FB8 = 0x4000; /*0x1006fc6d*/
word_10959F66 = -16384; /*0x1006fc74*/
word_10959F68 = -16384; /*0x1006fc7a*/
word_10959F88 = -16384; /*0x1006fc80*/
word_10959F94 = -16384; /*0x1006fc86*/
word_10959F96 = -16384; /*0x1006fc8c*/
word_10959F9C = -16384; /*0x1006fc92*/
word_10959F9E = -16384; /*0x1006fc98*/
word_10959FAE = -16384; /*0x1006fc9e*/
word_10959FB4 = -16384; /*0x1006fca4*/
word_10959FFE = 0x8000; /*0x1006fcaa*/
word_1095A000 = -16384; /*0x1006fcb1*/
word_1095A002 = -8192; /*0x1006fcb7*/
word_1095A01A = 0x4000; /*0x1006fcc0*/
word_1095A01C = 0x4000; /*0x1006fcc7*/
word_1095A01E = 0x4000; /*0x1006fcce*/
word_1095A03A = 0x4000; /*0x1006fcd5*/
word_1095A046 = 0x4000; /*0x1006fcdc*/
word_1095A048 = 0x4000; /*0x1006fce3*/
word_1095A04A = 0x4000; /*0x1006fcea*/
word_1095A04E = 0x4000; /*0x1006fcf1*/
word_1095A050 = 0x4000; /*0x1006fcf8*/
word_1095A052 = 0x7FFF; /*0x1006fcff*/
word_1095A054 = 0x4000; /*0x1006fd06*/
word_1095A056 = 0x4000; /*0x1006fd0d*/
word_1095A06A = 0x4000; /*0x1006fd14*/
word_1095A06E = 0x4000; /*0x1006fd1b*/
word_1095A074 = 0x4000; /*0x1006fd22*/
word_1095A076 = 0x4000; /*0x1006fd29*/
word_1095A07A = 0x4000; /*0x1006fd30*/
word_1095A07C = 0x4000; /*0x1006fd37*/
word_1095A02A = -16384; /*0x1006fd3e*/
word_1095A02C = -16384; /*0x1006fd44*/
word_1095A04C = -16384; /*0x1006fd4a*/
word_1095A058 = -16384; /*0x1006fd50*/
word_1095A05A = -16384; /*0x1006fd56*/
word_1095A060 = -16384; /*0x1006fd5c*/
word_1095A062 = -16384; /*0x1006fd62*/
word_1095A072 = -16384; /*0x1006fd68*/
word_1095A078 = -16384; /*0x1006fd6e*/
sub_1006F6F0(a1: 0); /*0x1006fd74*/
sub_1006F6F0(a1: 1); /*0x1006fd7b*/
sub_1006F6F0(a1: 2); /*0x1006fd82*/
sub_1006F6F0(a1: 3); /*0x1006fd89*/
sub_1006F6F0(a1: 4); /*0x1006fd90*/
sub_1006F6F0(a1: 5); /*0x1006fd97*/
sub_1006F6F0(a1: 6); /*0x1006fd9e*/
sub_1006F6F0(a1: 7); /*0x1006fda5*/
sub_1006F6F0(a1: 8); /*0x1006fdac*/
sub_1006F6F0(a1: 9); /*0x1006fdb3*/
result = sub_1006F6F0(a1: 14); /*0x1006fdba*/
byte_1095A250 = 0; /*0x1006fdc3*/
}
}
else
{
while ( result == 14 ) /*0x1006f713*/
{
v2 = word_1095A20A[0]; /*0x1006f719*/
if ( word_1095A20A[0] > 1u ) /*0x1006f723*/
{
v2 = 1; /*0x1006f725*/
word_1095A20A[0] = 1; /*0x1006f729*/
}
word_10959F40 = 2584; /*0x1006f733*/
if ( v2 != 1 ) /*0x1006f73a*/
{
sub_1006F6F0(a1: 0); /*0x1006fb4d*/
sub_1006F6F0(a1: 1); /*0x1006fb54*/
word_10959F34 = 0x2000; /*0x1006fb62*/
word_10959F36 = 0x2000; /*0x1006fb68*/
word_10959FFC = 0; /*0x1006fb6e*/
word_1095A098 = 4096; /*0x1006fb75*/
sub_1006E760(a1: 0x77u, a2: 0x77u); /*0x1006fb7e*/
sub_1006E760(a1: 0x13u, a2: 0x19u); /*0x1006fb87*/
sub_1006E760(a1: 0xC5u, a2: 0xC5u); /*0x1006fb96*/
sub_10025410(a1: 0x76u, a2: 0x76u); /*0x1006fb9f*/
sub_10024EA0(a1: 0x76u, a2: (int)&unk_103469D0, a3: 6u); /*0x1006fbad*/
return sub_10025410(a1: 0, a2: 0); /*0x1006fbbf*/
}
word_10959F34 = 0x4000; /*0x1006f74a*/
word_10959F36 = 0; /*0x1006f751*/
word_10959FFC = 2584; /*0x1006f758*/
word_1095A098 = 0; /*0x1006f75f*/
sub_1006E760(a1: 0xC5u, a2: 0xC5u); /*0x1006f766*/
sub_1006E760(a1: 0x13u, a2: 0x19u); /*0x1006f76f*/
sub_1006E760(a1: 0x77u, a2: 0x77u); /*0x1006f778*/
sub_10025410(a1: 0x76u, a2: 0x76u); /*0x1006f781*/
sub_10024EA0(a1: 0x76u, a2: (int)&unk_10345700, a3: 6u); /*0x1006f78f*/
sub_10025410(a1: 0, a2: 0); /*0x1006f796*/
sub_1006F6F0(a1: 0); /*0x1006f79c*/
result = 1; /*0x1006f7a4*/
}
switch ( result )
{
case 0:
v3 = word_1095A1EE; /*0x1006f7ba*/
if ( (unsigned __int16)word_1095A1EE > 0x64u ) /*0x1006f7c4*/
{
v3 = 100; /*0x1006f7c6*/
word_1095A1EE = 100; /*0x1006f7ca*/
}
word_10959FD6 = (dword_10959F08 * ((v3 << 12) / 0x190u)) >> 13; /*0x1006f805*/
word_1095A09A = word_1095A20A[0] != 1 ? 0 : word_10959FD6;
sub_1006E760(a1: 0x64u, a2: 0x64u); /*0x1006f815*/
result = sub_1006E760(a1: 0xC6u, a2: 0xC6u); /*0x1006f824*/
break; /*0x1006f824*/
case 1:
v4 = word_1095A1F0; /*0x1006f830*/
if ( (unsigned __int16)word_1095A1F0 > 0x64u ) /*0x1006f83a*/
{
v4 = 100; /*0x1006f83c*/
word_1095A1F0 = 100; /*0x1006f840*/
}
word_10959FD8 = (v4 << 12) / 0x19u; /*0x1006f86e*/
word_1095A09C = word_1095A20A[0] != 1 ? 0 : word_10959FD8;
sub_1006E760(a1: 0x65u, a2: 0x65u); /*0x1006f87e*/
result = sub_1006E760(a1: 0xC7u, a2: 0xC7u); /*0x1006f88d*/
break; /*0x1006f898*/
case 2:
if ( (unsigned __int16)word_1095A1F2 >= 0xEu ) /*0x1006f8a3*/
{
if ( (unsigned __int16)word_1095A1F2 > 0x1Du ) /*0x1006f8b4*/
word_1095A1F2 = 29; /*0x1006f8b6*/
}
else
{
word_1095A1F2 = 14; /*0x1006f8a5*/
}
result = sub_10076EF0( /*0x1006f8d9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_1095A1F2,
a4: 64,
a5: 7,
a6: &unk_103497C0,
a7: &unk_103497E8);
break; /*0x1006f8e4*/
case 3:
v5 = word_1095A1F4; /*0x1006f8e5*/
if ( (unsigned __int16)word_1095A1F4 > 0x64u ) /*0x1006f8ef*/
{
v5 = 100; /*0x1006f8f1*/
word_1095A1F4 = 100; /*0x1006f8f5*/
}
word_10959FCA = (dword_10959F08 * (2584 * (unsigned int)v5 / 0x19)) >> 13; /*0x1006f925*/
word_1095A08E = word_10959FCA; /*0x1006f92b*/
sub_1006E760(a1: 0x5Eu, a2: 0x5Eu); /*0x1006f931*/
result = sub_1006E760(a1: 0xC0u, a2: 0xC0u); /*0x1006f940*/
break; /*0x1006f94b*/
case 4:
if ( (unsigned __int16)word_1095A1F6 >= 0xEu ) /*0x1006f956*/
{
if ( (unsigned __int16)word_1095A1F6 > 0x1Du ) /*0x1006f967*/
word_1095A1F6 = 29; /*0x1006f969*/
}
else
{
word_1095A1F6 = 14; /*0x1006f958*/
}
result = sub_10076EF0( /*0x1006f98d*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_1095A1F6,
a4: 64,
a5: 7,
a6: "./012",
a7: &unk_103497F8);
break; /*0x1006f998*/
case 5:
if ( (unsigned __int16)word_1095A1F8 >= 0x14u ) /*0x1006f9a3*/
{
if ( (unsigned __int16)word_1095A1F8 > 0x22u ) /*0x1006f9b4*/
word_1095A1F8 = 34; /*0x1006f9b6*/
}
else
{
word_1095A1F8 = 20; /*0x1006f9a5*/
}
result = sub_10076EF0( /*0x1006f9d9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_1095A1F8,
a4: 64,
a5: 7,
a6: &unk_103497C8,
a7: &unk_103497F0);
break; /*0x1006f9e4*/
case 6:
v6 = word_1095A1FA; /*0x1006f9e5*/
if ( (unsigned __int16)word_1095A1FA > 0x64u ) /*0x1006f9ef*/
{
v6 = 100; /*0x1006f9f1*/
word_1095A1FA = 100; /*0x1006f9f5*/
}
word_10959FCC = (dword_10959F08 * (2899 * (unsigned int)v6 / 0x19)) >> 13; /*0x1006fa25*/
word_1095A090 = word_10959FCC; /*0x1006fa2b*/
sub_1006E760(a1: 0x5Fu, a2: 0x5Fu); /*0x1006fa31*/
result = sub_1006E760(a1: 0xC1u, a2: 0xC1u); /*0x1006fa40*/
break; /*0x1006fa4b*/
case 7:
if ( (unsigned __int16)word_1095A1FC >= 0x22u ) /*0x1006fa56*/
{
if ( (unsigned __int16)word_1095A1FC > 0x33u ) /*0x1006fa67*/
word_1095A1FC = 51; /*0x1006fa69*/
}
else
{
word_1095A1FC = 34; /*0x1006fa58*/
}
result = sub_10076EF0( /*0x1006fa8d*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_1095A1FC,
a4: 64,
a5: 7,
a6: "56789",
a7: &unk_10349808);
break; /*0x1006fa98*/
case 8:
if ( (unsigned __int16)word_1095A1FE >= 0x2Cu ) /*0x1006faa3*/
{
if ( (unsigned __int16)word_1095A1FE > 0x3Au ) /*0x1006fab4*/
word_1095A1FE = 58; /*0x1006fab6*/
}
else
{
word_1095A1FE = 44; /*0x1006faa5*/
}
result = sub_10076EF0( /*0x1006fad9*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_1095A1FE,
a4: 64,
a5: 7,
a6: "'()*+",
a7: &unk_10349800);
break; /*0x1006fae4*/
case 9:
v7 = dword_1095A200; /*0x1006fae5*/
if ( (unsigned __int16)dword_1095A200 > 0x64u ) /*0x1006faef*/
{
v7 = 100; /*0x1006faf1*/
LOWORD(dword_1095A200) = 100; /*0x1006faf5*/
}
word_10959FCE = (dword_10959F08 * (2899 * (unsigned int)v7 / 0x19)) >> 13; /*0x1006fb25*/
word_1095A092 = word_10959FCE; /*0x1006fb2b*/
sub_1006E760(a1: 0x60u, a2: 0x60u); /*0x1006fb31*/
result = sub_1006E760(a1: 0xC2u, a2: 0xC2u); /*0x1006fb40*/
break; /*0x1006fb4b*/
default:
return result;
}
}
return result; /*0x1006f82d*/
}
