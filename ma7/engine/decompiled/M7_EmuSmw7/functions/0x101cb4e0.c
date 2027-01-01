// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CB4E0
// address: 0x101cb4e0
// end: 0x101cb880
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CB4E0()
{
int result; // eax
unsigned int i; // eax
int v2; // ecx
int v3; // ecx
int v4; // ecx
int v5; // ecx
_DWORD *v6; // eax
int j; // esi
unsigned int v8; // ecx
_DWORD *v9; // eax
int k; // edi
_DWORD *v11; // ecx
int m; // esi
_BYTE *v13; // eax
int n; // ecx
unsigned int ii; // esi
unsigned int jj; // eax

result = sub_101CE3B0(); /*0x101cb4e1*/
if ( result >= 0 ) /*0x101cb4ea*/
{
sub_101FF820(); /*0x101cb4f0*/
sub_102006A0(a1: 4); /*0x101cb4f7*/
sub_10201140(); /*0x101cb4ff*/
result = sub_101F74A0(); /*0x101cb504*/
if ( result >= 0 ) /*0x101cb50b*/
{
for ( i = 0; i < 0xA; ++i ) /*0x101cb511*/
{
v2 = (unsigned __int8)byte_105CA0E8[4 * i]; /*0x101cb520*/
if ( v2 != 255 ) /*0x101cb52e*/
dword_10A4C4E8[2 * v2] = i << 8; /*0x101cb535*/
v3 = (unsigned __int8)byte_105CA0E9[4 * i]; /*0x101cb53c*/
if ( v3 != 255 ) /*0x101cb54a*/
dword_10A4C4E8[2 * v3] = (i << 8) | 1; /*0x101cb554*/
v4 = (unsigned __int8)byte_105CA0EA[4 * i]; /*0x101cb55b*/
if ( v4 != 255 ) /*0x101cb569*/
dword_10A4C4E8[2 * v4] = (i << 8) | 2; /*0x101cb573*/
v5 = (unsigned __int8)byte_105CA0EB[4 * i]; /*0x101cb57a*/
if ( v5 != 255 ) /*0x101cb588*/
dword_10A4C4E8[2 * v5] = (i << 8) | 3; /*0x101cb592*/
}
dword_10A4C4E4 = (CWnd *)&unk_10A4F628; /*0x101cb5a0*/
dword_10A4C4E0 = (int)&unk_10A4C688; /*0x101cb5aa*/
v6 = &unk_10A4F630; /*0x101cb5b4*/
for ( j = 22; j != 0; --j ) /*0x101cb5b9*/
{
*(v6 - 2) = 0; /*0x101cb5c1*/
*(v6 - 1) = 0; /*0x101cb5c4*/
*v6 = 0; /*0x101cb5c7*/
*((_BYTE *)v6 + 4) = 0; /*0x101cb5c9*/
*((_BYTE *)v6 + 5) = 1; /*0x101cb5cc*/
v8 = 0; /*0x101cb5d0*/
*(_DWORD *)((char *)v6 + 7) = 0; /*0x101cb5d5*/
*(_DWORD *)((char *)v6 + 11) = 0; /*0x101cb5d7*/
*(_DWORD *)((char *)v6 + 15) = 0; /*0x101cb5da*/
*(_DWORD *)((char *)v6 + 19) = 0; /*0x101cb5dd*/
*((_BYTE *)v6 + 23) = 100; /*0x101cb5e0*/
*((_BYTE *)v6 + 24) = 64; /*0x101cb5e4*/
*((_BYTE *)v6 + 25) = 127; /*0x101cb5e8*/
*((_BYTE *)v6 + 26) = 127; /*0x101cb5eb*/
*((_BYTE *)v6 + 27) = 127; /*0x101cb5ee*/
*((_BYTE *)v6 + 28) = 0; /*0x101cb5f1*/
*((_BYTE *)v6 + 29) = 0; /*0x101cb5f4*/
*((_BYTE *)v6 + 33) = 0; /*0x101cb5f7*/
*((_BYTE *)v6 + 34) = 0; /*0x101cb5fa*/
*((_BYTE *)v6 + 36) = 4; /*0x101cb5fd*/
*((_BYTE *)v6 + 38) = 0; /*0x101cb601*/
*((_BYTE *)v6 + 39) = 0; /*0x101cb604*/
*((_BYTE *)v6 + 40) = -1; /*0x101cb607*/
*((_BYTE *)v6 + 41) = 1; /*0x101cb60b*/
do /*0x101cb61c*/
{
*((_BYTE *)v6 + v8 + 42) = 0; /*0x101cb610*/
*((_BYTE *)v6 + v8++ + 46) = 0; /*0x101cb614*/
}
while ( v8 < 4 ); /*0x101cb61c*/
*((_BYTE *)v6 + 30) = 0; /*0x101cb61e*/
v6[13] = 0; /*0x101cb621*/
v6[14] = 0; /*0x101cb624*/
v6[15] = 0; /*0x101cb627*/
v6[16] = 0; /*0x101cb62a*/
v6[17] = 0; /*0x101cb62d*/
v6[18] = 100; /*0x101cb630*/
v6[19] = 0; /*0x101cb637*/
v6[20] = 0; /*0x101cb63a*/
v6[21] = 0; /*0x101cb63d*/
v6 += 35; /*0x101cb640*/
}
v9 = &unk_10A4C690; /*0x101cb64c*/
for ( k = 22; k != 0; --k ) /*0x101cb651*/
{
*(v9 - 2) = 0; /*0x101cb65a*/
*(v9 - 1) = 0; /*0x101cb65d*/
*v9 = 0; /*0x101cb660*/
v9[1] = 0; /*0x101cb662*/
v9[2] = 0; /*0x101cb668*/
v9[3] = 0; /*0x101cb66a*/
v9[4] = 0; /*0x101cb66d*/
*((_BYTE *)v9 + 20) = 0; /*0x101cb670*/
*((_BYTE *)v9 + 21) = -1; /*0x101cb673*/
*((_BYTE *)v9 + 22) = 0; /*0x101cb677*/
*((_BYTE *)v9 + 23) = -1; /*0x101cb67a*/
*((_BYTE *)v9 + 24) = 0x80; /*0x101cb67e*/
*((_BYTE *)v9 + 25) = 0x80; /*0x101cb681*/
v9[7] = 0; /*0x101cb684*/
v11 = v9 + 8; /*0x101cb687*/
for ( m = 64; m != 0; --m ) /*0x101cb68a*/
{
*v11 = 0; /*0x101cb690*/
v11[1] = 0; /*0x101cb692*/
v11 += 2; /*0x101cb695*/
}
v9 += 138; /*0x101cb69b*/
}
dword_10A1B330 = (int)&dword_1078A740; /*0x101cb6a3*/
dword_1078A740 = 0; /*0x101cb6ad*/
dword_1078A744 = 0; /*0x101cb6b3*/
dword_1078A74C = 0; /*0x101cb6b9*/
dword_1078A750 = 0; /*0x101cb6bf*/
dword_1078A754 = 0; /*0x101cb6c5*/
dword_1078A758 = 0; /*0x101cb6cb*/
dword_1078A75C = 0; /*0x101cb6d1*/
dword_1078A760 = 0; /*0x101cb6d7*/
dword_1078A764 = 0; /*0x101cb6dd*/
dword_1078A768 = 0; /*0x101cb6e3*/
byte_1078A76C = 0; /*0x101cb6e9*/
byte_1078A76D = 0; /*0x101cb6ef*/
byte_1078A76E = 0; /*0x101cb6f5*/
byte_1078A76F = 0; /*0x101cb6fb*/
byte_1078A770 = 0; /*0x101cb701*/
byte_1078A771 = 0; /*0x101cb707*/
byte_1078A772 = 1; /*0x101cb70d*/
byte_1078A773 = 0; /*0x101cb714*/
unk_1078A774 = 0; /*0x101cb71a*/
dword_1078A776 = 33686018; /*0x101cb721*/
v13 = (char *)word_1078A77A + 1; /*0x101cb72b*/
for ( n = 16; n != 0; --n ) /*0x101cb730*/
{
*(v13 - 1) = 0; /*0x101cb736*/
*v13 = 0; /*0x101cb739*/
v13 += 2; /*0x101cb73b*/
}
dword_1078A79C = 0; /*0x101cb746*/
dword_1078A7A0 = 0; /*0x101cb74c*/
dword_1078A7A4 = 0; /*0x101cb752*/
dword_1078A7A8 = 0; /*0x101cb758*/
dword_1078A7AC = 0; /*0x101cb75e*/
dword_1078A7B0 = 1; /*0x101cb764*/
dword_1078A7B4 = 0; /*0x101cb769*/
dword_1078A7B8 = 1; /*0x101cb76f*/
dword_1078A7BC = 1; /*0x101cb774*/
dword_1078A7C0 = 0; /*0x101cb779*/
dword_1078A7C4 = 0; /*0x101cb77f*/
dword_1078A7C8 = 0; /*0x101cb785*/
dword_1078A7CC = 0; /*0x101cb78b*/
for ( ii = 0; ii < 4; ++ii ) /*0x101cb791*/
sub_101F6EB0(a1: ii, a2: 0, a3: 0, a4: 0, a5: 0); /*0x101cb798*/
for ( jj = 0; jj < 8; jj += 2 ) /*0x101cb7a6*/
{
dword_10A1AB88[jj] = 0; /*0x101cb7b0*/
byte_10A1AB8C[jj * 4] = 0; /*0x101cb7b6*/
}
dword_10A4C4EC = (int)&unk_10A2C2B0; /*0x101cb7c9*/
dword_10A4C4F4 = (int)&unk_10A2C2B0; /*0x101cb7ce*/
dword_10A4C4FC = (int)&unk_10A3433C; /*0x101cb7d3*/
dword_10A4C504 = (int)&unk_10A3C3C8; /*0x101cb7dd*/
dword_10A4C50C = (int)&unk_10A44454; /*0x101cb7e7*/
dword_10A4C514 = (int)&unk_10A4C598; /*0x101cb7f1*/
dword_10A4C51C = (int)&unk_10A4C5D4; /*0x101cb7fb*/
dword_10A4C524 = (int)&unk_10A4C610; /*0x101cb805*/
dword_10A4C52C = (int)&unk_10A4C64C; /*0x101cb80f*/
dword_10A4C534 = (int)&unk_10A1ABA8; /*0x101cb819*/
dword_10A4C57C = (int)&unk_10A1AF6C; /*0x101cb823*/
dword_10A4C53C = 0; /*0x101cb82d*/
dword_10A4C584 = 0; /*0x101cb833*/
dword_10A4C544 = 0; /*0x101cb839*/
dword_10A4C54C = 0; /*0x101cb83f*/
dword_10A4C554 = 0; /*0x101cb845*/
dword_10A4C55C = 0; /*0x101cb84b*/
dword_10A4C564 = 0; /*0x101cb851*/
dword_10A4C58C = 0; /*0x101cb857*/
dword_10A4C594 = 0; /*0x101cb85d*/
dword_10A4C56C = (int)&unk_10A1C198; /*0x101cb863*/
dword_10A4C574 = (int)&unk_10A24224; /*0x101cb86d*/
sub_10201210(); /*0x101cb877*/
return 0; /*0x101cb87c*/
}
}
return result; /*0x101cb87e*/
}
