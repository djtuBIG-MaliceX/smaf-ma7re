// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10050C80
// address: 0x10050c80
// end: 0x10051094
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10050C80()
{
char *v0; // esi
char *v1; // esi
char *v2; // eax
char *v3; // esi
int *v4; // edi
char *v5; // esi
_DWORD v7[3]; // [esp+Ch] [ebp-Ch] BYREF

v7[0] = -60; /*0x10050c90*/
v7[1] = 0; /*0x10050c98*/
v7[2] = 1000; /*0x10050c9c*/
sub_10078850(a1: &unk_107EAA20, a2: 0, a3: 50); /*0x10050ca4*/
dword_107EA97C = (int)&unk_107EAA90; /*0x10050cb3*/
word_107EAAC0 = 0; /*0x10050cbd*/
dword_107EA980 = (int)&unk_107EAB40; /*0x10050cc4*/
word_107EAB70 = 1; /*0x10050cce*/
dword_107EA984 = (int)&unk_107EABF0; /*0x10050cd5*/
word_107EAC20 = 2; /*0x10050cdf*/
dword_107EA988 = (int)&unk_107EACA0; /*0x10050ce8*/
word_107EACD0 = 3; /*0x10050cf2*/
dword_107EA98C = (int)byte_107EAD50; /*0x10050cfb*/
word_107EAD80 = 4; /*0x10050d05*/
dword_107EA990 = (int)byte_107EAE00; /*0x10050d0e*/
word_107EAE30 = 5; /*0x10050d18*/
sub_10068620(a1: &unk_107E9788); /*0x10050d21*/
dword_107E9780 = sub_100CF600(a1: &unk_107E9788); /*0x10050d36*/
sub_10273080(a1: dword_107E9780, a2: 48000); /*0x10050d3b*/
dword_107E9778 = 0xFFFF; /*0x10050d46*/
dword_107EA9B4 = 0xFFFF; /*0x10050d4b*/
sub_10273060(a1: dword_107E9780, a2: 0xFFFF); /*0x10050d56*/
sub_100686E0(a1: dword_107E9780, a2: 1); /*0x10050d63*/
sub_100686A0(a1: dword_107E9780, a2: 0); /*0x10050d70*/
v0 = (char *)&unk_107EAA90; /*0x10050d78*/
do /*0x10050da5*/
{
sub_10136CE0(a1: v0, a2: &unk_107E9788); /*0x10050d86*/
sub_10136AC0(a1: v0, a2: 48000); /*0x10050d91*/
v0 += 176; /*0x10050d96*/
}
while ( (int)v0 < (int)byte_107EAD50 ); /*0x10050da5*/
dword_107EA9C0 = 0; /*0x10050da7*/
dword_107EA9A8 = 0; /*0x10050dad*/
word_107EA9AE = 0; /*0x10050db3*/
word_107EA9AC = 0; /*0x10050dba*/
dword_107EA9B0 = 150; /*0x10050dc1*/
dword_107EA99C = 0; /*0x10050dcb*/
v1 = byte_107EAD50; /*0x10050dd1*/
do /*0x10050e1b*/
{
sub_10136CE0(a1: v1, a2: &unk_107E9788); /*0x10050de6*/
sub_10136AC0(a1: v1, a2: 48000); /*0x10050df1*/
sub_10136A30(a1: v1, a2: 1000); /*0x10050dfc*/
sub_1020E6A0(a1: v1, a2: 10000); /*0x10050e07*/
v1 += 176; /*0x10050e0c*/
}
while ( (int)v1 <= (int)byte_107EAE00 ); /*0x10050e1b*/
sub_100CF500(a1: byte_107EAD50, a2: v7); /*0x10050e27*/
v7[0] = -v7[0]; /*0x10050e3c*/
sub_100CF500(a1: byte_107EAE00, a2: v7); /*0x10050e40*/
byte_107EAA84 = 0x80; /*0x10050e47*/
byte_107EAA8A = 0x80; /*0x10050e4c*/
byte_107EAEB1 = 32; /*0x10050e53*/
byte_107EAEB3 = 32; /*0x10050e58*/
dword_107EA9A4 = 100; /*0x10050e60*/
dword_107EA9A0 = 0; /*0x10050e6a*/
dword_107EA9C4 = 0; /*0x10050e70*/
byte_107EAA85 = 0; /*0x10050e76*/
byte_107EAA86 = 127; /*0x10050e7c*/
byte_107EAA87 = -1; /*0x10050e83*/
byte_107EAA88 = 0; /*0x10050e8a*/
byte_107EAA89 = 0; /*0x10050e90*/
byte_107EAA8B = 0; /*0x10050e96*/
byte_107EAA8C = 127; /*0x10050e9c*/
byte_107EAA8D = -1; /*0x10050ea3*/
byte_107EAA8E = 0; /*0x10050eaa*/
byte_107EAA8F = 0; /*0x10050eb0*/
byte_107EAEB0 = 0; /*0x10050eb6*/
byte_107EAEB2 = 0; /*0x10050ebc*/
v2 = &byte_1095A259; /*0x10050ec2*/
do /*0x10050ed4*/
{
*(v2 - 1) = 0; /*0x10050ec7*/
*v2 = 0; /*0x10050eca*/
v2 += 2; /*0x10050ecc*/
}
while ( (int)v2 < (int)&unk_1095A30B ); /*0x10050ed4*/
dword_107EA9B8 = 1; /*0x10050edb*/
dword_107EA9BC = 0; /*0x10050ee1*/
dword_107E977C = sub_1020E7E0(a1: &unk_107E9788); /*0x10050ef1*/
dword_107EA9C8 = 0; /*0x10050efe*/
dword_107EA9CC = 0x4000; /*0x10050f04*/
dword_107EA9DC = 255; /*0x10050f0a*/
dword_107EA9D0 = 0x4000; /*0x10050f0f*/
dword_107EA9E0 = 255; /*0x10050f15*/
dword_107EA9D4 = 0x4000; /*0x10050f1a*/
dword_107EA9E4 = 255; /*0x10050f20*/
dword_107EA9D8 = 0x4000; /*0x10050f25*/
dword_107EA9E8 = 255; /*0x10050f2b*/
dword_107EAA0C = 0; /*0x10050f30*/
word_107EAA10 = 4096; /*0x10050f36*/
word_107EAA12 = 0; /*0x10050f3f*/
dword_107EAA14 = 0; /*0x10050f46*/
dword_107EAA1C = (unsigned __int8)sub_10004250(); /*0x10050f57*/
if ( dword_107EAA1C != 2 ) /*0x10050f5c*/
{
v3 = (char *)&unk_107EAA90; /*0x10050f5e*/
do /*0x10050f79*/
{
sub_10136A80(a1: v3, a2: 0); /*0x10050f65*/
v3 += 176; /*0x10050f6a*/
}
while ( (int)v3 < (int)&byte_107EAEB0 ); /*0x10050f79*/
}
sub_1020E7B0(a1: &unk_107E9788, a2: 20); /*0x10050f82*/
sub_100CF610(a1: &unk_107E9788); /*0x10050f8c*/
sub_1020E7F0(a1: &unk_107E9788, a2: &dword_107EA97C, a3: 6); /*0x10050f9d*/
sub_10068680(a1: &unk_107E9788, a2: 1000); /*0x10050fac*/
*(_DWORD *)(dword_107E97BC + 4448) = 0; /*0x10050fb9*/
v4 = &dword_107EA9FC; /*0x10050fbf*/
v5 = (char *)&unk_107EAA90; /*0x10050fc4*/
do /*0x10050fed*/
{
*(v4 - 4) = sub_1020E6D0(a1: v5); /*0x10050fd6*/
*v4 = 0; /*0x10050fd9*/
v5 += 176; /*0x10050fdb*/
++v4; /*0x10050fe4*/
}
while ( (int)v5 < (int)byte_107EAD50 ); /*0x10050fed*/
sub_1020E710(a1: byte_107EAD50, a2: 5); /*0x10050ff6*/
sub_1020E710(a1: byte_107EAE00, a2: 5); /*0x10051002*/
dword_107EAA18 = 0; /*0x10051010*/
byte_10959EF0 = -2; /*0x10051016*/
dword_10959EE8 = 0; /*0x1005101b*/
byte_10959EF1 = -2; /*0x10051021*/
dword_10959EF4 = 0; /*0x10051026*/
dword_10959EFC = 0; /*0x1005102c*/
byte_10959EF8 = 0; /*0x10051032*/
word_10959F00 = 0; /*0x10051038*/
byte_10959F0C = 0; /*0x1005103f*/
dword_10959F04 = 127; /*0x10051045*/
dword_10959F08 = 0x2000; /*0x1005104f*/
byte_10959F0D = 0; /*0x10051059*/
sub_100679F0(a1: 11, a2: 251); /*0x1005105f*/
sub_100679F0(a1: 2, a2: 251); /*0x1005106b*/
sub_100679F0(a1: 14, a2: 251); /*0x10051077*/
sub_100679F0(a1: 5, a2: 251); /*0x10051083*/
return 0; /*0x1005108b*/
}
