// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BEE00
// address: 0x100bee00
// end: 0x100bef94
// pseudocode: provider-specific Hex-Rays C (not original source)

int *__cdecl sub_100BEE00(unsigned int a1, int a2, int a3, char a4, char a5)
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

result = &dword_10990D00[128 * a2 + 4 * a3]; /*0x100bee1d*/
if ( result[2] != 0 )
{
v6 = dword_10991500 + 112 * a1; /*0x100bee3b*/
*(_DWORD *)(v6 + 16) = result[1]; /*0x100bee41*/
*(_DWORD *)(v6 + 52) = result[2]; /*0x100bee47*/
v7 = *((_BYTE *)result + 12); /*0x100bee4a*/
*(_BYTE *)(v6 + 56) = a2; /*0x100bee4d*/
*(_BYTE *)(v6 + 59) = a5; /*0x100bee54*/
*(_BYTE *)(v6 + 58) = v7; /*0x100bee5b*/
*(_BYTE *)(v6 + 64) = a4; /*0x100bee63*/
*(_DWORD *)(v6 + 4) = 1; /*0x100bee66*/
*(_DWORD *)(v6 + 28) = 1; /*0x100bee69*/
*(_BYTE *)(v6 + 63) = a3; /*0x100bee75*/
v12 = a1 | 0x80; /*0x100bee7c*/
v8 = *((_BYTE *)result + 14) == 1; /*0x100bee80*/
v11 = -35; /*0x100bee84*/
v13 = -28; /*0x100bee89*/
v14 = -96; /*0x100bee8e*/
v15 = -28; /*0x100bee93*/
v16 = -80; /*0x100bee98*/
if ( v8 ) /*0x100bee9d*/
{
v17 = -32; /*0x100bee9f*/
v18 = 0x80; /*0x100beea4*/
v9 = 8; /*0x100beea9*/
}
else
{
v9 = 6; /*0x100beeb0*/
}
result = (int *)sub_10096D00(a1: (int)&v11, a2: v9); /*0x100beebb*/
if ( (int)result >= 0 )
{
result = (int *)sub_101661C0(a1); /*0x100beecc*/
if ( (int)result >= 0 )
{
sub_10097EF0(a1: 1 << a1, a2: 0); /*0x100beeeb*/
v10 = (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024;
if ( *(_DWORD *)(v6 + 16) > v10 )
{
sub_10097740(a1, a2: *(_DWORD *)(v6 + 52), a3: (*(_BYTE *)(v6 + 58) & 0x40) != 0 ? 2048 : 1024);
sub_10097E50(a1, a2: 1 << a1, a3: 0); /*0x100bef3f*/
*(_DWORD *)(v6 + 52) += v10; /*0x100bef44*/
*(_DWORD *)(v6 + 20) = *(_DWORD *)(v6 + 16) - v10; /*0x100bef4f*/
}
else
{
sub_10097740(a1, a2: *(_DWORD *)(v6 + 52), a3: *(_DWORD *)(v6 + 16)); /*0x100bef15*/
*(_DWORD *)(v6 + 52) = 0; /*0x100bef1d*/
*(_DWORD *)(v6 + 20) = 0; /*0x100bef24*/
}
v14 = a4 | 0xE0; /*0x100bef5c*/
v11 = -35; /*0x100bef67*/
v12 = a1 | 0x80; /*0x100bef6c*/
v13 = -28; /*0x100bef70*/
result = (int *)sub_10096D00(a1: (int)&v11, a2: 4u); /*0x100bef75*/
*(_DWORD *)(v6 + 68) = 2; /*0x100bef7d*/
}
}
}
return result; /*0x100bef86*/
}
