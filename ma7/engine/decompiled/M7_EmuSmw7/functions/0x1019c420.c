// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C420
// address: 0x1019c420
// end: 0x1019c57f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019C420(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 <= 2 ) /*0x1019c42e*/
{
v1 = 1; /*0x1019c439*/
if ( a1 >= 1 ) /*0x1019c43b*/
v1 = a1; /*0x1019c43d*/
}
else
{
v1 = 2; /*0x1019c430*/
}
if ( (unsigned __int8)byte_10786195 < 0x64u ) /*0x1019c446*/
{
v2 = (_DWORD *)((char *)&unk_107861A0 + 32 * (unsigned __int8)byte_10786195); /*0x1019c44e*/
*v2 = 2; /*0x1019c453*/
v2[2] = 0; /*0x1019c459*/
v3 = v1 * (word_10786196 + 200); /*0x1019c46d*/
if ( v3 >= dword_10786174 ) /*0x1019c478*/
v2[2] = v3; /*0x1019c47f*/
else
v2[2] = dword_10786174; /*0x1019c47a*/
v2[7] = dword_10786188; /*0x1019c488*/
++byte_10786195; /*0x1019c48b*/
}
if ( a1 == 4 ) /*0x1019c494*/
{
*(_BYTE *)(dword_10786E28 + 20) = 1; /*0x1019c49c*/
*(_BYTE *)(dword_10786E28 + 22) = 1; /*0x1019c4a4*/
*(_BYTE *)(dword_10786E28 + 21) = 1; /*0x1019c4ad*/
*(_BYTE *)(dword_10786E28 + 23) = 1; /*0x1019c4b6*/
*(_BYTE *)(dword_10786E28 + 24) = byte_10786E22; /*0x1019c4c4*/
*(_BYTE *)(dword_10786E28 + 25) = byte_10786E23; /*0x1019c4d2*/
}
else
{
if ( a1 != 3 ) /*0x1019c510*/
return 0; /*0x1019c510*/
*(_BYTE *)(dword_10786E28 + 20) = 2; /*0x1019c518*/
*(_BYTE *)(dword_10786E28 + 22) = 2; /*0x1019c522*/
*(_BYTE *)(dword_10786E28 + 21) = 1; /*0x1019c52b*/
*(_BYTE *)(dword_10786E28 + 23) = 1; /*0x1019c534*/
*(_BYTE *)(dword_10786E28 + 24) = byte_10786E22; /*0x1019c542*/
*(_BYTE *)(dword_10786E28 + 25) = byte_10786E23; /*0x1019c551*/
}
byte_10786E22 = 1; /*0x1019c4d7*/
byte_10786E23 = 1; /*0x1019c4dd*/
v4 = sub_1019BC60(a1: 2u); /*0x1019c4e3*/
if ( v4 > 1 ) /*0x1019c4ed*/
{
v5 = -1; /*0x1019c4ff*/
if ( v4 + *(unsigned __int8 *)(dword_10786E28 + 21) <= 255 ) /*0x1019c506*/
*(_BYTE *)(dword_10786E28 + 21) += v4 - 1; /*0x1019c55d*/
else
*(_BYTE *)(dword_10786E28 + 21) = -1; /*0x1019c508*/
if ( v4 + *(unsigned __int8 *)(dword_10786E28 + 23) <= 255 ) /*0x1019c56e*/
v5 = v4 - 1 + *(_BYTE *)(dword_10786E28 + 23); /*0x1019c575*/
*(_BYTE *)(dword_10786E28 + 23) = v5; /*0x1019c577*/
}
return 0; /*0x1019c57a*/
}
