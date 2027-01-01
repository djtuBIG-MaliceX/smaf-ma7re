// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D4B0
// address: 0x1018d4b0
// end: 0x1018d632
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_1018D4B0(unsigned int a1, int a2, int a3, char a4, char a5)
{
int *result; // eax
int v6; // esi
char v7; // dl
bool v8; // zf
unsigned int v9; // eax
unsigned int v10; // edi
char v11; // [esp+4h] [ebp-8h] BYREF
char v12; // [esp+5h] [ebp-7h]
char v13; // [esp+6h] [ebp-6h]
char v14; // [esp+7h] [ebp-5h]
char v15; // [esp+8h] [ebp-4h]
char v16; // [esp+9h] [ebp-3h]
char v17; // [esp+Ah] [ebp-2h]
char v18; // [esp+Bh] [ebp-1h]

result = &dword_10A111D0[128 * a2 + 4 * a3]; /*0x1018d4c4*/
if ( result[2] != 0 )
{
v6 = dword_10A119D0 + 112 * a1; /*0x1018d4e2*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x1018d4e8*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x1018d4ee*/
v7 = *((_BYTE *)result + 12); /*0x1018d4f1*/
*(_BYTE *)(v6 + 56) = a2; /*0x1018d4f4*/
*(_BYTE *)(v6 + 59) = a5; /*0x1018d4fb*/
*(_BYTE *)(v6 + 58) = v7; /*0x1018d502*/
*(_BYTE *)(v6 + 64) = a4; /*0x1018d50a*/
*(_DWORD *)(v6 + 4) = 1; /*0x1018d50d*/
*(_DWORD *)(v6 + 28) = 1; /*0x1018d510*/
*(_BYTE *)(v6 + 63) = a3; /*0x1018d51c*/
v12 = a1 | 0x80; /*0x1018d523*/
v8 = *((_BYTE *)result + 14) == 1; /*0x1018d527*/
v11 = -35; /*0x1018d52b*/
v13 = -28; /*0x1018d530*/
v14 = -96; /*0x1018d535*/
v15 = -28; /*0x1018d53a*/
v16 = -80; /*0x1018d53f*/
if ( v8 ) /*0x1018d544*/
{
v17 = -32; /*0x1018d546*/
v18 = 0x80; /*0x1018d54b*/
v9 = 8; /*0x1018d550*/
}
else
{
v9 = 6; /*0x1018d557*/
}
result = (int *)sub_10165180(a1: (int)&v11, a2: v9); /*0x1018d562*/
if ( (int)result >= 0 )
{
result = (int *)sub_101661C0(a1); /*0x1018d573*/
if ( (int)result >= 0 )
{
sub_10166280(); /*0x1018d592*/
v10 = (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( *(_DWORD *)(v6 + 16) > v10 )
{
sub_10165AB0(a1, a2: *(_DWORD *)(v6 + 52), a3: (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_101661E0(); /*0x1018d5e6*/
*(_DWORD *)(v6 + 52) += v10; /*0x1018d5eb*/
*(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 16) - v10; /*0x1018d5f6*/
}
else
{
sub_10165AB0(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x1018d5bc*/
*(_DWORD *)(v6 + 52) = 0; /*0x1018d5c4*/
*(_DWORD *)(v6 + 20) = 0; /*0x1018d5cb*/
}
v14 = a4 | 0xE0; /*0x1018d603*/
v11 = -35; /*0x1018d60e*/
v12 = a1 | 0x80; /*0x1018d613*/
v13 = -28; /*0x1018d617*/
result = (int *)sub_10165180(a1: (int)&v11, a2: 4u); /*0x1018d61c*/
*(_DWORD *)(v6 + 68) = 2; /*0x1018d624*/
}
}
}
return result; /*0x1018d62d*/
}
