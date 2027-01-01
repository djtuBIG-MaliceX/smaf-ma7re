// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1027C1E0
// address: 0x1027c1e0
// end: 0x1027c660
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1027C1E0(int a1, int a2, char *a3, _DWORD *a4, int *a5, int a6)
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

v6 = a6 + 1; /*0x1027c1ff*/
*a4 = 128; /*0x1027c206*/
v39[0] = 0x8000; /*0x1027c211*/
v39[1] = 36766; /*0x1027c219*/
v39[2] = 41252; /*0x1027c221*/
v39[3] = 46286; /*0x1027c229*/
v39[4] = 51934; /*0x1027c231*/
v40 = 58271; /*0x1027c239*/
v35 = 0; /*0x1027c241*/
*(_DWORD *)a3 = 0; /*0x1027c245*/
v36 = 0; /*0x1027c247*/
memset(v37, 0, sizeof(v37)); /*0x1027c24b*/
if ( a6 + 1 >= 1 ) /*0x1027c25f*/
memset32(&v36, 1, v6); /*0x1027c26c*/
v7 = 1; /*0x1027c26e*/
for ( v41[0] = -24; v7 < a6; ++v7 ) /*0x1027c27d*/
v41[v7] = v41[v7 - 1] - 6; /*0x1027c287*/
if ( a6 < 5 ) /*0x1027c293*/
qmemcpy(&v41[a6], &v41[a6 - 1], 4 * (5 - a6)); /*0x1027c2a3*/
for ( i = 1; i <= a6; ++i ) /*0x1027c2ac*/
*(&v35 + i) = (unsigned int)sub_10274DA0(a1: 100 * LOWORD(v41[i - 1])) >> 1; /*0x1027c2c6*/
v42 = v36; /*0x1027c2dd*/
if ( a2 == 10 ) /*0x1027c2e1*/
{
if ( v6 >= 2 ) /*0x1027c2e6*/
qmemcpy(v43, v37, 4 * a6); /*0x1027c2f7*/
}
else
{
v9 = (v36 << 8) / 128 - ((v36 / 128) << 8); /*0x1027c31e*/
v33 = 2; /*0x1027c323*/
if ( v6 >= 2 ) /*0x1027c32b*/
{
v10 = (unsigned __int16)v9; /*0x1027c331*/
v11 = 256 - (unsigned __int16)v9; /*0x1027c339*/
v12 = (unsigned __int16)(v36 / 128); /*0x1027c33b*/
v34 = v11; /*0x1027c33e*/
do /*0x1027c4be*/
{
v13 = *(&v35 + v33); /*0x1027c346*/
v38 = (__int16 *)(&v35 + v33); /*0x1027c34e*/
v14 = v13 / 128; /*0x1027c362*/
v15 = (v13 << 8) / 128 - ((v13 / 128) << 8); /*0x1027c372*/
if ( (unsigned __int16)(v13 / 128) != 0 ) /*0x1027c377*/
{
v19 = v11 * word_10797EB6[v12] + v10 * word_10797EB8[v12]; /*0x1027c422*/
v20 = 20 /*0x1027c469*/
* (a2
* ((-v19 >> 8)
+ (((unsigned __int16)v15 * word_10797EB8[(unsigned __int16)v14]
+ (256 - (unsigned __int16)v15) * word_10797EB6[(unsigned __int16)v14]) >> 8))
+ 10 * (v19 >> 8));
v18 = sub_10274DA0( /*0x1027c49b*/
a1: ((int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 6)
+ ((unsigned int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 31));
v11 = v34; /*0x1027c4a0*/
}
else
{
v16 = 20 /*0x1027c3c7*/
* (a2 * (5 * sub_10274E20(a1: *v38) + (-(v11 * word_10797EB6[v12] + v10 * word_10797EB8[v12]) >> 8))
+ 10 * ((v11 * word_10797EB6[v12] + v10 * word_10797EB8[v12]) >> 8));
v17 = ((int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x1027c3d9*/
+ ((unsigned int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 31);
if ( v17 >= -32768 ) /*0x1027c3e3*/
{
if ( v17 > 0x7FFF ) /*0x1027c3fa*/
LOWORD(v17) = 0x7FFF; /*0x1027c3fc*/
v18 = sub_10274DA0(a1: v17); /*0x1027c402*/
}
else
{
v18 = sub_10274DA0(a1: -32768); /*0x1027c3eb*/
}
}
v41[v33++ + 5] = v18 >> 1; /*0x1027c4aa*/
}
while ( v33 <= a6 + 1 ); /*0x1027c4be*/
v6 = a6 + 1; /*0x1027c4c4*/
}
}
v21 = v6 - 1; /*0x1027c4c8*/
v22 = 1; /*0x1027c4c9*/
for ( v44[0] = 0; v22 <= v21; ++v22 ) /*0x1027c4db*/
{
v23 = v37[v22 - 1]; /*0x1027c4e0*/
v24 = *(&v35 + v22); /*0x1027c4e4*/
v44[v22] = 0; /*0x1027c4ea*/
if ( v24 != v23 ) /*0x1027c4f1*/
v44[v22] = (((*(_DWORD *)&v43[4 * v22 - 4] << 15) / v23 - (v41[v22 + 5] << 15) / v24) << 15) / (v24 - v23); /*0x1027c517*/
}
v25 = 1; /*0x1027c523*/
v26 = 0; /*0x1027c528*/
if ( v21 >= 1 ) /*0x1027c52c*/
{
v27 = a4 + 1; /*0x1027c549*/
do /*0x1027c5c9*/
{
v28 = ((((*(int *)((char *)v27 + (char *)v44 - (char *)a4) + 1024) / 2048 - v26) << 11) + 128) / 256; /*0x1027c577*/
if ( v28 >= -32768 ) /*0x1027c57f*/
{
if ( v28 > 0x7FFF ) /*0x1027c58d*/
v28 = 0x7FFF; /*0x1027c58f*/
}
else
{
v28 = -32768; /*0x1027c581*/
}
*v27 = v28; /*0x1027c594*/
v26 += (v28 << 8) / 2048; /*0x1027c5a9*/
if ( *(&v35 + v25) > 0x7FFF ) /*0x1027c5b2*/
*(&v35 + v25) = 0x7FFF; /*0x1027c5b4*/
*(int *)((char *)v27++ + a3 - (char *)a4) = *(&v35 + v25++); /*0x1027c5c0*/
}
while ( v25 <= v21 ); /*0x1027c5c9*/
}
v29 = a1 / -6 - 4; /*0x1027c5e9*/
if ( a1 / -6 == 10 ) /*0x1027c5f1*/
{
LOBYTE(v29) = 3; /*0x1027c5f3*/
v30 = 3; /*0x1027c5f8*/
}
else if ( v29 < 2 ) /*0x1027c5ff*/
{
v30 = 0; /*0x1027c60b*/
}
else
{
v29 = a1 / -6 - 6; /*0x1027c601*/
v30 = 2; /*0x1027c604*/
}
v31 = 1 << v29 << 12; /*0x1027c626*/
*a5 = v31; /*0x1027c629*/
result = (v39[-a1 - 6 * (a1 / -6)] * (1 << v30)) << 12 >> 15; /*0x1027c633*/
a5[1] = result; /*0x1027c63c*/
if ( v31 > 0x7FFF ) /*0x1027c63f*/
*a5 = 0x7FFF; /*0x1027c641*/
if ( result > 0x7FFF ) /*0x1027c64c*/
a5[1] = 0x7FFF; /*0x1027c64e*/
return result; /*0x1027c655*/
}
