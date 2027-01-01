// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FCBC0
// address: 0x100fcbc0
// end: 0x100fcf60
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100FCBC0()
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

result = sub_100FFAF0(); /*0x100fcbc1*/
if ( result >= 0 ) /*0x100fcbca*/
{
sub_10127DF0(); /*0x100fcbd0*/
sub_10128C70(a1: 4); /*0x100fcbd7*/
sub_10129710(); /*0x100fcbdf*/
result = sub_1011FB50(); /*0x100fcbe4*/
if ( result >= 0 ) /*0x100fcbeb*/
{
for ( i = 0; i < 0xA; ++i ) /*0x100fcbf1*/
{
v2 = (unsigned __int8)byte_10430958[4 * i]; /*0x100fcc00*/
if ( v2 != 255 ) /*0x100fcc0e*/
dword_109B1E88[2 * v2] = i << 8; /*0x100fcc15*/
v3 = (unsigned __int8)byte_10430959[4 * i]; /*0x100fcc1c*/
if ( v3 != 255 ) /*0x100fcc2a*/
dword_109B1E88[2 * v3] = (i << 8) | 1; /*0x100fcc34*/
v4 = (unsigned __int8)byte_1043095A[4 * i]; /*0x100fcc3b*/
if ( v4 != 255 ) /*0x100fcc49*/
dword_109B1E88[2 * v4] = (i << 8) | 2; /*0x100fcc53*/
v5 = (unsigned __int8)byte_1043095B[4 * i]; /*0x100fcc5a*/
if ( v5 != 255 ) /*0x100fcc68*/
dword_109B1E88[2 * v5] = (i << 8) | 3; /*0x100fcc72*/
}
dword_109B1E84 = (CWnd *)&unk_109B4FC8; /*0x100fcc80*/
dword_109B1E80 = (int)&unk_109B2028; /*0x100fcc8a*/
v6 = &unk_109B4FD0; /*0x100fcc94*/
for ( j = 22; j != 0; --j ) /*0x100fcc99*/
{
*(v6 - 2) = 0; /*0x100fcca1*/
*(v6 - 1) = 0; /*0x100fcca4*/
*v6 = 0; /*0x100fcca7*/
*((_BYTE *)v6 + 4) = 0; /*0x100fcca9*/
*((_BYTE *)v6 + 5) = 1; /*0x100fccac*/
v8 = 0; /*0x100fccb0*/
*(_DWORD *)((char *)v6 + 7) = 0; /*0x100fccb5*/
*(_DWORD *)((char *)v6 + 11) = 0; /*0x100fccb7*/
*(_DWORD *)((char *)v6 + 15) = 0; /*0x100fccba*/
*(_DWORD *)((char *)v6 + 19) = 0; /*0x100fccbd*/
*((_BYTE *)v6 + 23) = 100; /*0x100fccc0*/
*((_BYTE *)v6 + 24) = 64; /*0x100fccc4*/
*((_BYTE *)v6 + 25) = 127; /*0x100fccc8*/
*((_BYTE *)v6 + 26) = 127; /*0x100fcccb*/
*((_BYTE *)v6 + 27) = 127; /*0x100fccce*/
*((_BYTE *)v6 + 28) = 0; /*0x100fccd1*/
*((_BYTE *)v6 + 29) = 0; /*0x100fccd4*/
*((_BYTE *)v6 + 33) = 0; /*0x100fccd7*/
*((_BYTE *)v6 + 34) = 0; /*0x100fccda*/
*((_BYTE *)v6 + 36) = 4; /*0x100fccdd*/
*((_BYTE *)v6 + 38) = 0; /*0x100fcce1*/
*((_BYTE *)v6 + 39) = 0; /*0x100fcce4*/
*((_BYTE *)v6 + 40) = -1; /*0x100fcce7*/
*((_BYTE *)v6 + 41) = 1; /*0x100fcceb*/
do /*0x100fccfc*/
{
*((_BYTE *)v6 + v8 + 42) = 0; /*0x100fccf0*/
*((_BYTE *)v6 + v8++ + 46) = 0; /*0x100fccf4*/
}
while ( v8 < 4 ); /*0x100fccfc*/
*((_BYTE *)v6 + 30) = 0; /*0x100fccfe*/
v6[13] = 0; /*0x100fcd01*/
v6[14] = 0; /*0x100fcd04*/
v6[15] = 0; /*0x100fcd07*/
v6[16] = 0; /*0x100fcd0a*/
v6[17] = 0; /*0x100fcd0d*/
v6[18] = 100; /*0x100fcd10*/
v6[19] = 0; /*0x100fcd17*/
v6[20] = 0; /*0x100fcd1a*/
v6[21] = 0; /*0x100fcd1d*/
v6 += 35; /*0x100fcd20*/
}
v9 = &unk_109B2030; /*0x100fcd2c*/
for ( k = 22; k != 0; --k ) /*0x100fcd31*/
{
*(v9 - 2) = 0; /*0x100fcd3a*/
*(v9 - 1) = 0; /*0x100fcd3d*/
*v9 = 0; /*0x100fcd40*/
v9[1] = 0; /*0x100fcd42*/
v9[2] = 0; /*0x100fcd48*/
v9[3] = 0; /*0x100fcd4a*/
v9[4] = 0; /*0x100fcd4d*/
*((_BYTE *)v9 + 20) = 0; /*0x100fcd50*/
*((_BYTE *)v9 + 21) = -1; /*0x100fcd53*/
*((_BYTE *)v9 + 22) = 0; /*0x100fcd57*/
*((_BYTE *)v9 + 23) = -1; /*0x100fcd5a*/
*((_BYTE *)v9 + 24) = 0x80; /*0x100fcd5e*/
*((_BYTE *)v9 + 25) = 0x80; /*0x100fcd61*/
v9[7] = 0; /*0x100fcd64*/
v11 = v9 + 8; /*0x100fcd67*/
for ( m = 64; m != 0; --m ) /*0x100fcd6a*/
{
*v11 = 0; /*0x100fcd70*/
v11[1] = 0; /*0x100fcd72*/
v11 += 2; /*0x100fcd75*/
}
v9 += 138; /*0x100fcd7b*/
}
dword_1099AE60 = (int)&dword_1077A190; /*0x100fcd83*/
dword_1077A190 = 0; /*0x100fcd8d*/
dword_1077A194 = 0; /*0x100fcd93*/
dword_1077A19C = 0; /*0x100fcd99*/
dword_1077A1A0 = 0; /*0x100fcd9f*/
dword_1077A1A4 = 0; /*0x100fcda5*/
dword_1077A1A8 = 0; /*0x100fcdab*/
dword_1077A1AC = 0; /*0x100fcdb1*/
dword_1077A1B0 = 0; /*0x100fcdb7*/
dword_1077A1B4 = 0; /*0x100fcdbd*/
dword_1077A1B8 = 0; /*0x100fcdc3*/
byte_1077A1BC = 0; /*0x100fcdc9*/
byte_1077A1BD = 0; /*0x100fcdcf*/
byte_1077A1BE = 0; /*0x100fcdd5*/
byte_1077A1BF = 0; /*0x100fcddb*/
byte_1077A1C0 = 0; /*0x100fcde1*/
byte_1077A1C1 = 0; /*0x100fcde7*/
byte_1077A1C2 = 1; /*0x100fcded*/
byte_1077A1C3 = 0; /*0x100fcdf4*/
unk_1077A1C4 = 0; /*0x100fcdfa*/
dword_1077A1C6 = 33686018; /*0x100fce01*/
v13 = (char *)word_1077A1CA + 1; /*0x100fce0b*/
for ( n = 16; n != 0; --n ) /*0x100fce10*/
{
*(v13 - 1) = 0; /*0x100fce16*/
*v13 = 0; /*0x100fce19*/
v13 += 2; /*0x100fce1b*/
}
dword_1077A1EC = 0; /*0x100fce26*/
dword_1077A1F0 = 0; /*0x100fce2c*/
dword_1077A1F4 = 0; /*0x100fce32*/
dword_1077A1F8 = 0; /*0x100fce38*/
dword_1077A1FC = 0; /*0x100fce3e*/
dword_1077A200 = 1; /*0x100fce44*/
dword_1077A204 = 0; /*0x100fce49*/
dword_1077A208 = 1; /*0x100fce4f*/
dword_1077A20C = 1; /*0x100fce54*/
dword_1077A210 = 0; /*0x100fce59*/
dword_1077A214 = 0; /*0x100fce5f*/
dword_1077A218 = 0; /*0x100fce65*/
dword_1077A21C = 0; /*0x100fce6b*/
for ( ii = 0; ii < 4; ++ii ) /*0x100fce71*/
sub_1011F560(a1: ii, a2: 0, a3: 0, a4: 0, a5: 0); /*0x100fce78*/
for ( jj = 0; jj < 8; jj += 2 ) /*0x100fce86*/
{
dword_1099A6B8[jj] = 0; /*0x100fce90*/
byte_1099A6BC[jj * 4] = 0; /*0x100fce96*/
}
dword_109B1E8C = (int)&unk_109A32B0; /*0x100fcea9*/
dword_109B1E94 = (int)&unk_109A32B0; /*0x100fceae*/
dword_109B1E9C = (int)&unk_109A6DA4; /*0x100fceb3*/
dword_109B1EA4 = (int)&unk_109AA898; /*0x100fcebd*/
dword_109B1EAC = (int)&unk_109AE38C; /*0x100fcec7*/
dword_109B1EB4 = (int)&unk_109B1F38; /*0x100fced1*/
dword_109B1EBC = (int)&unk_109B1F74; /*0x100fcedb*/
dword_109B1EC4 = (int)&unk_109B1FB0; /*0x100fcee5*/
dword_109B1ECC = (int)&unk_109B1FEC; /*0x100fceef*/
dword_109B1ED4 = (int)&unk_1099A6D8; /*0x100fcef9*/
dword_109B1F1C = (int)&unk_1099AA9C; /*0x100fcf03*/
dword_109B1EDC = 0; /*0x100fcf0d*/
dword_109B1F24 = 0; /*0x100fcf13*/
dword_109B1EE4 = 0; /*0x100fcf19*/
dword_109B1EEC = 0; /*0x100fcf1f*/
dword_109B1EF4 = 0; /*0x100fcf25*/
dword_109B1EFC = 0; /*0x100fcf2b*/
dword_109B1F04 = 0; /*0x100fcf31*/
dword_109B1F2C = 0; /*0x100fcf37*/
dword_109B1F34 = 0; /*0x100fcf3d*/
dword_109B1F0C = (int)&unk_1099BCC8; /*0x100fcf43*/
dword_109B1F14 = (int)&unk_1099F7BC; /*0x100fcf4d*/
sub_101297E0(); /*0x100fcf57*/
return 0; /*0x100fcf5c*/
}
}
return result; /*0x100fcf5e*/
}
