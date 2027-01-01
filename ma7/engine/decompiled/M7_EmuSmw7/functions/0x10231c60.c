// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231C60
// address: 0x10231c60
// end: 0x10231eb8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10231C60(int a1, unsigned int a2, unsigned __int8 *a3, int a4)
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

v21 = 552 * (unsigned __int8)byte_10698120[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1]; /*0x10231c89*/
if ( byte_10A8CE35[v21] == -1 || a3 == nullptr ) /*0x10231c99*/
return -1; /*0x10231eb0*/
if ( a2 >= 0x10 && a2 != 255 ) /*0x10231caf*/
return -1; /*0x10231caf*/
v5 = a3[7] + ((a3[6] + ((a3[5] + (a3[4] << 8)) << 8)) << 8); /*0x10231cda*/
if ( a3[3] + ((a3[2] + ((a3[1] + (*a3 << 8)) << 8)) << 8) != 1213616128 || v5 + 8 != a4 || v5 < 0x30 ) /*0x10231d0d*/
return -1; /*0x10231cb2*/
v6 = a3 + 8; /*0x10231d17*/
do /*0x10231d50*/
{
v7 = ((v6[6] + ((v6[5] + (v6[4] << 8)) << 8)) << 8) + v6[7] + 8; /*0x10231d3d*/
if ( v7 > v5 ) /*0x10231d43*/
return -1; /*0x10231d43*/
v5 -= v7; /*0x10231d49*/
v6 += v7; /*0x10231d4b*/
}
while ( v5 > 8 ); /*0x10231d50*/
if ( v5 != 0 ) /*0x10231d54*/
return -1; /*0x10231d54*/
v8 = a3[15] + ((a3[14] + ((a3[13] + (a3[12] << 8)) << 8)) << 8); /*0x10231d7a*/
if ( a3[11] + ((a3[10] + ((a3[9] + (a3[8] << 8)) << 8)) << 8) != 1213613056 ) /*0x10231d9d*/
return -1; /*0x10231d9d*/
if ( v8 < 0x30 ) /*0x10231da6*/
return -1; /*0x10231da6*/
v9 = 48; /*0x10231dae*/
v11 = v8 % 0x30; /*0x10231db3*/
v10 = v8 / 0x30; /*0x10231db3*/
v12 = v10; /*0x10231db7*/
if ( v11 != 0 ) /*0x10231db9*/
return -1; /*0x10231eaf*/
memset(v20, 0, sizeof(v20)); /*0x10231dbf*/
v13 = 0; /*0x10231dfb*/
v14 = a3 + 16; /*0x10231e03*/
if ( v10 != 0 ) /*0x10231e06*/
{
while ( sub_10159EA0(a1: v9, a2: v14) >= 0 ) /*0x10231e0f*/
{
v16 = *v15; /*0x10231e15*/
v9 = v20[v16]; /*0x10231e18*/
v17 = &v20[v16]; /*0x10231e1e*/
if ( v9 == 0 ) /*0x10231e22*/
{
v9 = (int)(v15 + 2); /*0x10231e24*/
*v17 = v15 + 2; /*0x10231e27*/
}
v14 = v15 + 48; /*0x10231e29*/
if ( ++v13 >= v12 ) /*0x10231e2f*/
goto LABEL_21; /*0x10231e2f*/
}
return -1; /*0x10231e0f*/
}
LABEL_21:
v18 = *(unsigned __int8 *)(v21 + dword_10A8CC70 + 29); /*0x10231e31*/
if ( a2 == 255 ) /*0x10231e46*/
{
for ( i = 0; i < 0x10; ++i ) /*0x10231e48*/
{
if ( v20[i] != 0 ) /*0x10231e56*/
(*(&funcs_1022D186 + 5 * v18))(a1: 2, a2: i | 0x80, a3: v20[i]); /*0x10231e67*/
}
return 0; /*0x10231e7a*/
}
else
{
(*(&funcs_1022D186 + 5 * v18))(a1: 2, a2: a2 | 0x80, a3: (int)(a3 + 18)); /*0x10231e91*/
return 0; /*0x10231e9e*/
}
}
