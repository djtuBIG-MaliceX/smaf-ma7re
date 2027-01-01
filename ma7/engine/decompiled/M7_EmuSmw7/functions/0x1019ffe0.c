// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019FFE0
// address: 0x1019ffe0
// end: 0x101a0147
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019FFE0(_DWORD *a1)
{
_DWORD *v2; // edi
_DWORD *v3; // esi
int j; // edi
int result; // eax
_DWORD *v6; // [esp+10h] [ebp-1Ch]
int v7; // [esp+14h] [ebp-18h] BYREF
__int16 v8; // [esp+18h] [ebp-14h]
__int16 v9; // [esp+1Ah] [ebp-12h]
__int16 v10; // [esp+1Ch] [ebp-10h]
__int16 v11; // [esp+1Eh] [ebp-Eh]
__int16 v12; // [esp+20h] [ebp-Ch]
__int16 v13; // [esp+22h] [ebp-Ah]
__int16 v14; // [esp+24h] [ebp-8h]
__int16 v15; // [esp+26h] [ebp-6h]
__int16 v16; // [esp+28h] [ebp-4h]
__int16 v17; // [esp+2Ah] [ebp-2h]
int i; // [esp+30h] [ebp+4h]

sub_1021D010(a1, a2: 0x10000); /*0x1019fff2*/
a1[27] = 0x10000; /*0x1019fff7*/
a1[8] = 0; /*0x1019fffc*/
a1[14] = 0x8000; /*0x101a0004*/
a1[24] = dword_10787C30; /*0x101a0012*/
a1[15] = 0x8000; /*0x101a0015*/
a1[25] = dword_10787C34; /*0x101a0024*/
a1[37] = 0x10000; /*0x101a0028*/
sub_101AC540(a1, a2: 0); /*0x101a002e*/
a1[8] = 0; /*0x101a0038*/
sub_1021D010(a1: a1 + 4, a2: 0); /*0x101a003b*/
sub_101AC540(a1: a1 + 4, a2: 0); /*0x101a004c*/
a1[9] = 0; /*0x101a0051*/
a1[10] = dword_10787C38; /*0x101a0059*/
a1[11] = dword_10787C3C + a1[9]; /*0x101a0066*/
a1[12] = dword_10787C40 + a1[9]; /*0x101a0074*/
v2 = a1 + 16; /*0x101a0085*/
a1[13] = dword_10787C44 + a1[9]; /*0x101a0088*/
v6 = a1 + 16; /*0x101a008b*/
for ( i = 2; i != 0; --i ) /*0x101a008f*/
{
sub_1021D010(a1: v2, a2: 0); /*0x101a0099*/
sub_101AC540(a1: v2, a2: 0); /*0x101a00aa*/
v2 += 4; /*0x101a00b6*/
}
v7 = 0; /*0x101a00d0*/
v8 = 4096; /*0x101a00d4*/
v9 = 0; /*0x101a00db*/
v10 = 0x8000; /*0x101a00e0*/
v11 = 9; /*0x101a00e5*/
v12 = 0x8000; /*0x101a00ec*/
v13 = 0; /*0x101a00f1*/
v14 = 2300; /*0x101a00f6*/
v15 = 0x4000; /*0x101a00fd*/
v16 = 256; /*0x101a0104*/
v17 = 0; /*0x101a010b*/
sub_1019FF20(a1: &v7); /*0x101a0110*/
sub_101AC530(a1); /*0x101a0116*/
sub_101AC530(a1: a1 + 4); /*0x101a011c*/
v3 = v6; /*0x101a0121*/
for ( j = 2; j != 0; --j ) /*0x101a0128*/
{
result = sub_101AC530(a1: v3); /*0x101a0131*/
v3 += 4; /*0x101a0139*/
}
return result; /*0x101a013f*/
}
