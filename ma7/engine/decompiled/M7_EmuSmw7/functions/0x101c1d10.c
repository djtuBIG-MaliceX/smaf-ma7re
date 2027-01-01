// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1D10
// address: 0x101c1d10
// end: 0x101c1f68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1D10(int a1, unsigned int a2, unsigned __int8 *a3, int a4)
{
unsigned int v5; // eax
unsigned __int8 *v6; // ecx
unsigned int v7; // edx
unsigned int v8; // eax
int v9; // ecx
unsigned int v10; // eax
unsigned int v11; // et2
unsigned int v12; // edi
int v13; // esi
_BYTE *v14; // edx
unsigned __int8 *v15; // edx
int v16; // eax
_DWORD *v17; // eax
int v18; // edi
unsigned int i; // esi
_DWORD v20[16]; // [esp+4h] [ebp-40h] BYREF
int v21; // [esp+48h] [ebp+4h]

v21 = 552 * (unsigned __int8)byte_105CA0E8[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1]; /*0x101c1d39*/
if ( byte_10A4C6A5[v21] == -1 || a3 == nullptr ) /*0x101c1d49*/
return -1; /*0x101c1f60*/
if ( a2 >= 0x10 && a2 != 255 ) /*0x101c1d5f*/
return -1; /*0x101c1d5f*/
v5 = a3[7] + ((a3[6] + ((a3[5] + (a3[4] << 8)) << 8)) << 8); /*0x101c1d8a*/
if ( a3[3] + ((a3[2] + ((a3[1] + (*a3 << 8)) << 8)) << 8) != 1213616128 || v5 + 8 != a4 || v5 < 0x30 ) /*0x101c1dbd*/
return -1; /*0x101c1d62*/
v6 = a3 + 8; /*0x101c1dc7*/
do /*0x101c1e00*/
{
v7 = ((v6[6] + ((v6[5] + (v6[4] << 8)) << 8)) << 8) + v6[7] + 8; /*0x101c1ded*/
if ( v7 > v5 ) /*0x101c1df3*/
return -1; /*0x101c1df3*/
v5 -= v7; /*0x101c1df9*/
v6 += v7; /*0x101c1dfb*/
}
while ( v5 > 8 ); /*0x101c1e00*/
if ( v5 != 0 ) /*0x101c1e04*/
return -1; /*0x101c1e04*/
v8 = a3[15] + ((a3[14] + ((a3[13] + (a3[12] << 8)) << 8)) << 8); /*0x101c1e2a*/
if ( a3[11] + ((a3[10] + ((a3[9] + (a3[8] << 8)) << 8)) << 8) != 1213613056 ) /*0x101c1e4d*/
return -1; /*0x101c1e4d*/
if ( v8 < 0x30 ) /*0x101c1e56*/
return -1; /*0x101c1e56*/
v9 = 48; /*0x101c1e5e*/
v11 = v8 % 0x30; /*0x101c1e63*/
v10 = v8 / 0x30; /*0x101c1e63*/
v12 = v10; /*0x101c1e67*/
if ( v11 != 0 ) /*0x101c1e69*/
return -1; /*0x101c1f5f*/
memset(v20, 0, sizeof(v20)); /*0x101c1e6f*/
v13 = 0; /*0x101c1eab*/
v14 = a3 + 16; /*0x101c1eb3*/
if ( v10 != 0 ) /*0x101c1eb6*/
{
while ( sub_10159EA0(a1: v9, a2: v14) >= 0 ) /*0x101c1ebf*/
{
v16 = *v15; /*0x101c1ec5*/
v9 = v20[v16]; /*0x101c1ec8*/
v17 = &v20[v16]; /*0x101c1ece*/
if ( v9 == 0 ) /*0x101c1ed2*/
{
v9 = (int)(v15 + 2); /*0x101c1ed4*/
*v17 = v15 + 2; /*0x101c1ed7*/
}
v14 = v15 + 48; /*0x101c1ed9*/
if ( ++v13 >= v12 ) /*0x101c1edf*/
goto LABEL_21; /*0x101c1edf*/
}
return -1; /*0x101c1ebf*/
}
LABEL_21:
v18 = *(unsigned __int8 *)(v21 + dword_10A4C4E0 + 29); /*0x101c1ee1*/
if ( a2 == 255 ) /*0x101c1ef6*/
{
for ( i = 0; i < 0x10; ++i ) /*0x101c1ef8*/
{
if ( v20[i] != 0 ) /*0x101c1f06*/
(*(&funcs_101BD886 + 5 * v18))(a1: 2, a2: i | 0x80, a3: v20[i]); /*0x101c1f17*/
}
return 0; /*0x101c1f2a*/
}
else
{
(*(&funcs_101BD886 + 5 * v18))(a1: 2, a2: a2 | 0x80, a3: (int)(a3 + 18)); /*0x101c1f41*/
return 0; /*0x101c1f4e*/
}
}
