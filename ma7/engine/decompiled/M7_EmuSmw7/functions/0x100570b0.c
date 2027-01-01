// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100570B0
// address: 0x100570b0
// end: 0x10057232
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100570B0(unsigned int a1, int a2, int a3, char a4, char a5)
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

result = &dword_107EB1B0[128 * a2 + 4 * a3]; /*0x100570c4*/
if ( result[2] != 0 )
{
v6 = dword_107EB9B0 + 112 * a1; /*0x100570e2*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x100570e8*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x100570ee*/
v7 = *((_BYTE *)result + 12); /*0x100570f1*/
*(_BYTE *)(v6 + 56) = a2; /*0x100570f4*/
*(_BYTE *)(v6 + 59) = a5; /*0x100570fb*/
*(_BYTE *)(v6 + 58) = v7; /*0x10057102*/
*(_BYTE *)(v6 + 64) = a4; /*0x1005710a*/
*(_DWORD *)(v6 + 4) = 1; /*0x1005710d*/
*(_DWORD *)(v6 + 28) = 1; /*0x10057110*/
*(_BYTE *)(v6 + 63) = a3; /*0x1005711c*/
v12 = a1 | 0x80; /*0x10057123*/
v8 = *((_BYTE *)result + 14) == 1; /*0x10057127*/
v11 = -35; /*0x1005712b*/
v13 = -28; /*0x10057130*/
v14 = -96; /*0x10057135*/
v15 = -28; /*0x1005713a*/
v16 = -80; /*0x1005713f*/
if ( v8 ) /*0x10057144*/
{
v17 = -32; /*0x10057146*/
v18 = 0x80; /*0x1005714b*/
v9 = 8; /*0x10057150*/
}
else
{
v9 = 6; /*0x10057157*/
}
result = (int *)sub_10024530(a1: (int)&v11, a2: v9); /*0x10057162*/
if ( (int)result >= 0 )
{
result = (int *)sub_101661C0(a1); /*0x10057173*/
if ( (int)result >= 0 )
{
sub_10025610(a1: 1 << a1, a2: 0); /*0x10057192*/
v10 = (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( *(_DWORD *)(v6 + 16) > v10 )
{
sub_10024E60(a1, a2: *(_DWORD *)(v6 + 52), a3: (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_10025570(a1, a2: 1 << a1, a3: 0); /*0x100571e6*/
*(_DWORD *)(v6 + 52) += v10; /*0x100571eb*/
*(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 16) - v10; /*0x100571f6*/
}
else
{
sub_10024E60(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x100571bc*/
*(_DWORD *)(v6 + 52) = 0; /*0x100571c4*/
*(_DWORD *)(v6 + 20) = 0; /*0x100571cb*/
}
v14 = a4 | 0xE0; /*0x10057203*/
v11 = -35; /*0x1005720e*/
v12 = a1 | 0x80; /*0x10057213*/
v13 = -28; /*0x10057217*/
result = (int *)sub_10024530(a1: (int)&v11, a2: 4u); /*0x1005721c*/
*(_DWORD *)(v6 + 68) = 2; /*0x10057224*/
}
}
}
return result; /*0x1005722d*/
}
