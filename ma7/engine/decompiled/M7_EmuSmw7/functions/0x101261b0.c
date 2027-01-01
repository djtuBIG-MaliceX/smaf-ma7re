// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101261B0
// address: 0x101261b0
// end: 0x10126344
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_101261B0(unsigned int a1, int a2, int a3, char a4, char a5)
{
int *result; // eax
int v6; // esi
char v7; // dl
bool v8; // zf
unsigned int v9; // eax
unsigned int v10; // edi
char v11; // [esp+4h] [ebp-Ch] BYREF
char v12; // [esp+5h] [ebp-Bh]
char v13; // [esp+6h] [ebp-Ah]
char v14; // [esp+7h] [ebp-9h]
char v15; // [esp+8h] [ebp-8h]
char v16; // [esp+9h] [ebp-7h]
char v17; // [esp+Ah] [ebp-6h]
char v18; // [esp+Bh] [ebp-5h]

result = &dword_109D0F68[128 * a2 + 4 * a3]; /*0x101261cd*/
if ( result[2] != 0 )
{
v6 = dword_109D1768 + 112 * a1; /*0x101261eb*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x101261f1*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x101261f7*/
v7 = *((_BYTE *)result + 12); /*0x101261fa*/
*(_BYTE *)(v6 + 56) = a2; /*0x101261fd*/
*(_BYTE *)(v6 + 59) = a5; /*0x10126204*/
*(_BYTE *)(v6 + 58) = v7; /*0x1012620b*/
*(_BYTE *)(v6 + 64) = a4; /*0x10126213*/
*(_DWORD *)(v6 + 4) = 1; /*0x10126216*/
*(_DWORD *)(v6 + 28) = 1; /*0x10126219*/
*(_BYTE *)(v6 + 63) = a3; /*0x10126225*/
v12 = a1 | 0x80; /*0x1012622c*/
v8 = *((_BYTE *)result + 14) == 1; /*0x10126230*/
v11 = -35; /*0x10126234*/
v13 = -28; /*0x10126239*/
v14 = -96; /*0x1012623e*/
v15 = -28; /*0x10126243*/
v16 = -80; /*0x10126248*/
if ( v8 ) /*0x1012624d*/
{
v17 = -32; /*0x1012624f*/
v18 = 0x80; /*0x10126254*/
v9 = 8; /*0x10126259*/
}
else
{
v9 = 6; /*0x10126260*/
}
result = (int *)sub_100FDFA0(a1: (int)&v11, a2: v9); /*0x1012626b*/
if ( (int)result >= 0 )
{
result = (int *)sub_101661C0(a1); /*0x1012627c*/
if ( (int)result >= 0 )
{
sub_100FF210(); /*0x1012629b*/
v10 = (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( *(_DWORD *)(v6 + 16) > v10 )
{
sub_100FE9E0(a1, a2: *(_DWORD *)(v6 + 52), a3: (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_100FF170(); /*0x101262ef*/
*(_DWORD *)(v6 + 52) += v10; /*0x101262f4*/
*(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 16) - v10; /*0x101262ff*/
}
else
{
sub_100FE9E0(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x101262c5*/
*(_DWORD *)(v6 + 52) = 0; /*0x101262cd*/
*(_DWORD *)(v6 + 20) = 0; /*0x101262d4*/
}
v14 = a4 | 0xE0; /*0x1012630c*/
v11 = -35; /*0x10126317*/
v12 = a1 | 0x80; /*0x1012631c*/
v13 = -28; /*0x10126320*/
result = (int *)sub_100FDFA0(a1: (int)&v11, a2: 4u); /*0x10126325*/
*(_DWORD *)(v6 + 68) = 2; /*0x1012632d*/
}
}
}
return result; /*0x10126336*/
}
