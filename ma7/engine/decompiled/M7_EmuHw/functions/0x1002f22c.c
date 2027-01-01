// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F22C
// address: 0x1002f22c
// end: 0x1002fa8d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1002F22C(_DWORD *this, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // edx
int v5; // eax
unsigned int v6; // edx
unsigned int v7; // edi
int v8; // ebp
int v9; // esi
int v10; // edi
int v11; // esi
int v12; // eax
int v13; // edx
unsigned int v14; // esi
BOOL v15; // edx
int v16; // esi
int v17; // eax
unsigned int v18; // esi
BOOL v19; // edx
int v20; // eax
unsigned int v21; // esi
BOOL v22; // edx
int v23; // esi
int v24; // eax
unsigned int v25; // esi
BOOL v26; // edx
int v27; // eax
BOOL v28; // eax
unsigned int v29; // edx
BOOL v30; // esi
BOOL v31; // eax
int v32; // esi
BOOL v33; // esi
int v34; // esi
BOOL v35; // esi
int v36; // esi
BOOL v37; // esi
int v38; // edx
unsigned __int8 v39; // dl
unsigned int v40; // esi
int v41; // ecx
int v42; // eax
int v43; // esi
unsigned int v44; // ebx
int v45; // ecx
int v46; // eax
int v47; // edx
int v48; // esi
unsigned int v49; // edx
int v50; // ebp
int v51; // esi
unsigned int v52; // edx
int v53; // ebp
int v54; // esi
unsigned int v55; // edx
int v56; // ebp
int v57; // edx
unsigned int i; // esi
int v59; // ebp
int v60; // esi
unsigned int v61; // edi
char v62; // cl
int v63; // eax
int v64; // esi
unsigned int v65; // edx
int v66; // ebp
unsigned int v67; // [esp-4h] [ebp-5Ch]
_DWORD v68[4]; // [esp+10h] [ebp-48h] BYREF
BOOL v69; // [esp+20h] [ebp-38h]
int v70; // [esp+24h] [ebp-34h]
unsigned int v71; // [esp+28h] [ebp-30h]
int v72; // [esp+2Ch] [ebp-2Ch]
int v73; // [esp+30h] [ebp-28h]
int v74; // [esp+34h] [ebp-24h]
_DWORD *v75; // [esp+38h] [ebp-20h]
_DWORD v76[3]; // [esp+3Ch] [ebp-1Ch] BYREF
BOOL v77; // [esp+48h] [ebp-10h]
int v78; // [esp+4Ch] [ebp-Ch]
int v79; // [esp+50h] [ebp-8h]
unsigned int v80; // [esp+54h] [ebp-4h]

v3 = a2; /*0x1002f22f*/
if ( a2 != 0 ) /*0x1002f235*/
{
v5 = 0; /*0x1002f248*/
do /*0x1002f9a8*/
{
if ( v3 <= 0x20 ) /*0x1002f251*/
{
v7 = v3; /*0x1002f25d*/
v6 = 0; /*0x1002f25f*/
}
else
{
v6 = v3 - 32; /*0x1002f253*/
v7 = 32; /*0x1002f256*/
}
v80 = v7; /*0x1002f261*/
v74 = v5; /*0x1002f265*/
v71 = v6; /*0x1002f269*/
v8 = 0; /*0x1002f26d*/
v9 = 0; /*0x1002f26f*/
do /*0x1002f992*/
{
v10 = 70 * v9; /*0x1002f27d*/
v11 = (int)(this + 140 * v9 + 1537); /*0x1002f286*/
v12 = *(_DWORD *)(v11 + 52); /*0x1002f28d*/
v79 = v11; /*0x1002f292*/
if ( v12 != 0 /*0x1002f2c7*/
|| *(this + 2 * v10 + 1573) != 0
|| *(this + 2 * v10 + 1596) != 0
|| *(this + 2 * v10 + 1619) != 0
|| sub_10032F14(a1: *(this + 2 * v10 + 1668)) != 0 )
{
v13 = *((unsigned __int8 *)this + 8 * v10 + 6148); /*0x1002f2e3*/
*(this + 2 * v10 + 1539) = 2; /*0x1002f2eb*/
}
else if ( *(this + 2 * v10 + 1539) == 2 ) /*0x1002f2d3*/
{
if ( (*(this + 2 * v10 + 1538) & 2) != 0 ) /*0x1002f9cc*/
{
v13 = *((unsigned __int8 *)this + 8 * v10 + 6148); /*0x1002f9e5*/
}
else
{
v13 = 0; /*0x1002f9ce*/
*((_BYTE *)this + 8 * v10 + 6148) = 0; /*0x1002f9d2*/
*(this + 2 * v10 + 1539) = 0; /*0x1002f9d9*/
}
}
else
{
v13 = *((unsigned __int8 *)this + 8 * v10 + 6148); /*0x1002f2d9*/
}
if ( v13 > 0 ) /*0x1002f2f8*/
{
v14 = *((unsigned __int8 *)this + 8 * v10 + 6670); /*0x1002f2fe*/
v15 = v14 > 0x3F && v14 < 0x80; /*0x1002f31a*/
if ( v14 > 0x8C || v15 ) /*0x1002f327*/
{
v17 = -2; /*0x1002f354*/
}
else
{
if ( v14 >= 0x40 ) /*0x1002f32e*/
v16 = (unsigned __int8)(v14 + 0x80); /*0x1002f342*/
else
v16 = byte_10220300[32 * v14] & 0xF; /*0x1002f33a*/
v17 = dword_10220B04[5 * v16]; /*0x1002f34b*/
}
v76[1] = v17; /*0x1002f359*/
v18 = *((unsigned __int8 *)this + 8 * v10 + 6670); /*0x1002f35d*/
v19 = v18 > 0x3F && v18 < 0x80; /*0x1002f379*/
if ( v18 > 0x8C || v19 ) /*0x1002f386*/
{
v20 = -2; /*0x1002f3a1*/
}
else if ( v18 >= 0x40 ) /*0x1002f38d*/
{
v20 = 31; /*0x1002f39a*/
}
else
{
v20 = dword_1022030C[8 * v18]; /*0x1002f392*/
}
v76[2] = 0; /*0x1002f3a6*/
v76[0] = v20; /*0x1002f3ae*/
v21 = *((unsigned __int8 *)this + 8 * v10 + 6670); /*0x1002f3b2*/
v22 = v21 > 0x3F && v21 < 0x80; /*0x1002f3ce*/
if ( v21 > 0x8C || v22 ) /*0x1002f3db*/
{
v24 = -2; /*0x1002f408*/
}
else
{
if ( v21 >= 0x40 ) /*0x1002f3e2*/
v23 = (unsigned __int8)(v21 + 0x80); /*0x1002f3f6*/
else
v23 = byte_10220300[32 * v21] & 0xF; /*0x1002f3ee*/
v24 = dword_10220B08[5 * v23]; /*0x1002f3ff*/
}
v68[2] = v24; /*0x1002f40d*/
v25 = *((unsigned __int8 *)this + 8 * v10 + 6670); /*0x1002f411*/
v26 = v25 > 0x3F && v25 < 0x80; /*0x1002f42d*/
if ( v25 > 0x8C || v26 ) /*0x1002f43a*/
{
v27 = -2; /*0x1002f455*/
}
else if ( v25 >= 0x40 ) /*0x1002f441*/
{
v27 = 16; /*0x1002f44e*/
}
else
{
v27 = dword_10220310[8 * v25]; /*0x1002f446*/
}
v68[1] = v27; /*0x1002f45a*/
v68[0] = *((unsigned __int8 *)this + 8 * v10 + 6160); /*0x1002f466*/
v68[3] = *((unsigned __int8 *)this + 8 * v10 + 6161); /*0x1002f472*/
v70 = *((unsigned __int8 *)this + 8 * v10 + 6162); /*0x1002f47e*/
if ( *(this + 2 * v10 + 1653) != 0 ) /*0x1002f48b*/
{
v77 = false; /*0x1002f4ad*/
v69 = false; /*0x1002f4b1*/
}
else
{
v28 = (*(this + 2 * v10 + 1538) & 2) != 0; /*0x1002f496*/
v77 = v28; /*0x1002f4a1*/
v69 = v28; /*0x1002f4a5*/
}
sub_100332A0(a1: v76, a2: &unk_10222BA0, a3: v80); /*0x1002f4cb*/
sub_10007B9C( /*0x1002f4eb*/
this: (_DWORD *)*(this + 2 * v10 + 1671),
a2: v68,
a3: (int)dword_10222CA0,
a4: (int)dword_10222C20,
a5: v80);
v29 = *((unsigned __int8 *)this + 8 * v10 + 6670); /*0x1002f4f0*/
*(this + 2 * v10 + 1673) = &unk_10222BA0; /*0x1002f4f8*/
v30 = v29 > 0x3F && v29 < 0x80; /*0x1002f517*/
v31 = v29 > 0x8C; /*0x1002f521*/
if ( v31 || v30 ) /*0x1002f524*/
{
v32 = -2; /*0x1002f554*/
}
else if ( v29 >= 0x40 ) /*0x1002f52b*/
{
v32 = 0x8000; /*0x1002f54d*/
}
else
{
v32 = dword_100585C0[(unsigned __int16)word_100584C2[2 * (byte_10220308[32 * v29] & 0x1F)]]; /*0x1002f544*/
}
*(this + 2 * v10 + 1674) = (unsigned int)(*(this + 6018) * v32) >> 15; /*0x1002f563*/
v33 = v29 > 0x3F && v29 < 0x80; /*0x1002f57e*/
if ( v31 || v33 ) /*0x1002f580*/
{
v34 = -2; /*0x1002f5ad*/
}
else if ( v29 >= 0x40 ) /*0x1002f587*/
{
v34 = 0; /*0x1002f5a9*/
}
else
{
v34 = dword_100585C0[(unsigned __int16)word_100584C2[2 * (byte_10220306[32 * v29] & 0x1F)]]; /*0x1002f5a0*/
}
*(this + 2 * v10 + 1675) = (unsigned int)(*(this + 6018) * v34) >> 15; /*0x1002f5bc*/
v35 = v29 > 0x3F && v29 < 0x80; /*0x1002f5d7*/
if ( v31 || v35 ) /*0x1002f5d9*/
{
v36 = -2; /*0x1002f606*/
}
else if ( v29 >= 0x40 ) /*0x1002f5e0*/
{
v36 = 0; /*0x1002f602*/
}
else
{
v36 = dword_100585C0[(unsigned __int16)word_100584C2[2 * (byte_10220307[32 * v29] & 0x1F)]]; /*0x1002f5f9*/
}
*(this + 2 * v10 + 1676) = (unsigned int)(*(this + 6018) * v36) >> 15; /*0x1002f615*/
v37 = v29 > 0x3F && v29 < 0x80; /*0x1002f630*/
if ( v37 || v31 ) /*0x1002f632*/
{
v39 = 0xFEu; /*0x1002f698*/
}
else if ( v29 >= 0x40 ) /*0x1002f639*/
{
v39 = (byte_10220B00[20 * (unsigned __int8)(v29 + 0x80)] << 6) /*0x1002f691*/
| byte_10220B01[20 * (unsigned __int8)(v29 + 0x80)];
}
else
{
v38 = 32 * v29; /*0x1002f63b*/
if ( byte_10220301[v38] == 1 ) /*0x1002f648*/
v39 = byte_10220302[v38] | 0x80; /*0x1002f9f9*/
else
v39 = (byte_10220B00[20 * (byte_10220300[v38] & 0xF)] << 6) /*0x1002f66e*/
| byte_10220B01[20 * (byte_10220300[v38] & 0xF)];
}
v40 = v80; /*0x1002f69d*/
v78 = v39; /*0x1002f6a4*/
v67 = v80; /*0x1002f6aa*/
*((_BYTE *)this + 8 * v10 + 6688) = v39 & 0xC0; /*0x1002f6af*/
*((_BYTE *)this + 8 * v10 + 6689) = v39 & 3; /*0x1002f6b9*/
sub_1002FA90(a1: v8, a2: v67); /*0x1002f6c2*/
((void (__cdecl *)(int, int *, int *, int *, unsigned int))*(this + 2 * v10 + 1645))( /*0x1002f6de*/
a1: v79,
a2: dword_10222E20,
a3: dword_10222DA0,
a4: dword_10222D20,
a5: v40);
v41 = *(this + 6017); /*0x1002f6e8*/
v42 = 15 - v41; /*0x1002f6f9*/
if ( *(this + 2 * v10 + 1674) != 0 && *((_BYTE *)this + 8 * v10 + 6668) == 0 ) /*0x1002f70e*/
{
if ( *((_BYTE *)this + 8 * v10 + 6688) != 0 ) /*0x1002f71e*/
{
if ( *((unsigned __int8 *)this + 8 * v10 + 6688) == 128 ) /*0x1002f79e*/
{
v47 = *((unsigned __int8 *)this + 8 * v10 + 6689); /*0x1002f7a4*/
if ( *((_BYTE *)this + 8 * v10 + 6689) != 0 ) /*0x1002f7ae*/
{
if ( v47 == 1 ) /*0x1002f7b7*/
{
if ( v40 != 0 ) /*0x1002f863*/
{
v54 = v74; /*0x1002f865*/
v79 = 15 - *(this + 6017); /*0x1002f869*/
v72 = v10; /*0x1002f86d*/
v73 = v8; /*0x1002f875*/
v55 = 0; /*0x1002f879*/
while ( 1 ) /*0x1002f88d*/
{
v56 = dword_10222E20[v55++] << v41; /*0x1002f88d*/
*(_DWORD *)(a3[6] + 4 * v54++) += v56; /*0x1002f892*/
if ( v55 >= v80 ) /*0x1002f89e*/
break; /*0x1002f89e*/
v41 = *(this + 6017); /*0x1002f87d*/
}
v42 = v79; /*0x1002fa15*/
v10 = v72; /*0x1002fa19*/
v8 = v73; /*0x1002fa1d*/
}
}
else if ( v47 == 2 ) /*0x1002f7c0*/
{
if ( v40 != 0 ) /*0x1002f7c6*/
{
v48 = v74; /*0x1002f7cc*/
v79 = 15 - *(this + 6017); /*0x1002f7d0*/
v72 = v10; /*0x1002f7d4*/
v73 = v8; /*0x1002f7dc*/
v49 = 0; /*0x1002f7e0*/
while ( 1 ) /*0x1002f7f4*/
{
v50 = dword_10222E20[v49++] << v41; /*0x1002f7f4*/
*(_DWORD *)(a3[7] + 4 * v48++) += v50; /*0x1002f7f9*/
if ( v49 >= v80 ) /*0x1002f805*/
break; /*0x1002f805*/
v41 = *(this + 6017); /*0x1002f7e4*/
}
v42 = v79; /*0x1002fa04*/
v10 = v72; /*0x1002fa08*/
v8 = v73; /*0x1002fa0c*/
}
}
else if ( v47 == 3 && v40 != 0 ) /*0x1002f819*/
{
v51 = v74; /*0x1002f81f*/
v79 = 15 - *(this + 6017); /*0x1002f823*/
v72 = v10; /*0x1002f827*/
v73 = v8; /*0x1002f82f*/
v52 = 0; /*0x1002f833*/
while ( 1 ) /*0x1002f847*/
{
v53 = dword_10222E20[v52++] << v41; /*0x1002f847*/
*(_DWORD *)(a3[8] + 4 * v51++) += v53; /*0x1002f84c*/
if ( v52 >= v80 ) /*0x1002f858*/
break; /*0x1002f858*/
v41 = *(this + 6017); /*0x1002f837*/
}
v42 = v79; /*0x1002fa26*/
v10 = v72; /*0x1002fa2a*/
v8 = v73; /*0x1002fa2e*/
}
}
else if ( v40 != 0 ) /*0x1002fa3b*/
{
v64 = v74; /*0x1002fa41*/
v79 = 15 - *(this + 6017); /*0x1002fa45*/
v72 = v10; /*0x1002fa49*/
v73 = v8; /*0x1002fa51*/
v65 = 0; /*0x1002fa55*/
while ( 1 ) /*0x1002fa69*/
{
v66 = dword_10222E20[v65++] << v41; /*0x1002fa69*/
*(_DWORD *)(a3[5] + 4 * v64++) += v66; /*0x1002fa6e*/
if ( v65 >= v80 ) /*0x1002fa7a*/
break; /*0x1002fa7a*/
v41 = *(this + 6017); /*0x1002fa59*/
}
v42 = v79; /*0x1002fa7c*/
v10 = v72; /*0x1002fa80*/
v8 = v73; /*0x1002fa84*/
}
}
}
else if ( v40 != 0 ) /*0x1002f724*/
{
v43 = v74; /*0x1002f72a*/
v79 = 15 - *(this + 6017); /*0x1002f72e*/
v72 = v10; /*0x1002f732*/
v73 = v8; /*0x1002f738*/
v75 = this; /*0x1002f73c*/
v44 = 0; /*0x1002f740*/
do /*0x1002f783*/
{
v45 = v79; /*0x1002f756*/
*(_DWORD *)(*a3 + 4 * v43) += (dword_10222CA0[v44] * dword_10222E20[v44]) >> v79; /*0x1002f75c*/
v46 = dword_10222C20[v44] * dword_10222E20[v44]; /*0x1002f767*/
++v44; /*0x1002f771*/
*(_DWORD *)(a3[1] + 4 * v43++) += v46 >> v45; /*0x1002f776*/
}
while ( v44 < v80 ); /*0x1002f783*/
v42 = v45; /*0x1002f785*/
v10 = v72; /*0x1002f787*/
v8 = v73; /*0x1002f78b*/
this = v75; /*0x1002f78f*/
}
}
if ( *(this + 2 * v10 + 1675) != 0 && *((_BYTE *)this + 8 * v10 + 6668) == 0 && v80 != 0 ) /*0x1002f8c2*/
{
v57 = v74; /*0x1002f8c4*/
v79 = v42; /*0x1002f8c8*/
v72 = v10; /*0x1002f8d0*/
v73 = v8; /*0x1002f8d4*/
for ( i = 0; i < v80; ++i ) /*0x1002f8d8*/
{
v59 = dword_10222DA0[i] << *(this + 6017); /*0x1002f8ea*/
*(_DWORD *)(a3[2] + 4 * v57++) += v59; /*0x1002f8ef*/
}
v42 = v79; /*0x1002f8fd*/
v10 = v72; /*0x1002f901*/
v8 = v73; /*0x1002f905*/
}
if ( *(this + 2 * v10 + 1676) != 0 && *((_BYTE *)this + 8 * v10 + 6668) == 0 && v80 != 0 ) /*0x1002f926*/
{
v60 = v74; /*0x1002f928*/
v79 = v42; /*0x1002f92c*/
v73 = v8; /*0x1002f930*/
v61 = 0; /*0x1002f934*/
v75 = this; /*0x1002f936*/
do /*0x1002f97a*/
{
v62 = v79; /*0x1002f94f*/
*(_DWORD *)(a3[3] + 4 * v60) += (dword_10222CA0[v61] * dword_10222D20[v61]) >> v79; /*0x1002f955*/
v63 = dword_10222C20[v61] * dword_10222D20[v61]; /*0x1002f95f*/
++v61; /*0x1002f969*/
*(_DWORD *)(a3[4] + 4 * v60++) += v63 >> v62; /*0x1002f96e*/
}
while ( v61 < v80 ); /*0x1002f97a*/
v8 = v73; /*0x1002f97c*/
this = v75; /*0x1002f980*/
}
}
v9 = (unsigned __int8)++v8; /*0x1002f989*/
}
while ( (unsigned __int8)v8 < 0x20u ); /*0x1002f992*/
v3 = v71; /*0x1002f9a0*/
v5 = v80 + v74; /*0x1002f9a4*/
}
while ( v71 != 0 ); /*0x1002f9a8*/
}
}
