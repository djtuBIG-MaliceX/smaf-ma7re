// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F7AC0
// address: 0x101f7ac0
// end: 0x101f7fec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F7AC0@<eax>(_DWORD *a1@<ebx>, _DWORD *a2, int a3)
{
const void *v3; // eax
unsigned int v4; // edx
bool v5; // zf
int v6; // esi
int v7; // ecx
int v8; // eax
int v9; // esi
int v10; // ecx
int v11; // eax
int v12; // esi
int v13; // ecx
int v14; // eax
int v15; // eax
int v16; // esi
int v17; // ecx
int v18; // eax
int v19; // esi
int v20; // ecx
int v21; // eax
int v22; // esi
int v23; // ecx
int v24; // eax
unsigned int v25; // eax
__int16 v27; // cx
int v28; // edx
int v29; // ecx
int v30; // edx
int v31; // ecx
int v32; // edx
_DWORD *v33; // esi
unsigned int v34; // eax
__int16 v35; // dx
int v36; // edx
int v37; // ecx
int v38; // edx
int v39; // ecx
int v40; // edx
int v41; // ecx
unsigned int v42; // edx
int v43; // [esp+Ch] [ebp-9Ch]
int v44; // [esp+10h] [ebp-98h]
int v45; // [esp+18h] [ebp-90h]
_WORD v46[68]; // [esp+20h] [ebp-88h] BYREF

v3 = (const void *)sub_100CF560(a1: (int)a2); /*0x101f7ad2*/
v4 = *a1; /*0x101f7ad7*/
v5 = *a1 == 0; /*0x101f7adc*/
qmemcpy(v46, v3, 132); /*0x101f7ae9*/
if ( !v5 ) /*0x101f7aeb*/
{
if ( v4 > 0xFFFF || (v4 & 4) != 0 && a1[5] > 0xFFFFFFu ) /*0x101f7b0f*/
return -2; /*0x101f7b0f*/
if ( (v4 & 1) != 0 && a1[1] > 2u ) /*0x101f7b24*/
return -2; /*0x101f7b24*/
v43 = v4 & 2; /*0x101f7b2f*/
if ( (v4 & 2) != 0 ) /*0x101f7b38*/
{
v6 = a1[2]; /*0x101f7b3a*/
if ( v6 > 0x7FFFFF ) /*0x101f7b3f*/
return -2; /*0x101f7b3f*/
v7 = a1[3]; /*0x101f7b45*/
if ( v7 > 0x7FFFFF ) /*0x101f7b4a*/
return -2; /*0x101f7b4a*/
v8 = a1[4]; /*0x101f7b50*/
if ( v8 > 0x7FFFFF || v6 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x101f7b78*/
return -2; /*0x101f7b78*/
}
v44 = v4 & 8; /*0x101f7b83*/
if ( (v4 & 8) != 0 ) /*0x101f7b87*/
{
v9 = a1[6]; /*0x101f7b89*/
if ( v9 > 0x7FFFFF ) /*0x101f7b8e*/
return -2; /*0x101f7b8e*/
v10 = a1[7]; /*0x101f7b94*/
if ( v10 > 0x7FFFFF ) /*0x101f7b99*/
return -2; /*0x101f7b99*/
v11 = a1[8]; /*0x101f7b9f*/
if ( v11 > 0x7FFFFF || v9 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x101f7bc7*/
return -2; /*0x101f7bc7*/
}
v45 = v4 & 0x10; /*0x101f7bd2*/
if ( (v4 & 0x10) != 0 ) /*0x101f7bd6*/
{
v12 = a1[9]; /*0x101f7bd8*/
if ( v12 > 0x7FFFFF ) /*0x101f7bdd*/
return -2; /*0x101f7bdd*/
v13 = a1[10]; /*0x101f7be3*/
if ( v13 > 0x7FFFFF ) /*0x101f7be8*/
return -2; /*0x101f7be8*/
v14 = a1[11]; /*0x101f7bee*/
if ( v14 > 0x7FFFFF || v12 < -8388607 || v13 < -8388607 || v14 < -8388607 ) /*0x101f7c16*/
return -2; /*0x101f7c16*/
}
if ( (v4 & 0x20) != 0 && a1[12] > 0x168u ) /*0x101f7c29*/
return -2; /*0x101f7c29*/
if ( (v4 & 0x40) != 0 && a1[13] > 0x168u ) /*0x101f7c37*/
return -2; /*0x101f7c37*/
if ( (v4 & 0x80u) != 0 ) /*0x101f7c3f*/
{
v15 = a1[14]; /*0x101f7c41*/
if ( v15 > 0 || v15 < -10000 ) /*0x101f7c51*/
return -2; /*0x101f7c51*/
}
if ( (v4 & 0x100) != 0 && a1[16] > 0x7FFFFFu ) /*0x101f7c5f*/
return -2; /*0x101f7c5f*/
if ( (v4 & 0x200) != 0 && a1[15] > 0x7FFFFFu ) /*0x101f7c6d*/
return -2; /*0x101f7c6d*/
if ( (v4 & 0x400) != 0 && (a1[17] > 0xA0000u || a1[18] > 1u) ) /*0x101f7c89*/
return -2; /*0x101f7c89*/
if ( (v4 & 0x800) != 0 && (dword_10A6B358 != 0 || a1[19] > 3u) ) /*0x101f7ca5*/
return -2; /*0x101f7ca5*/
if ( (v4 & 0x1000) != 0 ) /*0x101f7cae*/
{
v16 = a1[20]; /*0x101f7cb0*/
if ( v16 > 0x7FFFFF ) /*0x101f7cb5*/
return -2; /*0x101f7cb5*/
v17 = a1[21]; /*0x101f7cbb*/
if ( v17 > 0x7FFFFF ) /*0x101f7cc0*/
return -2; /*0x101f7cc0*/
v18 = a1[22]; /*0x101f7cc6*/
if ( v18 > 0x7FFFFF || v16 < -8388607 || v17 < -8388607 || v18 < -8388607 ) /*0x101f7cee*/
return -2; /*0x101f7cee*/
}
if ( (v4 & 0x2000) != 0 ) /*0x101f7cf3*/
{
v19 = a1[23]; /*0x101f7cf5*/
if ( v19 > 0x7FFFFF ) /*0x101f7cfa*/
return -2; /*0x101f7cfa*/
v20 = a1[24]; /*0x101f7cfc*/
if ( v20 > 0x7FFFFF ) /*0x101f7d01*/
return -2; /*0x101f7d01*/
v21 = a1[25]; /*0x101f7d03*/
if ( v21 > 0x7FFFFF || v19 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x101f7d1f*/
return -2; /*0x101f7d1f*/
}
if ( (v4 & 0x4000) != 0 ) /*0x101f7d24*/
{
v22 = a1[26]; /*0x101f7d26*/
if ( v22 > 0x7FFFFF ) /*0x101f7d2b*/
return -2; /*0x101f7d2b*/
v23 = a1[27]; /*0x101f7d2d*/
if ( v23 > 0x7FFFFF ) /*0x101f7d32*/
return -2; /*0x101f7d32*/
v24 = a1[28]; /*0x101f7d34*/
if ( v24 > 0x7FFFFF || v22 < -8388607 || v23 < -8388607 || v24 < -8388607 ) /*0x101f7d50*/
return -2; /*0x101f7d50*/
}
if ( (v4 & 0x8000) != 0 ) /*0x101f7d54*/
{
v25 = a1[29]; /*0x101f7d56*/
if ( v25 > 0xF || (v25 & 4) != 0 && a1[32] > 0x64u ) /*0x101f7d69*/
return -2; /*0x101f7d75*/
}
if ( (v4 & 1) != 0 ) /*0x101f7d7c*/
{
v27 = *((_WORD *)a1 + 2); /*0x101f7d82*/
*(_DWORD *)v46 |= 1u; /*0x101f7d89*/
v46[5] = v27; /*0x101f7d8d*/
}
if ( (v4 & 4) != 0 ) /*0x101f7d98*/
{
v28 = a1[5]; /*0x101f7d9e*/
*(_DWORD *)v46 |= 2u; /*0x101f7da4*/
*(_DWORD *)&v46[12] = v28; /*0x101f7da8*/
}
if ( v43 != 0 ) /*0x101f7db2*/
{
v29 = a1[3]; /*0x101f7db8*/
v30 = a1[4]; /*0x101f7dbb*/
*(_DWORD *)v46 |= 4u; /*0x101f7dc1*/
*(_DWORD *)&v46[6] = a1[2]; /*0x101f7dc8*/
*(_DWORD *)&v46[8] = v29; /*0x101f7dcc*/
*(_DWORD *)&v46[10] = v30; /*0x101f7dd0*/
}
if ( v44 != 0 ) /*0x101f7dda*/
{
v31 = a1[7]; /*0x101f7de0*/
v32 = a1[8]; /*0x101f7de3*/
*(_DWORD *)v46 |= 8u; /*0x101f7de9*/
*(_DWORD *)&v46[14] = a1[6]; /*0x101f7df0*/
*(_DWORD *)&v46[16] = v31; /*0x101f7df4*/
*(_DWORD *)&v46[18] = v32; /*0x101f7df8*/
}
if ( v45 != 0 ) /*0x101f7e02*/
{
*(_DWORD *)v46 |= 0x10u; /*0x101f7e0e*/
v33 = a2; /*0x101f7e12*/
*a2 = a1[9]; /*0x101f7e1b*/
a2[1] = a1[10]; /*0x101f7e20*/
a2[2] = a1[11]; /*0x101f7e26*/
sub_100D10F0(a1: &v46[20], a2: a1 + 9); /*0x101f7e2f*/
}
else
{
v33 = a2; /*0x101f7e39*/
}
v34 = *a1; /*0x101f7e3c*/
if ( (*a1 & 0x20) != 0 ) /*0x101f7e40*/
{
*(_DWORD *)v46 |= 0x20u; /*0x101f7e42*/
v46[23] = *((_WORD *)a1 + 24); /*0x101f7e4b*/
}
if ( (v34 & 0x40) != 0 ) /*0x101f7e52*/
{
v35 = *((_WORD *)a1 + 26); /*0x101f7e58*/
*(_DWORD *)v46 |= 0x40u; /*0x101f7e5f*/
v46[24] = v35; /*0x101f7e63*/
}
if ( (v34 & 0x80u) != 0 ) /*0x101f7e6a*/
{
*(_DWORD *)v46 |= 0x80u; /*0x101f7e6c*/
v46[25] = *((_WORD *)a1 + 28); /*0x101f7e78*/
}
if ( (v34 & 0x100) != 0 ) /*0x101f7e80*/
{
v36 = a1[16]; /*0x101f7e86*/
*(_DWORD *)v46 |= 0x800u; /*0x101f7e8f*/
*(_DWORD *)&v46[28] = v36; /*0x101f7e93*/
}
if ( (v34 & 0x200) != 0 ) /*0x101f7e9a*/
{
*(_DWORD *)v46 |= 0x1000u; /*0x101f7e9c*/
*(_DWORD *)&v46[26] = a1[15]; /*0x101f7ea7*/
}
if ( (v34 & 0x400) != 0 ) /*0x101f7eae*/
{
v37 = a1[18]; /*0x101f7eb4*/
*(_DWORD *)v46 |= 0x4000u; /*0x101f7ebd*/
v46[34] = a1[17] >> 5; /*0x101f7ec7*/
*(_DWORD *)&v46[36] = v37; /*0x101f7ecc*/
}
if ( (v34 & 0x1000) != 0 ) /*0x101f7ed3*/
{
v38 = a1[20]; /*0x101f7ed9*/
*(_DWORD *)v46 |= 0x40000u; /*0x101f7ee2*/
v39 = a1[21]; /*0x101f7ee6*/
*(_DWORD *)&v46[42] = v38; /*0x101f7ee9*/
v40 = a1[22]; /*0x101f7eed*/
*(_DWORD *)&v46[44] = v39; /*0x101f7ef0*/
*(_DWORD *)&v46[46] = v40; /*0x101f7ef4*/
}
if ( (v34 & 0x2000) != 0 ) /*0x101f7efb*/
{
*(_DWORD *)v46 |= 0x100000u; /*0x101f7f0c*/
v33[3] = a1[23]; /*0x101f7f15*/
v33[4] = a1[24]; /*0x101f7f1b*/
v33[5] = a1[25]; /*0x101f7f29*/
sub_100D10F0(a1: &v46[54], a2: a1 + 23); /*0x101f7f2c*/
}
if ( (*a1 & 0x4000) != 0 ) /*0x101f7f39*/
{
*(_DWORD *)v46 |= 0x200000u; /*0x101f7f4a*/
v33[6] = a1[26]; /*0x101f7f53*/
v33[7] = a1[27]; /*0x101f7f59*/
v33[8] = a1[28]; /*0x101f7f67*/
sub_100D10F0(a1: &v46[57], a2: a1 + 26); /*0x101f7f6a*/
}
if ( (BYTE1(*a1) & 0x80u) != 0 && (a1[29] & 4) != 0 ) /*0x101f7f7c*/
{
v41 = a1[32]; /*0x101f7f82*/
*(_DWORD *)v46 |= 0x400000u; /*0x101f7f94*/
v42 = (v41 << 15) / 0x64u; /*0x101f7fa5*/
*(_DWORD *)&v46[60] |= 4u; /*0x101f7fae*/
if ( v42 == 0x8000 ) /*0x101f7fb5*/
LOWORD(v42) = 0x7FFF; /*0x101f7fb7*/
v46[64] = v42; /*0x101f7fbc*/
}
sub_10136AE0(a1: (int)v33, a2: v46); /*0x101f7fca*/
if ( (*a1 & 0x800) != 0 ) /*0x101f7fd7*/
sub_101F7A20(a1: a1[19], a2: a3); /*0x101f7fdf*/
}
return 0; /*0x101f7d70*/
}
