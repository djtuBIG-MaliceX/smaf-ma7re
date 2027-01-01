// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E240
// address: 0x1005e240
// end: 0x1005e3a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005E240(int a1)
{
int v1; // edx
_DWORD *v2; // eax
int v3; // ecx
int v4; // eax
char v5; // dl

if ( a1 < 1 ) /*0x1005e24d*/
{
v1 = 1; /*0x1005e25b*/
}
else if ( a1 > 2 ) /*0x1005e252*/
{
v1 = 2; /*0x1005e25f*/
}
else
{
v1 = a1; /*0x1005e254*/
}
if ( (unsigned __int8)byte_1076C3DC < 0x64u ) /*0x1005e26b*/
{
v2 = (_DWORD *)((char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC); /*0x1005e273*/
*v2 = 2; /*0x1005e278*/
v2[2] = 0; /*0x1005e27e*/
v3 = v1 * (word_1076C3DE + 200); /*0x1005e292*/
if ( v3 >= dword_1076C3BC ) /*0x1005e29d*/
v2[2] = v3; /*0x1005e2a4*/
else
v2[2] = dword_1076C3BC; /*0x1005e29f*/
v2[6] = dword_1076C3D0; /*0x1005e2ad*/
++byte_1076C3DC; /*0x1005e2b0*/
}
if ( a1 == 4 ) /*0x1005e2b9*/
{
*(_BYTE *)(dword_1076CEE4 + 17) = 1; /*0x1005e2c1*/
*(_BYTE *)(dword_1076CEE4 + 18) = 1; /*0x1005e2c9*/
*(_BYTE *)(dword_1076CEE4 + 19) = 1; /*0x1005e2d2*/
*(_BYTE *)(dword_1076CEE4 + 20) = 1; /*0x1005e2db*/
*(_BYTE *)(dword_1076CEE4 + 21) = byte_1076CED6; /*0x1005e2e9*/
*(_BYTE *)(dword_1076CEE4 + 22) = byte_1076CED7; /*0x1005e2f7*/
}
else
{
if ( a1 != 3 ) /*0x1005e335*/
return 0; /*0x1005e335*/
*(_BYTE *)(dword_1076CEE4 + 17) = 2; /*0x1005e33d*/
*(_BYTE *)(dword_1076CEE4 + 19) = 2; /*0x1005e347*/
*(_BYTE *)(dword_1076CEE4 + 18) = 1; /*0x1005e350*/
*(_BYTE *)(dword_1076CEE4 + 20) = 1; /*0x1005e359*/
*(_BYTE *)(dword_1076CEE4 + 21) = byte_1076CED6; /*0x1005e367*/
*(_BYTE *)(dword_1076CEE4 + 22) = byte_1076CED7; /*0x1005e376*/
}
byte_1076CED6 = 1; /*0x1005e2fc*/
byte_1076CED7 = 1; /*0x1005e302*/
v4 = sub_1005DBD0(a1: 2u); /*0x1005e308*/
if ( v4 > 1 ) /*0x1005e312*/
{
v5 = -1; /*0x1005e324*/
if ( v4 + *(unsigned __int8 *)(dword_1076CEE4 + 18) <= 255 ) /*0x1005e32b*/
*(_BYTE *)(dword_1076CEE4 + 18) += v4 - 1; /*0x1005e382*/
else
*(_BYTE *)(dword_1076CEE4 + 18) = -1; /*0x1005e32d*/
if ( v4 + *(unsigned __int8 *)(dword_1076CEE4 + 20) <= 255 ) /*0x1005e393*/
v5 = v4 - 1 + *(_BYTE *)(dword_1076CEE4 + 20); /*0x1005e39a*/
*(_BYTE *)(dword_1076CEE4 + 20) = v5; /*0x1005e39c*/
}
return 0; /*0x1005e39f*/
}
