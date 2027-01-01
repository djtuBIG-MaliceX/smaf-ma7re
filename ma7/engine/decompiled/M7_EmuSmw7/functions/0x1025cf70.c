// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025CF70
// address: 0x1025cf70
// end: 0x1025d49c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025CF70@<eax>(_DWORD *a1@<ebx>, _DWORD *a2, int a3)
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

v3 = (const void *)sub_100CF560(a1: (int)a2); /*0x1025cf82*/
v4 = *a1; /*0x1025cf87*/
v5 = *a1 == 0; /*0x1025cf8c*/
qmemcpy(v46, v3, 132); /*0x1025cf99*/
if ( !v5 ) /*0x1025cf9b*/
{
if ( v4 > 0xFFFF || (v4 & 4) != 0 && a1[5] > 0xFFFFFFu ) /*0x1025cfbf*/
return -2; /*0x1025cfbf*/
if ( (v4 & 1) != 0 && a1[1] > 2u ) /*0x1025cfd4*/
return -2; /*0x1025cfd4*/
v43 = v4 & 2; /*0x1025cfdf*/
if ( (v4 & 2) != 0 ) /*0x1025cfe8*/
{
v6 = a1[2]; /*0x1025cfea*/
if ( v6 > 0x7FFFFF ) /*0x1025cfef*/
return -2; /*0x1025cfef*/
v7 = a1[3]; /*0x1025cff5*/
if ( v7 > 0x7FFFFF ) /*0x1025cffa*/
return -2; /*0x1025cffa*/
v8 = a1[4]; /*0x1025d000*/
if ( v8 > 0x7FFFFF || v6 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x1025d028*/
return -2; /*0x1025d028*/
}
v44 = v4 & 8; /*0x1025d033*/
if ( (v4 & 8) != 0 ) /*0x1025d037*/
{
v9 = a1[6]; /*0x1025d039*/
if ( v9 > 0x7FFFFF ) /*0x1025d03e*/
return -2; /*0x1025d03e*/
v10 = a1[7]; /*0x1025d044*/
if ( v10 > 0x7FFFFF ) /*0x1025d049*/
return -2; /*0x1025d049*/
v11 = a1[8]; /*0x1025d04f*/
if ( v11 > 0x7FFFFF || v9 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x1025d077*/
return -2; /*0x1025d077*/
}
v45 = v4 & 0x10; /*0x1025d082*/
if ( (v4 & 0x10) != 0 ) /*0x1025d086*/
{
v12 = a1[9]; /*0x1025d088*/
if ( v12 > 0x7FFFFF ) /*0x1025d08d*/
return -2; /*0x1025d08d*/
v13 = a1[10]; /*0x1025d093*/
if ( v13 > 0x7FFFFF ) /*0x1025d098*/
return -2; /*0x1025d098*/
v14 = a1[11]; /*0x1025d09e*/
if ( v14 > 0x7FFFFF || v12 < -8388607 || v13 < -8388607 || v14 < -8388607 ) /*0x1025d0c6*/
return -2; /*0x1025d0c6*/
}
if ( (v4 & 0x20) != 0 && a1[12] > 0x168u ) /*0x1025d0d9*/
return -2; /*0x1025d0d9*/
if ( (v4 & 0x40) != 0 && a1[13] > 0x168u ) /*0x1025d0e7*/
return -2; /*0x1025d0e7*/
if ( (v4 & 0x80u) != 0 ) /*0x1025d0ef*/
{
v15 = a1[14]; /*0x1025d0f1*/
if ( v15 > 0 || v15 < -10000 ) /*0x1025d101*/
return -2; /*0x1025d101*/
}
if ( (v4 & 0x100) != 0 && a1[16] > 0x7FFFFFu ) /*0x1025d10f*/
return -2; /*0x1025d10f*/
if ( (v4 & 0x200) != 0 && a1[15] > 0x7FFFFFu ) /*0x1025d11d*/
return -2; /*0x1025d11d*/
if ( (v4 & 0x400) != 0 && (a1[17] > 0xA0000u || a1[18] > 1u) ) /*0x1025d139*/
return -2; /*0x1025d139*/
if ( (v4 & 0x800) != 0 && (dword_10AAB510 != 0 || a1[19] > 3u) ) /*0x1025d155*/
return -2; /*0x1025d155*/
if ( (v4 & 0x1000) != 0 ) /*0x1025d15e*/
{
v16 = a1[20]; /*0x1025d160*/
if ( v16 > 0x7FFFFF ) /*0x1025d165*/
return -2; /*0x1025d165*/
v17 = a1[21]; /*0x1025d16b*/
if ( v17 > 0x7FFFFF ) /*0x1025d170*/
return -2; /*0x1025d170*/
v18 = a1[22]; /*0x1025d176*/
if ( v18 > 0x7FFFFF || v16 < -8388607 || v17 < -8388607 || v18 < -8388607 ) /*0x1025d19e*/
return -2; /*0x1025d19e*/
}
if ( (v4 & 0x2000) != 0 ) /*0x1025d1a3*/
{
v19 = a1[23]; /*0x1025d1a5*/
if ( v19 > 0x7FFFFF ) /*0x1025d1aa*/
return -2; /*0x1025d1aa*/
v20 = a1[24]; /*0x1025d1ac*/
if ( v20 > 0x7FFFFF ) /*0x1025d1b1*/
return -2; /*0x1025d1b1*/
v21 = a1[25]; /*0x1025d1b3*/
if ( v21 > 0x7FFFFF || v19 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x1025d1cf*/
return -2; /*0x1025d1cf*/
}
if ( (v4 & 0x4000) != 0 ) /*0x1025d1d4*/
{
v22 = a1[26]; /*0x1025d1d6*/
if ( v22 > 0x7FFFFF ) /*0x1025d1db*/
return -2; /*0x1025d1db*/
v23 = a1[27]; /*0x1025d1dd*/
if ( v23 > 0x7FFFFF ) /*0x1025d1e2*/
return -2; /*0x1025d1e2*/
v24 = a1[28]; /*0x1025d1e4*/
if ( v24 > 0x7FFFFF || v22 < -8388607 || v23 < -8388607 || v24 < -8388607 ) /*0x1025d200*/
return -2; /*0x1025d200*/
}
if ( (v4 & 0x8000) != 0 ) /*0x1025d204*/
{
v25 = a1[29]; /*0x1025d206*/
if ( v25 > 0xF || (v25 & 4) != 0 && a1[32] > 0x64u ) /*0x1025d219*/
return -2; /*0x1025d225*/
}
if ( (v4 & 1) != 0 ) /*0x1025d22c*/
{
v27 = *((_WORD *)a1 + 2); /*0x1025d232*/
*(_DWORD *)v46 |= 1u; /*0x1025d239*/
v46[5] = v27; /*0x1025d23d*/
}
if ( (v4 & 4) != 0 ) /*0x1025d248*/
{
v28 = a1[5]; /*0x1025d24e*/
*(_DWORD *)v46 |= 2u; /*0x1025d254*/
*(_DWORD *)&v46[12] = v28; /*0x1025d258*/
}
if ( v43 != 0 ) /*0x1025d262*/
{
v29 = a1[3]; /*0x1025d268*/
v30 = a1[4]; /*0x1025d26b*/
*(_DWORD *)v46 |= 4u; /*0x1025d271*/
*(_DWORD *)&v46[6] = a1[2]; /*0x1025d278*/
*(_DWORD *)&v46[8] = v29; /*0x1025d27c*/
*(_DWORD *)&v46[10] = v30; /*0x1025d280*/
}
if ( v44 != 0 ) /*0x1025d28a*/
{
v31 = a1[7]; /*0x1025d290*/
v32 = a1[8]; /*0x1025d293*/
*(_DWORD *)v46 |= 8u; /*0x1025d299*/
*(_DWORD *)&v46[14] = a1[6]; /*0x1025d2a0*/
*(_DWORD *)&v46[16] = v31; /*0x1025d2a4*/
*(_DWORD *)&v46[18] = v32; /*0x1025d2a8*/
}
if ( v45 != 0 ) /*0x1025d2b2*/
{
*(_DWORD *)v46 |= 0x10u; /*0x1025d2be*/
v33 = a2; /*0x1025d2c2*/
*a2 = a1[9]; /*0x1025d2cb*/
a2[1] = a1[10]; /*0x1025d2d0*/
a2[2] = a1[11]; /*0x1025d2d6*/
sub_100D10F0(a1: &v46[20], a2: a1 + 9); /*0x1025d2df*/
}
else
{
v33 = a2; /*0x1025d2e9*/
}
v34 = *a1; /*0x1025d2ec*/
if ( (*a1 & 0x20) != 0 ) /*0x1025d2f0*/
{
*(_DWORD *)v46 |= 0x20u; /*0x1025d2f2*/
v46[23] = *((_WORD *)a1 + 24); /*0x1025d2fb*/
}
if ( (v34 & 0x40) != 0 ) /*0x1025d302*/
{
v35 = *((_WORD *)a1 + 26); /*0x1025d308*/
*(_DWORD *)v46 |= 0x40u; /*0x1025d30f*/
v46[24] = v35; /*0x1025d313*/
}
if ( (v34 & 0x80u) != 0 ) /*0x1025d31a*/
{
*(_DWORD *)v46 |= 0x80u; /*0x1025d31c*/
v46[25] = *((_WORD *)a1 + 28); /*0x1025d328*/
}
if ( (v34 & 0x100) != 0 ) /*0x1025d330*/
{
v36 = a1[16]; /*0x1025d336*/
*(_DWORD *)v46 |= 0x800u; /*0x1025d33f*/
*(_DWORD *)&v46[28] = v36; /*0x1025d343*/
}
if ( (v34 & 0x200) != 0 ) /*0x1025d34a*/
{
*(_DWORD *)v46 |= 0x1000u; /*0x1025d34c*/
*(_DWORD *)&v46[26] = a1[15]; /*0x1025d357*/
}
if ( (v34 & 0x400) != 0 ) /*0x1025d35e*/
{
v37 = a1[18]; /*0x1025d364*/
*(_DWORD *)v46 |= 0x4000u; /*0x1025d36d*/
v46[34] = a1[17] >> 5; /*0x1025d377*/
*(_DWORD *)&v46[36] = v37; /*0x1025d37c*/
}
if ( (v34 & 0x1000) != 0 ) /*0x1025d383*/
{
v38 = a1[20]; /*0x1025d389*/
*(_DWORD *)v46 |= 0x40000u; /*0x1025d392*/
v39 = a1[21]; /*0x1025d396*/
*(_DWORD *)&v46[42] = v38; /*0x1025d399*/
v40 = a1[22]; /*0x1025d39d*/
*(_DWORD *)&v46[44] = v39; /*0x1025d3a0*/
*(_DWORD *)&v46[46] = v40; /*0x1025d3a4*/
}
if ( (v34 & 0x2000) != 0 ) /*0x1025d3ab*/
{
*(_DWORD *)v46 |= 0x100000u; /*0x1025d3bc*/
v33[3] = a1[23]; /*0x1025d3c5*/
v33[4] = a1[24]; /*0x1025d3cb*/
v33[5] = a1[25]; /*0x1025d3d9*/
sub_100D10F0(a1: &v46[54], a2: a1 + 23); /*0x1025d3dc*/
}
if ( (*a1 & 0x4000) != 0 ) /*0x1025d3e9*/
{
*(_DWORD *)v46 |= 0x200000u; /*0x1025d3fa*/
v33[6] = a1[26]; /*0x1025d403*/
v33[7] = a1[27]; /*0x1025d409*/
v33[8] = a1[28]; /*0x1025d417*/
sub_100D10F0(a1: &v46[57], a2: a1 + 26); /*0x1025d41a*/
}
if ( (BYTE1(*a1) & 0x80u) != 0 && (a1[29] & 4) != 0 ) /*0x1025d42c*/
{
v41 = a1[32]; /*0x1025d432*/
*(_DWORD *)v46 |= 0x400000u; /*0x1025d444*/
v42 = (v41 << 15) / 0x64u; /*0x1025d455*/
*(_DWORD *)&v46[60] |= 4u; /*0x1025d45e*/
if ( v42 == 0x8000 ) /*0x1025d465*/
LOWORD(v42) = 0x7FFF; /*0x1025d467*/
v46[64] = v42; /*0x1025d46c*/
}
sub_10136AE0(a1: (int)v33, a2: v46); /*0x1025d47a*/
if ( (*a1 & 0x800) != 0 ) /*0x1025d487*/
sub_1025CED0(a1: a1[19], a2: a3); /*0x1025d48f*/
}
return 0; /*0x1025d220*/
}
