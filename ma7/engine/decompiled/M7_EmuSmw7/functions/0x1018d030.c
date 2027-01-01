// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D030
// address: 0x1018d030
// end: 0x1018d0d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1018D030()
{
int result; // eax
unsigned int i; // esi
unsigned int j; // esi
_BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
int v4[3]; // [esp+4h] [ebp-Ch] BYREF

v4[0] = 0; /*0x1018d041*/
v4[1] = 0; /*0x1018d049*/
v4[2] = 1000; /*0x1018d051*/
v3[0] = -1; /*0x1018d059*/
v3[1] = -1; /*0x1018d05d*/
result = sub_10165AF0(a1: 0, a2: (int)&unk_105A8128, a3: 0x1200u); /*0x1018d061*/
if ( result >= 0 ) /*0x1018d06b*/
{
result = sub_10165C60(a1: 0, a2: (int)&unk_105A9328, a3: 0x600u); /*0x1018d079*/
if ( result >= 0 ) /*0x1018d083*/
{
for ( i = 0; i < 4; ++i ) /*0x1018d086*/
sub_1018B260(a1: 1, a2: 132, a3: i, a4: v4); /*0x1018d095*/
if ( dword_10A10A3C != 2 ) /*0x1018d0aa*/
{
for ( j = 0; j < 4; ++j ) /*0x1018d0ac*/
sub_10189EF0(a1: j); /*0x1018d0b0*/
}
sub_10165C60(a1: 0, a2: (int)v3, a3: 2u); /*0x1018d0c4*/
return 0; /*0x1018d0cc*/
}
}
return result; /*0x1018d0cf*/
}
