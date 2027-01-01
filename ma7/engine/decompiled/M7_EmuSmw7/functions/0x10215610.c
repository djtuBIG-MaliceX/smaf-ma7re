// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10215610
// address: 0x10215610
// end: 0x10215ceb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10215610(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
unsigned __int16 v6; // ax
unsigned __int16 v7; // ax

result = a1; /*0x10215610*/
if ( a1 > 0xEu )
{
if ( a1 == 255 ) /*0x10215ae5*/
{
byte_10A752A8 = 1; /*0x10215b02*/
word_10A74F90 = 0x8000; /*0x10215b09*/
word_10A74F92 = -16384; /*0x10215b10*/
word_10A74FAE = 0x4000; /*0x10215b16*/
word_10A74FB0 = 0x4000; /*0x10215b1d*/
word_10A74FB2 = 0x4000; /*0x10215b24*/
word_10A74FCE = 0x4000; /*0x10215b2b*/
word_10A74FDA = 0x4000; /*0x10215b32*/
word_10A74FDC = 0x4000; /*0x10215b39*/
word_10A74FDE = 0x4000; /*0x10215b40*/
word_10A74FE2 = 0x4000; /*0x10215b47*/
word_10A74FE4 = 0x4000; /*0x10215b4e*/
word_10A74FE6 = 0x7FFF; /*0x10215b55*/
word_10A74FE8 = 0x4000; /*0x10215b5c*/
word_10A74FEA = 0x4000; /*0x10215b63*/
word_10A74FFE = 0x4000; /*0x10215b6a*/
word_10A75002 = 0x4000; /*0x10215b71*/
word_10A75008 = 0x4000; /*0x10215b78*/
word_10A7500A = 0x4000; /*0x10215b7f*/
word_10A7500E = 0x4000; /*0x10215b86*/
word_10A75010 = 0x4000; /*0x10215b8d*/
word_10A74FBE = -16384; /*0x10215b94*/
word_10A74FC0 = -16384; /*0x10215b9a*/
word_10A74FE0 = -16384; /*0x10215ba0*/
word_10A74FEC = -16384; /*0x10215ba6*/
word_10A74FEE = -16384; /*0x10215bac*/
word_10A74FF4 = -16384; /*0x10215bb2*/
word_10A74FF6 = -16384; /*0x10215bb8*/
word_10A75006 = -16384; /*0x10215bbe*/
word_10A7500C = -16384; /*0x10215bc4*/
word_10A75056 = 0x8000; /*0x10215bca*/
word_10A75058 = -16384; /*0x10215bd1*/
word_10A7505A = -8192; /*0x10215bd7*/
word_10A75072 = 0x4000; /*0x10215be0*/
word_10A75074 = 0x4000; /*0x10215be7*/
word_10A75076 = 0x4000; /*0x10215bee*/
word_10A75092 = 0x4000; /*0x10215bf5*/
word_10A7509E = 0x4000; /*0x10215bfc*/
word_10A750A0 = 0x4000; /*0x10215c03*/
word_10A750A2 = 0x4000; /*0x10215c0a*/
word_10A750A6 = 0x4000; /*0x10215c11*/
word_10A750A8 = 0x4000; /*0x10215c18*/
word_10A750AA = 0x7FFF; /*0x10215c1f*/
word_10A750AC = 0x4000; /*0x10215c26*/
word_10A750AE = 0x4000; /*0x10215c2d*/
word_10A750C2 = 0x4000; /*0x10215c34*/
word_10A750C6 = 0x4000; /*0x10215c3b*/
word_10A750CC = 0x4000; /*0x10215c42*/
word_10A750CE = 0x4000; /*0x10215c49*/
word_10A750D2 = 0x4000; /*0x10215c50*/
word_10A750D4 = 0x4000; /*0x10215c57*/
word_10A75082 = -16384; /*0x10215c5e*/
word_10A75084 = -16384; /*0x10215c64*/
word_10A750A4 = -16384; /*0x10215c6a*/
word_10A750B0 = -16384; /*0x10215c70*/
word_10A750B2 = -16384; /*0x10215c76*/
word_10A750B8 = -16384; /*0x10215c7c*/
word_10A750BA = -16384; /*0x10215c82*/
word_10A750CA = -16384; /*0x10215c88*/
word_10A750D0 = -16384; /*0x10215c8e*/
sub_10215610(a1: 0); /*0x10215c94*/
sub_10215610(a1: 1); /*0x10215c9b*/
sub_10215610(a1: 2); /*0x10215ca2*/
sub_10215610(a1: 3); /*0x10215ca9*/
sub_10215610(a1: 4); /*0x10215cb0*/
sub_10215610(a1: 5); /*0x10215cb7*/
sub_10215610(a1: 6); /*0x10215cbe*/
sub_10215610(a1: 7); /*0x10215cc5*/
sub_10215610(a1: 8); /*0x10215ccc*/
sub_10215610(a1: 9); /*0x10215cd3*/
result = sub_10215610(a1: 14); /*0x10215cda*/
byte_10A752A8 = 0; /*0x10215ce3*/
}
}
else
{
while ( result == 14 ) /*0x10215633*/
{
v2 = word_10A75262[0]; /*0x10215639*/
if ( word_10A75262[0] > 1u ) /*0x10215643*/
{
v2 = 1; /*0x10215645*/
word_10A75262[0] = 1; /*0x10215649*/
}
word_10A74F98 = 2584; /*0x10215653*/
if ( v2 != 1 ) /*0x1021565a*/
{
sub_10215610(a1: 0); /*0x10215a6d*/
sub_10215610(a1: 1); /*0x10215a74*/
word_10A74F8C = 0x2000; /*0x10215a82*/
word_10A74F8E = 0x2000; /*0x10215a88*/
word_10A75054 = 0; /*0x10215a8e*/
word_10A750F0 = 4096; /*0x10215a95*/
sub_10214680(a1: 0x77u, a2: 0x77u); /*0x10215a9e*/
sub_10214680(a1: 0x13u, a2: 0x19u); /*0x10215aa7*/
sub_10214680(a1: 0xC5u, a2: 0xC5u); /*0x10215ab6*/
sub_101CD8C0(a1: 0x76u, a2: 0x76u); /*0x10215abf*/
sub_101CD350(a1: 118, a2: (int)&unk_1067AD60, a3: 6u); /*0x10215acd*/
return sub_101CD8C0(a1: 0, a2: 0); /*0x10215adf*/
}
word_10A74F8C = 0x4000; /*0x1021566a*/
word_10A74F8E = 0; /*0x10215671*/
word_10A75054 = 2584; /*0x10215678*/
word_10A750F0 = 0; /*0x1021567f*/
sub_10214680(a1: 0xC5u, a2: 0xC5u); /*0x10215686*/
sub_10214680(a1: 0x13u, a2: 0x19u); /*0x1021568f*/
sub_10214680(a1: 0x77u, a2: 0x77u); /*0x10215698*/
sub_101CD8C0(a1: 0x76u, a2: 0x76u); /*0x102156a1*/
sub_101CD350(a1: 118, a2: (int)&unk_10679A90, a3: 6u); /*0x102156af*/
sub_101CD8C0(a1: 0, a2: 0); /*0x102156b6*/
sub_10215610(a1: 0); /*0x102156bc*/
result = 1; /*0x102156c4*/
}
switch ( result )
{
case 0:
v3 = word_10A75246; /*0x102156da*/
if ( (unsigned __int16)word_10A75246 > 0x64u ) /*0x102156e4*/
{
v3 = 100; /*0x102156e6*/
word_10A75246 = 100; /*0x102156ea*/
}
word_10A7502E = (dword_10A74F60 * ((v3 << 12) / 0x190u)) >> 13; /*0x10215725*/
word_10A750F2 = word_10A75262[0] != 1 ? 0 : word_10A7502E;
sub_10214680(a1: 0x64u, a2: 0x64u); /*0x10215735*/
result = sub_10214680(a1: 0xC6u, a2: 0xC6u); /*0x10215744*/
break; /*0x10215744*/
case 1:
v4 = word_10A75248; /*0x10215750*/
if ( (unsigned __int16)word_10A75248 > 0x64u ) /*0x1021575a*/
{
v4 = 100; /*0x1021575c*/
word_10A75248 = 100; /*0x10215760*/
}
word_10A75030 = (v4 << 12) / 0x19u; /*0x1021578e*/
word_10A750F4 = word_10A75262[0] != 1 ? 0 : word_10A75030;
sub_10214680(a1: 0x65u, a2: 0x65u); /*0x1021579e*/
result = sub_10214680(a1: 0xC7u, a2: 0xC7u); /*0x102157ad*/
break; /*0x102157b8*/
case 2:
if ( (unsigned __int16)word_10A7524A >= 0xEu ) /*0x102157c3*/
{
if ( (unsigned __int16)word_10A7524A > 0x1Du ) /*0x102157d4*/
word_10A7524A = 29; /*0x102157d6*/
}
else
{
word_10A7524A = 14; /*0x102157c5*/
}
result = sub_1021D0B0( /*0x102157f9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_10A7524A,
a4: 64,
a5: 7,
a6: &unk_1067DB50,
a7: &unk_1067DB78);
break; /*0x10215804*/
case 3:
v5 = word_10A7524C; /*0x10215805*/
if ( (unsigned __int16)word_10A7524C > 0x64u ) /*0x1021580f*/
{
v5 = 100; /*0x10215811*/
word_10A7524C = 100; /*0x10215815*/
}
word_10A75022 = (dword_10A74F60 * (2584 * (unsigned int)v5 / 0x19)) >> 13; /*0x10215845*/
word_10A750E6 = word_10A75022; /*0x1021584b*/
sub_10214680(a1: 0x5Eu, a2: 0x5Eu); /*0x10215851*/
result = sub_10214680(a1: 0xC0u, a2: 0xC0u); /*0x10215860*/
break; /*0x1021586b*/
case 4:
if ( (unsigned __int16)word_10A7524E >= 0xEu ) /*0x10215876*/
{
if ( (unsigned __int16)word_10A7524E > 0x1Du ) /*0x10215887*/
word_10A7524E = 29; /*0x10215889*/
}
else
{
word_10A7524E = 14; /*0x10215878*/
}
result = sub_1021D0B0( /*0x102158ad*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10A7524E,
a4: 64,
a5: 7,
a6: "./012",
a7: &unk_1067DB88);
break; /*0x102158b8*/
case 5:
if ( (unsigned __int16)word_10A75250 >= 0x14u ) /*0x102158c3*/
{
if ( (unsigned __int16)word_10A75250 > 0x22u ) /*0x102158d4*/
word_10A75250 = 34; /*0x102158d6*/
}
else
{
word_10A75250 = 20; /*0x102158c5*/
}
result = sub_1021D0B0( /*0x102158f9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_10A75250,
a4: 64,
a5: 7,
a6: &unk_1067DB58,
a7: &unk_1067DB80);
break; /*0x10215904*/
case 6:
v6 = word_10A75252; /*0x10215905*/
if ( (unsigned __int16)word_10A75252 > 0x64u ) /*0x1021590f*/
{
v6 = 100; /*0x10215911*/
word_10A75252 = 100; /*0x10215915*/
}
word_10A75024 = (dword_10A74F60 * (2899 * (unsigned int)v6 / 0x19)) >> 13; /*0x10215945*/
word_10A750E8 = word_10A75024; /*0x1021594b*/
sub_10214680(a1: 0x5Fu, a2: 0x5Fu); /*0x10215951*/
result = sub_10214680(a1: 0xC1u, a2: 0xC1u); /*0x10215960*/
break; /*0x1021596b*/
case 7:
if ( (unsigned __int16)word_10A75254 >= 0x22u ) /*0x10215976*/
{
if ( (unsigned __int16)word_10A75254 > 0x33u ) /*0x10215987*/
word_10A75254 = 51; /*0x10215989*/
}
else
{
word_10A75254 = 34; /*0x10215978*/
}
result = sub_1021D0B0( /*0x102159ad*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10A75254,
a4: 64,
a5: 7,
a6: "56789",
a7: &unk_1067DB98);
break; /*0x102159b8*/
case 8:
if ( (unsigned __int16)word_10A75256 >= 0x2Cu ) /*0x102159c3*/
{
if ( (unsigned __int16)word_10A75256 > 0x3Au ) /*0x102159d4*/
word_10A75256 = 58; /*0x102159d6*/
}
else
{
word_10A75256 = 44; /*0x102159c5*/
}
result = sub_1021D0B0( /*0x102159f9*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_10A75256,
a4: 64,
a5: 7,
a6: "'()*+",
a7: &unk_1067DB90);
break; /*0x10215a04*/
case 9:
v7 = dword_10A75258; /*0x10215a05*/
if ( (unsigned __int16)dword_10A75258 > 0x64u ) /*0x10215a0f*/
{
v7 = 100; /*0x10215a11*/
LOWORD(dword_10A75258) = 100; /*0x10215a15*/
}
word_10A75026 = (dword_10A74F60 * (2899 * (unsigned int)v7 / 0x19)) >> 13; /*0x10215a45*/
word_10A750EA = word_10A75026; /*0x10215a4b*/
sub_10214680(a1: 0x60u, a2: 0x60u); /*0x10215a51*/
result = sub_10214680(a1: 0xC2u, a2: 0xC2u); /*0x10215a60*/
break; /*0x10215a6b*/
default:
return result;
}
}
return result; /*0x1021574d*/
}
