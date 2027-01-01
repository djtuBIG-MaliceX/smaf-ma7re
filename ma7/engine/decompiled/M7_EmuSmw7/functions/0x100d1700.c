// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1700
// address: 0x100d1700
// end: 0x100d1867
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1700(_DWORD *a1)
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

sub_1021D010(a1, a2: 0x10000); /*0x100d1712*/
a1[27] = 0x10000; /*0x100d1717*/
a1[8] = 0; /*0x100d171c*/
a1[14] = 0x8000; /*0x100d1724*/
a1[24] = dword_10777680; /*0x100d1732*/
a1[15] = 0x8000; /*0x100d1735*/
a1[25] = dword_10777684; /*0x100d1744*/
a1[37] = 0x10000; /*0x100d1748*/
sub_100DDED0(a1, a2: 0); /*0x100d174e*/
a1[8] = 0; /*0x100d1758*/
sub_1021D010(a1: a1 + 4, a2: 0); /*0x100d175b*/
sub_100DDED0(a1: a1 + 4, a2: 0); /*0x100d176c*/
a1[9] = 0; /*0x100d1771*/
a1[10] = dword_10777688; /*0x100d1779*/
a1[11] = dword_1077768C + a1[9]; /*0x100d1786*/
a1[12] = dword_10777690 + a1[9]; /*0x100d1794*/
v2 = a1 + 16; /*0x100d17a5*/
a1[13] = dword_10777694 + a1[9]; /*0x100d17a8*/
v6 = a1 + 16; /*0x100d17ab*/
for ( i = 2; i != 0; --i ) /*0x100d17af*/
{
sub_1021D010(a1: v2, a2: 0); /*0x100d17b9*/
sub_100DDED0(a1: v2, a2: 0); /*0x100d17ca*/
v2 += 4; /*0x100d17d6*/
}
v7 = 0; /*0x100d17f0*/
v8 = 4096; /*0x100d17f4*/
v9 = 0; /*0x100d17fb*/
v10 = 0x8000; /*0x100d1800*/
v11 = 9; /*0x100d1805*/
v12 = 0x8000; /*0x100d180c*/
v13 = 0; /*0x100d1811*/
v14 = 2300; /*0x100d1816*/
v15 = 0x4000; /*0x100d181d*/
v16 = 256; /*0x100d1824*/
v17 = 0; /*0x100d182b*/
sub_100D1640(a1: &v7); /*0x100d1830*/
sub_101AC530(a1); /*0x100d1836*/
sub_101AC530(a1: a1 + 4); /*0x100d183c*/
v3 = v6; /*0x100d1841*/
for ( j = 2; j != 0; --j ) /*0x100d1848*/
{
result = sub_101AC530(a1: v3); /*0x100d1851*/
v3 += 4; /*0x100d1859*/
}
return result; /*0x100d185f*/
}
