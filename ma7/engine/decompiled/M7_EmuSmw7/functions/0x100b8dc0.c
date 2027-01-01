// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B8DC0
// address: 0x100b8dc0
// end: 0x100b92ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B8DC0@<eax>(unsigned int *a1@<ebx>, _DWORD *a2, int a3)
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
unsigned int v28; // edx
unsigned int v29; // ecx
unsigned int v30; // edx
unsigned int v31; // ecx
unsigned int v32; // edx
_DWORD *v33; // esi
unsigned int v34; // eax
__int16 v35; // dx
unsigned int v36; // edx
unsigned int v37; // ecx
unsigned int v38; // edx
unsigned int v39; // ecx
unsigned int v40; // edx
unsigned int v41; // ecx
unsigned int v42; // edx
int v43; // [esp+Ch] [ebp-9Ch]
int v44; // [esp+10h] [ebp-98h]
int v45; // [esp+18h] [ebp-90h]
_WORD v46[68]; // [esp+20h] [ebp-88h] BYREF

v3 = (const void *)sub_100CF560(a1: a2); /*0x100b8dd2*/
v4 = *a1; /*0x100b8dd7*/
v5 = *a1 == 0; /*0x100b8ddc*/
qmemcpy(v46, v3, 132); /*0x100b8de9*/
if ( !v5 ) /*0x100b8deb*/
{
if ( v4 > 0xFFFF || (v4 & 4) != 0 && a1[5] > 0xFFFFFF ) /*0x100b8e0f*/
return -2; /*0x100b8e0f*/
if ( (v4 & 1) != 0 && a1[1] > 2 ) /*0x100b8e24*/
return -2; /*0x100b8e24*/
v43 = v4 & 2; /*0x100b8e2f*/
if ( (v4 & 2) != 0 ) /*0x100b8e38*/
{
v6 = a1[2]; /*0x100b8e3a*/
if ( v6 > 0x7FFFFF ) /*0x100b8e3f*/
return -2; /*0x100b8e3f*/
v7 = a1[3]; /*0x100b8e45*/
if ( v7 > 0x7FFFFF ) /*0x100b8e4a*/
return -2; /*0x100b8e4a*/
v8 = a1[4]; /*0x100b8e50*/
if ( v8 > 0x7FFFFF || v6 < -8388607 || v7 < -8388607 || v8 < -8388607 ) /*0x100b8e78*/
return -2; /*0x100b8e78*/
}
v44 = v4 & 8; /*0x100b8e83*/
if ( (v4 & 8) != 0 ) /*0x100b8e87*/
{
v9 = a1[6]; /*0x100b8e89*/
if ( v9 > 0x7FFFFF ) /*0x100b8e8e*/
return -2; /*0x100b8e8e*/
v10 = a1[7]; /*0x100b8e94*/
if ( v10 > 0x7FFFFF ) /*0x100b8e99*/
return -2; /*0x100b8e99*/
v11 = a1[8]; /*0x100b8e9f*/
if ( v11 > 0x7FFFFF || v9 < -8388607 || v10 < -8388607 || v11 < -8388607 ) /*0x100b8ec7*/
return -2; /*0x100b8ec7*/
}
v45 = v4 & 0x10; /*0x100b8ed2*/
if ( (v4 & 0x10) != 0 ) /*0x100b8ed6*/
{
v12 = a1[9]; /*0x100b8ed8*/
if ( v12 > 0x7FFFFF ) /*0x100b8edd*/
return -2; /*0x100b8edd*/
v13 = a1[10]; /*0x100b8ee3*/
if ( v13 > 0x7FFFFF ) /*0x100b8ee8*/
return -2; /*0x100b8ee8*/
v14 = a1[11]; /*0x100b8eee*/
if ( v14 > 0x7FFFFF || v12 < -8388607 || v13 < -8388607 || v14 < -8388607 ) /*0x100b8f16*/
return -2; /*0x100b8f16*/
}
if ( (v4 & 0x20) != 0 && a1[12] > 0x168 ) /*0x100b8f29*/
return -2; /*0x100b8f29*/
if ( (v4 & 0x40) != 0 && a1[13] > 0x168 ) /*0x100b8f37*/
return -2; /*0x100b8f37*/
if ( (v4 & 0x80u) != 0 ) /*0x100b8f3f*/
{
v15 = a1[14]; /*0x100b8f41*/
if ( v15 > 0 || v15 < -10000 ) /*0x100b8f51*/
return -2; /*0x100b8f51*/
}
if ( (v4 & 0x100) != 0 && a1[16] > 0x7FFFFF ) /*0x100b8f5f*/
return -2; /*0x100b8f5f*/
if ( (v4 & 0x200) != 0 && a1[15] > 0x7FFFFF ) /*0x100b8f6d*/
return -2; /*0x100b8f6d*/
if ( (v4 & 0x400) != 0 && (a1[17] > 0xA0000 || a1[18] > 1) ) /*0x100b8f89*/
return -2; /*0x100b8f89*/
if ( (v4 & 0x800) != 0 && (dword_10990568 != 0 || a1[19] > 3) ) /*0x100b8fa5*/
return -2; /*0x100b8fa5*/
if ( (v4 & 0x1000) != 0 ) /*0x100b8fae*/
{
v16 = a1[20]; /*0x100b8fb0*/
if ( v16 > 0x7FFFFF ) /*0x100b8fb5*/
return -2; /*0x100b8fb5*/
v17 = a1[21]; /*0x100b8fbb*/
if ( v17 > 0x7FFFFF ) /*0x100b8fc0*/
return -2; /*0x100b8fc0*/
v18 = a1[22]; /*0x100b8fc6*/
if ( v18 > 0x7FFFFF || v16 < -8388607 || v17 < -8388607 || v18 < -8388607 ) /*0x100b8fee*/
return -2; /*0x100b8fee*/
}
if ( (v4 & 0x2000) != 0 ) /*0x100b8ff3*/
{
v19 = a1[23]; /*0x100b8ff5*/
if ( v19 > 0x7FFFFF ) /*0x100b8ffa*/
return -2; /*0x100b8ffa*/
v20 = a1[24]; /*0x100b8ffc*/
if ( v20 > 0x7FFFFF ) /*0x100b9001*/
return -2; /*0x100b9001*/
v21 = a1[25]; /*0x100b9003*/
if ( v21 > 0x7FFFFF || v19 < -8388607 || v20 < -8388607 || v21 < -8388607 ) /*0x100b901f*/
return -2; /*0x100b901f*/
}
if ( (v4 & 0x4000) != 0 ) /*0x100b9024*/
{
v22 = a1[26]; /*0x100b9026*/
if ( v22 > 0x7FFFFF ) /*0x100b902b*/
return -2; /*0x100b902b*/
v23 = a1[27]; /*0x100b902d*/
if ( v23 > 0x7FFFFF ) /*0x100b9032*/
return -2; /*0x100b9032*/
v24 = a1[28]; /*0x100b9034*/
if ( v24 > 0x7FFFFF || v22 < -8388607 || v23 < -8388607 || v24 < -8388607 ) /*0x100b9050*/
return -2; /*0x100b9050*/
}
if ( (v4 & 0x8000) != 0 ) /*0x100b9054*/
{
v25 = a1[29]; /*0x100b9056*/
if ( v25 > 0xF || (v25 & 4) != 0 && a1[32] > 0x64 ) /*0x100b9069*/
return -2; /*0x100b9075*/
}
if ( (v4 & 1) != 0 ) /*0x100b907c*/
{
v27 = *((_WORD *)a1 + 2); /*0x100b9082*/
*(_DWORD *)v46 |= 1u; /*0x100b9089*/
v46[5] = v27; /*0x100b908d*/
}
if ( (v4 & 4) != 0 ) /*0x100b9098*/
{
v28 = a1[5]; /*0x100b909e*/
*(_DWORD *)v46 |= 2u; /*0x100b90a4*/
*(_DWORD *)&v46[12] = v28; /*0x100b90a8*/
}
if ( v43 != 0 ) /*0x100b90b2*/
{
v29 = a1[3]; /*0x100b90b8*/
v30 = a1[4]; /*0x100b90bb*/
*(_DWORD *)v46 |= 4u; /*0x100b90c1*/
*(_DWORD *)&v46[6] = a1[2]; /*0x100b90c8*/
*(_DWORD *)&v46[8] = v29; /*0x100b90cc*/
*(_DWORD *)&v46[10] = v30; /*0x100b90d0*/
}
if ( v44 != 0 ) /*0x100b90da*/
{
v31 = a1[7]; /*0x100b90e0*/
v32 = a1[8]; /*0x100b90e3*/
*(_DWORD *)v46 |= 8u; /*0x100b90e9*/
*(_DWORD *)&v46[14] = a1[6]; /*0x100b90f0*/
*(_DWORD *)&v46[16] = v31; /*0x100b90f4*/
*(_DWORD *)&v46[18] = v32; /*0x100b90f8*/
}
if ( v45 != 0 ) /*0x100b9102*/
{
*(_DWORD *)v46 |= 0x10u; /*0x100b910e*/
v33 = a2; /*0x100b9112*/
*a2 = a1[9]; /*0x100b911b*/
a2[1] = a1[10]; /*0x100b9120*/
a2[2] = a1[11]; /*0x100b9126*/
sub_100D10F0(a1: &v46[20], a2: a1 + 9); /*0x100b912f*/
}
else
{
v33 = a2; /*0x100b9139*/
}
v34 = *a1; /*0x100b913c*/
if ( (*a1 & 0x20) != 0 ) /*0x100b9140*/
{
*(_DWORD *)v46 |= 0x20u; /*0x100b9142*/
v46[23] = *((_WORD *)a1 + 24); /*0x100b914b*/
}
if ( (v34 & 0x40) != 0 ) /*0x100b9152*/
{
v35 = *((_WORD *)a1 + 26); /*0x100b9158*/
*(_DWORD *)v46 |= 0x40u; /*0x100b915f*/
v46[24] = v35; /*0x100b9163*/
}
if ( (v34 & 0x80u) != 0 ) /*0x100b916a*/
{
*(_DWORD *)v46 |= 0x80u; /*0x100b916c*/
v46[25] = *((_WORD *)a1 + 28); /*0x100b9178*/
}
if ( (v34 & 0x100) != 0 ) /*0x100b9180*/
{
v36 = a1[16]; /*0x100b9186*/
*(_DWORD *)v46 |= 0x800u; /*0x100b918f*/
*(_DWORD *)&v46[28] = v36; /*0x100b9193*/
}
if ( (v34 & 0x200) != 0 ) /*0x100b919a*/
{
*(_DWORD *)v46 |= 0x1000u; /*0x100b919c*/
*(_DWORD *)&v46[26] = a1[15]; /*0x100b91a7*/
}
if ( (v34 & 0x400) != 0 ) /*0x100b91ae*/
{
v37 = a1[18]; /*0x100b91b4*/
*(_DWORD *)v46 |= 0x4000u; /*0x100b91bd*/
v46[34] = a1[17] >> 5; /*0x100b91c7*/
*(_DWORD *)&v46[36] = v37; /*0x100b91cc*/
}
if ( (v34 & 0x1000) != 0 ) /*0x100b91d3*/
{
v38 = a1[20]; /*0x100b91d9*/
*(_DWORD *)v46 |= 0x40000u; /*0x100b91e2*/
v39 = a1[21]; /*0x100b91e6*/
*(_DWORD *)&v46[42] = v38; /*0x100b91e9*/
v40 = a1[22]; /*0x100b91ed*/
*(_DWORD *)&v46[44] = v39; /*0x100b91f0*/
*(_DWORD *)&v46[46] = v40; /*0x100b91f4*/
}
if ( (v34 & 0x2000) != 0 ) /*0x100b91fb*/
{
*(_DWORD *)v46 |= 0x100000u; /*0x100b920c*/
v33[3] = a1[23]; /*0x100b9215*/
v33[4] = a1[24]; /*0x100b921b*/
v33[5] = a1[25]; /*0x100b9229*/
sub_100D10F0(a1: &v46[54], a2: a1 + 23); /*0x100b922c*/
}
if ( (*a1 & 0x4000) != 0 ) /*0x100b9239*/
{
*(_DWORD *)v46 |= 0x200000u; /*0x100b924a*/
v33[6] = a1[26]; /*0x100b9253*/
v33[7] = a1[27]; /*0x100b9259*/
v33[8] = a1[28]; /*0x100b9267*/
sub_100D10F0(a1: &v46[57], a2: a1 + 26); /*0x100b926a*/
}
if ( (BYTE1(*a1) & 0x80u) != 0 && (a1[29] & 4) != 0 ) /*0x100b927c*/
{
v41 = a1[32]; /*0x100b9282*/
*(_DWORD *)v46 |= 0x400000u; /*0x100b9294*/
v42 = (v41 << 15) / 0x64; /*0x100b92a5*/
*(_DWORD *)&v46[60] |= 4u; /*0x100b92ae*/
if ( v42 == 0x8000 ) /*0x100b92b5*/
LOWORD(v42) = 0x7FFF; /*0x100b92b7*/
v46[64] = v42; /*0x100b92bc*/
}
sub_10136AE0(a1: v33, a2: v46); /*0x100b92ca*/
if ( (*a1 & 0x800) != 0 ) /*0x100b92d7*/
sub_100B8D20(a1: a1[19], a2: a3); /*0x100b92df*/
}
return 0; /*0x100b9070*/
}
