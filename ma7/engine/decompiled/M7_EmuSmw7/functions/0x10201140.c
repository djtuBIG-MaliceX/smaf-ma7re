// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201140
// address: 0x10201140
// end: 0x10201202
// pseudocode: provider-specific Hex-Rays C (not original source)

char *sub_10201140()
{
_BYTE *v0; // eax
int i; // edx
char *v2; // esi
int j; // edi
char *result; // eax
int k; // edx

dword_10A6FB48 = (int)&dword_10A6FB50; /*0x10201142*/
dword_10A6FB50 = 0; /*0x1020114c*/
dword_10A6FB54 = 0; /*0x10201152*/
dword_10A6FB58 = 0; /*0x10201158*/
v0 = &unk_10A6FB5D; /*0x1020115e*/
for ( i = 4; i != 0; --i ) /*0x10201163*/
{
*(v0 - 1) = 0; /*0x10201168*/
*v0 = 0; /*0x1020116b*/
v0[1] = 0; /*0x1020116d*/
v0 += 3; /*0x10201170*/
}
dword_10A70F70 = 0; /*0x10201179*/
dword_10A6FB6C = 0; /*0x1020117f*/
byte_10A70F74 = 0; /*0x10201185*/
dword_10A70F75 = 0; /*0x1020118a*/
word_10A70F79 = 0; /*0x10201190*/
dword_10A70F7B = 0; /*0x10201197*/
dword_10A6FB68 = 0; /*0x1020119d*/
byte_10A70F7F = 0; /*0x102011a3*/
byte_10A70F80 = 0; /*0x102011a9*/
byte_10A70F81 = 0; /*0x102011af*/
byte_10A70F82 = 0; /*0x102011b5*/
byte_10A70F83 = 0; /*0x102011bb*/
byte_10A70F84 = 0; /*0x102011c1*/
byte_10A70F85 = 0; /*0x102011c7*/
v2 = byte_10A6FAA0; /*0x102011cd*/
for ( j = 4; j != 0; --j ) /*0x102011d2*/
{
*(v2 - 24) = 0; /*0x102011e0*/
result = v2; /*0x102011e3*/
for ( k = 2; k != 0; --k ) /*0x102011e5*/
{
*result = 4; /*0x102011f0*/
result += 20; /*0x102011f3*/
}
v2 += 48; /*0x102011f9*/
}
return result; /*0x102011ff*/
}
