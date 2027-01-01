// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B87A0
// address: 0x100b87a0
// end: 0x100b8bb4
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100B87A0()
{
char *v0; // esi
char *v1; // esi
char *v2; // eax
char *v3; // esi
int *v4; // edi
char *v5; // esi
_DWORD v7[3]; // [esp+Ch] [ebp-Ch] BYREF

v7[0] = -60; /*0x100b87b0*/
v7[1] = 0; /*0x100b87b8*/
v7[2] = 1000; /*0x100b87bc*/
sub_10078850(a1: 0, a2: byte_10990570, a3: 0, a4: 0x32u); /*0x100b87c4*/
dword_109904CC = (int)&unk_109905E0; /*0x100b87d3*/
word_10990610 = 0; /*0x100b87dd*/
dword_109904D0 = (int)&unk_10990690; /*0x100b87e4*/
word_109906C0 = 1; /*0x100b87ee*/
dword_109904D4 = (int)&unk_10990740; /*0x100b87f5*/
word_10990770 = 2; /*0x100b87ff*/
dword_109904D8 = (int)&unk_109907F0; /*0x100b8808*/
word_10990820 = 3; /*0x100b8812*/
dword_109904DC = (int)byte_109908A0; /*0x100b881b*/
word_109908D0 = 4; /*0x100b8825*/
dword_109904E0 = (int)byte_10990950; /*0x100b882e*/
word_10990980 = 5; /*0x100b8838*/
sub_100CF580(a1: &unk_1098F2D8); /*0x100b8841*/
dword_1098F2D0 = sub_100CF600(a1: &unk_1098F2D8); /*0x100b8856*/
sub_10273080(a1: dword_1098F2D0, a2: 48000); /*0x100b885b*/
dword_1098F2C8 = 0xFFFF; /*0x100b8866*/
dword_10990504 = 0xFFFF; /*0x100b886b*/
sub_10273060(a1: dword_1098F2D0, a2: 0xFFFF); /*0x100b8876*/
sub_100686E0(a1: (int *)dword_1098F2D0, a2: 1); /*0x100b8883*/
sub_100686A0(a1: (int *)dword_1098F2D0, a2: 0); /*0x100b8890*/
v0 = (char *)&unk_109905E0; /*0x100b8898*/
do /*0x100b88c5*/
{
sub_10136CE0(a1: v0, a2: &unk_1098F2D8); /*0x100b88a6*/
sub_10136AC0(a1: v0, a2: 48000); /*0x100b88b1*/
v0 += 176; /*0x100b88b6*/
}
while ( (int)v0 < (int)byte_109908A0 ); /*0x100b88c5*/
dword_10990510 = 0; /*0x100b88c7*/
dword_109904F8 = 0; /*0x100b88cd*/
word_109904FE = 0; /*0x100b88d3*/
word_109904FC = 0; /*0x100b88da*/
dword_10990500 = 150; /*0x100b88e1*/
dword_109904EC = 0; /*0x100b88eb*/
v1 = byte_109908A0; /*0x100b88f1*/
do /*0x100b893b*/
{
sub_10136CE0(a1: v1, a2: &unk_1098F2D8); /*0x100b8906*/
sub_10136AC0(a1: v1, a2: 48000); /*0x100b8911*/
sub_10136A30(a1: v1, a2: 1000); /*0x100b891c*/
sub_1020E6A0(a1: v1, a2: 10000); /*0x100b8927*/
v1 += 176; /*0x100b892c*/
}
while ( (int)v1 <= (int)byte_10990950 ); /*0x100b893b*/
sub_100CF500(a1: byte_109908A0, a2: v7); /*0x100b8947*/
v7[0] = -v7[0]; /*0x100b895c*/
sub_100CF500(a1: byte_10990950, a2: v7); /*0x100b8960*/
byte_109905D4 = 0x80; /*0x100b8967*/
byte_109905DA = 0x80; /*0x100b896c*/
byte_10990A01 = 32; /*0x100b8973*/
byte_10990A03 = 32; /*0x100b8978*/
dword_109904F4 = 100; /*0x100b8980*/
dword_109904F0 = 0; /*0x100b898a*/
dword_10990514 = 0; /*0x100b8990*/
byte_109905D5 = 0; /*0x100b8996*/
byte_109905D6 = 127; /*0x100b899c*/
byte_109905D7 = -1; /*0x100b89a3*/
byte_109905D8 = 0; /*0x100b89aa*/
byte_109905D9 = 0; /*0x100b89b0*/
byte_109905DB = 0; /*0x100b89b6*/
byte_109905DC = 127; /*0x100b89bc*/
byte_109905DD = -1; /*0x100b89c3*/
byte_109905DE = 0; /*0x100b89ca*/
byte_109905DF = 0; /*0x100b89d0*/
byte_10990A00 = 0; /*0x100b89d6*/
byte_10990A02 = 0; /*0x100b89dc*/
v2 = &byte_1099A4C1; /*0x100b89e2*/
do /*0x100b89f4*/
{
*(v2 - 1) = 0; /*0x100b89e7*/
*v2 = 0; /*0x100b89ea*/
v2 += 2; /*0x100b89ec*/
}
while ( (int)v2 < (int)&unk_1099A573 ); /*0x100b89f4*/
dword_10990508 = 1; /*0x100b89fb*/
dword_1099050C = 0; /*0x100b8a01*/
dword_1098F2CC = sub_1020E7E0(a1: &unk_1098F2D8); /*0x100b8a11*/
dword_10990518 = 0; /*0x100b8a1e*/
dword_1099051C = 0x4000; /*0x100b8a24*/
dword_1099052C = 255; /*0x100b8a2a*/
dword_10990520 = 0x4000; /*0x100b8a2f*/
dword_10990530 = 255; /*0x100b8a35*/
dword_10990524 = 0x4000; /*0x100b8a3a*/
dword_10990534 = 255; /*0x100b8a40*/
dword_10990528 = 0x4000; /*0x100b8a45*/
dword_10990538 = 255; /*0x100b8a4b*/
dword_1099055C = 0; /*0x100b8a50*/
word_10990560 = 4096; /*0x100b8a56*/
word_10990562 = 0; /*0x100b8a5f*/
dword_10990564 = 0; /*0x100b8a66*/
dword_1099056C = (unsigned __int8)sub_10004250(); /*0x100b8a77*/
if ( dword_1099056C != 2 ) /*0x100b8a7c*/
{
v3 = (char *)&unk_109905E0; /*0x100b8a7e*/
do /*0x100b8a99*/
{
sub_10136A80(a1: v3, a2: 0); /*0x100b8a85*/
v3 += 176; /*0x100b8a8a*/
}
while ( (int)v3 < (int)&byte_10990A00 ); /*0x100b8a99*/
}
sub_1020E7B0(a1: &unk_1098F2D8, a2: 20); /*0x100b8aa2*/
sub_100CF610(a1: &unk_1098F2D8); /*0x100b8aac*/
sub_1020E7F0(a1: &unk_1098F2D8, a2: &dword_109904CC, a3: 6); /*0x100b8abd*/
sub_100CF5E0(a1: &unk_1098F2D8, a2: 1000); /*0x100b8acc*/
*(_DWORD *)(dword_1098F30C + 4448) = 0; /*0x100b8ad9*/
v4 = &dword_1099054C; /*0x100b8adf*/
v5 = (char *)&unk_109905E0; /*0x100b8ae4*/
do /*0x100b8b0d*/
{
*(v4 - 4) = sub_1020E6D0(a1: v5); /*0x100b8af6*/
*v4 = 0; /*0x100b8af9*/
v5 += 176; /*0x100b8afb*/
++v4; /*0x100b8b04*/
}
while ( (int)v5 < (int)byte_109908A0 ); /*0x100b8b0d*/
sub_1020E710(a1: byte_109908A0, a2: 5); /*0x100b8b16*/
sub_1020E710(a1: byte_10990950, a2: 5); /*0x100b8b22*/
dword_10990568 = 0; /*0x100b8b30*/
byte_1099A158 = -2; /*0x100b8b36*/
dword_1099A150 = 0; /*0x100b8b3b*/
byte_1099A159 = -2; /*0x100b8b41*/
dword_1099A15C = 0; /*0x100b8b46*/
dword_1099A164 = 0; /*0x100b8b4c*/
byte_1099A160 = 0; /*0x100b8b52*/
word_1099A168 = 0; /*0x100b8b58*/
byte_1099A174 = 0; /*0x100b8b5f*/
dword_1099A16C = 127; /*0x100b8b65*/
dword_1099A170 = 0x2000; /*0x100b8b6f*/
byte_1099A175 = 0; /*0x100b8b79*/
sub_100CE970(a1: 11, a2: 251); /*0x100b8b7f*/
sub_100CE970(a1: 2, a2: 251); /*0x100b8b8b*/
sub_100CE970(a1: 14, a2: 251); /*0x100b8b97*/
sub_100CE970(a1: 5, a2: 251); /*0x100b8ba3*/
return 0; /*0x100b8bab*/
}
