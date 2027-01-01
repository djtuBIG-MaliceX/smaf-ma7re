// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008C150
// address: 0x1008c150
// end: 0x1008c3a8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1008C150(int a1, unsigned int a2, unsigned __int8 *a3, int a4)
{
unsigned int v5; // eax
unsigned __int8 *v6; // ecx
unsigned int v7; // edx
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int v10; // et2
unsigned int v11; // edi
int v12; // esi
unsigned __int8 *v13; // edx
int v14; // eax
int v15; // ecx
_DWORD *v16; // eax
int v17; // edi
unsigned int i; // esi
_DWORD v19[16]; // [esp+4h] [ebp-40h] BYREF
int v20; // [esp+48h] [ebp+4h]

v20 = 552 * (unsigned __int8)byte_10363D90[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1]; /*0x1008c179*/
if ( byte_10971DDD[v20] == -1 || a3 == nullptr ) /*0x1008c189*/
return -1; /*0x1008c3a0*/
if ( a2 >= 0x10 && a2 != 255 ) /*0x1008c19f*/
return -1; /*0x1008c19f*/
v5 = a3[7] + ((a3[6] + ((a3[5] + (a3[4] << 8)) << 8)) << 8); /*0x1008c1ca*/
if ( a3[3] + ((a3[2] + ((a3[1] + (*a3 << 8)) << 8)) << 8) != 1213616128 || v5 + 8 != a4 || v5 < 0x30 ) /*0x1008c1fd*/
return -1; /*0x1008c1a2*/
v6 = a3 + 8; /*0x1008c207*/
do /*0x1008c240*/
{
v7 = ((v6[6] + ((v6[5] + (v6[4] << 8)) << 8)) << 8) + v6[7] + 8; /*0x1008c22d*/
if ( v7 > v5 ) /*0x1008c233*/
return -1; /*0x1008c233*/
v5 -= v7; /*0x1008c239*/
v6 += v7; /*0x1008c23b*/
}
while ( v5 > 8 ); /*0x1008c240*/
if ( v5 != 0 ) /*0x1008c244*/
return -1; /*0x1008c244*/
v8 = a3[15] + ((a3[14] + ((a3[13] + (a3[12] << 8)) << 8)) << 8); /*0x1008c26a*/
if ( a3[11] + ((a3[10] + ((a3[9] + (a3[8] << 8)) << 8)) << 8) != 1213613056 ) /*0x1008c28d*/
return -1; /*0x1008c28d*/
if ( v8 < 0x30 ) /*0x1008c296*/
return -1; /*0x1008c296*/
v10 = v8 % 0x30; /*0x1008c2a3*/
v9 = v8 / 0x30; /*0x1008c2a3*/
v11 = v9; /*0x1008c2a7*/
if ( v10 != 0 ) /*0x1008c2a9*/
return -1; /*0x1008c39f*/
memset(v19, 0, sizeof(v19)); /*0x1008c2af*/
v12 = 0; /*0x1008c2eb*/
if ( v9 != 0 ) /*0x1008c2f6*/
{
while ( sub_10159EA0() >= 0 ) /*0x1008c2ff*/
{
v14 = *v13; /*0x1008c305*/
v15 = v19[v14]; /*0x1008c308*/
v16 = &v19[v14]; /*0x1008c30e*/
if ( v15 == 0 ) /*0x1008c312*/
*v16 = v13 + 2; /*0x1008c317*/
if ( ++v12 >= v11 ) /*0x1008c31f*/
goto LABEL_21; /*0x1008c31f*/
}
return -1; /*0x1008c2ff*/
}
LABEL_21:
v17 = *(unsigned __int8 *)(v20 + dword_10971C18 + 29); /*0x1008c321*/
if ( a2 == 255 ) /*0x1008c336*/
{
for ( i = 0; i < 0x10; ++i ) /*0x1008c338*/
{
if ( v19[i] != 0 ) /*0x1008c346*/
(*(&funcs_10087F26 + 5 * v17))(a1: 2, a2: i | 0x80, a3: v19[i]); /*0x1008c357*/
}
return 0; /*0x1008c36a*/
}
else
{
(*(&funcs_10087F26 + 5 * v17))(a1: 2, a2: a2 | 0x80, a3: (int)(a3 + 18)); /*0x1008c381*/
return 0; /*0x1008c38e*/
}
}
