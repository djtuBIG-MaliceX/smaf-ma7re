// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066D40
// address: 0x10066d40
// end: 0x10066e9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10066D40(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 <= 2 ) /*0x10066d4e*/
{
v1 = 1; /*0x10066d59*/
if ( a1 >= 1 ) /*0x10066d5b*/
v1 = a1; /*0x10066d5d*/
}
else
{
v1 = 2; /*0x10066d50*/
}
if ( (unsigned __int8)byte_1076D90D < 0x64u ) /*0x10066d66*/
{
v2 = (_DWORD *)((char *)&unk_1076D918 + 32 * (unsigned __int8)byte_1076D90D); /*0x10066d6e*/
*v2 = 2; /*0x10066d73*/
v2[2] = 0; /*0x10066d79*/
v3 = v1 * (word_1076D90E + 200); /*0x10066d8d*/
if ( v3 >= dword_1076D8EC ) /*0x10066d98*/
v2[2] = v3; /*0x10066d9f*/
else
v2[2] = dword_1076D8EC; /*0x10066d9a*/
v2[7] = dword_1076D900; /*0x10066da8*/
++byte_1076D90D; /*0x10066dab*/
}
if ( a1 == 4 ) /*0x10066db4*/
{
*(_BYTE *)(dword_1076E5A0 + 20) = 1; /*0x10066dbc*/
*(_BYTE *)(dword_1076E5A0 + 22) = 1; /*0x10066dc4*/
*(_BYTE *)(dword_1076E5A0 + 21) = 1; /*0x10066dcd*/
*(_BYTE *)(dword_1076E5A0 + 23) = 1; /*0x10066dd6*/
*(_BYTE *)(dword_1076E5A0 + 24) = byte_1076E59A; /*0x10066de4*/
*(_BYTE *)(dword_1076E5A0 + 25) = byte_1076E59B; /*0x10066df2*/
}
else
{
if ( a1 != 3 ) /*0x10066e30*/
return 0; /*0x10066e30*/
*(_BYTE *)(dword_1076E5A0 + 20) = 2; /*0x10066e38*/
*(_BYTE *)(dword_1076E5A0 + 22) = 2; /*0x10066e42*/
*(_BYTE *)(dword_1076E5A0 + 21) = 1; /*0x10066e4b*/
*(_BYTE *)(dword_1076E5A0 + 23) = 1; /*0x10066e54*/
*(_BYTE *)(dword_1076E5A0 + 24) = byte_1076E59A; /*0x10066e62*/
*(_BYTE *)(dword_1076E5A0 + 25) = byte_1076E59B; /*0x10066e71*/
}
byte_1076E59A = 1; /*0x10066df7*/
byte_1076E59B = 1; /*0x10066dfd*/
v4 = sub_10066580(a1: 2u); /*0x10066e03*/
if ( v4 > 1 ) /*0x10066e0d*/
{
v5 = -1; /*0x10066e1f*/
if ( v4 + *(unsigned __int8 *)(dword_1076E5A0 + 21) <= 255 ) /*0x10066e26*/
*(_BYTE *)(dword_1076E5A0 + 21) += v4 - 1; /*0x10066e7d*/
else
*(_BYTE *)(dword_1076E5A0 + 21) = -1; /*0x10066e28*/
if ( v4 + *(unsigned __int8 *)(dword_1076E5A0 + 23) <= 255 ) /*0x10066e8e*/
v5 = v4 - 1 + *(_BYTE *)(dword_1076E5A0 + 23); /*0x10066e95*/
*(_BYTE *)(dword_1076E5A0 + 23) = v5; /*0x10066e97*/
}
return 0; /*0x10066e9a*/
}
