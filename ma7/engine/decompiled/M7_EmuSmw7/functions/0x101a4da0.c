// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A4DA0
// address: 0x101a4da0
// end: 0x101a547b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A4DA0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
unsigned __int16 v5; // ax
unsigned __int16 v6; // ax
unsigned __int16 v7; // ax

result = a1; /*0x101a4da0*/
if ( a1 > 0xEu )
{
if ( a1 == 255 ) /*0x101a5275*/
{
byte_10A1A988 = 1; /*0x101a5292*/
word_10A1A670 = 0x8000; /*0x101a5299*/
word_10A1A672 = -16384; /*0x101a52a0*/
word_10A1A68E = 0x4000; /*0x101a52a6*/
word_10A1A690 = 0x4000; /*0x101a52ad*/
word_10A1A692 = 0x4000; /*0x101a52b4*/
word_10A1A6AE = 0x4000; /*0x101a52bb*/
word_10A1A6BA = 0x4000; /*0x101a52c2*/
word_10A1A6BC = 0x4000; /*0x101a52c9*/
word_10A1A6BE = 0x4000; /*0x101a52d0*/
word_10A1A6C2 = 0x4000; /*0x101a52d7*/
word_10A1A6C4 = 0x4000; /*0x101a52de*/
word_10A1A6C6 = 0x7FFF; /*0x101a52e5*/
word_10A1A6C8 = 0x4000; /*0x101a52ec*/
word_10A1A6CA = 0x4000; /*0x101a52f3*/
word_10A1A6DE = 0x4000; /*0x101a52fa*/
word_10A1A6E2 = 0x4000; /*0x101a5301*/
word_10A1A6E8 = 0x4000; /*0x101a5308*/
word_10A1A6EA = 0x4000; /*0x101a530f*/
word_10A1A6EE = 0x4000; /*0x101a5316*/
word_10A1A6F0 = 0x4000; /*0x101a531d*/
word_10A1A69E = -16384; /*0x101a5324*/
word_10A1A6A0 = -16384; /*0x101a532a*/
word_10A1A6C0 = -16384; /*0x101a5330*/
word_10A1A6CC = -16384; /*0x101a5336*/
word_10A1A6CE = -16384; /*0x101a533c*/
word_10A1A6D4 = -16384; /*0x101a5342*/
word_10A1A6D6 = -16384; /*0x101a5348*/
word_10A1A6E6 = -16384; /*0x101a534e*/
word_10A1A6EC = -16384; /*0x101a5354*/
word_10A1A736 = 0x8000; /*0x101a535a*/
word_10A1A738 = -16384; /*0x101a5361*/
word_10A1A73A = -8192; /*0x101a5367*/
word_10A1A752 = 0x4000; /*0x101a5370*/
word_10A1A754 = 0x4000; /*0x101a5377*/
word_10A1A756 = 0x4000; /*0x101a537e*/
word_10A1A772 = 0x4000; /*0x101a5385*/
word_10A1A77E = 0x4000; /*0x101a538c*/
word_10A1A780 = 0x4000; /*0x101a5393*/
word_10A1A782 = 0x4000; /*0x101a539a*/
word_10A1A786 = 0x4000; /*0x101a53a1*/
word_10A1A788 = 0x4000; /*0x101a53a8*/
word_10A1A78A = 0x7FFF; /*0x101a53af*/
word_10A1A78C = 0x4000; /*0x101a53b6*/
word_10A1A78E = 0x4000; /*0x101a53bd*/
word_10A1A7A2 = 0x4000; /*0x101a53c4*/
word_10A1A7A6 = 0x4000; /*0x101a53cb*/
word_10A1A7AC = 0x4000; /*0x101a53d2*/
word_10A1A7AE = 0x4000; /*0x101a53d9*/
word_10A1A7B2 = 0x4000; /*0x101a53e0*/
word_10A1A7B4 = 0x4000; /*0x101a53e7*/
word_10A1A762 = -16384; /*0x101a53ee*/
word_10A1A764 = -16384; /*0x101a53f4*/
word_10A1A784 = -16384; /*0x101a53fa*/
word_10A1A790 = -16384; /*0x101a5400*/
word_10A1A792 = -16384; /*0x101a5406*/
word_10A1A798 = -16384; /*0x101a540c*/
word_10A1A79A = -16384; /*0x101a5412*/
word_10A1A7AA = -16384; /*0x101a5418*/
word_10A1A7B0 = -16384; /*0x101a541e*/
sub_101A4DA0(a1: 0); /*0x101a5424*/
sub_101A4DA0(a1: 1); /*0x101a542b*/
sub_101A4DA0(a1: 2); /*0x101a5432*/
sub_101A4DA0(a1: 3); /*0x101a5439*/
sub_101A4DA0(a1: 4); /*0x101a5440*/
sub_101A4DA0(a1: 5); /*0x101a5447*/
sub_101A4DA0(a1: 6); /*0x101a544e*/
sub_101A4DA0(a1: 7); /*0x101a5455*/
sub_101A4DA0(a1: 8); /*0x101a545c*/
sub_101A4DA0(a1: 9); /*0x101a5463*/
result = sub_101A4DA0(a1: 14); /*0x101a546a*/
byte_10A1A988 = 0; /*0x101a5473*/
}
}
else
{
while ( result == 14 ) /*0x101a4dc3*/
{
v2 = word_10A1A942[0]; /*0x101a4dc9*/
if ( word_10A1A942[0] > 1u ) /*0x101a4dd3*/
{
v2 = 1; /*0x101a4dd5*/
word_10A1A942[0] = 1; /*0x101a4dd9*/
}
word_10A1A678 = 2584; /*0x101a4de3*/
if ( v2 != 1 ) /*0x101a4dea*/
{
sub_101A4DA0(a1: 0); /*0x101a51fd*/
sub_101A4DA0(a1: 1); /*0x101a5204*/
word_10A1A66C = 0x2000; /*0x101a5212*/
word_10A1A66E = 0x2000; /*0x101a5218*/
word_10A1A734 = 0; /*0x101a521e*/
word_10A1A7D0 = 4096; /*0x101a5225*/
sub_101A3E10(a1: 0x77u, a2: 0x77u); /*0x101a522e*/
sub_101A3E10(a1: 0x13u, a2: 0x19u); /*0x101a5237*/
sub_101A3E10(a1: 0xC5u, a2: 0xC5u); /*0x101a5246*/
sub_10166060(a1: 0x76u, a2: 0x76u); /*0x101a524f*/
sub_10165AF0(a1: 118, a2: (int)&unk_105ACD28, a3: 6u); /*0x101a525d*/
return sub_10166060(a1: 0, a2: 0); /*0x101a526f*/
}
word_10A1A66C = 0x4000; /*0x101a4dfa*/
word_10A1A66E = 0; /*0x101a4e01*/
word_10A1A734 = 2584; /*0x101a4e08*/
word_10A1A7D0 = 0; /*0x101a4e0f*/
sub_101A3E10(a1: 0xC5u, a2: 0xC5u); /*0x101a4e16*/
sub_101A3E10(a1: 0x13u, a2: 0x19u); /*0x101a4e1f*/
sub_101A3E10(a1: 0x77u, a2: 0x77u); /*0x101a4e28*/
sub_10166060(a1: 0x76u, a2: 0x76u); /*0x101a4e31*/
sub_10165AF0(a1: 118, a2: (int)&unk_105ABA58, a3: 6u); /*0x101a4e3f*/
sub_10166060(a1: 0, a2: 0); /*0x101a4e46*/
sub_101A4DA0(a1: 0); /*0x101a4e4c*/
result = 1; /*0x101a4e54*/
}
switch ( result )
{
case 0:
v3 = word_10A1A926; /*0x101a4e6a*/
if ( (unsigned __int16)word_10A1A926 > 0x64u ) /*0x101a4e74*/
{
v3 = 100; /*0x101a4e76*/
word_10A1A926 = 100; /*0x101a4e7a*/
}
word_10A1A70E = (dword_10A1A640 * ((v3 << 12) / 0x190u)) >> 13; /*0x101a4eb5*/
word_10A1A7D2 = word_10A1A942[0] != 1 ? 0 : word_10A1A70E;
sub_101A3E10(a1: 0x64u, a2: 0x64u); /*0x101a4ec5*/
result = sub_101A3E10(a1: 0xC6u, a2: 0xC6u); /*0x101a4ed4*/
break; /*0x101a4ed4*/
case 1:
v4 = word_10A1A928; /*0x101a4ee0*/
if ( (unsigned __int16)word_10A1A928 > 0x64u ) /*0x101a4eea*/
{
v4 = 100; /*0x101a4eec*/
word_10A1A928 = 100; /*0x101a4ef0*/
}
word_10A1A710 = (v4 << 12) / 0x19u; /*0x101a4f1e*/
word_10A1A7D4 = word_10A1A942[0] != 1 ? 0 : word_10A1A710;
sub_101A3E10(a1: 0x65u, a2: 0x65u); /*0x101a4f2e*/
result = sub_101A3E10(a1: 0xC7u, a2: 0xC7u); /*0x101a4f3d*/
break; /*0x101a4f48*/
case 2:
if ( (unsigned __int16)word_10A1A92A >= 0xEu ) /*0x101a4f53*/
{
if ( (unsigned __int16)word_10A1A92A > 0x1Du ) /*0x101a4f64*/
word_10A1A92A = 29; /*0x101a4f66*/
}
else
{
word_10A1A92A = 14; /*0x101a4f55*/
}
result = sub_101AC5B0( /*0x101a4f89*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_10A1A92A,
a4: 64,
a5: 7,
a6: &unk_105AFB18,
a7: &unk_105AFB40);
break; /*0x101a4f94*/
case 3:
v5 = word_10A1A92C; /*0x101a4f95*/
if ( (unsigned __int16)word_10A1A92C > 0x64u ) /*0x101a4f9f*/
{
v5 = 100; /*0x101a4fa1*/
word_10A1A92C = 100; /*0x101a4fa5*/
}
word_10A1A702 = (dword_10A1A640 * (2584 * (unsigned int)v5 / 0x19)) >> 13; /*0x101a4fd5*/
word_10A1A7C6 = word_10A1A702; /*0x101a4fdb*/
sub_101A3E10(a1: 0x5Eu, a2: 0x5Eu); /*0x101a4fe1*/
result = sub_101A3E10(a1: 0xC0u, a2: 0xC0u); /*0x101a4ff0*/
break; /*0x101a4ffb*/
case 4:
if ( (unsigned __int16)word_10A1A92E >= 0xEu ) /*0x101a5006*/
{
if ( (unsigned __int16)word_10A1A92E > 0x1Du ) /*0x101a5017*/
word_10A1A92E = 29; /*0x101a5019*/
}
else
{
word_10A1A92E = 14; /*0x101a5008*/
}
result = sub_101AC5B0( /*0x101a503d*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10A1A92E,
a4: 64,
a5: 7,
a6: "./012",
a7: &unk_105AFB50);
break; /*0x101a5048*/
case 5:
if ( (unsigned __int16)word_10A1A930 >= 0x14u ) /*0x101a5053*/
{
if ( (unsigned __int16)word_10A1A930 > 0x22u ) /*0x101a5064*/
word_10A1A930 = 34; /*0x101a5066*/
}
else
{
word_10A1A930 = 20; /*0x101a5055*/
}
result = sub_101AC5B0( /*0x101a5089*/
a1: 2,
a2: 17,
a3: (unsigned __int8)word_10A1A930,
a4: 64,
a5: 7,
a6: &unk_105AFB20,
a7: &unk_105AFB48);
break; /*0x101a5094*/
case 6:
v6 = word_10A1A932; /*0x101a5095*/
if ( (unsigned __int16)word_10A1A932 > 0x64u ) /*0x101a509f*/
{
v6 = 100; /*0x101a50a1*/
word_10A1A932 = 100; /*0x101a50a5*/
}
word_10A1A704 = (dword_10A1A640 * (2899 * (unsigned int)v6 / 0x19)) >> 13; /*0x101a50d5*/
word_10A1A7C8 = word_10A1A704; /*0x101a50db*/
sub_101A3E10(a1: 0x5Fu, a2: 0x5Fu); /*0x101a50e1*/
result = sub_101A3E10(a1: 0xC1u, a2: 0xC1u); /*0x101a50f0*/
break; /*0x101a50fb*/
case 7:
if ( (unsigned __int16)word_10A1A934 >= 0x22u ) /*0x101a5106*/
{
if ( (unsigned __int16)word_10A1A934 > 0x33u ) /*0x101a5117*/
word_10A1A934 = 51; /*0x101a5119*/
}
else
{
word_10A1A934 = 34; /*0x101a5108*/
}
result = sub_101AC5B0( /*0x101a513d*/
a1: 2,
a2: 5,
a3: (unsigned __int8)word_10A1A934,
a4: 64,
a5: 7,
a6: "56789",
a7: &unk_105AFB60);
break; /*0x101a5148*/
case 8:
if ( (unsigned __int16)word_10A1A936 >= 0x2Cu ) /*0x101a5153*/
{
if ( (unsigned __int16)word_10A1A936 > 0x3Au ) /*0x101a5164*/
word_10A1A936 = 58; /*0x101a5166*/
}
else
{
word_10A1A936 = 44; /*0x101a5155*/
}
result = sub_101AC5B0( /*0x101a5189*/
a1: 2,
a2: 4,
a3: (unsigned __int8)word_10A1A936,
a4: 64,
a5: 7,
a6: "'()*+",
a7: &unk_105AFB58);
break; /*0x101a5194*/
case 9:
v7 = dword_10A1A938; /*0x101a5195*/
if ( (unsigned __int16)dword_10A1A938 > 0x64u ) /*0x101a519f*/
{
v7 = 100; /*0x101a51a1*/
LOWORD(dword_10A1A938) = 100; /*0x101a51a5*/
}
word_10A1A706 = (dword_10A1A640 * (2899 * (unsigned int)v7 / 0x19)) >> 13; /*0x101a51d5*/
word_10A1A7CA = word_10A1A706; /*0x101a51db*/
sub_101A3E10(a1: 0x60u, a2: 0x60u); /*0x101a51e1*/
result = sub_101A3E10(a1: 0xC2u, a2: 0xC2u); /*0x101a51f0*/
break; /*0x101a51fb*/
default:
return result;
}
}
return result; /*0x101a4edd*/
}
