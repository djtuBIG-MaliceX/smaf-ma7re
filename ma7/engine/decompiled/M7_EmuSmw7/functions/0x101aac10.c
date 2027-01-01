// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101AAC10
// address: 0x101aac10
// end: 0x101ab090
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101AAC10(int a1, int a2, char *a3, _DWORD *a4, int *a5, int a6)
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

v6 = a6 + 1; /*0x101aac2f*/
*a4 = 128; /*0x101aac36*/
v39[0] = 0x8000; /*0x101aac41*/
v39[1] = 36766; /*0x101aac49*/
v39[2] = 41252; /*0x101aac51*/
v39[3] = 46286; /*0x101aac59*/
v39[4] = 51934; /*0x101aac61*/
v40 = 58271; /*0x101aac69*/
v35 = 0; /*0x101aac71*/
*(_DWORD *)a3 = 0; /*0x101aac75*/
v36 = 0; /*0x101aac77*/
memset(v37, 0, sizeof(v37)); /*0x101aac7b*/
if ( a6 + 1 >= 1 ) /*0x101aac8f*/
memset32(&v36, 1, v6); /*0x101aac9c*/
v7 = 1; /*0x101aac9e*/
for ( v41[0] = -24; v7 < a6; ++v7 ) /*0x101aacad*/
v41[v7] = v41[v7 - 1] - 6; /*0x101aacb7*/
if ( a6 < 5 ) /*0x101aacc3*/
qmemcpy(&v41[a6], &v41[a6 - 1], 4 * (5 - a6)); /*0x101aacd3*/
for ( i = 1; i <= a6; ++i ) /*0x101aacdc*/
*(&v35 + i) = (unsigned int)sub_1019F8F0(a1: 100 * LOWORD(v41[i - 1])) >> 1; /*0x101aacf6*/
v42 = v36; /*0x101aad0d*/
if ( a2 == 10 ) /*0x101aad11*/
{
if ( v6 >= 2 ) /*0x101aad16*/
qmemcpy(v43, v37, 4 * a6); /*0x101aad27*/
}
else
{
v9 = (v36 << 8) / 128 - ((v36 / 128) << 8); /*0x101aad4e*/
v33 = 2; /*0x101aad53*/
if ( v6 >= 2 ) /*0x101aad5b*/
{
v10 = (unsigned __int16)v9; /*0x101aad61*/
v11 = 256 - (unsigned __int16)v9; /*0x101aad69*/
v12 = (unsigned __int16)(v36 / 128); /*0x101aad6b*/
v34 = v11; /*0x101aad6e*/
do /*0x101aaeee*/
{
v13 = *(&v35 + v33); /*0x101aad76*/
v38 = (__int16 *)(&v35 + v33); /*0x101aad7e*/
v14 = v13 / 128; /*0x101aad92*/
v15 = (v13 << 8) / 128 - ((v13 / 128) << 8); /*0x101aada2*/
if ( (unsigned __int16)(v13 / 128) != 0 ) /*0x101aada7*/
{
v19 = v11 * word_1078790E[v12] + v10 * word_10787910[v12]; /*0x101aae52*/
v20 = 20 /*0x101aae99*/
* (a2
* ((-v19 >> 8)
+ (((unsigned __int16)v15 * word_10787910[(unsigned __int16)v14]
+ (256 - (unsigned __int16)v15) * word_1078790E[(unsigned __int16)v14]) >> 8))
+ 10 * (v19 >> 8));
v18 = sub_1019F8F0( /*0x101aaecb*/
a1: ((int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 6)
+ ((unsigned int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 31));
v11 = v34; /*0x101aaed0*/
}
else
{
v16 = 20 /*0x101aadf7*/
* (a2 * (5 * sub_1019FD90(a1: *v38) + (-(v11 * word_1078790E[v12] + v10 * word_10787910[v12]) >> 8))
+ 10 * ((v11 * word_1078790E[v12] + v10 * word_10787910[v12]) >> 8));
v17 = ((int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x101aae09*/
+ ((unsigned int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 31);
if ( v17 >= -32768 ) /*0x101aae13*/
{
if ( v17 > 0x7FFF ) /*0x101aae2a*/
LOWORD(v17) = 0x7FFF; /*0x101aae2c*/
v18 = sub_1019F8F0(a1: v17); /*0x101aae32*/
}
else
{
v18 = sub_1019F8F0(a1: -32768); /*0x101aae1b*/
}
}
v41[v33++ + 5] = v18 >> 1; /*0x101aaeda*/
}
while ( v33 <= a6 + 1 ); /*0x101aaeee*/
v6 = a6 + 1; /*0x101aaef4*/
}
}
v21 = v6 - 1; /*0x101aaef8*/
v22 = 1; /*0x101aaef9*/
for ( v44[0] = 0; v22 <= v21; ++v22 ) /*0x101aaf0b*/
{
v23 = v37[v22 - 1]; /*0x101aaf10*/
v24 = *(&v35 + v22); /*0x101aaf14*/
v44[v22] = 0; /*0x101aaf1a*/
if ( v24 != v23 ) /*0x101aaf21*/
v44[v22] = (((*(_DWORD *)&v43[4 * v22 - 4] << 15) / v23 - (v41[v22 + 5] << 15) / v24) << 15) / (v24 - v23); /*0x101aaf47*/
}
v25 = 1; /*0x101aaf53*/
v26 = 0; /*0x101aaf58*/
if ( v21 >= 1 ) /*0x101aaf5c*/
{
v27 = a4 + 1; /*0x101aaf79*/
do /*0x101aaff9*/
{
v28 = ((((*(int *)((char *)v27 + (char *)v44 - (char *)a4) + 1024) / 2048 - v26) << 11) + 128) / 256; /*0x101aafa7*/
if ( v28 >= -32768 ) /*0x101aafaf*/
{
if ( v28 > 0x7FFF ) /*0x101aafbd*/
v28 = 0x7FFF; /*0x101aafbf*/
}
else
{
v28 = -32768; /*0x101aafb1*/
}
*v27 = v28; /*0x101aafc4*/
v26 += (v28 << 8) / 2048; /*0x101aafd9*/
if ( *(&v35 + v25) > 0x7FFF ) /*0x101aafe2*/
*(&v35 + v25) = 0x7FFF; /*0x101aafe4*/
*(int *)((char *)v27++ + a3 - (char *)a4) = *(&v35 + v25++); /*0x101aaff0*/
}
while ( v25 <= v21 ); /*0x101aaff9*/
}
v29 = a1 / -6 - 4; /*0x101ab019*/
if ( a1 / -6 == 10 ) /*0x101ab021*/
{
LOBYTE(v29) = 3; /*0x101ab023*/
v30 = 3; /*0x101ab028*/
}
else if ( v29 < 2 ) /*0x101ab02f*/
{
v30 = 0; /*0x101ab03b*/
}
else
{
v29 = a1 / -6 - 6; /*0x101ab031*/
v30 = 2; /*0x101ab034*/
}
v31 = 1 << v29 << 12; /*0x101ab056*/
*a5 = v31; /*0x101ab059*/
result = (v39[-a1 - 6 * (a1 / -6)] * (1 << v30)) << 12 >> 15; /*0x101ab063*/
a5[1] = result; /*0x101ab06c*/
if ( v31 > 0x7FFF ) /*0x101ab06f*/
*a5 = 0x7FFF; /*0x101ab071*/
if ( result > 0x7FFF ) /*0x101ab07c*/
a5[1] = 0x7FFF; /*0x101ab07e*/
return result; /*0x101ab085*/
}
