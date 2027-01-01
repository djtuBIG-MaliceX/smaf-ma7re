// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025C950
// address: 0x1025c950
// end: 0x1025cd64
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1025C950()
{
char *v0; // esi
char *v1; // esi
char *v2; // eax
char *v3; // esi
int *v4; // edi
char *v5; // esi
_DWORD v7[3]; // [esp+Ch] [ebp-Ch] BYREF

v7[0] = -60; /*0x1025c960*/
v7[1] = 0; /*0x1025c968*/
v7[2] = 1000; /*0x1025c96c*/
sub_10078850(a1: 0, a2: byte_10AAB518, a3: 0, a4: 0x32u); /*0x1025c974*/
dword_10AAB474 = (int)&unk_10AAB588; /*0x1025c983*/
word_10AAB5B8 = 0; /*0x1025c98d*/
dword_10AAB478 = (int)&unk_10AAB638; /*0x1025c994*/
word_10AAB668 = 1; /*0x1025c99e*/
dword_10AAB47C = (int)&unk_10AAB6E8; /*0x1025c9a5*/
word_10AAB718 = 2; /*0x1025c9af*/
dword_10AAB480 = (int)&unk_10AAB798; /*0x1025c9b8*/
word_10AAB7C8 = 3; /*0x1025c9c2*/
dword_10AAB484 = (int)byte_10AAB848; /*0x1025c9cb*/
word_10AAB878 = 4; /*0x1025c9d5*/
dword_10AAB488 = (int)byte_10AAB8F8; /*0x1025c9de*/
word_10AAB928 = 5; /*0x1025c9e8*/
sub_10272FA0(a1: dword_10AAA280); /*0x1025c9f1*/
dword_10AAA278 = sub_100CF600(a1: (int)dword_10AAA280); /*0x1025ca06*/
sub_10273080(a1: dword_10AAA278, a2: 48000); /*0x1025ca0b*/
dword_10AAA270 = 0xFFFF; /*0x1025ca16*/
dword_10AAB4AC = 0xFFFF; /*0x1025ca1b*/
sub_10273060(a1: dword_10AAA278, a2: 0xFFFF); /*0x1025ca26*/
sub_100686E0(a1: (int *)dword_10AAA278, a2: 1); /*0x1025ca33*/
sub_100686A0(a1: (int *)dword_10AAA278, a2: 0); /*0x1025ca40*/
v0 = (char *)&unk_10AAB588; /*0x1025ca48*/
do /*0x1025ca75*/
{
sub_10136CE0(a1: (int)v0, a2: (int)dword_10AAA280); /*0x1025ca56*/
sub_10136AC0(a1: (int)v0, a2: 48000); /*0x1025ca61*/
v0 += 176; /*0x1025ca66*/
}
while ( (int)v0 < (int)byte_10AAB848 ); /*0x1025ca75*/
dword_10AAB4B8 = 0; /*0x1025ca77*/
dword_10AAB4A0 = 0; /*0x1025ca7d*/
word_10AAB4A6 = 0; /*0x1025ca83*/
word_10AAB4A4 = 0; /*0x1025ca8a*/
dword_10AAB4A8 = 150; /*0x1025ca91*/
dword_10AAB494 = 0; /*0x1025ca9b*/
v1 = byte_10AAB848; /*0x1025caa1*/
do /*0x1025caeb*/
{
sub_10136CE0(a1: (int)v1, a2: (int)dword_10AAA280); /*0x1025cab6*/
sub_10136AC0(a1: (int)v1, a2: 48000); /*0x1025cac1*/
sub_10136A30(a1: (int)v1, a2: 1000); /*0x1025cacc*/
sub_1020E6A0(a1: (int)v1, a2: 10000); /*0x1025cad7*/
v1 += 176; /*0x1025cadc*/
}
while ( (int)v1 <= (int)byte_10AAB8F8 ); /*0x1025caeb*/
sub_100CF500(a1: (int)byte_10AAB848, a2: v7); /*0x1025caf7*/
v7[0] = -v7[0]; /*0x1025cb0c*/
sub_100CF500(a1: (int)byte_10AAB8F8, a2: v7); /*0x1025cb10*/
byte_10AAB57C = 0x80; /*0x1025cb17*/
byte_10AAB582 = 0x80; /*0x1025cb1c*/
byte_10AAB9A9 = 32; /*0x1025cb23*/
byte_10AAB9AB = 32; /*0x1025cb28*/
dword_10AAB49C = 100; /*0x1025cb30*/
dword_10AAB498 = 0; /*0x1025cb3a*/
dword_10AAB4BC = 0; /*0x1025cb40*/
byte_10AAB57D = 0; /*0x1025cb46*/
byte_10AAB57E = 127; /*0x1025cb4c*/
byte_10AAB57F = -1; /*0x1025cb53*/
byte_10AAB580 = 0; /*0x1025cb5a*/
byte_10AAB581 = 0; /*0x1025cb60*/
byte_10AAB583 = 0; /*0x1025cb66*/
byte_10AAB584 = 127; /*0x1025cb6c*/
byte_10AAB585 = -1; /*0x1025cb73*/
byte_10AAB586 = 0; /*0x1025cb7a*/
byte_10AAB587 = 0; /*0x1025cb80*/
byte_10AAB9A8 = 0; /*0x1025cb86*/
byte_10AAB9AA = 0; /*0x1025cb8c*/
v2 = &byte_10AB5419; /*0x1025cb92*/
do /*0x1025cba4*/
{
*(v2 - 1) = 0; /*0x1025cb97*/
*v2 = 0; /*0x1025cb9a*/
v2 += 2; /*0x1025cb9c*/
}
while ( (int)v2 < (int)&byte_10AB54CB ); /*0x1025cba4*/
dword_10AAB4B0 = 1; /*0x1025cbab*/
dword_10AAB4B4 = 0; /*0x1025cbb1*/
dword_10AAA274 = sub_1020E7E0(a1: (int)dword_10AAA280); /*0x1025cbc1*/
dword_10AAB4C0 = 0; /*0x1025cbce*/
dword_10AAB4C4 = 0x4000; /*0x1025cbd4*/
dword_10AAB4D4 = 255; /*0x1025cbda*/
dword_10AAB4C8 = 0x4000; /*0x1025cbdf*/
dword_10AAB4D8 = 255; /*0x1025cbe5*/
dword_10AAB4CC = 0x4000; /*0x1025cbea*/
dword_10AAB4DC = 255; /*0x1025cbf0*/
dword_10AAB4D0 = 0x4000; /*0x1025cbf5*/
dword_10AAB4E0 = 255; /*0x1025cbfb*/
dword_10AAB504 = 0; /*0x1025cc00*/
word_10AAB508 = 4096; /*0x1025cc06*/
word_10AAB50A = 0; /*0x1025cc0f*/
dword_10AAB50C = 0; /*0x1025cc16*/
dword_10AAB514 = (unsigned __int8)sub_10004250(); /*0x1025cc27*/
if ( dword_10AAB514 != 2 ) /*0x1025cc2c*/
{
v3 = (char *)&unk_10AAB588; /*0x1025cc2e*/
do /*0x1025cc49*/
{
sub_10136A80(a1: (int)v3, a2: 0); /*0x1025cc35*/
v3 += 176; /*0x1025cc3a*/
}
while ( (int)v3 < (int)&byte_10AAB9A8 ); /*0x1025cc49*/
}
sub_1020E7B0(a1: (int)dword_10AAA280, a2: 0x14u); /*0x1025cc52*/
sub_100CF610(a1: dword_10AAA280); /*0x1025cc5c*/
sub_1020E7F0(a1: (int)dword_10AAA280, a2: (int)&dword_10AAB474, a3: 6u); /*0x1025cc6d*/
sub_10273000(a1: dword_10AAA280, a2: 1000); /*0x1025cc7c*/
*(_DWORD *)(dword_10AAA2B4 + 4448) = 0; /*0x1025cc89*/
v4 = &dword_10AAB4F4; /*0x1025cc8f*/
v5 = (char *)&unk_10AAB588; /*0x1025cc94*/
do /*0x1025ccbd*/
{
*(v4 - 4) = sub_1020E6D0(a1: (int)v5); /*0x1025cca6*/
*v4 = 0; /*0x1025cca9*/
v5 += 176; /*0x1025ccab*/
++v4; /*0x1025ccb4*/
}
while ( (int)v5 < (int)byte_10AAB848 ); /*0x1025ccbd*/
sub_1020E710(a1: (int)byte_10AAB848, a2: 5); /*0x1025ccc6*/
sub_1020E710(a1: (int)byte_10AAB8F8, a2: 5); /*0x1025ccd2*/
dword_10AAB510 = 0; /*0x1025cce0*/
byte_10AB50B0 = -2; /*0x1025cce6*/
dword_10AB50A8 = 0; /*0x1025cceb*/
byte_10AB50B1 = -2; /*0x1025ccf1*/
dword_10AB50B4 = 0; /*0x1025ccf6*/
dword_10AB50BC = 0; /*0x1025ccfc*/
byte_10AB50B8 = 0; /*0x1025cd02*/
word_10AB50C0 = 0; /*0x1025cd08*/
byte_10AB50CC = 0; /*0x1025cd0f*/
dword_10AB50C4 = 127; /*0x1025cd15*/
dword_10AB50C8 = 0x2000; /*0x1025cd1f*/
byte_10AB50CD = 0; /*0x1025cd29*/
sub_10272330(a1: 11, a2: 251); /*0x1025cd2f*/
sub_10272330(a1: 2, a2: 251); /*0x1025cd3b*/
sub_10272330(a1: 14, a2: 251); /*0x1025cd47*/
sub_10272330(a1: 5, a2: 251); /*0x1025cd53*/
return 0; /*0x1025cd5b*/
}
