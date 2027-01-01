// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1021B5E0
// address: 0x1021b5e0
// end: 0x1021ba60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1021B5E0(int a1, int a2, char *a3, _DWORD *a4, int *a5, int a6)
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

v6 = a6 + 1; /*0x1021b5ff*/
*a4 = 128; /*0x1021b606*/
v39[0] = 0x8000; /*0x1021b611*/
v39[1] = 36766; /*0x1021b619*/
v39[2] = 41252; /*0x1021b621*/
v39[3] = 46286; /*0x1021b629*/
v39[4] = 51934; /*0x1021b631*/
v40 = 58271; /*0x1021b639*/
v35 = 0; /*0x1021b641*/
*(_DWORD *)a3 = 0; /*0x1021b645*/
v36 = 0; /*0x1021b647*/
memset(v37, 0, sizeof(v37)); /*0x1021b64b*/
if ( a6 + 1 >= 1 ) /*0x1021b65f*/
memset32(&v36, 1, v6); /*0x1021b66c*/
v7 = 1; /*0x1021b66e*/
for ( v41[0] = -24; v7 < a6; ++v7 ) /*0x1021b67d*/
v41[v7] = v41[v7 - 1] - 6; /*0x1021b687*/
if ( a6 < 5 ) /*0x1021b693*/
qmemcpy(&v41[a6], &v41[a6 - 1], 4 * (5 - a6)); /*0x1021b6a3*/
for ( i = 1; i <= a6; ++i ) /*0x1021b6ac*/
*(&v35 + i) = (unsigned int)sub_10210350(a1: 100 * LOWORD(v41[i - 1])) >> 1; /*0x1021b6c6*/
v42 = v36; /*0x1021b6dd*/
if ( a2 == 10 ) /*0x1021b6e1*/
{
if ( v6 >= 2 ) /*0x1021b6e6*/
qmemcpy(v43, v37, 4 * a6); /*0x1021b6f7*/
}
else
{
v9 = (v36 << 8) / 128 - ((v36 / 128) << 8); /*0x1021b71e*/
v33 = 2; /*0x1021b723*/
if ( v6 >= 2 ) /*0x1021b72b*/
{
v10 = (unsigned __int16)v9; /*0x1021b731*/
v11 = 256 - (unsigned __int16)v9; /*0x1021b739*/
v12 = (unsigned __int16)(v36 / 128); /*0x1021b73b*/
v34 = v11; /*0x1021b73e*/
do /*0x1021b8be*/
{
v13 = *(&v35 + v33); /*0x1021b746*/
v38 = (__int16 *)(&v35 + v33); /*0x1021b74e*/
v14 = v13 / 128; /*0x1021b762*/
v15 = (v13 << 8) / 128 - ((v13 / 128) << 8); /*0x1021b772*/
if ( (unsigned __int16)(v13 / 128) != 0 ) /*0x1021b777*/
{
v19 = v11 * word_1078FBE6[v12] + v10 * word_1078FBE8[v12]; /*0x1021b822*/
v20 = 20 /*0x1021b869*/
* (a2
* ((-v19 >> 8)
+ (((unsigned __int16)v15 * word_1078FBE8[(unsigned __int16)v14]
+ (256 - (unsigned __int16)v15) * word_1078FBE6[(unsigned __int16)v14]) >> 8))
+ 10 * (v19 >> 8));
v18 = sub_10210350( /*0x1021b89b*/
a1: ((int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 6)
+ ((unsigned int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 31));
v11 = v34; /*0x1021b8a0*/
}
else
{
v16 = 20 /*0x1021b7c7*/
* (a2 * (5 * sub_102105D0(a1: *v38) + (-(v11 * word_1078FBE6[v12] + v10 * word_1078FBE8[v12]) >> 8))
+ 10 * ((v11 * word_1078FBE6[v12] + v10 * word_1078FBE8[v12]) >> 8));
v17 = ((int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x1021b7d9*/
+ ((unsigned int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 31);
if ( v17 >= -32768 ) /*0x1021b7e3*/
{
if ( v17 > 0x7FFF ) /*0x1021b7fa*/
LOWORD(v17) = 0x7FFF; /*0x1021b7fc*/
v18 = sub_10210350(a1: v17); /*0x1021b802*/
}
else
{
v18 = sub_10210350(a1: -32768); /*0x1021b7eb*/
}
}
v41[v33++ + 5] = v18 >> 1; /*0x1021b8aa*/
}
while ( v33 <= a6 + 1 ); /*0x1021b8be*/
v6 = a6 + 1; /*0x1021b8c4*/
}
}
v21 = v6 - 1; /*0x1021b8c8*/
v22 = 1; /*0x1021b8c9*/
for ( v44[0] = 0; v22 <= v21; ++v22 ) /*0x1021b8db*/
{
v23 = v37[v22 - 1]; /*0x1021b8e0*/
v24 = *(&v35 + v22); /*0x1021b8e4*/
v44[v22] = 0; /*0x1021b8ea*/
if ( v24 != v23 ) /*0x1021b8f1*/
v44[v22] = (((*(_DWORD *)&v43[4 * v22 - 4] << 15) / v23 - (v41[v22 + 5] << 15) / v24) << 15) / (v24 - v23); /*0x1021b917*/
}
v25 = 1; /*0x1021b923*/
v26 = 0; /*0x1021b928*/
if ( v21 >= 1 ) /*0x1021b92c*/
{
v27 = a4 + 1; /*0x1021b949*/
do /*0x1021b9c9*/
{
v28 = ((((*(int *)((char *)v27 + (char *)v44 - (char *)a4) + 1024) / 2048 - v26) << 11) + 128) / 256; /*0x1021b977*/
if ( v28 >= -32768 ) /*0x1021b97f*/
{
if ( v28 > 0x7FFF ) /*0x1021b98d*/
v28 = 0x7FFF; /*0x1021b98f*/
}
else
{
v28 = -32768; /*0x1021b981*/
}
*v27 = v28; /*0x1021b994*/
v26 += (v28 << 8) / 2048; /*0x1021b9a9*/
if ( *(&v35 + v25) > 0x7FFF ) /*0x1021b9b2*/
*(&v35 + v25) = 0x7FFF; /*0x1021b9b4*/
*(int *)((char *)v27++ + a3 - (char *)a4) = *(&v35 + v25++); /*0x1021b9c0*/
}
while ( v25 <= v21 ); /*0x1021b9c9*/
}
v29 = a1 / -6 - 4; /*0x1021b9e9*/
if ( a1 / -6 == 10 ) /*0x1021b9f1*/
{
LOBYTE(v29) = 3; /*0x1021b9f3*/
v30 = 3; /*0x1021b9f8*/
}
else if ( v29 < 2 ) /*0x1021b9ff*/
{
v30 = 0; /*0x1021ba0b*/
}
else
{
v29 = a1 / -6 - 6; /*0x1021ba01*/
v30 = 2; /*0x1021ba04*/
}
v31 = 1 << v29 << 12; /*0x1021ba26*/
*a5 = v31; /*0x1021ba29*/
result = (v39[-a1 - 6 * (a1 / -6)] * (1 << v30)) << 12 >> 15; /*0x1021ba33*/
a5[1] = result; /*0x1021ba3c*/
if ( v31 > 0x7FFF ) /*0x1021ba3f*/
*a5 = 0x7FFF; /*0x1021ba41*/
if ( result > 0x7FFF ) /*0x1021ba4c*/
a5[1] = 0x7FFF; /*0x1021ba4e*/
return result; /*0x1021ba55*/
}
