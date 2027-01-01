// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000EF74
// address: 0x1000ef74
// end: 0x1000f4f2
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1000EF74(__int16 *this, int a2, int a3)
{
__int16 *v3; // edi
int v4; // esi
int v5; // ebp
int v6; // eax
unsigned int i; // ebp
int v8; // esi
__int16 v9; // bx
int v10; // eax
__int16 v11; // ax
__int16 *v12; // ebp
unsigned int j; // esi
int v14; // ebx
int v15; // edi
__int16 v16; // dx
int v17; // eax
__int16 v18; // ax
unsigned int k; // ebp
int v20; // esi
__int16 v21; // bx
int v22; // eax
__int16 v23; // ax
__int16 *v24; // ebp
unsigned int m; // esi
int v26; // ebx
int v27; // edi
__int16 v28; // dx
int v29; // eax
__int16 v30; // ax
int v31; // eax
unsigned int n; // ebp
int v33; // esi
__int16 v34; // bx
int v35; // eax
__int16 v36; // ax
__int16 *v37; // ebp
unsigned int ii; // esi
int v39; // ebx
int v40; // edi
__int16 v41; // dx
int v42; // eax
__int16 v43; // ax
unsigned int jj; // ebp
int v45; // esi
__int16 v46; // bx
int v47; // edx
__int16 v48; // ax
__int16 *v49; // ebp
unsigned int kk; // esi
int v51; // ebx
int v52; // edi
__int16 v53; // dx
int v54; // eax
__int16 v55; // ax
__int16 v56; // [esp+0h] [ebp-18h]
__int16 v57; // [esp+0h] [ebp-18h]
__int16 v58; // [esp+0h] [ebp-18h]
__int16 v59; // [esp+0h] [ebp-18h]
__int16 *v60; // [esp+4h] [ebp-14h]
__int16 *v61; // [esp+4h] [ebp-14h]
__int16 *v62; // [esp+4h] [ebp-14h]
__int16 *v63; // [esp+4h] [ebp-14h]

v3 = this; /*0x1000ef7b*/
v4 = a2; /*0x1000ef7f*/
v5 = a3; /*0x1000ef83*/
sub_1000F5CC(a1: this); /*0x1000ef87*/
if ( sub_10010C7C(a1: a2, a2: a3) != 0 ) /*0x1000ef97*/
{
if ( *((_DWORD *)v3 + 1941) != 0 ) /*0x1000efa5*/
{
sub_10010CC8(a1: v3); /*0x1000f037*/
}
else
{
if ( sub_10010D64(a1: a2, a2: a3) != 0 ) /*0x1000efb6*/
{
v6 = *((_DWORD *)v3 + 1943); /*0x1000efb8*/
if ( v6 != 0 ) /*0x1000efc0*/
{
if ( v6 == 1 ) /*0x1000efc5*/
sub_10010DB0(a1: v3); /*0x1000f464*/
}
else
{
sub_10010E4C(a1: v3); /*0x1000efcf*/
}
}
if ( sub_10010EE8(a1: a2, a2: a3) != 0 && *((_DWORD *)v3 + 1944) < 8u ) /*0x1000efe9*/
nullsub_1(); /*0x1000f47c*/
}
for ( i = 19; i <= 0xCC; ++i ) /*0x1000f041*/
{
v8 = v3[4 * i + 3895]; /*0x1000f043*/
if ( v8 >= 0 ) /*0x1000f04d*/
{
v9 = v3[4 * i + 3896]; /*0x1000f04f*/
v10 = i; /*0x1000f05f*/
if ( v3[4 * i + 3897] != 0 ) /*0x1000f065*/
v11 = sub_1000F4F4(a1: v3[v10 + 3088]); /*0x1000f07c*/
else
v11 = v3[v10 + 3088]; /*0x1000f067*/
*(_DWORD *)&v3[2 * v8 + 9398] = v11 << v9; /*0x1000f088*/
}
}
v60 = v3; /*0x1000f0a0*/
v12 = v3 + 16813; /*0x1000f0a9*/
for ( j = 19; j <= 0xCC; ++j ) /*0x1000f0ab*/
{
v14 = *v12; /*0x1000f0ad*/
if ( v14 >= 0 ) /*0x1000f0b3*/
{
v15 = *(_DWORD *)(v12 + 1); /*0x1000f0b5*/
v16 = v12[3]; /*0x1000f0b8*/
v17 = j; /*0x1000f0c0*/
if ( v12[4] != 0 ) /*0x1000f0c5*/
{
v56 = v12[3]; /*0x1000f0e2*/
v18 = sub_1000F4F4(a1: v60[v17 + 3088]); /*0x1000f0e6*/
LOBYTE(v16) = v56; /*0x1000f0eb*/
}
else
{
v18 = v60[v17 + 3088]; /*0x1000f0cb*/
}
*(_DWORD *)&v60[2 * v14 + 21366] = (v18 * v15) << v16 >> 7; /*0x1000f0ff*/
}
v12 += 6; /*0x1000f106*/
}
v5 = a3; /*0x1000f114*/
v4 = a2; /*0x1000f118*/
v3 = v60; /*0x1000f11c*/
}
if ( sub_10010F28(a1: v4, a2: v5) != 0 ) /*0x1000f12b*/
{
nullsub_1(); /*0x1000f133*/
for ( k = 257; k <= 0x29D; ++k ) /*0x1000f13d*/
{
v20 = v3[4 * k + 3895]; /*0x1000f13f*/
if ( v20 >= 0 ) /*0x1000f149*/
{
v21 = v3[4 * k + 3896]; /*0x1000f14b*/
v22 = k; /*0x1000f15b*/
if ( v3[4 * k + 3897] != 0 ) /*0x1000f161*/
v23 = sub_1000F4F4(a1: v3[v22 + 3088]); /*0x1000f178*/
else
v23 = v3[v22 + 3088]; /*0x1000f163*/
*(_DWORD *)&v3[2 * v20 + 9398] = v23 << v21; /*0x1000f184*/
}
}
v61 = v3; /*0x1000f19c*/
v24 = v3 + 18241; /*0x1000f1a5*/
for ( m = 257; m <= 0x29D; ++m ) /*0x1000f1a7*/
{
v26 = *v24; /*0x1000f1a9*/
if ( v26 >= 0 ) /*0x1000f1af*/
{
v27 = *(_DWORD *)(v24 + 1); /*0x1000f1b1*/
v28 = v24[3]; /*0x1000f1b4*/
v29 = m; /*0x1000f1bc*/
if ( v24[4] != 0 ) /*0x1000f1c1*/
{
v57 = v24[3]; /*0x1000f1de*/
v30 = sub_1000F4F4(a1: v61[v29 + 3088]); /*0x1000f1e2*/
LOBYTE(v28) = v57; /*0x1000f1e7*/
}
else
{
v30 = v61[v29 + 3088]; /*0x1000f1c7*/
}
*(_DWORD *)&v61[2 * v26 + 21366] = (v30 * v27) << v28 >> 7; /*0x1000f1fb*/
}
v24 += 6; /*0x1000f202*/
}
v5 = a3; /*0x1000f210*/
v4 = a2; /*0x1000f214*/
v3 = v61; /*0x1000f218*/
}
if ( sub_10010F7C(a1: v4, a2: v5) != 0 ) /*0x1000f227*/
{
v31 = *((_DWORD *)v3 + 1946); /*0x1000f22d*/
if ( v31 != 0 ) /*0x1000f235*/
{
if ( v31 == 1 || v31 == 2 || v31 == 3 || v31 == 4 ) /*0x1000f255*/
nullsub_1(); /*0x1000f4dc*/
}
else
{
sub_10010FD0(a1: v3); /*0x1000f25f*/
}
for ( n = 548; n <= 0x27F; ++n ) /*0x1000f269*/
{
v33 = v3[4 * n + 3895]; /*0x1000f26b*/
if ( v33 >= 0 ) /*0x1000f275*/
{
v34 = v3[4 * n + 3896]; /*0x1000f277*/
v35 = n; /*0x1000f287*/
if ( v3[4 * n + 3897] != 0 ) /*0x1000f28d*/
v36 = sub_1000F4F4(a1: v3[v35 + 3088]); /*0x1000f2a4*/
else
v36 = v3[v35 + 3088]; /*0x1000f28f*/
*(_DWORD *)&v3[2 * v33 + 9398] = v36 << v34; /*0x1000f2b0*/
}
}
v62 = v3; /*0x1000f2c8*/
v37 = v3 + 19987; /*0x1000f2d1*/
for ( ii = 548; ii <= 0x27F; ++ii ) /*0x1000f2d3*/
{
v39 = *v37; /*0x1000f2d5*/
if ( v39 >= 0 ) /*0x1000f2db*/
{
v40 = *(_DWORD *)(v37 + 1); /*0x1000f2dd*/
v41 = v37[3]; /*0x1000f2e0*/
v42 = ii; /*0x1000f2e8*/
if ( v37[4] != 0 ) /*0x1000f2ed*/
{
v58 = v37[3]; /*0x1000f30a*/
v43 = sub_1000F4F4(a1: v62[v42 + 3088]); /*0x1000f30e*/
LOBYTE(v41) = v58; /*0x1000f313*/
}
else
{
v43 = v62[v42 + 3088]; /*0x1000f2f3*/
}
*(_DWORD *)&v62[2 * v39 + 21366] = (v43 * v40) << v41 >> 7; /*0x1000f327*/
}
v37 += 6; /*0x1000f32e*/
}
v5 = a3; /*0x1000f33c*/
v4 = a2; /*0x1000f340*/
v3 = v62; /*0x1000f344*/
}
if ( sub_1001106C(a1: v4, a2: v5) != 0 ) /*0x1000f353*/
{
nullsub_1(); /*0x1000f381*/
for ( jj = 670; jj <= 0x2FA; ++jj ) /*0x1000f386*/
{
v45 = v3[4 * jj + 3895]; /*0x1000f38b*/
if ( v45 >= 0 ) /*0x1000f395*/
{
v46 = v3[4 * jj + 3896]; /*0x1000f397*/
v47 = jj; /*0x1000f3a7*/
if ( v3[4 * jj + 3897] != 0 ) /*0x1000f3ad*/
v48 = sub_1000F4F4(a1: v3[v47 + 3088]); /*0x1000f3c4*/
else
v48 = v3[v47 + 3088]; /*0x1000f3af*/
*(_DWORD *)&v3[2 * v45 + 9398] = v48 << v46; /*0x1000f3d0*/
}
}
v49 = v3 + 20719; /*0x1000f3e2*/
v63 = v3; /*0x1000f3e8*/
for ( kk = 670; kk <= 0x2FA; ++kk ) /*0x1000f3ec*/
{
v51 = *v49; /*0x1000f3f1*/
if ( v51 >= 0 ) /*0x1000f3f7*/
{
v52 = *(_DWORD *)(v49 + 1); /*0x1000f3f9*/
v53 = v49[3]; /*0x1000f3fc*/
v54 = kk; /*0x1000f404*/
if ( v49[4] != 0 ) /*0x1000f409*/
{
v59 = v49[3]; /*0x1000f426*/
v55 = sub_1000F4F4(a1: v63[v54 + 3088]); /*0x1000f42a*/
LOBYTE(v53) = v59; /*0x1000f42f*/
}
else
{
v55 = v63[v54 + 3088]; /*0x1000f40f*/
}
*(_DWORD *)&v63[2 * v51 + 21366] = (v55 * v52) << v53 >> 7; /*0x1000f443*/
}
v49 += 6; /*0x1000f44a*/
}
}
}
