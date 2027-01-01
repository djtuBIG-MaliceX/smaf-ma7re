// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210840
// address: 0x10210840
// end: 0x102109a7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210840(_DWORD *a1)
{
_DWORD *v2; // edi
int v3; // esi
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

sub_1021D010(a1, a2: 0x10000); /*0x10210852*/
a1[27] = 0x10000; /*0x10210857*/
a1[8] = 0; /*0x1021085c*/
a1[14] = 0x8000; /*0x10210864*/
a1[24] = dword_1078FF08; /*0x10210872*/
a1[15] = 0x8000; /*0x10210875*/
a1[25] = dword_1078FF0C; /*0x10210884*/
a1[37] = 0x10000; /*0x10210888*/
sub_1021D040(a1, a2: 0); /*0x1021088e*/
a1[8] = 0; /*0x10210898*/
sub_1021D010(a1: a1 + 4, a2: 0); /*0x1021089b*/
sub_1021D040(a1: a1 + 4, a2: 0); /*0x102108ac*/
a1[9] = 0; /*0x102108b1*/
a1[10] = dword_1078FF10; /*0x102108b9*/
a1[11] = dword_1078FF14 + a1[9]; /*0x102108c6*/
a1[12] = dword_1078FF18 + a1[9]; /*0x102108d4*/
v2 = a1 + 16; /*0x102108e5*/
a1[13] = dword_1078FF1C + a1[9]; /*0x102108e8*/
v6 = a1 + 16; /*0x102108eb*/
for ( i = 2; i != 0; --i ) /*0x102108ef*/
{
sub_1021D010(a1: v2, a2: 0); /*0x102108f9*/
sub_1021D040(a1: v2, a2: 0); /*0x1021090a*/
v2 += 4; /*0x10210916*/
}
v7 = 0; /*0x10210930*/
v8 = 4096; /*0x10210934*/
v9 = 0; /*0x1021093b*/
v10 = 0x8000; /*0x10210940*/
v11 = 9; /*0x10210945*/
v12 = 0x8000; /*0x1021094c*/
v13 = 0; /*0x10210951*/
v14 = 2300; /*0x10210956*/
v15 = 0x4000; /*0x1021095d*/
v16 = 256; /*0x10210964*/
v17 = 0; /*0x1021096b*/
sub_10210780(a1: &v7); /*0x10210970*/
sub_101AC530((int)a1); /*0x10210976*/
sub_101AC530(a1: (int)(a1 + 4)); /*0x1021097c*/
v3 = (int)v6; /*0x10210981*/
for ( j = 2; j != 0; --j ) /*0x10210988*/
{
result = sub_101AC530(a1: v3); /*0x10210991*/
v3 += 16; /*0x10210999*/
}
return result; /*0x1021099f*/
}
