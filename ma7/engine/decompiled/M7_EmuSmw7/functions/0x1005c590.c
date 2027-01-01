// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C590
// address: 0x1005c590
// end: 0x1005c75c
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005C590()
{
char *v0; // edi
int *v1; // edx
char *v2; // ecx
int i; // ebp
unsigned int j; // esi
unsigned int k; // eax
unsigned int m; // eax
unsigned int n; // eax
unsigned int ii; // eax

v0 = byte_107F0AB8; /*0x1005c593*/
v1 = dword_1093BAB8; /*0x1005c598*/
v2 = byte_10918AB8; /*0x1005c59d*/
for ( i = 32; i != 0; --i ) /*0x1005c5a2*/
{
for ( j = 0; j < 0x80; ++j ) /*0x1005c5b0*/
{
v0[j] = 0; /*0x1005c5b2*/
for ( k = 0; k < 5; ++k ) /*0x1005c5b5*/
{
v2[k - 1208320] = 0; /*0x1005c5c0*/
v2[k] = 0; /*0x1005c5c7*/
v2[k + 20480] = 0; /*0x1005c5ca*/
v2[k + 40960] = 0; /*0x1005c5d1*/
*(v1 - 20480) = 0; /*0x1005c5d8*/
*v1 = 0; /*0x1005c5de*/
v2[k + 225280] = 0; /*0x1005c5e0*/
++v1; /*0x1005c5e8*/
}
v2 += 5; /*0x1005c5f1*/
}
v0 += 128; /*0x1005c5fc*/
}
dword_107F0AA0[0] = 0; /*0x1005c605*/
dword_107F0AA4[0] = 0; /*0x1005c60b*/
dword_107F0AA8 = 0; /*0x1005c611*/
dword_107F0AAC = 0; /*0x1005c617*/
dword_107F0AB0 = 0; /*0x1005c61d*/
dword_107F0AB4 = 0; /*0x1005c623*/
for ( m = 0; m < 256; m += 2 ) /*0x1005c629*/
{
dword_107F06A0[m] = 0; /*0x1005c630*/
dword_107F06A4[m] = 0; /*0x1005c636*/
}
for ( n = 0; n < 160; n += 5 ) /*0x1005c646*/
{
dword_10954AB8[n] = 0; /*0x1005c650*/
dword_10954ABC[n] = 0; /*0x1005c656*/
dword_10954AC0[n] = 0; /*0x1005c65c*/
dword_10954AC4[n] = 0; /*0x1005c662*/
byte_10954AC8[n * 4] = 64; /*0x1005c668*/
}
dword_10954D38 = 0; /*0x1005c67a*/
dword_10954D3C = 0; /*0x1005c67f*/
dword_10954D40 = 0; /*0x1005c684*/
dword_10954D44 = 0; /*0x1005c689*/
dword_10954D48 = 0; /*0x1005c68e*/
dword_10954D4C = 0; /*0x1005c693*/
dword_10954D50 = 0; /*0x1005c698*/
dword_10954D54 = 0; /*0x1005c69d*/
dword_10954D60[0] = 1000; /*0x1005c6a7*/
dword_10954D6C = 1000; /*0x1005c6ac*/
dword_10954D78 = 1000; /*0x1005c6b1*/
dword_10954D84 = 1000; /*0x1005c6b6*/
dword_10954D58[0] = 0; /*0x1005c6bb*/
dword_10954D5C[0] = 0; /*0x1005c6c1*/
dword_10954D64 = 0; /*0x1005c6c7*/
dword_10954D68 = 0; /*0x1005c6cd*/
dword_10954D70 = 0; /*0x1005c6d3*/
dword_10954D74 = 0; /*0x1005c6d9*/
dword_10954D7C = 0; /*0x1005c6df*/
dword_10954D80 = 0; /*0x1005c6e5*/
byte_10954D88 = -1; /*0x1005c6eb*/
dword_10954D8C = 0; /*0x1005c6f2*/
dword_10954F90 = nullptr; /*0x1005c6f8*/
dword_10954F94 = 0; /*0x1005c6fe*/
for ( ii = 0; ii < 128; ii += 2 ) /*0x1005c704*/
{
dword_10954D90[ii] = 0; /*0x1005c710*/
dword_10954D94[ii] = 0; /*0x1005c716*/
}
memset(byte_10954F98, 0, 0xFE0u); /*0x1005c732*/
byte_10955F78 = 0; /*0x1005c736*/
byte_10955F79 = 0; /*0x1005c73c*/
byte_107F0698 = 0; /*0x1005c742*/
dword_107F069C = 0; /*0x1005c748*/
byte_107F0699 = 0; /*0x1005c74e*/
byte_107F069A = 0; /*0x1005c754*/
return 0; /*0x1005c62b*/
}
