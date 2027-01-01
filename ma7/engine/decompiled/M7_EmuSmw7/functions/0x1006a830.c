// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006A830
// address: 0x1006a830
// end: 0x1006a997
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006A830(_DWORD *a1)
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

sub_1021D010(a1, a2: 0x10000); /*0x1006a842*/
a1[27] = 0x10000; /*0x1006a847*/
a1[8] = 0; /*0x1006a84c*/
a1[14] = 0x8000; /*0x1006a854*/
a1[24] = dword_1076F3A8; /*0x1006a862*/
a1[15] = 0x8000; /*0x1006a865*/
a1[25] = dword_1076F3AC; /*0x1006a874*/
a1[37] = 0x10000; /*0x1006a878*/
sub_10076E80(a1, a2: 0); /*0x1006a87e*/
a1[8] = 0; /*0x1006a888*/
sub_1021D010(a1: a1 + 4, a2: 0); /*0x1006a88b*/
sub_10076E80(a1: a1 + 4, a2: 0); /*0x1006a89c*/
a1[9] = 0; /*0x1006a8a1*/
a1[10] = dword_1076F3B0; /*0x1006a8a9*/
a1[11] = dword_1076F3B4 + a1[9]; /*0x1006a8b6*/
a1[12] = dword_1076F3B8 + a1[9]; /*0x1006a8c4*/
v2 = a1 + 16; /*0x1006a8d5*/
a1[13] = dword_1076F3BC + a1[9]; /*0x1006a8d8*/
v6 = a1 + 16; /*0x1006a8db*/
for ( i = 2; i != 0; --i ) /*0x1006a8df*/
{
sub_1021D010(a1: v2, a2: 0); /*0x1006a8e9*/
sub_10076E80(a1: v2, a2: 0); /*0x1006a8fa*/
v2 += 4; /*0x1006a906*/
}
v7 = 0; /*0x1006a920*/
v8 = 4096; /*0x1006a924*/
v9 = 0; /*0x1006a92b*/
v10 = 0x8000; /*0x1006a930*/
v11 = 9; /*0x1006a935*/
v12 = 0x8000; /*0x1006a93c*/
v13 = 0; /*0x1006a941*/
v14 = 2300; /*0x1006a946*/
v15 = 0x4000; /*0x1006a94d*/
v16 = 256; /*0x1006a954*/
v17 = 0; /*0x1006a95b*/
sub_1006A770(a1: &v7); /*0x1006a960*/
sub_101AC530(a1); /*0x1006a966*/
sub_101AC530(a1: a1 + 4); /*0x1006a96c*/
v3 = v6; /*0x1006a971*/
for ( j = 2; j != 0; --j ) /*0x1006a978*/
{
result = sub_101AC530(a1: v3); /*0x1006a981*/
v3 += 4; /*0x1006a989*/
}
return result; /*0x1006a98f*/
}
