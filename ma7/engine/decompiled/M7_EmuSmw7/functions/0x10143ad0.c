// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10143AD0
// address: 0x10143ad0
// end: 0x10143f50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10143AD0(int a1, int a2, char *a3, _DWORD *a4, int *a5, int a6)
{
signed int v6; // ebp
int v7; // eax
int i; // esi
int v9; // eax
int v10; // ebx
int v11; // ebp
int v12; // edi
int v13; // ecx
int v14; // esi
int v15; // eax
int v16; // ecx
signed int v17; // eax
unsigned int v18; // eax
int v19; // ecx
int v20; // ecx
int v21; // ebp
int v22; // esi
int v23; // edi
int v24; // ecx
int v25; // esi
int v26; // edi
int *v27; // ecx
int v28; // eax
int v29; // eax
char v30; // di
int v31; // edx
int result; // eax
int v33; // [esp+10h] [ebp-B0h]
int v34; // [esp+14h] [ebp-ACh]
int v35; // [esp+1Ch] [ebp-A4h] BYREF
int v36; // [esp+20h] [ebp-A0h] BYREF
_DWORD v37[5]; // [esp+24h] [ebp-9Ch] BYREF
__int16 *v38; // [esp+38h] [ebp-88h]
_DWORD v39[5]; // [esp+3Ch] [ebp-84h]
int v40; // [esp+50h] [ebp-70h]
_DWORD v41[6]; // [esp+54h] [ebp-6Ch] BYREF
int v42; // [esp+6Ch] [ebp-54h]
char v43[36]; // [esp+70h] [ebp-50h] BYREF
_DWORD v44[11]; // [esp+94h] [ebp-2Ch] BYREF

v6 = a6 + 1; /*0x10143aef*/
*a4 = 128; /*0x10143af6*/
v39[0] = 0x8000; /*0x10143b01*/
v39[1] = 36766; /*0x10143b09*/
v39[2] = 41252; /*0x10143b11*/
v39[3] = 46286; /*0x10143b19*/
v39[4] = 51934; /*0x10143b21*/
v40 = 58271; /*0x10143b29*/
v35 = 0; /*0x10143b31*/
*(_DWORD *)a3 = 0; /*0x10143b35*/
v36 = 0; /*0x10143b37*/
memset(v37, 0, sizeof(v37)); /*0x10143b3b*/
if ( a6 + 1 >= 1 ) /*0x10143b4f*/
memset32(&v36, 1, v6); /*0x10143b5c*/
v7 = 1; /*0x10143b5e*/
for ( v41[0] = -24; v7 < a6; ++v7 ) /*0x10143b6d*/
v41[v7] = v41[v7 - 1] - 6; /*0x10143b77*/
if ( a6 < 5 ) /*0x10143b83*/
qmemcpy(&v41[a6], &v41[a6 - 1], 4 * (5 - a6)); /*0x10143b93*/
for ( i = 1; i <= a6; ++i ) /*0x10143b9c*/
*(&v35 + i) = (unsigned int)sub_10138870(a1: 100 * LOWORD(v41[i - 1])) >> 1; /*0x10143bb6*/
v42 = v36; /*0x10143bcd*/
if ( a2 == 10 ) /*0x10143bd1*/
{
if ( v6 >= 2 ) /*0x10143bd6*/
qmemcpy(v43, v37, 4 * a6); /*0x10143be7*/
}
else
{
v9 = (v36 << 8) / 128 - ((v36 / 128) << 8); /*0x10143c0e*/
v33 = 2; /*0x10143c13*/
if ( v6 >= 2 ) /*0x10143c1b*/
{
v10 = (unsigned __int16)v9; /*0x10143c21*/
v11 = 256 - (unsigned __int16)v9; /*0x10143c29*/
v12 = (unsigned __int16)(v36 / 128); /*0x10143c2b*/
v34 = v11; /*0x10143c2e*/
do /*0x10143dae*/
{
v13 = *(&v35 + v33); /*0x10143c36*/
v38 = (__int16 *)(&v35 + v33); /*0x10143c3e*/
v14 = v13 / 128; /*0x10143c52*/
v15 = (v13 << 8) / 128 - ((v13 / 128) << 8); /*0x10143c62*/
if ( (unsigned __int16)(v13 / 128) != 0 ) /*0x10143c67*/
{
v19 = v11 * word_1077F636[v12] + v10 * word_1077F638[v12]; /*0x10143d12*/
v20 = 20 /*0x10143d59*/
* (a2
* ((-v19 >> 8)
+ (((unsigned __int16)v15 * word_1077F638[(unsigned __int16)v14]
+ (256 - (unsigned __int16)v15) * word_1077F636[(unsigned __int16)v14]) >> 8))
+ 10 * (v19 >> 8));
v18 = sub_10138870( /*0x10143d8b*/
a1: ((int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 6)
+ ((unsigned int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 31));
v11 = v34; /*0x10143d90*/
}
else
{
v16 = 20 /*0x10143cb7*/
* (a2 * (5 * sub_10138AE0(a1: *v38) + (-(v11 * word_1077F636[v12] + v10 * word_1077F638[v12]) >> 8))
+ 10 * ((v11 * word_1077F636[v12] + v10 * word_1077F638[v12]) >> 8));
v17 = ((int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x10143cc9*/
+ ((unsigned int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 31);
if ( v17 >= -32768 ) /*0x10143cd3*/
{
if ( v17 > 0x7FFF ) /*0x10143cea*/
LOWORD(v17) = 0x7FFF; /*0x10143cec*/
v18 = sub_10138870(a1: v17); /*0x10143cf2*/
}
else
{
v18 = sub_10138870(a1: -32768); /*0x10143cdb*/
}
}
v41[v33++ + 5] = v18 >> 1; /*0x10143d9a*/
}
while ( v33 <= a6 + 1 ); /*0x10143dae*/
v6 = a6 + 1; /*0x10143db4*/
}
}
v21 = v6 - 1; /*0x10143db8*/
v22 = 1; /*0x10143db9*/
for ( v44[0] = 0; v22 <= v21; ++v22 ) /*0x10143dcb*/
{
v23 = v37[v22 - 1]; /*0x10143dd0*/
v24 = *(&v35 + v22); /*0x10143dd4*/
v44[v22] = 0; /*0x10143dda*/
if ( v24 != v23 ) /*0x10143de1*/
v44[v22] = (((*(_DWORD *)&v43[4 * v22 - 4] << 15) / v23 - (v41[v22 + 5] << 15) / v24) << 15) / (v24 - v23); /*0x10143e07*/
}
v25 = 1; /*0x10143e13*/
v26 = 0; /*0x10143e18*/
if ( v21 >= 1 ) /*0x10143e1c*/
{
v27 = a4 + 1; /*0x10143e39*/
do /*0x10143eb9*/
{
v28 = ((((*(int *)((char *)v27 + (char *)v44 - (char *)a4) + 1024) / 2048 - v26) << 11) + 128) / 256; /*0x10143e67*/
if ( v28 >= -32768 ) /*0x10143e6f*/
{
if ( v28 > 0x7FFF ) /*0x10143e7d*/
v28 = 0x7FFF; /*0x10143e7f*/
}
else
{
v28 = -32768; /*0x10143e71*/
}
*v27 = v28; /*0x10143e84*/
v26 += (v28 << 8) / 2048; /*0x10143e99*/
if ( *(&v35 + v25) > 0x7FFF ) /*0x10143ea2*/
*(&v35 + v25) = 0x7FFF; /*0x10143ea4*/
*(int *)((char *)v27++ + a3 - (char *)a4) = *(&v35 + v25++); /*0x10143eb0*/
}
while ( v25 <= v21 ); /*0x10143eb9*/
}
v29 = a1 / -6 - 4; /*0x10143ed9*/
if ( a1 / -6 == 10 ) /*0x10143ee1*/
{
LOBYTE(v29) = 3; /*0x10143ee3*/
v30 = 3; /*0x10143ee8*/
}
else if ( v29 < 2 ) /*0x10143eef*/
{
v30 = 0; /*0x10143efb*/
}
else
{
v29 = a1 / -6 - 6; /*0x10143ef1*/
v30 = 2; /*0x10143ef4*/
}
v31 = 1 << v29 << 12; /*0x10143f16*/
*a5 = v31; /*0x10143f19*/
result = (v39[-a1 - 6 * (a1 / -6)] * (1 << v30)) << 12 >> 15; /*0x10143f23*/
a5[1] = result; /*0x10143f2c*/
if ( v31 > 0x7FFF ) /*0x10143f2f*/
*a5 = 0x7FFF; /*0x10143f31*/
if ( result > 0x7FFF ) /*0x10143f3c*/
a5[1] = 0x7FFF; /*0x10143f3e*/
return result; /*0x10143f45*/
}
