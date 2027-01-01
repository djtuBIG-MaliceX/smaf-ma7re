// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10138D30
// address: 0x10138d30
// end: 0x10138e97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10138D30(_DWORD *a1)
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

sub_1021D010(a1, a2: 0x10000); /*0x10138d42*/
a1[27] = 0x10000; /*0x10138d47*/
a1[8] = 0; /*0x10138d4c*/
a1[14] = 0x8000; /*0x10138d54*/
a1[24] = dword_1077F958; /*0x10138d62*/
a1[15] = 0x8000; /*0x10138d65*/
a1[25] = dword_1077F95C; /*0x10138d74*/
a1[37] = 0x10000; /*0x10138d78*/
sub_10145500(a1, a2: 0); /*0x10138d7e*/
a1[8] = 0; /*0x10138d88*/
sub_1021D010(a1: a1 + 4, a2: 0); /*0x10138d8b*/
sub_10145500(a1: a1 + 4, a2: 0); /*0x10138d9c*/
a1[9] = 0; /*0x10138da1*/
a1[10] = dword_1077F960; /*0x10138da9*/
a1[11] = dword_1077F964 + a1[9]; /*0x10138db6*/
a1[12] = dword_1077F968 + a1[9]; /*0x10138dc4*/
v2 = a1 + 16; /*0x10138dd5*/
a1[13] = dword_1077F96C + a1[9]; /*0x10138dd8*/
v6 = a1 + 16; /*0x10138ddb*/
for ( i = 2; i != 0; --i ) /*0x10138ddf*/
{
sub_1021D010(a1: v2, a2: 0); /*0x10138de9*/
sub_10145500(a1: v2, a2: 0); /*0x10138dfa*/
v2 += 4; /*0x10138e06*/
}
v7 = 0; /*0x10138e20*/
v8 = 4096; /*0x10138e24*/
v9 = 0; /*0x10138e2b*/
v10 = 0x8000; /*0x10138e30*/
v11 = 9; /*0x10138e35*/
v12 = 0x8000; /*0x10138e3c*/
v13 = 0; /*0x10138e41*/
v14 = 2300; /*0x10138e46*/
v15 = 0x4000; /*0x10138e4d*/
v16 = 256; /*0x10138e54*/
v17 = 0; /*0x10138e5b*/
sub_10138C70(a1: &v7); /*0x10138e60*/
sub_101AC530(a1); /*0x10138e66*/
sub_101AC530(a1: a1 + 4); /*0x10138e6c*/
v3 = v6; /*0x10138e71*/
for ( j = 2; j != 0; --j ) /*0x10138e78*/
{
result = sub_101AC530(a1: v3); /*0x10138e81*/
v3 += 4; /*0x10138e89*/
}
return result; /*0x10138e8f*/
}
