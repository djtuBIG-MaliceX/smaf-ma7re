// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095920
// address: 0x10095920
// end: 0x10095cc0
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10095920()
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

result = sub_100987D0(); /*0x10095921*/
if ( result >= 0 ) /*0x1009592a*/
{
sub_100C0A40(); /*0x10095930*/
sub_100C18C0(a1: 4); /*0x10095937*/
sub_100C2360(); /*0x1009593f*/
result = sub_100B87A0(); /*0x10095944*/
if ( result >= 0 ) /*0x1009594b*/
{
for ( i = 0; i < 0xA; ++i ) /*0x10095951*/
{
v2 = (unsigned __int8)byte_10363D90[4 * i]; /*0x10095960*/
if ( v2 != 255 ) /*0x1009596e*/
dword_10971C20[2 * v2] = i << 8; /*0x10095975*/
v3 = (unsigned __int8)byte_10363D91[4 * i]; /*0x1009597c*/
if ( v3 != 255 ) /*0x1009598a*/
dword_10971C20[2 * v3] = (i << 8) | 1; /*0x10095994*/
v4 = (unsigned __int8)byte_10363D92[4 * i]; /*0x1009599b*/
if ( v4 != 255 ) /*0x100959a9*/
dword_10971C20[2 * v4] = (i << 8) | 2; /*0x100959b3*/
v5 = (unsigned __int8)byte_10363D93[4 * i]; /*0x100959ba*/
if ( v5 != 255 ) /*0x100959c8*/
dword_10971C20[2 * v5] = (i << 8) | 3; /*0x100959d2*/
}
dword_10971C1C = (CWnd *)&unk_10974D60; /*0x100959e0*/
dword_10971C18 = (int)&unk_10971DC0; /*0x100959ea*/
v6 = &unk_10974D68; /*0x100959f4*/
for ( j = 22; j != 0; --j ) /*0x100959f9*/
{
*(v6 - 2) = 0; /*0x10095a01*/
*(v6 - 1) = 0; /*0x10095a04*/
*v6 = 0; /*0x10095a07*/
*((_BYTE *)v6 + 4) = 0; /*0x10095a09*/
*((_BYTE *)v6 + 5) = 1; /*0x10095a0c*/
v8 = 0; /*0x10095a10*/
*(_DWORD *)((char *)v6 + 7) = 0; /*0x10095a15*/
*(_DWORD *)((char *)v6 + 11) = 0; /*0x10095a17*/
*(_DWORD *)((char *)v6 + 15) = 0; /*0x10095a1a*/
*(_DWORD *)((char *)v6 + 19) = 0; /*0x10095a1d*/
*((_BYTE *)v6 + 23) = 100; /*0x10095a20*/
*((_BYTE *)v6 + 24) = 64; /*0x10095a24*/
*((_BYTE *)v6 + 25) = 127; /*0x10095a28*/
*((_BYTE *)v6 + 26) = 127; /*0x10095a2b*/
*((_BYTE *)v6 + 27) = 127; /*0x10095a2e*/
*((_BYTE *)v6 + 28) = 0; /*0x10095a31*/
*((_BYTE *)v6 + 29) = 0; /*0x10095a34*/
*((_BYTE *)v6 + 33) = 0; /*0x10095a37*/
*((_BYTE *)v6 + 34) = 0; /*0x10095a3a*/
*((_BYTE *)v6 + 36) = 4; /*0x10095a3d*/
*((_BYTE *)v6 + 38) = 0; /*0x10095a41*/
*((_BYTE *)v6 + 39) = 0; /*0x10095a44*/
*((_BYTE *)v6 + 40) = -1; /*0x10095a47*/
*((_BYTE *)v6 + 41) = 1; /*0x10095a4b*/
do /*0x10095a5c*/
{
*((_BYTE *)v6 + v8 + 42) = 0; /*0x10095a50*/
*((_BYTE *)v6 + v8++ + 46) = 0; /*0x10095a54*/
}
while ( v8 < 4 ); /*0x10095a5c*/
*((_BYTE *)v6 + 30) = 0; /*0x10095a5e*/
v6[13] = 0; /*0x10095a61*/
v6[14] = 0; /*0x10095a64*/
v6[15] = 0; /*0x10095a67*/
v6[16] = 0; /*0x10095a6a*/
v6[17] = 0; /*0x10095a6d*/
v6[18] = 100; /*0x10095a70*/
v6[19] = 0; /*0x10095a77*/
v6[20] = 0; /*0x10095a7a*/
v6[21] = 0; /*0x10095a7d*/
v6 += 35; /*0x10095a80*/
}
v9 = &unk_10971DC8; /*0x10095a8c*/
for ( k = 22; k != 0; --k ) /*0x10095a91*/
{
*(v9 - 2) = 0; /*0x10095a9a*/
*(v9 - 1) = 0; /*0x10095a9d*/
*v9 = 0; /*0x10095aa0*/
v9[1] = 0; /*0x10095aa2*/
v9[2] = 0; /*0x10095aa8*/
v9[3] = 0; /*0x10095aaa*/
v9[4] = 0; /*0x10095aad*/
*((_BYTE *)v9 + 20) = 0; /*0x10095ab0*/
*((_BYTE *)v9 + 21) = -1; /*0x10095ab3*/
*((_BYTE *)v9 + 22) = 0; /*0x10095ab7*/
*((_BYTE *)v9 + 23) = -1; /*0x10095aba*/
*((_BYTE *)v9 + 24) = 0x80; /*0x10095abe*/
*((_BYTE *)v9 + 25) = 0x80; /*0x10095ac1*/
v9[7] = 0; /*0x10095ac4*/
v11 = v9 + 8; /*0x10095ac7*/
for ( m = 64; m != 0; --m ) /*0x10095aca*/
{
*v11 = 0; /*0x10095ad0*/
v11[1] = 0; /*0x10095ad2*/
v11 += 2; /*0x10095ad5*/
}
v9 += 138; /*0x10095adb*/
}
dword_1095ABF8 = (int)&dword_10771EB8; /*0x10095ae3*/
dword_10771EB8 = 0; /*0x10095aed*/
dword_10771EBC = 0; /*0x10095af3*/
dword_10771EC4 = 0; /*0x10095af9*/
dword_10771EC8 = 0; /*0x10095aff*/
dword_10771ECC = 0; /*0x10095b05*/
dword_10771ED0 = 0; /*0x10095b0b*/
dword_10771ED4 = 0; /*0x10095b11*/
dword_10771ED8 = 0; /*0x10095b17*/
dword_10771EDC = 0; /*0x10095b1d*/
dword_10771EE0 = 0; /*0x10095b23*/
byte_10771EE4 = 0; /*0x10095b29*/
byte_10771EE5 = 0; /*0x10095b2f*/
byte_10771EE6 = 0; /*0x10095b35*/
byte_10771EE7 = 0; /*0x10095b3b*/
byte_10771EE8 = 0; /*0x10095b41*/
byte_10771EE9 = 0; /*0x10095b47*/
byte_10771EEA = 1; /*0x10095b4d*/
byte_10771EEB = 0; /*0x10095b54*/
unk_10771EEC = 0; /*0x10095b5a*/
dword_10771EEE = 33686018; /*0x10095b61*/
v13 = (char *)word_10771EF2 + 1; /*0x10095b6b*/
for ( n = 16; n != 0; --n ) /*0x10095b70*/
{
*(v13 - 1) = 0; /*0x10095b76*/
*v13 = 0; /*0x10095b79*/
v13 += 2; /*0x10095b7b*/
}
dword_10771F14 = 0; /*0x10095b86*/
dword_10771F18 = 0; /*0x10095b8c*/
dword_10771F1C = 0; /*0x10095b92*/
dword_10771F20 = 0; /*0x10095b98*/
dword_10771F24 = 0; /*0x10095b9e*/
dword_10771F28 = 1; /*0x10095ba4*/
dword_10771F2C = 0; /*0x10095ba9*/
dword_10771F30 = 1; /*0x10095baf*/
dword_10771F34 = 1; /*0x10095bb4*/
dword_10771F38 = 0; /*0x10095bb9*/
dword_10771F3C = 0; /*0x10095bbf*/
dword_10771F40 = 0; /*0x10095bc5*/
dword_10771F44 = 0; /*0x10095bcb*/
for ( ii = 0; ii < 4; ++ii ) /*0x10095bd1*/
sub_100B81B0(a1: ii, a2: 0, a3: 0, a4: 0, a5: 0); /*0x10095bd8*/
for ( jj = 0; jj < 8; jj += 2 ) /*0x10095be6*/
{
dword_1095A450[jj] = 0; /*0x10095bf0*/
byte_1095A454[jj * 4] = 0; /*0x10095bf6*/
}
dword_10971C24 = (int)&unk_10963048; /*0x10095c09*/
dword_10971C2C = (int)&unk_10963048; /*0x10095c0e*/
dword_10971C34 = (int)&unk_10966B3C; /*0x10095c13*/
dword_10971C3C = (int)&unk_1096A630; /*0x10095c1d*/
dword_10971C44 = (int)&unk_1096E124; /*0x10095c27*/
dword_10971C4C = (int)&unk_10971CD0; /*0x10095c31*/
dword_10971C54 = (int)&unk_10971D0C; /*0x10095c3b*/
dword_10971C5C = (int)&unk_10971D48; /*0x10095c45*/
dword_10971C64 = (int)&unk_10971D84; /*0x10095c4f*/
dword_10971C6C = (int)&unk_1095A470; /*0x10095c59*/
dword_10971CB4 = (int)&unk_1095A834; /*0x10095c63*/
dword_10971C74 = 0; /*0x10095c6d*/
dword_10971CBC = 0; /*0x10095c73*/
dword_10971C7C = 0; /*0x10095c79*/
dword_10971C84 = 0; /*0x10095c7f*/
dword_10971C8C = 0; /*0x10095c85*/
dword_10971C94 = 0; /*0x10095c8b*/
dword_10971C9C = 0; /*0x10095c91*/
dword_10971CC4 = 0; /*0x10095c97*/
dword_10971CCC = 0; /*0x10095c9d*/
dword_10971CA4 = (int)&unk_1095BA60; /*0x10095ca3*/
dword_10971CAC = (int)&unk_1095F554; /*0x10095cad*/
sub_100C2430(); /*0x10095cb7*/
return 0; /*0x10095cbc*/
}
}
return result; /*0x10095cbe*/
}
