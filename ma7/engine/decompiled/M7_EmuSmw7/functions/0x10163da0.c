// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10163DA0
// address: 0x10163da0
// end: 0x10164140
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10163DA0()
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

result = sub_10166B40(); /*0x10163da1*/
if ( result >= 0 ) /*0x10163daa*/
{
sub_1018EFA0(); /*0x10163db0*/
sub_1018FE10(a1: 4); /*0x10163db7*/
sub_101908B0(); /*0x10163dbf*/
result = sub_10187080(); /*0x10163dc4*/
if ( result >= 0 ) /*0x10163dcb*/
{
for ( i = 0; i < 0xA; ++i ) /*0x10163dd1*/
{
v2 = (unsigned __int8)byte_104FD520[4 * i]; /*0x10163de0*/
if ( v2 != 255 ) /*0x10163dee*/
dword_109F20F0[2 * v2] = i << 8; /*0x10163df5*/
v3 = (unsigned __int8)byte_104FD521[4 * i]; /*0x10163dfc*/
if ( v3 != 255 ) /*0x10163e0a*/
dword_109F20F0[2 * v3] = (i << 8) | 1; /*0x10163e14*/
v4 = (unsigned __int8)byte_104FD522[4 * i]; /*0x10163e1b*/
if ( v4 != 255 ) /*0x10163e29*/
dword_109F20F0[2 * v4] = (i << 8) | 2; /*0x10163e33*/
v5 = (unsigned __int8)byte_104FD523[4 * i]; /*0x10163e3a*/
if ( v5 != 255 ) /*0x10163e48*/
dword_109F20F0[2 * v5] = (i << 8) | 3; /*0x10163e52*/
}
dword_109F20EC = (CWnd *)&unk_109F5230; /*0x10163e60*/
dword_109F20E8 = (int)&unk_109F2290; /*0x10163e6a*/
v6 = &unk_109F5238; /*0x10163e74*/
for ( j = 22; j != 0; --j ) /*0x10163e79*/
{
*(v6 - 2) = 0; /*0x10163e81*/
*(v6 - 1) = 0; /*0x10163e84*/
*v6 = 0; /*0x10163e87*/
*((_BYTE *)v6 + 4) = 0; /*0x10163e89*/
*((_BYTE *)v6 + 5) = 1; /*0x10163e8c*/
v8 = 0; /*0x10163e90*/
*(_DWORD *)((char *)v6 + 7) = 0; /*0x10163e95*/
*(_DWORD *)((char *)v6 + 11) = 0; /*0x10163e97*/
*(_DWORD *)((char *)v6 + 15) = 0; /*0x10163e9a*/
*(_DWORD *)((char *)v6 + 19) = 0; /*0x10163e9d*/
*((_BYTE *)v6 + 23) = 100; /*0x10163ea0*/
*((_BYTE *)v6 + 24) = 64; /*0x10163ea4*/
*((_BYTE *)v6 + 25) = 127; /*0x10163ea8*/
*((_BYTE *)v6 + 26) = 127; /*0x10163eab*/
*((_BYTE *)v6 + 27) = 127; /*0x10163eae*/
*((_BYTE *)v6 + 28) = 0; /*0x10163eb1*/
*((_BYTE *)v6 + 29) = 0; /*0x10163eb4*/
*((_BYTE *)v6 + 33) = 0; /*0x10163eb7*/
*((_BYTE *)v6 + 34) = 0; /*0x10163eba*/
*((_BYTE *)v6 + 36) = 4; /*0x10163ebd*/
*((_BYTE *)v6 + 38) = 0; /*0x10163ec1*/
*((_BYTE *)v6 + 39) = 0; /*0x10163ec4*/
*((_BYTE *)v6 + 40) = -1; /*0x10163ec7*/
*((_BYTE *)v6 + 41) = 1; /*0x10163ecb*/
do /*0x10163edc*/
{
*((_BYTE *)v6 + v8 + 42) = 0; /*0x10163ed0*/
*((_BYTE *)v6 + v8++ + 46) = 0; /*0x10163ed4*/
}
while ( v8 < 4 ); /*0x10163edc*/
*((_BYTE *)v6 + 30) = 0; /*0x10163ede*/
v6[13] = 0; /*0x10163ee1*/
v6[14] = 0; /*0x10163ee4*/
v6[15] = 0; /*0x10163ee7*/
v6[16] = 0; /*0x10163eea*/
v6[17] = 0; /*0x10163eed*/
v6[18] = 100; /*0x10163ef0*/
v6[19] = 0; /*0x10163ef7*/
v6[20] = 0; /*0x10163efa*/
v6[21] = 0; /*0x10163efd*/
v6 += 35; /*0x10163f00*/
}
v9 = &unk_109F2298; /*0x10163f0c*/
for ( k = 22; k != 0; --k ) /*0x10163f11*/
{
*(v9 - 2) = 0; /*0x10163f1a*/
*(v9 - 1) = 0; /*0x10163f1d*/
*v9 = 0; /*0x10163f20*/
v9[1] = 0; /*0x10163f22*/
v9[2] = 0; /*0x10163f28*/
v9[3] = 0; /*0x10163f2a*/
v9[4] = 0; /*0x10163f2d*/
*((_BYTE *)v9 + 20) = 0; /*0x10163f30*/
*((_BYTE *)v9 + 21) = -1; /*0x10163f33*/
*((_BYTE *)v9 + 22) = 0; /*0x10163f37*/
*((_BYTE *)v9 + 23) = -1; /*0x10163f3a*/
*((_BYTE *)v9 + 24) = 0x80; /*0x10163f3e*/
*((_BYTE *)v9 + 25) = 0x80; /*0x10163f41*/
v9[7] = 0; /*0x10163f44*/
v11 = v9 + 8; /*0x10163f47*/
for ( m = 64; m != 0; --m ) /*0x10163f4a*/
{
*v11 = 0; /*0x10163f50*/
v11[1] = 0; /*0x10163f52*/
v11 += 2; /*0x10163f55*/
}
v9 += 138; /*0x10163f5b*/
}
dword_109DB0C8 = (int)&dword_10782468; /*0x10163f63*/
dword_10782468 = 0; /*0x10163f6d*/
dword_1078246C = 0; /*0x10163f73*/
dword_10782474 = 0; /*0x10163f79*/
dword_10782478 = 0; /*0x10163f7f*/
dword_1078247C = 0; /*0x10163f85*/
dword_10782480 = 0; /*0x10163f8b*/
dword_10782484 = 0; /*0x10163f91*/
dword_10782488 = 0; /*0x10163f97*/
dword_1078248C = 0; /*0x10163f9d*/
dword_10782490 = 0; /*0x10163fa3*/
byte_10782494 = 0; /*0x10163fa9*/
byte_10782495 = 0; /*0x10163faf*/
byte_10782496 = 0; /*0x10163fb5*/
byte_10782497 = 0; /*0x10163fbb*/
byte_10782498 = 0; /*0x10163fc1*/
byte_10782499 = 0; /*0x10163fc7*/
byte_1078249A = 1; /*0x10163fcd*/
byte_1078249B = 0; /*0x10163fd4*/
unk_1078249C = 0; /*0x10163fda*/
dword_1078249E = 33686018; /*0x10163fe1*/
v13 = (char *)word_107824A2 + 1; /*0x10163feb*/
for ( n = 16; n != 0; --n ) /*0x10163ff0*/
{
*(v13 - 1) = 0; /*0x10163ff6*/
*v13 = 0; /*0x10163ff9*/
v13 += 2; /*0x10163ffb*/
}
dword_107824C4 = 0; /*0x10164006*/
dword_107824C8 = 0; /*0x1016400c*/
dword_107824CC = 0; /*0x10164012*/
dword_107824D0 = 0; /*0x10164018*/
dword_107824D4 = 0; /*0x1016401e*/
dword_107824D8 = 1; /*0x10164024*/
dword_107824DC = 0; /*0x10164029*/
dword_107824E0 = 1; /*0x1016402f*/
dword_107824E4 = 1; /*0x10164034*/
dword_107824E8 = 0; /*0x10164039*/
dword_107824EC = 0; /*0x1016403f*/
dword_107824F0 = 0; /*0x10164045*/
dword_107824F4 = 0; /*0x1016404b*/
for ( ii = 0; ii < 4; ++ii ) /*0x10164051*/
sub_10186A90(a1: ii, a2: 0, a3: 0, a4: 0, a5: 0); /*0x10164058*/
for ( jj = 0; jj < 8; jj += 2 ) /*0x10164066*/
{
dword_109DA920[jj] = 0; /*0x10164070*/
byte_109DA924[jj * 4] = 0; /*0x10164076*/
}
dword_109F20F4 = (int)&unk_109E3518; /*0x10164089*/
dword_109F20FC = (int)&unk_109E3518; /*0x1016408e*/
dword_109F2104 = (int)&unk_109E700C; /*0x10164093*/
dword_109F210C = (int)&unk_109EAB00; /*0x1016409d*/
dword_109F2114 = (int)&unk_109EE5F4; /*0x101640a7*/
dword_109F211C = (int)&unk_109F21A0; /*0x101640b1*/
dword_109F2124 = (int)&unk_109F21DC; /*0x101640bb*/
dword_109F212C = (int)&unk_109F2218; /*0x101640c5*/
dword_109F2134 = (int)&unk_109F2254; /*0x101640cf*/
dword_109F213C = (int)&unk_109DA940; /*0x101640d9*/
dword_109F2184 = (int)&unk_109DAD04; /*0x101640e3*/
dword_109F2144 = 0; /*0x101640ed*/
dword_109F218C = 0; /*0x101640f3*/
dword_109F214C = 0; /*0x101640f9*/
dword_109F2154 = 0; /*0x101640ff*/
dword_109F215C = 0; /*0x10164105*/
dword_109F2164 = 0; /*0x1016410b*/
dword_109F216C = 0; /*0x10164111*/
dword_109F2194 = 0; /*0x10164117*/
dword_109F219C = 0; /*0x1016411d*/
dword_109F2174 = (int)&unk_109DBF30; /*0x10164123*/
dword_109F217C = (int)&unk_109DFA24; /*0x1016412d*/
sub_10190980(); /*0x10164137*/
return 0; /*0x1016413c*/
}
}
return result; /*0x1016413e*/
}
