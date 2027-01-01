// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F74A0
// address: 0x101f74a0
// end: 0x101f78b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101F74A0()
{
char *v0; // esi
char *v1; // esi
char *v2; // eax
char *v3; // esi
int *v4; // edi
char *v5; // esi
_DWORD v7[3]; // [esp+Ch] [ebp-Ch] BYREF

v7[0] = -60; /*0x101f74b0*/
v7[1] = 0; /*0x101f74b8*/
v7[2] = 1000; /*0x101f74bc*/
sub_10078850(a1: 0, a2: byte_10A6B360, a3: 0, a4: 0x32u); /*0x101f74c4*/
dword_10A6B2BC = (int)&unk_10A6B3D0; /*0x101f74d3*/
word_10A6B400 = 0; /*0x101f74dd*/
dword_10A6B2C0 = (int)&unk_10A6B480; /*0x101f74e4*/
word_10A6B4B0 = 1; /*0x101f74ee*/
dword_10A6B2C4 = (int)&unk_10A6B530; /*0x101f74f5*/
word_10A6B560 = 2; /*0x101f74ff*/
dword_10A6B2C8 = (int)&unk_10A6B5E0; /*0x101f7508*/
word_10A6B610 = 3; /*0x101f7512*/
dword_10A6B2CC = (int)byte_10A6B690; /*0x101f751b*/
word_10A6B6C0 = 4; /*0x101f7525*/
dword_10A6B2D0 = (int)byte_10A6B740; /*0x101f752e*/
word_10A6B770 = 5; /*0x101f7538*/
sub_1020E730(a1: dword_10A6A0C8); /*0x101f7541*/
dword_10A6A0C0 = sub_100CF600(a1: (int)dword_10A6A0C8); /*0x101f7556*/
sub_10273080(a1: dword_10A6A0C0, a2: 48000); /*0x101f755b*/
dword_10A6A0B8 = 0xFFFF; /*0x101f7566*/
dword_10A6B2F4 = 0xFFFF; /*0x101f756b*/
sub_10273060(a1: dword_10A6A0C0, a2: 0xFFFF); /*0x101f7576*/
sub_100686E0(a1: (int *)dword_10A6A0C0, a2: 1); /*0x101f7583*/
sub_100686A0(a1: (int *)dword_10A6A0C0, a2: 0); /*0x101f7590*/
v0 = (char *)&unk_10A6B3D0; /*0x101f7598*/
do /*0x101f75c5*/
{
sub_10136CE0(a1: (int)v0, a2: (int)dword_10A6A0C8); /*0x101f75a6*/
sub_10136AC0(a1: (int)v0, a2: 48000); /*0x101f75b1*/
v0 += 176; /*0x101f75b6*/
}
while ( (int)v0 < (int)byte_10A6B690 ); /*0x101f75c5*/
dword_10A6B300 = 0; /*0x101f75c7*/
dword_10A6B2E8 = 0; /*0x101f75cd*/
word_10A6B2EE = 0; /*0x101f75d3*/
word_10A6B2EC = 0; /*0x101f75da*/
dword_10A6B2F0 = 150; /*0x101f75e1*/
dword_10A6B2DC = 0; /*0x101f75eb*/
v1 = byte_10A6B690; /*0x101f75f1*/
do /*0x101f763b*/
{
sub_10136CE0(a1: (int)v1, a2: (int)dword_10A6A0C8); /*0x101f7606*/
sub_10136AC0(a1: (int)v1, a2: 48000); /*0x101f7611*/
sub_10136A30(a1: (int)v1, a2: 1000); /*0x101f761c*/
sub_1020E6A0(a1: v1, a2: 10000); /*0x101f7627*/
v1 += 176; /*0x101f762c*/
}
while ( (int)v1 <= (int)byte_10A6B740 ); /*0x101f763b*/
sub_100CF500(a1: (int)byte_10A6B690, a2: v7); /*0x101f7647*/
v7[0] = -v7[0]; /*0x101f765c*/
sub_100CF500(a1: (int)byte_10A6B740, a2: v7); /*0x101f7660*/
byte_10A6B3C4 = 0x80; /*0x101f7667*/
byte_10A6B3CA = 0x80; /*0x101f766c*/
byte_10A6B7F1 = 32; /*0x101f7673*/
byte_10A6B7F3 = 32; /*0x101f7678*/
dword_10A6B2E4 = 100; /*0x101f7680*/
dword_10A6B2E0 = 0; /*0x101f768a*/
dword_10A6B304 = 0; /*0x101f7690*/
byte_10A6B3C5 = 0; /*0x101f7696*/
byte_10A6B3C6 = 127; /*0x101f769c*/
byte_10A6B3C7 = -1; /*0x101f76a3*/
byte_10A6B3C8 = 0; /*0x101f76aa*/
byte_10A6B3C9 = 0; /*0x101f76b0*/
byte_10A6B3CB = 0; /*0x101f76b6*/
byte_10A6B3CC = 127; /*0x101f76bc*/
byte_10A6B3CD = -1; /*0x101f76c3*/
byte_10A6B3CE = 0; /*0x101f76ca*/
byte_10A6B3CF = 0; /*0x101f76d0*/
byte_10A6B7F0 = 0; /*0x101f76d6*/
byte_10A6B7F2 = 0; /*0x101f76dc*/
v2 = &byte_10A752B1; /*0x101f76e2*/
do /*0x101f76f4*/
{
*(v2 - 1) = 0; /*0x101f76e7*/
*v2 = 0; /*0x101f76ea*/
v2 += 2; /*0x101f76ec*/
}
while ( (int)v2 < (int)&unk_10A75363 ); /*0x101f76f4*/
dword_10A6B2F8 = 1; /*0x101f76fb*/
dword_10A6B2FC = 0; /*0x101f7701*/
dword_10A6A0BC = sub_1020E7E0(a1: dword_10A6A0C8); /*0x101f7711*/
dword_10A6B308 = 0; /*0x101f771e*/
dword_10A6B30C = 0x4000; /*0x101f7724*/
dword_10A6B31C = 255; /*0x101f772a*/
dword_10A6B310 = 0x4000; /*0x101f772f*/
dword_10A6B320 = 255; /*0x101f7735*/
dword_10A6B314 = 0x4000; /*0x101f773a*/
dword_10A6B324 = 255; /*0x101f7740*/
dword_10A6B318 = 0x4000; /*0x101f7745*/
dword_10A6B328 = 255; /*0x101f774b*/
dword_10A6B34C = 0; /*0x101f7750*/
word_10A6B350 = 4096; /*0x101f7756*/
word_10A6B352 = 0; /*0x101f775f*/
dword_10A6B354 = 0; /*0x101f7766*/
dword_10A6B35C = (unsigned __int8)sub_10004250(); /*0x101f7777*/
if ( dword_10A6B35C != 2 ) /*0x101f777c*/
{
v3 = (char *)&unk_10A6B3D0; /*0x101f777e*/
do /*0x101f7799*/
{
sub_10136A80(a1: (int)v3, a2: 0); /*0x101f7785*/
v3 += 176; /*0x101f778a*/
}
while ( (int)v3 < (int)&byte_10A6B7F0 ); /*0x101f7799*/
}
sub_1020E7B0(a1: dword_10A6A0C8, a2: 20); /*0x101f77a2*/
sub_100CF610(a1: dword_10A6A0C8); /*0x101f77ac*/
sub_1020E7F0(a1: dword_10A6A0C8, a2: &dword_10A6B2BC, a3: 6); /*0x101f77bd*/
sub_1020E790(a1: dword_10A6A0C8, a2: 1000); /*0x101f77cc*/
*(_DWORD *)(dword_10A6A0FC + 4448) = 0; /*0x101f77d9*/
v4 = &dword_10A6B33C; /*0x101f77df*/
v5 = (char *)&unk_10A6B3D0; /*0x101f77e4*/
do /*0x101f780d*/
{
*(v4 - 4) = sub_1020E6D0(a1: v5); /*0x101f77f6*/
*v4 = 0; /*0x101f77f9*/
v5 += 176; /*0x101f77fb*/
++v4; /*0x101f7804*/
}
while ( (int)v5 < (int)byte_10A6B690 ); /*0x101f780d*/
sub_1020E710(a1: byte_10A6B690, a2: 5); /*0x101f7816*/
sub_1020E710(a1: byte_10A6B740, a2: 5); /*0x101f7822*/
dword_10A6B358 = 0; /*0x101f7830*/
byte_10A74F48 = -2; /*0x101f7836*/
dword_10A74F40 = 0; /*0x101f783b*/
byte_10A74F49 = -2; /*0x101f7841*/
dword_10A74F4C = 0; /*0x101f7846*/
dword_10A74F54 = 0; /*0x101f784c*/
byte_10A74F50 = 0; /*0x101f7852*/
word_10A74F58 = 0; /*0x101f7858*/
byte_10A74F64 = 0; /*0x101f785f*/
dword_10A74F5C = 127; /*0x101f7865*/
dword_10A74F60 = 0x2000; /*0x101f786f*/
byte_10A74F65 = 0; /*0x101f7879*/
sub_1020DAE0(a1: 11, a2: 251); /*0x101f787f*/
sub_1020DAE0(a1: 2, a2: 251); /*0x101f788b*/
sub_1020DAE0(a1: 14, a2: 251); /*0x101f7897*/
sub_1020DAE0(a1: 5, a2: 251); /*0x101f78a3*/
return 0; /*0x101f78ab*/
}
