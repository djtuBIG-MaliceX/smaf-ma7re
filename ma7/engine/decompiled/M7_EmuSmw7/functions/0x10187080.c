// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187080
// address: 0x10187080
// end: 0x10187494
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10187080()
{
char *v0; // esi
char *v1; // esi
char *v2; // eax
char *v3; // esi
int *v4; // edi
char *v5; // esi
_DWORD v7[3]; // [esp+Ch] [ebp-Ch] BYREF

v7[0] = -60; /*0x10187090*/
v7[1] = 0; /*0x10187098*/
v7[2] = 1000; /*0x1018709c*/
sub_10078850(a1: 0, a2: byte_10A10A40, a3: 0, a4: 0x32u); /*0x101870a4*/
dword_10A1099C = (int)&unk_10A10AB0; /*0x101870b3*/
word_10A10AE0 = 0; /*0x101870bd*/
dword_10A109A0 = (int)&unk_10A10B60; /*0x101870c4*/
word_10A10B90 = 1; /*0x101870ce*/
dword_10A109A4 = (int)&unk_10A10C10; /*0x101870d5*/
word_10A10C40 = 2; /*0x101870df*/
dword_10A109A8 = (int)&unk_10A10CC0; /*0x101870e8*/
word_10A10CF0 = 3; /*0x101870f2*/
dword_10A109AC = (int)byte_10A10D70; /*0x101870fb*/
word_10A10DA0 = 4; /*0x10187105*/
dword_10A109B0 = (int)byte_10A10E20; /*0x1018710e*/
word_10A10E50 = 5; /*0x10187118*/
sub_1019DC20(a1: dword_10A0F7A8); /*0x10187121*/
dword_10A0F7A0 = sub_100CF600(a1: (int)dword_10A0F7A8); /*0x10187136*/
sub_10273080(a1: dword_10A0F7A0, a2: 48000); /*0x1018713b*/
dword_10A0F798 = 0xFFFF; /*0x10187146*/
dword_10A109D4 = 0xFFFF; /*0x1018714b*/
sub_10273060(a1: dword_10A0F7A0, a2: 0xFFFF); /*0x10187156*/
sub_100686E0(a1: (int *)dword_10A0F7A0, a2: 1); /*0x10187163*/
sub_100686A0(a1: (int *)dword_10A0F7A0, a2: 0); /*0x10187170*/
v0 = (char *)&unk_10A10AB0; /*0x10187178*/
do /*0x101871a5*/
{
sub_10136CE0(a1: (int)v0, a2: (int)dword_10A0F7A8); /*0x10187186*/
sub_10136AC0(a1: (int)v0, a2: 48000); /*0x10187191*/
v0 += 176; /*0x10187196*/
}
while ( (int)v0 < (int)byte_10A10D70 ); /*0x101871a5*/
dword_10A109E0 = 0; /*0x101871a7*/
dword_10A109C8 = 0; /*0x101871ad*/
word_10A109CE = 0; /*0x101871b3*/
word_10A109CC = 0; /*0x101871ba*/
dword_10A109D0 = 150; /*0x101871c1*/
dword_10A109BC = 0; /*0x101871cb*/
v1 = byte_10A10D70; /*0x101871d1*/
do /*0x1018721b*/
{
sub_10136CE0(a1: (int)v1, a2: (int)dword_10A0F7A8); /*0x101871e6*/
sub_10136AC0(a1: (int)v1, a2: 48000); /*0x101871f1*/
sub_10136A30(a1: (int)v1, a2: 1000); /*0x101871fc*/
sub_1020E6A0(a1: v1, a2: 10000); /*0x10187207*/
v1 += 176; /*0x1018720c*/
}
while ( (int)v1 <= (int)byte_10A10E20 ); /*0x1018721b*/
sub_100CF500(a1: (int)byte_10A10D70, a2: v7); /*0x10187227*/
v7[0] = -v7[0]; /*0x1018723c*/
sub_100CF500(a1: (int)byte_10A10E20, a2: v7); /*0x10187240*/
byte_10A10AA4 = 0x80; /*0x10187247*/
byte_10A10AAA = 0x80; /*0x1018724c*/
byte_10A10ED1 = 32; /*0x10187253*/
byte_10A10ED3 = 32; /*0x10187258*/
dword_10A109C4 = 100; /*0x10187260*/
dword_10A109C0 = 0; /*0x1018726a*/
dword_10A109E4 = 0; /*0x10187270*/
byte_10A10AA5 = 0; /*0x10187276*/
byte_10A10AA6 = 127; /*0x1018727c*/
byte_10A10AA7 = -1; /*0x10187283*/
byte_10A10AA8 = 0; /*0x1018728a*/
byte_10A10AA9 = 0; /*0x10187290*/
byte_10A10AAB = 0; /*0x10187296*/
byte_10A10AAC = 127; /*0x1018729c*/
byte_10A10AAD = -1; /*0x101872a3*/
byte_10A10AAE = 0; /*0x101872aa*/
byte_10A10AAF = 0; /*0x101872b0*/
byte_10A10ED0 = 0; /*0x101872b6*/
byte_10A10ED2 = 0; /*0x101872bc*/
v2 = &byte_10A1A991; /*0x101872c2*/
do /*0x101872d4*/
{
*(v2 - 1) = 0; /*0x101872c7*/
*v2 = 0; /*0x101872ca*/
v2 += 2; /*0x101872cc*/
}
while ( (int)v2 < (int)&unk_10A1AA43 ); /*0x101872d4*/
dword_10A109D8 = 1; /*0x101872db*/
dword_10A109DC = 0; /*0x101872e1*/
dword_10A0F79C = sub_1020E7E0(a1: dword_10A0F7A8); /*0x101872f1*/
dword_10A109E8 = 0; /*0x101872fe*/
dword_10A109EC = 0x4000; /*0x10187304*/
dword_10A109FC = 255; /*0x1018730a*/
dword_10A109F0 = 0x4000; /*0x1018730f*/
dword_10A10A00 = 255; /*0x10187315*/
dword_10A109F4 = 0x4000; /*0x1018731a*/
dword_10A10A04 = 255; /*0x10187320*/
dword_10A109F8 = 0x4000; /*0x10187325*/
dword_10A10A08 = 255; /*0x1018732b*/
dword_10A10A2C = 0; /*0x10187330*/
word_10A10A30 = 4096; /*0x10187336*/
word_10A10A32 = 0; /*0x1018733f*/
dword_10A10A34 = 0; /*0x10187346*/
dword_10A10A3C = (unsigned __int8)sub_10004250(); /*0x10187357*/
if ( dword_10A10A3C != 2 ) /*0x1018735c*/
{
v3 = (char *)&unk_10A10AB0; /*0x1018735e*/
do /*0x10187379*/
{
sub_10136A80(a1: (int)v3, a2: 0); /*0x10187365*/
v3 += 176; /*0x1018736a*/
}
while ( (int)v3 < (int)&byte_10A10ED0 ); /*0x10187379*/
}
sub_1020E7B0(a1: dword_10A0F7A8, a2: 20); /*0x10187382*/
sub_100CF610(a1: dword_10A0F7A8); /*0x1018738c*/
sub_1020E7F0(a1: dword_10A0F7A8, a2: &dword_10A1099C, a3: 6); /*0x1018739d*/
sub_1019DC80(a1: dword_10A0F7A8, a2: 1000); /*0x101873ac*/
*(_DWORD *)(dword_10A0F7DC + 4448) = 0; /*0x101873b9*/
v4 = &dword_10A10A1C; /*0x101873bf*/
v5 = (char *)&unk_10A10AB0; /*0x101873c4*/
do /*0x101873ed*/
{
*(v4 - 4) = sub_1020E6D0(a1: v5); /*0x101873d6*/
*v4 = 0; /*0x101873d9*/
v5 += 176; /*0x101873db*/
++v4; /*0x101873e4*/
}
while ( (int)v5 < (int)byte_10A10D70 ); /*0x101873ed*/
sub_1020E710(a1: byte_10A10D70, a2: 5); /*0x101873f6*/
sub_1020E710(a1: byte_10A10E20, a2: 5); /*0x10187402*/
dword_10A10A38 = 0; /*0x10187410*/
byte_10A1A628 = -2; /*0x10187416*/
dword_10A1A620 = 0; /*0x1018741b*/
byte_10A1A629 = -2; /*0x10187421*/
dword_10A1A62C = 0; /*0x10187426*/
dword_10A1A634 = 0; /*0x1018742c*/
byte_10A1A630 = 0; /*0x10187432*/
word_10A1A638 = 0; /*0x10187438*/
byte_10A1A644 = 0; /*0x1018743f*/
dword_10A1A63C = 127; /*0x10187445*/
dword_10A1A640 = 0x2000; /*0x1018744f*/
byte_10A1A645 = 0; /*0x10187459*/
sub_1019CF80(a1: 11, a2: 251); /*0x1018745f*/
sub_1019CF80(a1: 2, a2: 251); /*0x1018746b*/
sub_1019CF80(a1: 14, a2: 251); /*0x10187477*/
sub_1019CF80(a1: 5, a2: 251); /*0x10187483*/
return 0; /*0x1018748b*/
}
