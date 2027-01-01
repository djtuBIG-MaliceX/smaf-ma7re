// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F33F0
// address: 0x100f33f0
// end: 0x100f3648
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F33F0(int a1, unsigned int a2, unsigned __int8 *a3, int a4)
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

v20 = 552 * (unsigned __int8)byte_10430958[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1]; /*0x100f3419*/
if ( byte_109B2045[v20] == -1 || a3 == nullptr ) /*0x100f3429*/
return -1; /*0x100f3640*/
if ( a2 >= 0x10 && a2 != 255 ) /*0x100f343f*/
return -1; /*0x100f343f*/
v5 = a3[7] + ((a3[6] + ((a3[5] + (a3[4] << 8)) << 8)) << 8); /*0x100f346a*/
if ( a3[3] + ((a3[2] + ((a3[1] + (*a3 << 8)) << 8)) << 8) != 1213616128 || v5 + 8 != a4 || v5 < 0x30 ) /*0x100f349d*/
return -1; /*0x100f3442*/
v6 = a3 + 8; /*0x100f34a7*/
do /*0x100f34e0*/
{
v7 = ((v6[6] + ((v6[5] + (v6[4] << 8)) << 8)) << 8) + v6[7] + 8; /*0x100f34cd*/
if ( v7 > v5 ) /*0x100f34d3*/
return -1; /*0x100f34d3*/
v5 -= v7; /*0x100f34d9*/
v6 += v7; /*0x100f34db*/
}
while ( v5 > 8 ); /*0x100f34e0*/
if ( v5 != 0 ) /*0x100f34e4*/
return -1; /*0x100f34e4*/
v8 = a3[15] + ((a3[14] + ((a3[13] + (a3[12] << 8)) << 8)) << 8); /*0x100f350a*/
if ( a3[11] + ((a3[10] + ((a3[9] + (a3[8] << 8)) << 8)) << 8) != 1213613056 ) /*0x100f352d*/
return -1; /*0x100f352d*/
if ( v8 < 0x30 ) /*0x100f3536*/
return -1; /*0x100f3536*/
v10 = v8 % 0x30; /*0x100f3543*/
v9 = v8 / 0x30; /*0x100f3543*/
v11 = v9; /*0x100f3547*/
if ( v10 != 0 ) /*0x100f3549*/
return -1; /*0x100f363f*/
memset(v19, 0, sizeof(v19)); /*0x100f354f*/
v12 = 0; /*0x100f358b*/
if ( v9 != 0 ) /*0x100f3596*/
{
while ( sub_10159EA0() >= 0 ) /*0x100f359f*/
{
v14 = *v13; /*0x100f35a5*/
v15 = v19[v14]; /*0x100f35a8*/
v16 = &v19[v14]; /*0x100f35ae*/
if ( v15 == 0 ) /*0x100f35b2*/
*v16 = v13 + 2; /*0x100f35b7*/
if ( ++v12 >= v11 ) /*0x100f35bf*/
goto LABEL_21; /*0x100f35bf*/
}
return -1; /*0x100f359f*/
}
LABEL_21:
v17 = *(unsigned __int8 *)(v20 + dword_109B1E80 + 29); /*0x100f35c1*/
if ( a2 == 255 ) /*0x100f35d6*/
{
for ( i = 0; i < 0x10; ++i ) /*0x100f35d8*/
{
if ( v19[i] != 0 ) /*0x100f35e6*/
(*(&funcs_100EF1C6 + 5 * v17))(a1: 2, a2: i | 0x80, a3: v19[i]); /*0x100f35f7*/
}
return 0; /*0x100f360a*/
}
else
{
(*(&funcs_100EF1C6 + 5 * v17))(a1: 2, a2: a2 | 0x80, a3: (int)(a3 + 18)); /*0x100f3621*/
return 0; /*0x100f362e*/
}
}
