// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10075560
// address: 0x10075560
// end: 0x100759e0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10075560(int a1, int a2, char *a3, _DWORD *a4, int *a5, int a6)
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

v6 = a6 + 1; /*0x1007557f*/
*a4 = 128; /*0x10075586*/
v39[0] = 0x8000; /*0x10075591*/
v39[1] = 36766; /*0x10075599*/
v39[2] = 41252; /*0x100755a1*/
v39[3] = 46286; /*0x100755a9*/
v39[4] = 51934; /*0x100755b1*/
v40 = 58271; /*0x100755b9*/
v35 = 0; /*0x100755c1*/
*(_DWORD *)a3 = 0; /*0x100755c5*/
v36 = 0; /*0x100755c7*/
memset(v37, 0, sizeof(v37)); /*0x100755cb*/
if ( a6 + 1 >= 1 ) /*0x100755df*/
memset32(&v36, 1, v6); /*0x100755ec*/
v7 = 1; /*0x100755ee*/
for ( v41[0] = -24; v7 < a6; ++v7 ) /*0x100755fd*/
v41[v7] = v41[v7 - 1] - 6; /*0x10075607*/
if ( a6 < 5 ) /*0x10075613*/
qmemcpy(&v41[a6], &v41[a6 - 1], 4 * (5 - a6)); /*0x10075623*/
for ( i = 1; i <= a6; ++i ) /*0x1007562c*/
*(&v35 + i) = (unsigned int)sub_1006A370(a1: 100 * LOWORD(v41[i - 1])) >> 1; /*0x10075646*/
v42 = v36; /*0x1007565d*/
if ( a2 == 10 ) /*0x10075661*/
{
if ( v6 >= 2 ) /*0x10075666*/
qmemcpy(v43, v37, 4 * a6); /*0x10075677*/
}
else
{
v9 = (v36 << 8) / 128 - ((v36 / 128) << 8); /*0x1007569e*/
v33 = 2; /*0x100756a3*/
if ( v6 >= 2 ) /*0x100756ab*/
{
v10 = (unsigned __int16)v9; /*0x100756b1*/
v11 = 256 - (unsigned __int16)v9; /*0x100756b9*/
v12 = (unsigned __int16)(v36 / 128); /*0x100756bb*/
v34 = v11; /*0x100756be*/
do /*0x1007583e*/
{
v13 = *(&v35 + v33); /*0x100756c6*/
v38 = (__int16 *)(&v35 + v33); /*0x100756ce*/
v14 = v13 / 128; /*0x100756e2*/
v15 = (v13 << 8) / 128 - ((v13 / 128) << 8); /*0x100756f2*/
if ( (unsigned __int16)(v13 / 128) != 0 ) /*0x100756f7*/
{
v19 = v11 * word_1076F086[v12] + v10 * word_1076F088[v12]; /*0x100757a2*/
v20 = 20 /*0x100757e9*/
* (a2
* ((-v19 >> 8)
+ (((unsigned __int16)v15 * word_1076F088[(unsigned __int16)v14]
+ (256 - (unsigned __int16)v15) * word_1076F086[(unsigned __int16)v14]) >> 8))
+ 10 * (v19 >> 8));
v18 = sub_1006A370( /*0x1007581b*/
a1: ((int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 6)
+ ((unsigned int)((unsigned __int64)(v20 * (__int64)(int)&unk_10624DD3) >> 32) >> 31));
v11 = v34; /*0x10075820*/
}
else
{
v16 = 20 /*0x10075747*/
* (a2 * (5 * sub_1006A5D0(a1: *v38) + (-(v11 * word_1076F086[v12] + v10 * word_1076F088[v12]) >> 8))
+ 10 * ((v11 * word_1076F086[v12] + v10 * word_1076F088[v12]) >> 8));
v17 = ((int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 6) /*0x10075759*/
+ ((unsigned int)((unsigned __int64)(v16 * (__int64)(int)&unk_10624DD3) >> 32) >> 31);
if ( v17 >= -32768 ) /*0x10075763*/
{
if ( v17 > 0x7FFF ) /*0x1007577a*/
LOWORD(v17) = 0x7FFF; /*0x1007577c*/
v18 = sub_1006A370(a1: v17); /*0x10075782*/
}
else
{
v18 = sub_1006A370(a1: -32768); /*0x1007576b*/
}
}
v41[v33++ + 5] = v18 >> 1; /*0x1007582a*/
}
while ( v33 <= a6 + 1 ); /*0x1007583e*/
v6 = a6 + 1; /*0x10075844*/
}
}
v21 = v6 - 1; /*0x10075848*/
v22 = 1; /*0x10075849*/
for ( v44[0] = 0; v22 <= v21; ++v22 ) /*0x1007585b*/
{
v23 = v37[v22 - 1]; /*0x10075860*/
v24 = *(&v35 + v22); /*0x10075864*/
v44[v22] = 0; /*0x1007586a*/
if ( v24 != v23 ) /*0x10075871*/
v44[v22] = (((*(_DWORD *)&v43[4 * v22 - 4] << 15) / v23 - (v41[v22 + 5] << 15) / v24) << 15) / (v24 - v23); /*0x10075897*/
}
v25 = 1; /*0x100758a3*/
v26 = 0; /*0x100758a8*/
if ( v21 >= 1 ) /*0x100758ac*/
{
v27 = a4 + 1; /*0x100758c9*/
do /*0x10075949*/
{
v28 = ((((*(int *)((char *)v27 + (char *)v44 - (char *)a4) + 1024) / 2048 - v26) << 11) + 128) / 256; /*0x100758f7*/
if ( v28 >= -32768 ) /*0x100758ff*/
{
if ( v28 > 0x7FFF ) /*0x1007590d*/
v28 = 0x7FFF; /*0x1007590f*/
}
else
{
v28 = -32768; /*0x10075901*/
}
*v27 = v28; /*0x10075914*/
v26 += (v28 << 8) / 2048; /*0x10075929*/
if ( *(&v35 + v25) > 0x7FFF ) /*0x10075932*/
*(&v35 + v25) = 0x7FFF; /*0x10075934*/
*(int *)((char *)v27++ + a3 - (char *)a4) = *(&v35 + v25++); /*0x10075940*/
}
while ( v25 <= v21 ); /*0x10075949*/
}
v29 = a1 / -6 - 4; /*0x10075969*/
if ( a1 / -6 == 10 ) /*0x10075971*/
{
LOBYTE(v29) = 3; /*0x10075973*/
v30 = 3; /*0x10075978*/
}
else if ( v29 < 2 ) /*0x1007597f*/
{
v30 = 0; /*0x1007598b*/
}
else
{
v29 = a1 / -6 - 6; /*0x10075981*/
v30 = 2; /*0x10075984*/
}
v31 = 1 << v29 << 12; /*0x100759a6*/
*a5 = v31; /*0x100759a9*/
result = (v39[-a1 - 6 * (a1 / -6)] * (1 << v30)) << 12 >> 15; /*0x100759b3*/
a5[1] = result; /*0x100759bc*/
if ( v31 > 0x7FFF ) /*0x100759bf*/
*a5 = 0x7FFF; /*0x100759c1*/
if ( result > 0x7FFF ) /*0x100759cc*/
a5[1] = 0x7FFF; /*0x100759ce*/
return result; /*0x100759d5*/
}
