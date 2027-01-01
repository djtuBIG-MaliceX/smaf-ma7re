// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B170
// address: 0x1023b170
// end: 0x1023b50b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023B170()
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

result = sub_1023D3D0(); /*0x1023b171*/
if ( result >= 0 ) /*0x1023b17a*/
{
sub_10264BF0(); /*0x1023b180*/
sub_10265A70(a1: 4); /*0x1023b187*/
sub_10266510(); /*0x1023b18f*/
result = sub_1025C950(); /*0x1023b194*/
if ( result >= 0 ) /*0x1023b19b*/
{
for ( i = 0; i < 0xA; ++i ) /*0x1023b1a1*/
{
v2 = (unsigned __int8)byte_10698120[4 * i]; /*0x1023b1b0*/
if ( v2 != 255 ) /*0x1023b1be*/
dword_10A8CC78[2 * v2] = i << 8; /*0x1023b1c5*/
v3 = (unsigned __int8)byte_10698121[4 * i]; /*0x1023b1cc*/
if ( v3 != 255 ) /*0x1023b1da*/
dword_10A8CC78[2 * v3] = (i << 8) | 1; /*0x1023b1e4*/
v4 = (unsigned __int8)byte_10698122[4 * i]; /*0x1023b1eb*/
if ( v4 != 255 ) /*0x1023b1f9*/
dword_10A8CC78[2 * v4] = (i << 8) | 2; /*0x1023b203*/
v5 = (unsigned __int8)byte_10698123[4 * i]; /*0x1023b20a*/
if ( v5 != 255 ) /*0x1023b218*/
dword_10A8CC78[2 * v5] = (i << 8) | 3; /*0x1023b222*/
}
dword_10A8CC74 = (CWnd *)&unk_10A8FDB8; /*0x1023b230*/
dword_10A8CC70 = (int)&unk_10A8CE18; /*0x1023b23a*/
v6 = &unk_10A8FDC0; /*0x1023b244*/
for ( j = 22; j != 0; --j ) /*0x1023b249*/
{
*(v6 - 2) = 0; /*0x1023b251*/
*(v6 - 1) = 0; /*0x1023b254*/
*v6 = 0; /*0x1023b257*/
*((_BYTE *)v6 + 4) = 0; /*0x1023b259*/
*((_BYTE *)v6 + 5) = 1; /*0x1023b25c*/
v8 = 0; /*0x1023b260*/
*(_DWORD *)((char *)v6 + 7) = 0; /*0x1023b265*/
*(_DWORD *)((char *)v6 + 11) = 0; /*0x1023b267*/
*(_DWORD *)((char *)v6 + 15) = 0; /*0x1023b26a*/
*(_DWORD *)((char *)v6 + 19) = 0; /*0x1023b26d*/
*((_BYTE *)v6 + 23) = 100; /*0x1023b270*/
*((_BYTE *)v6 + 24) = 64; /*0x1023b274*/
*((_BYTE *)v6 + 25) = 127; /*0x1023b278*/
*((_BYTE *)v6 + 26) = 127; /*0x1023b27b*/
*((_BYTE *)v6 + 27) = 127; /*0x1023b27e*/
*((_BYTE *)v6 + 28) = 0; /*0x1023b281*/
*((_BYTE *)v6 + 29) = 0; /*0x1023b284*/
*((_BYTE *)v6 + 33) = 0; /*0x1023b287*/
*((_BYTE *)v6 + 34) = 0; /*0x1023b28a*/
*((_BYTE *)v6 + 36) = 4; /*0x1023b28d*/
*((_BYTE *)v6 + 38) = 0; /*0x1023b291*/
*((_BYTE *)v6 + 39) = 0; /*0x1023b294*/
*((_BYTE *)v6 + 40) = -1; /*0x1023b297*/
*((_BYTE *)v6 + 41) = 1; /*0x1023b29b*/
do /*0x1023b2ac*/
{
*((_BYTE *)v6 + v8 + 42) = 0; /*0x1023b2a0*/
*((_BYTE *)v6 + v8++ + 46) = 0; /*0x1023b2a4*/
}
while ( v8 < 4 ); /*0x1023b2ac*/
*((_BYTE *)v6 + 30) = 0; /*0x1023b2ae*/
v6[13] = 0; /*0x1023b2b1*/
v6[14] = 0; /*0x1023b2b4*/
v6[15] = 0; /*0x1023b2b7*/
v6[16] = 0; /*0x1023b2ba*/
v6[17] = 0; /*0x1023b2bd*/
v6[18] = 100; /*0x1023b2c0*/
v6[19] = 0; /*0x1023b2c7*/
v6[20] = 0; /*0x1023b2ca*/
v6[21] = 0; /*0x1023b2cd*/
v6 += 35; /*0x1023b2d0*/
}
v9 = &unk_10A8CE20; /*0x1023b2dc*/
for ( k = 22; k != 0; --k ) /*0x1023b2e1*/
{
*(v9 - 2) = 0; /*0x1023b2ea*/
*(v9 - 1) = 0; /*0x1023b2ed*/
*v9 = 0; /*0x1023b2f0*/
v9[1] = 0; /*0x1023b2f2*/
v9[2] = 0; /*0x1023b2f8*/
v9[3] = 0; /*0x1023b2fa*/
v9[4] = 0; /*0x1023b2fd*/
*((_BYTE *)v9 + 20) = 0; /*0x1023b300*/
*((_BYTE *)v9 + 21) = -1; /*0x1023b303*/
*((_BYTE *)v9 + 22) = 0; /*0x1023b307*/
*((_BYTE *)v9 + 23) = -1; /*0x1023b30a*/
*((_BYTE *)v9 + 24) = 0x80; /*0x1023b30e*/
*((_BYTE *)v9 + 25) = 0x80; /*0x1023b311*/
v9[7] = 0; /*0x1023b314*/
v11 = v9 + 8; /*0x1023b317*/
for ( m = 64; m != 0; --m ) /*0x1023b31a*/
{
*v11 = 0; /*0x1023b320*/
v11[1] = 0; /*0x1023b322*/
v11 += 2; /*0x1023b325*/
}
v9 += 138; /*0x1023b32b*/
}
dword_10A75C50 = (int)&dword_10792A10; /*0x1023b333*/
dword_10792A10 = 0; /*0x1023b33d*/
dword_10792A14 = 0; /*0x1023b343*/
dword_10792A1C = 0; /*0x1023b349*/
dword_10792A20 = 0; /*0x1023b34f*/
dword_10792A24 = 0; /*0x1023b355*/
dword_10792A28 = 0; /*0x1023b35b*/
dword_10792A2C = 0; /*0x1023b361*/
dword_10792A30 = 0; /*0x1023b367*/
dword_10792A34 = 0; /*0x1023b36d*/
dword_10792A38 = 0; /*0x1023b373*/
byte_10792A3C = 0; /*0x1023b379*/
byte_10792A3D = 0; /*0x1023b37f*/
byte_10792A3E = 0; /*0x1023b385*/
byte_10792A3F = 0; /*0x1023b38b*/
byte_10792A40 = 0; /*0x1023b391*/
byte_10792A41 = 0; /*0x1023b397*/
byte_10792A42 = 1; /*0x1023b39d*/
byte_10792A43 = 0; /*0x1023b3a4*/
unk_10792A44 = 0; /*0x1023b3aa*/
dword_10792A46 = 33686018; /*0x1023b3b1*/
v13 = (char *)word_10792A4A + 1; /*0x1023b3bb*/
for ( n = 16; n != 0; --n ) /*0x1023b3c0*/
{
*(v13 - 1) = 0; /*0x1023b3c6*/
*v13 = 0; /*0x1023b3c9*/
v13 += 2; /*0x1023b3cb*/
}
dword_10792A6C = 0; /*0x1023b3d6*/
dword_10792A70 = 0; /*0x1023b3dc*/
dword_10792A74 = 0; /*0x1023b3e2*/
dword_10792A78 = 0; /*0x1023b3e8*/
dword_10792A7C = 0; /*0x1023b3ee*/
dword_10792A80 = 1; /*0x1023b3f4*/
dword_10792A84 = 0; /*0x1023b3f9*/
dword_10792A88 = 1; /*0x1023b3ff*/
dword_10792A8C = 1; /*0x1023b404*/
dword_10792A90 = 0; /*0x1023b409*/
dword_10792A94 = 0; /*0x1023b40f*/
dword_10792A98 = 0; /*0x1023b415*/
dword_10792A9C = 0; /*0x1023b41b*/
for ( ii = 0; ii < 4; ++ii ) /*0x1023b421*/
sub_1025C360(a1: ii, a2: 0, a3: 0, a4: 0, a5: 0); /*0x1023b428*/
for ( jj = 0; jj < 8; jj += 2 ) /*0x1023b436*/
{
dword_10A754A8[jj] = 0; /*0x1023b440*/
byte_10A754AC[jj * 4] = 0; /*0x1023b446*/
}
dword_10A8CC7C = (int)&unk_10A7E0A0; /*0x1023b459*/
dword_10A8CC84 = (int)&unk_10A7E0A0; /*0x1023b45e*/
dword_10A8CC8C = (int)&unk_10A81B94; /*0x1023b463*/
dword_10A8CC94 = (int)&unk_10A85688; /*0x1023b46d*/
dword_10A8CC9C = (int)&unk_10A8917C; /*0x1023b477*/
dword_10A8CCA4 = (int)&unk_10A8CD28; /*0x1023b481*/
dword_10A8CCAC = (int)&unk_10A8CD64; /*0x1023b48b*/
dword_10A8CCB4 = (int)&unk_10A8CDA0; /*0x1023b495*/
dword_10A8CCBC = (int)&unk_10A8CDDC; /*0x1023b49f*/
dword_10A8CCC4 = (int)&unk_10A754C8; /*0x1023b4a9*/
dword_10A8CD0C = (int)&unk_10A7588C; /*0x1023b4b3*/
dword_10A8CCCC = 0; /*0x1023b4bd*/
dword_10A8CD14 = 0; /*0x1023b4c3*/
dword_10A8CCD4 = 0; /*0x1023b4c9*/
dword_10A8CCDC = 0; /*0x1023b4cf*/
dword_10A8CCE4 = 0; /*0x1023b4d5*/
dword_10A8CCEC = 0; /*0x1023b4db*/
dword_10A8CCF4 = 0; /*0x1023b4e1*/
dword_10A8CD1C = 0; /*0x1023b4e7*/
dword_10A8CD24 = 0; /*0x1023b4ed*/
dword_10A8CCFC = (int)&unk_10A76AB8; /*0x1023b4f3*/
dword_10A8CD04 = (int)&unk_10A7A5AC; /*0x1023b4fd*/
return 0; /*0x1023b507*/
}
}
return result; /*0x1023b509*/
}
