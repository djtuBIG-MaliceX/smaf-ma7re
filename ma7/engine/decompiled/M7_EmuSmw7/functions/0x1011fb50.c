// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011FB50
// address: 0x1011fb50
// end: 0x1011ff64
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1011FB50()
{
char *v0; // esi
char *v1; // esi
char *v2; // eax
char *v3; // esi
int *v4; // edi
char *v5; // esi
_DWORD v7[3]; // [esp+Ch] [ebp-Ch] BYREF

v7[0] = -60; /*0x1011fb60*/
v7[1] = 0; /*0x1011fb68*/
v7[2] = 1000; /*0x1011fb6c*/
sub_10078850(a1: 0, a2: byte_109D07D8, a3: 0, a4: 0x32u); /*0x1011fb74*/
dword_109D0734 = (int)&unk_109D0848; /*0x1011fb83*/
word_109D0878 = 0; /*0x1011fb8d*/
dword_109D0738 = (int)&unk_109D08F8; /*0x1011fb94*/
word_109D0928 = 1; /*0x1011fb9e*/
dword_109D073C = (int)&unk_109D09A8; /*0x1011fba5*/
word_109D09D8 = 2; /*0x1011fbaf*/
dword_109D0740 = (int)&unk_109D0A58; /*0x1011fbb8*/
word_109D0A88 = 3; /*0x1011fbc2*/
dword_109D0744 = (int)byte_109D0B08; /*0x1011fbcb*/
word_109D0B38 = 4; /*0x1011fbd5*/
dword_109D0748 = (int)byte_109D0BB8; /*0x1011fbde*/
word_109D0BE8 = 5; /*0x1011fbe8*/
sub_10136D20(a1: dword_109CF540); /*0x1011fbf1*/
dword_109CF538 = sub_100CF600(a1: (int)dword_109CF540); /*0x1011fc06*/
sub_10273080(a1: dword_109CF538, a2: 48000); /*0x1011fc0b*/
dword_109CF530 = 0xFFFF; /*0x1011fc16*/
dword_109D076C = 0xFFFF; /*0x1011fc1b*/
sub_10273060(a1: dword_109CF538, a2: 0xFFFF); /*0x1011fc26*/
sub_100686E0(a1: (int *)dword_109CF538, a2: 1); /*0x1011fc33*/
sub_100686A0(a1: (int *)dword_109CF538, a2: 0); /*0x1011fc40*/
v0 = (char *)&unk_109D0848; /*0x1011fc48*/
do /*0x1011fc75*/
{
sub_10136CE0(a1: v0, a2: dword_109CF540); /*0x1011fc56*/
sub_10136AC0(a1: v0, a2: 48000); /*0x1011fc61*/
v0 += 176; /*0x1011fc66*/
}
while ( (int)v0 < (int)byte_109D0B08 ); /*0x1011fc75*/
dword_109D0778 = 0; /*0x1011fc77*/
dword_109D0760 = 0; /*0x1011fc7d*/
word_109D0766 = 0; /*0x1011fc83*/
word_109D0764 = 0; /*0x1011fc8a*/
dword_109D0768 = 150; /*0x1011fc91*/
dword_109D0754 = 0; /*0x1011fc9b*/
v1 = byte_109D0B08; /*0x1011fca1*/
do /*0x1011fceb*/
{
sub_10136CE0(a1: v1, a2: dword_109CF540); /*0x1011fcb6*/
sub_10136AC0(a1: v1, a2: 48000); /*0x1011fcc1*/
sub_10136A30(a1: v1, a2: 1000); /*0x1011fccc*/
sub_1020E6A0(a1: v1, a2: 10000); /*0x1011fcd7*/
v1 += 176; /*0x1011fcdc*/
}
while ( (int)v1 <= (int)byte_109D0BB8 ); /*0x1011fceb*/
sub_100CF500(a1: (int)byte_109D0B08, a2: v7); /*0x1011fcf7*/
v7[0] = -v7[0]; /*0x1011fd0c*/
sub_100CF500(a1: (int)byte_109D0BB8, a2: v7); /*0x1011fd10*/
byte_109D083C = 0x80; /*0x1011fd17*/
byte_109D0842 = 0x80; /*0x1011fd1c*/
byte_109D0C69 = 32; /*0x1011fd23*/
byte_109D0C6B = 32; /*0x1011fd28*/
dword_109D075C = 100; /*0x1011fd30*/
dword_109D0758 = 0; /*0x1011fd3a*/
dword_109D077C = 0; /*0x1011fd40*/
byte_109D083D = 0; /*0x1011fd46*/
byte_109D083E = 127; /*0x1011fd4c*/
byte_109D083F = -1; /*0x1011fd53*/
byte_109D0840 = 0; /*0x1011fd5a*/
byte_109D0841 = 0; /*0x1011fd60*/
byte_109D0843 = 0; /*0x1011fd66*/
byte_109D0844 = 127; /*0x1011fd6c*/
byte_109D0845 = -1; /*0x1011fd73*/
byte_109D0846 = 0; /*0x1011fd7a*/
byte_109D0847 = 0; /*0x1011fd80*/
byte_109D0C68 = 0; /*0x1011fd86*/
byte_109D0C6A = 0; /*0x1011fd8c*/
v2 = &byte_109DA729; /*0x1011fd92*/
do /*0x1011fda4*/
{
*(v2 - 1) = 0; /*0x1011fd97*/
*v2 = 0; /*0x1011fd9a*/
v2 += 2; /*0x1011fd9c*/
}
while ( (int)v2 < (int)&unk_109DA7DB ); /*0x1011fda4*/
dword_109D0770 = 1; /*0x1011fdab*/
dword_109D0774 = 0; /*0x1011fdb1*/
dword_109CF534 = sub_1020E7E0(a1: dword_109CF540); /*0x1011fdc1*/
dword_109D0780 = 0; /*0x1011fdce*/
dword_109D0784 = 0x4000; /*0x1011fdd4*/
dword_109D0794 = 255; /*0x1011fdda*/
dword_109D0788 = 0x4000; /*0x1011fddf*/
dword_109D0798 = 255; /*0x1011fde5*/
dword_109D078C = 0x4000; /*0x1011fdea*/
dword_109D079C = 255; /*0x1011fdf0*/
dword_109D0790 = 0x4000; /*0x1011fdf5*/
dword_109D07A0 = 255; /*0x1011fdfb*/
dword_109D07C4 = 0; /*0x1011fe00*/
word_109D07C8 = 4096; /*0x1011fe06*/
word_109D07CA = 0; /*0x1011fe0f*/
dword_109D07CC = 0; /*0x1011fe16*/
dword_109D07D4 = (unsigned __int8)sub_10004250(); /*0x1011fe27*/
if ( dword_109D07D4 != 2 ) /*0x1011fe2c*/
{
v3 = (char *)&unk_109D0848; /*0x1011fe2e*/
do /*0x1011fe49*/
{
sub_10136A80(a1: v3, a2: 0); /*0x1011fe35*/
v3 += 176; /*0x1011fe3a*/
}
while ( (int)v3 < (int)&byte_109D0C68 ); /*0x1011fe49*/
}
sub_1020E7B0(a1: dword_109CF540, a2: 20); /*0x1011fe52*/
sub_100CF610(a1: dword_109CF540); /*0x1011fe5c*/
sub_1020E7F0(a1: dword_109CF540, a2: &dword_109D0734, a3: 6); /*0x1011fe6d*/
sub_10136D80(a1: dword_109CF540, a2: 1000); /*0x1011fe7c*/
*(_DWORD *)(dword_109CF574 + 4448) = 0; /*0x1011fe89*/
v4 = &dword_109D07B4; /*0x1011fe8f*/
v5 = (char *)&unk_109D0848; /*0x1011fe94*/
do /*0x1011febd*/
{
*(v4 - 4) = sub_1020E6D0(a1: v5); /*0x1011fea6*/
*v4 = 0; /*0x1011fea9*/
v5 += 176; /*0x1011feab*/
++v4; /*0x1011feb4*/
}
while ( (int)v5 < (int)byte_109D0B08 ); /*0x1011febd*/
sub_1020E710(a1: byte_109D0B08, a2: 5); /*0x1011fec6*/
sub_1020E710(a1: byte_109D0BB8, a2: 5); /*0x1011fed2*/
dword_109D07D0 = 0; /*0x1011fee0*/
byte_109DA3C0 = -2; /*0x1011fee6*/
dword_109DA3B8 = 0; /*0x1011feeb*/
byte_109DA3C1 = -2; /*0x1011fef1*/
dword_109DA3C4 = 0; /*0x1011fef6*/
dword_109DA3CC = 0; /*0x1011fefc*/
byte_109DA3C8 = 0; /*0x1011ff02*/
word_109DA3D0 = 0; /*0x1011ff08*/
byte_109DA3DC = 0; /*0x1011ff0f*/
dword_109DA3D4 = 127; /*0x1011ff15*/
dword_109DA3D8 = 0x2000; /*0x1011ff1f*/
byte_109DA3DD = 0; /*0x1011ff29*/
sub_10135E40(a1: 11, a2: 251); /*0x1011ff2f*/
sub_10135E40(a1: 2, a2: 251); /*0x1011ff3b*/
sub_10135E40(a1: 14, a2: 251); /*0x1011ff47*/
sub_10135E40(a1: 5, a2: 251); /*0x1011ff53*/
return 0; /*0x1011ff5b*/
}
