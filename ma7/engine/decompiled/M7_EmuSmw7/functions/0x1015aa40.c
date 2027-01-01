// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015AA40
// address: 0x1015aa40
// end: 0x1015ac98
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015AA40(int a1, unsigned int a2, unsigned __int8 *a3, int a4)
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

v21 = 552 * (unsigned __int8)byte_104FD520[4 * *(unsigned __int8 *)(a1 + 1) + (unsigned __int8)*(_DWORD *)a1]; /*0x1015aa69*/
if ( byte_109F22AD[v21] == -1 || a3 == nullptr ) /*0x1015aa79*/
return -1; /*0x1015ac90*/
if ( a2 >= 0x10 && a2 != 255 ) /*0x1015aa8f*/
return -1; /*0x1015aa8f*/
v5 = a3[7] + ((a3[6] + ((a3[5] + (a3[4] << 8)) << 8)) << 8); /*0x1015aaba*/
if ( a3[3] + ((a3[2] + ((a3[1] + (*a3 << 8)) << 8)) << 8) != 1213616128 || v5 + 8 != a4 || v5 < 0x30 ) /*0x1015aaed*/
return -1; /*0x1015aa92*/
v6 = a3 + 8; /*0x1015aaf7*/
do /*0x1015ab30*/
{
v7 = ((v6[6] + ((v6[5] + (v6[4] << 8)) << 8)) << 8) + v6[7] + 8; /*0x1015ab1d*/
if ( v7 > v5 ) /*0x1015ab23*/
return -1; /*0x1015ab23*/
v5 -= v7; /*0x1015ab29*/
v6 += v7; /*0x1015ab2b*/
}
while ( v5 > 8 ); /*0x1015ab30*/
if ( v5 != 0 ) /*0x1015ab34*/
return -1; /*0x1015ab34*/
v8 = a3[15] + ((a3[14] + ((a3[13] + (a3[12] << 8)) << 8)) << 8); /*0x1015ab5a*/
if ( a3[11] + ((a3[10] + ((a3[9] + (a3[8] << 8)) << 8)) << 8) != 1213613056 ) /*0x1015ab7d*/
return -1; /*0x1015ab7d*/
if ( v8 < 0x30 ) /*0x1015ab86*/
return -1; /*0x1015ab86*/
v9 = 48; /*0x1015ab8e*/
v11 = v8 % 0x30; /*0x1015ab93*/
v10 = v8 / 0x30; /*0x1015ab93*/
v12 = v10; /*0x1015ab97*/
if ( v11 != 0 ) /*0x1015ab99*/
return -1; /*0x1015ac8f*/
memset(v20, 0, sizeof(v20)); /*0x1015ab9f*/
v13 = 0; /*0x1015abdb*/
v14 = a3 + 16; /*0x1015abe3*/
if ( v10 != 0 ) /*0x1015abe6*/
{
while ( sub_10159EA0(a1: v9, a2: v14) >= 0 ) /*0x1015abef*/
{
v16 = *v15; /*0x1015abf5*/
v9 = v20[v16]; /*0x1015abf8*/
v17 = &v20[v16]; /*0x1015abfe*/
if ( v9 == 0 ) /*0x1015ac02*/
{
v9 = (int)(v15 + 2); /*0x1015ac04*/
*v17 = v15 + 2; /*0x1015ac07*/
}
v14 = v15 + 48; /*0x1015ac09*/
if ( ++v13 >= v12 ) /*0x1015ac0f*/
goto LABEL_21; /*0x1015ac0f*/
}
return -1; /*0x1015abef*/
}
LABEL_21:
v18 = *(unsigned __int8 *)(v21 + dword_109F20E8 + 29); /*0x1015ac11*/
if ( a2 == 255 ) /*0x1015ac26*/
{
for ( i = 0; i < 0x10; ++i ) /*0x1015ac28*/
{
if ( v20[i] != 0 ) /*0x1015ac36*/
(*(&funcs_10156826 + 5 * v18))(a1: 2, a2: i | 0x80, a3: v20[i]); /*0x1015ac47*/
}
return 0; /*0x1015ac5a*/
}
else
{
(*(&funcs_10156826 + 5 * v18))(a1: 2, a2: a2 | 0x80, a3: (int)(a3 + 18)); /*0x1015ac71*/
return 0; /*0x1015ac7e*/
}
}
