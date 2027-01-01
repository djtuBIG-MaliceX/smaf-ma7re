// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DC4A0
// address: 0x100dc4a0
// end: 0x100dc920
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100DC4A0(int a1, int a2, char *a3, _DWORD *a4, int *a5, int a6)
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

v6 = a6 + 1; /*0x100dc4bf*/
*a4 = 128; /*0x100dc4c6*/
v39[0] = 0x8000; /*0x100dc4d1*/
v39[1] = 36766; /*0x100dc4d9*/
v39[2] = 41252; /*0x100dc4e1*/
v39[3] = 46286; /*0x100dc4e9*/
v39[4] = 51934; /*0x100dc4f1*/
v40 = 58271; /*0x100dc4f9*/
v35 = 0; /*0x100dc501*/
*(_DWORD *)a3 = 0; /*0x100dc505*/
v36 = 0; /*0x100dc507*/
memset(v37, 0, sizeof(v37)); /*0x100dc50b*/
if ( a6 + 1 >= 1 ) /*0x100dc51f*/
memset32(&v36, 1, v6); /*0x100dc52c*/
v7 = 1; /*0x100dc52e*/
for ( v41[0] = -24; v7 < a6; ++v7 ) /*0x100dc53d*/
v41[v7] = v41[v7 - 1] - 6; /*0x100dc547*/
if ( a6 < 5 ) /*0x100dc553*/
qmemcpy(&v41[a6], &v41[a6 - 1], 4 * (5 - a6)); /*0x100dc563*/
for ( i = 1; i <= a6; ++i ) /*0x100dc56c*/
*(&v35 + i) = (unsigned int)sub_100D1020(a1: 100 * LOWORD(v41[i - 1])) >> 1; /*0x100dc586*/
v42 = v36; /*0x100dc59d*/
if ( a2 == 10 ) /*0x100dc5a1*/
{
if ( v6 >= 2 ) /*0x100dc5a6*/
qmemcpy(v43, v37, 4 * a6); /*0x100dc5b7*/
}
else
{
v9 = (v36 << 8) / 128 - ((v36 / 128) << 8); /*0x100dc5de*/
v33 = 2; /*0x100dc5e3*/
if ( v6 >= 2 ) /*0x100dc5eb*/
{
v10 = (unsigned __int16)v9; /*0x100dc5f1*/
v11 = 256 - (unsigned __int16)v9; /*0x100dc5f9*/
v12 = (unsigned __int16)(v36 / 128); /*0x100dc5fb*/
v34 = v11; /*0x100dc5fe*/
do /*0x100dc77e*/
{
v13 = *(&v35 + v33); /*0x100dc606*/
v38 = (__int16 *)(&v35 + v33); /*0x100dc60e*/
v14 = v13 / 128; /*0x100dc622*/
v15 = (v13 << 8) / 128 - ((v13 / 128) << 8); /*0x100dc632*/
if ( (unsigned __int16)(v13 / 128) != 0 ) /*0x100dc637*/
{
v19 = v11 * word_1077735E[v12] + v10 * word_10777360[v12]; /*0x100dc6e2*/
v20 = 20 /*0x100dc729*/
* (a2
* ((-v19 >> 8)
+ (((unsigned __int16)v15 * word_10777360[(unsigned __int16)v14]
+ (256 - (unsigned __int16)v15) * word_1077735E[(unsigned __int16)v14]) >> 8))
+ 10 * (v19 >> 8));
v18 = sub_100D1020( /*0x100dc75b*/
a1: ((int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 6)
+ ((unsigned int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 31));
v11 = v34; /*0x100dc760*/
}
else
{
v16 = 20 /*0x100dc687*/
* (a2 * (5 * sub_100D1440(a1: *v38) + (-(v11 * word_1077735E[v12] + v10 * word_10777360[v12]) >> 8))
+ 10 * ((v11 * word_1077735E[v12] + v10 * word_10777360[v12]) >> 8));
v17 = ((int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x100dc699*/
+ ((unsigned int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 31);
if ( v17 >= -32768 ) /*0x100dc6a3*/
{
if ( v17 > 0x7FFF ) /*0x100dc6ba*/
LOWORD(v17) = 0x7FFF; /*0x100dc6bc*/
v18 = sub_100D1020(a1: v17); /*0x100dc6c2*/
}
else
{
v18 = sub_100D1020(a1: -32768); /*0x100dc6ab*/
}
}
v41[v33++ + 5] = v18 >> 1; /*0x100dc76a*/
}
while ( v33 <= a6 + 1 ); /*0x100dc77e*/
v6 = a6 + 1; /*0x100dc784*/
}
}
v21 = v6 - 1; /*0x100dc788*/
v22 = 1; /*0x100dc789*/
for ( v44[0] = 0; v22 <= v21; ++v22 ) /*0x100dc79b*/
{
v23 = v37[v22 - 1]; /*0x100dc7a0*/
v24 = *(&v35 + v22); /*0x100dc7a4*/
v44[v22] = 0; /*0x100dc7aa*/
if ( v24 != v23 ) /*0x100dc7b1*/
v44[v22] = (((*(_DWORD *)&v43[4 * v22 - 4] << 15) / v23 - (v41[v22 + 5] << 15) / v24) << 15) / (v24 - v23); /*0x100dc7d7*/
}
v25 = 1; /*0x100dc7e3*/
v26 = 0; /*0x100dc7e8*/
if ( v21 >= 1 ) /*0x100dc7ec*/
{
v27 = a4 + 1; /*0x100dc809*/
do /*0x100dc889*/
{
v28 = ((((*(int *)((char *)v27 + (char *)v44 - (char *)a4) + 1024) / 2048 - v26) << 11) + 128) / 256; /*0x100dc837*/
if ( v28 >= -32768 ) /*0x100dc83f*/
{
if ( v28 > 0x7FFF ) /*0x100dc84d*/
v28 = 0x7FFF; /*0x100dc84f*/
}
else
{
v28 = -32768; /*0x100dc841*/
}
*v27 = v28; /*0x100dc854*/
v26 += (v28 << 8) / 2048; /*0x100dc869*/
if ( *(&v35 + v25) > 0x7FFF ) /*0x100dc872*/
*(&v35 + v25) = 0x7FFF; /*0x100dc874*/
*(int *)((char *)v27++ + a3 - (char *)a4) = *(&v35 + v25++); /*0x100dc880*/
}
while ( v25 <= v21 ); /*0x100dc889*/
}
v29 = a1 / -6 - 4; /*0x100dc8a9*/
if ( a1 / -6 == 10 ) /*0x100dc8b1*/
{
LOBYTE(v29) = 3; /*0x100dc8b3*/
v30 = 3; /*0x100dc8b8*/
}
else if ( v29 < 2 ) /*0x100dc8bf*/
{
v30 = 0; /*0x100dc8cb*/
}
else
{
v29 = a1 / -6 - 6; /*0x100dc8c1*/
v30 = 2; /*0x100dc8c4*/
}
v31 = 1 << v29 << 12; /*0x100dc8e6*/
*a5 = v31; /*0x100dc8e9*/
result = (v39[-a1 - 6 * (a1 / -6)] * (1 << v30)) << 12 >> 15; /*0x100dc8f3*/
a5[1] = result; /*0x100dc8fc*/
if ( v31 > 0x7FFF ) /*0x100dc8ff*/
*a5 = 0x7FFF; /*0x100dc901*/
if ( result > 0x7FFF ) /*0x100dc90c*/
a5[1] = 0x7FFF; /*0x100dc90e*/
return result; /*0x100dc915*/
}
