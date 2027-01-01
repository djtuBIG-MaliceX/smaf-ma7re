// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10276210
// address: 0x10276210
// end: 0x102768eb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10276210(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
unsigned __int16 v6; // ax
unsigned __int16 v7; // ax

result = a1; /*0x10276210*/
if ( a1 > 0xEu )
{
if ( a1 == 255 ) /*0x102766e5*/
{
byte_10AB5410 = 1; /*0x10276702*/
word_10AB50F8 = 0x8000; /*0x10276709*/
word_10AB50FA = -16384; /*0x10276710*/
word_10AB5116 = 0x4000; /*0x10276716*/
word_10AB5118 = 0x4000; /*0x1027671d*/
word_10AB511A = 0x4000; /*0x10276724*/
word_10AB5136 = 0x4000; /*0x1027672b*/
word_10AB5142 = 0x4000; /*0x10276732*/
word_10AB5144 = 0x4000; /*0x10276739*/
word_10AB5146 = 0x4000; /*0x10276740*/
word_10AB514A = 0x4000; /*0x10276747*/
word_10AB514C = 0x4000; /*0x1027674e*/
word_10AB514E = 0x7FFF; /*0x10276755*/
word_10AB5150 = 0x4000; /*0x1027675c*/
word_10AB5152 = 0x4000; /*0x10276763*/
word_10AB5166 = 0x4000; /*0x1027676a*/
word_10AB516A = 0x4000; /*0x10276771*/
word_10AB5170 = 0x4000; /*0x10276778*/
word_10AB5172 = 0x4000; /*0x1027677f*/
word_10AB5176 = 0x4000; /*0x10276786*/
word_10AB5178 = 0x4000; /*0x1027678d*/
word_10AB5126 = -16384; /*0x10276794*/
word_10AB5128 = -16384; /*0x1027679a*/
word_10AB5148 = -16384; /*0x102767a0*/
word_10AB5154 = -16384; /*0x102767a6*/
word_10AB5156 = -16384; /*0x102767ac*/
word_10AB515C = -16384; /*0x102767b2*/
word_10AB515E = -16384; /*0x102767b8*/
word_10AB516E = -16384; /*0x102767be*/
word_10AB5174 = -16384; /*0x102767c4*/
word_10AB51BE = 0x8000; /*0x102767ca*/
word_10AB51C0 = -16384; /*0x102767d1*/
word_10AB51C2 = -8192; /*0x102767d7*/
word_10AB51DA = 0x4000; /*0x102767e0*/
word_10AB51DC = 0x4000; /*0x102767e7*/
word_10AB51DE = 0x4000; /*0x102767ee*/
word_10AB51FA = 0x4000; /*0x102767f5*/
word_10AB5206 = 0x4000; /*0x102767fc*/
word_10AB5208 = 0x4000; /*0x10276803*/
word_10AB520A = 0x4000; /*0x1027680a*/
word_10AB520E = 0x4000; /*0x10276811*/
word_10AB5210 = 0x4000; /*0x10276818*/
word_10AB5212 = 0x7FFF; /*0x1027681f*/
word_10AB5214 = 0x4000; /*0x10276826*/
word_10AB5216 = 0x4000; /*0x1027682d*/
word_10AB522A = 0x4000; /*0x10276834*/
word_10AB522E = 0x4000; /*0x1027683b*/
word_10AB5234 = 0x4000; /*0x10276842*/
word_10AB5236 = 0x4000; /*0x10276849*/
word_10AB523A = 0x4000; /*0x10276850*/
word_10AB523C = 0x4000; /*0x10276857*/
word_10AB51EA = -16384; /*0x1027685e*/
word_10AB51EC = -16384; /*0x10276864*/
word_10AB520C = -16384; /*0x1027686a*/
word_10AB5218 = -16384; /*0x10276870*/
word_10AB521A = -16384; /*0x10276876*/
word_10AB5220 = -16384; /*0x1027687c*/
word_10AB5222 = -16384; /*0x10276882*/
word_10AB5232 = -16384; /*0x10276888*/
word_10AB5238 = -16384; /*0x1027688e*/
sub_10276210(a1: 0); /*0x10276894*/
sub_10276210(a1: 1); /*0x1027689b*/
sub_10276210(a1: 2); /*0x102768a2*/
sub_10276210(a1: 3); /*0x102768a9*/
sub_10276210(a1: 4); /*0x102768b0*/
sub_10276210(a1: 5); /*0x102768b7*/
sub_10276210(a1: 6); /*0x102768be*/
sub_10276210(a1: 7); /*0x102768c5*/
sub_10276210(a1: 8); /*0x102768cc*/
sub_10276210(a1: 9); /*0x102768d3*/
result = sub_10276210(a1: 14); /*0x102768da*/
byte_10AB5410 = 0; /*0x102768e3*/
}
}
else
{
while ( result == 14 ) /*0x10276233*/
{
v2 = word_10AB53CA[0]; /*0x10276239*/
if ( word_10AB53CA[0] > 1u ) /*0x10276243*/
{
v2 = 1; /*0x10276245*/
word_10AB53CA[0] = 1; /*0x10276249*/
}
word_10AB5100 = 2584; /*0x10276253*/
if ( v2 != 1 ) /*0x1027625a*/
{
sub_10276210(a1: 0); /*0x1027666d*/
sub_10276210(a1: 1); /*0x10276674*/
word_10AB50F4 = 0x2000; /*0x10276682*/
word_10AB50F6 = 0x2000; /*0x10276688*/
word_10AB51BC = 0; /*0x1027668e*/
word_10AB5258 = 4096; /*0x10276695*/
sub_10275280(a1: 0x77u, a2: 0x77u); /*0x1027669e*/
sub_10275280(a1: 0x13u, a2: 0x19u); /*0x102766a7*/
sub_10275280(a1: 0xC5u, a2: 0xC5u); /*0x102766b6*/
sub_1023C8F0(a1: 0x76u, a2: 0x76u); /*0x102766bf*/
sub_1023C380(a1: 118, a2: (int)&unk_10743928, a3: 6u); /*0x102766cd*/
return sub_1023C8F0(a1: 0, a2: 0); /*0x102766df*/
}
word_10AB50F4 = 0x4000; /*0x1027626a*/
word_10AB50F6 = 0; /*0x10276271*/
word_10AB51BC = 2584; /*0x10276278*/
word_10AB5258 = 0; /*0x1027627f*/
sub_10275280(a1: 0xC5u, a2: 0xC5u); /*0x10276286*/
sub_10275280(a1: 0x13u, a2: 0x19u); /*0x1027628f*/
sub_10275280(a1: 0x77u, a2: 0x77u); /*0x10276298*/
sub_1023C8F0(a1: 0x76u, a2: 0x76u); /*0x102762a1*/
sub_1023C380(a1: 118, a2: (int)&unk_10742658, a3: 6u); /*0x102762af*/
sub_1023C8F0(a1: 0, a2: 0); /*0x102762b6*/
sub_10276210(a1: 0); /*0x102762bc*/
result = 1; /*0x102762c4*/
}
switch ( result )
{
case 0:
v3 = word_10AB53AE; /*0x102762da*/
if ( (unsigned __int16)word_10AB53AE > 0x64u ) /*0x102762e4*/
{
v3 = 100; /*0x102762e6*/
word_10AB53AE = 100; /*0x102762ea*/
}
word_10AB5196 = (dword_10AB50C8 * ((v3 << 12) / 0x190u)) >> 13; /*0x10276325*/
word_10AB525A = word_10AB53CA[0] != 1 ? 0 : word_10AB5196;
sub_10275280(a1: 0x64u, a2: 0x64u); /*0x10276335*/
result = sub_10275280(a1: 0xC6u, a2: 0xC6u); /*0x10276344*/
break; /*0x10276344*/
case 1:
v4 = word_10AB53B0; /*0x10276350*/
if ( (unsigned __int16)word_10AB53B0 > 0x64u ) /*0x1027635a*/
{
v4 = 100; /*0x1027635c*/
word_10AB53B0 = 100; /*0x10276360*/
}
word_10AB5198 = (v4 << 12) / 0x19u; /*0x1027638e*/
word_10AB525C = word_10AB53CA[0] != 1 ? 0 : word_10AB5198;
sub_10275280(a1: 0x65u, a2: 0x65u); /*0x1027639e*/
result = sub_10275280(a1: 0xC7u, a2: 0xC7u); /*0x102763ad*/
break; /*0x102763b8*/
case 2:
if ( (unsigned __int16)word_10AB53B2 >= 0xEu ) /*0x102763c3*/
{
if ( (unsigned __int16)word_10AB53B2 > 0x1Du ) /*0x102763d4*/
word_10AB53B2 = 29; /*0x102763d6*/
}
else
{
word_10AB53B2 = 14; /*0x102763c5*/
}
result = sub_1027DC80( /*0x102763f9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_10AB53B2,
a4: 64,
a5: 7,
a6: &unk_107464B8,
a7: &unk_107464E0);
break; /*0x10276404*/
case 3:
v5 = word_10AB53B4; /*0x10276405*/
if ( (unsigned __int16)word_10AB53B4 > 0x64u ) /*0x1027640f*/
{
v5 = 100; /*0x10276411*/
word_10AB53B4 = 100; /*0x10276415*/
}
word_10AB518A = (dword_10AB50C8 * (2584 * (unsigned int)v5 / 0x19)) >> 13; /*0x10276445*/
word_10AB524E = word_10AB518A; /*0x1027644b*/
sub_10275280(a1: 0x5Eu, a2: 0x5Eu); /*0x10276451*/
result = sub_10275280(a1: 0xC0u, a2: 0xC0u); /*0x10276460*/
break; /*0x1027646b*/
case 4:
if ( (unsigned __int16)word_10AB53B6 >= 0xEu ) /*0x10276476*/
{
if ( (unsigned __int16)word_10AB53B6 > 0x1Du ) /*0x10276487*/
word_10AB53B6 = 29; /*0x10276489*/
}
else
{
word_10AB53B6 = 14; /*0x10276478*/
}
result = sub_1027DC80( /*0x102764ad*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10AB53B6,
a4: 64,
a5: 7,
a6: "./012",
a7: &unk_107464F0);
break; /*0x102764b8*/
case 5:
if ( (unsigned __int16)word_10AB53B8 >= 0x14u ) /*0x102764c3*/
{
if ( (unsigned __int16)word_10AB53B8 > 0x22u ) /*0x102764d4*/
word_10AB53B8 = 34; /*0x102764d6*/
}
else
{
word_10AB53B8 = 20; /*0x102764c5*/
}
result = sub_1027DC80( /*0x102764f9*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_10AB53B8,
a4: 64,
a5: 7,
a6: &unk_107464C0,
a7: &unk_107464E8);
break; /*0x10276504*/
case 6:
v6 = word_10AB53BA; /*0x10276505*/
if ( (unsigned __int16)word_10AB53BA > 0x64u ) /*0x1027650f*/
{
v6 = 100; /*0x10276511*/
word_10AB53BA = 100; /*0x10276515*/
}
word_10AB518C = (dword_10AB50C8 * (2899 * (unsigned int)v6 / 0x19)) >> 13; /*0x10276545*/
word_10AB5250 = word_10AB518C; /*0x1027654b*/
sub_10275280(a1: 0x5Fu, a2: 0x5Fu); /*0x10276551*/
result = sub_10275280(a1: 0xC1u, a2: 0xC1u); /*0x10276560*/
break; /*0x1027656b*/
case 7:
if ( (unsigned __int16)word_10AB53BC >= 0x22u ) /*0x10276576*/
{
if ( (unsigned __int16)word_10AB53BC > 0x33u ) /*0x10276587*/
word_10AB53BC = 51; /*0x10276589*/
}
else
{
word_10AB53BC = 34; /*0x10276578*/
}
result = sub_1027DC80( /*0x102765ad*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10AB53BC,
a4: 64,
a5: 7,
a6: "56789",
a7: &unk_10746500);
break; /*0x102765b8*/
case 8:
if ( (unsigned __int16)word_10AB53BE >= 0x2Cu ) /*0x102765c3*/
{
if ( (unsigned __int16)word_10AB53BE > 0x3Au ) /*0x102765d4*/
word_10AB53BE = 58; /*0x102765d6*/
}
else
{
word_10AB53BE = 44; /*0x102765c5*/
}
result = sub_1027DC80( /*0x102765f9*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_10AB53BE,
a4: 64,
a5: 7,
a6: "'()*+",
a7: &unk_107464F8);
break; /*0x10276604*/
case 9:
v7 = dword_10AB53C0; /*0x10276605*/
if ( (unsigned __int16)dword_10AB53C0 > 0x64u ) /*0x1027660f*/
{
v7 = 100; /*0x10276611*/
LOWORD(dword_10AB53C0) = 100; /*0x10276615*/
}
word_10AB518E = (dword_10AB50C8 * (2899 * (unsigned int)v7 / 0x19)) >> 13; /*0x10276645*/
word_10AB5252 = word_10AB518E; /*0x1027664b*/
sub_10275280(a1: 0x60u, a2: 0x60u); /*0x10276651*/
result = sub_10275280(a1: 0xC2u, a2: 0xC2u); /*0x10276660*/
break; /*0x1027666b*/
default:
return result;
}
}
return result; /*0x1027634d*/
}
