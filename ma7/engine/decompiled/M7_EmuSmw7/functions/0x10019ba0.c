// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019BA0
// address: 0x10019ba0
// end: 0x10019df8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019BA0(int a1, unsigned int a2, unsigned __int8 *a3, int a4)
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

v20 = 552 * (unsigned __int8)byte_10295B20[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1]; /*0x10019bc9*/
if ( byte_107CBD65[v20] == -1 || a3 == nullptr ) /*0x10019bd9*/
return -1; /*0x10019df0*/
if ( a2 >= 0x10 && a2 != 255 ) /*0x10019bef*/
return -1; /*0x10019bef*/
v5 = a3[7] + ((a3[6] + ((a3[5] + (a3[4] << 8)) << 8)) << 8); /*0x10019c1a*/
if ( a3[3] + ((a3[2] + ((a3[1] + (*a3 << 8)) << 8)) << 8) != 1213616128 || v5 + 8 != a4 || v5 < 0x30 ) /*0x10019c4d*/
return -1; /*0x10019bf2*/
v6 = a3 + 8; /*0x10019c57*/
do /*0x10019c90*/
{
v7 = ((v6[6] + ((v6[5] + (v6[4] << 8)) << 8)) << 8) + v6[7] + 8; /*0x10019c7d*/
if ( v7 > v5 ) /*0x10019c83*/
return -1; /*0x10019c83*/
v5 -= v7; /*0x10019c89*/
v6 += v7; /*0x10019c8b*/
}
while ( v5 > 8 ); /*0x10019c90*/
if ( v5 != 0 ) /*0x10019c94*/
return -1; /*0x10019c94*/
v8 = a3[15] + ((a3[14] + ((a3[13] + (a3[12] << 8)) << 8)) << 8); /*0x10019cba*/
if ( a3[11] + ((a3[10] + ((a3[9] + (a3[8] << 8)) << 8)) << 8) != 1213613056 ) /*0x10019cdd*/
return -1; /*0x10019cdd*/
if ( v8 < 0x30 ) /*0x10019ce6*/
return -1; /*0x10019ce6*/
v10 = v8 % 0x30; /*0x10019cf3*/
v9 = v8 / 0x30; /*0x10019cf3*/
v11 = v9; /*0x10019cf7*/
if ( v10 != 0 ) /*0x10019cf9*/
return -1; /*0x10019def*/
memset(v19, 0, sizeof(v19)); /*0x10019cff*/
v12 = 0; /*0x10019d3b*/
if ( v9 != 0 ) /*0x10019d46*/
{
while ( sub_10159EA0() >= 0 ) /*0x10019d4f*/
{
v14 = *v13; /*0x10019d55*/
v15 = v19[v14]; /*0x10019d58*/
v16 = &v19[v14]; /*0x10019d5e*/
if ( v15 == 0 ) /*0x10019d62*/
*v16 = v13 + 2; /*0x10019d67*/
if ( ++v12 >= v11 ) /*0x10019d6f*/
goto LABEL_21; /*0x10019d6f*/
}
return -1; /*0x10019d4f*/
}
LABEL_21:
v17 = *(unsigned __int8 *)(v20 + dword_107CBBA0 + 29); /*0x10019d71*/
if ( a2 == 255 ) /*0x10019d86*/
{
for ( i = 0; i < 0x10; ++i ) /*0x10019d88*/
{
if ( v19[i] != 0 ) /*0x10019d96*/
(*(&funcs_10015766 + 5 * v17))(a1: 2, a2: i | 0x80, a3: v19[i]); /*0x10019da7*/
}
return 0; /*0x10019dba*/
}
else
{
(*(&funcs_10015766 + 5 * v17))(a1: 2, a2: a2 | 0x80, a3: (int)(a3 + 18)); /*0x10019dd1*/
return 0; /*0x10019dde*/
}
}
