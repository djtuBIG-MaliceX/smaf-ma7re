// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F9A00
// address: 0x100f9a00
// end: 0x100f9de3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F9A00@<eax>(__int16 a1@<cx>, _DWORD *a2@<edi>, unsigned int a3)
{
int v3; // eax
bool v4; // cf
int v5; // ecx
int v6; // ebp
int v7; // esi
_DWORD *v8; // eax
int v9; // ecx
int v10; // ebx
int (*v11)(); // edx
int *v12; // esi
int result; // eax
unsigned __int16 v14; // dx
_WORD *v15; // eax
unsigned __int16 v16; // dx
char v17; // cl
char v18; // cl
bool v19; // dl
unsigned int v20; // esi
__int16 v21; // ax
int v22; // eax
int v23; // eax
unsigned int v24; // edx
int v25; // ecx
bool v26; // zf
_WORD *v27; // ecx
unsigned int v28; // esi
int v29; // [esp-4h] [ebp-410h]
int v30; // [esp+0h] [ebp-40Ch]
int v31; // [esp+4h] [ebp-408h]
unsigned int v32; // [esp+Ch] [ebp-400h]
int v33; // [esp+10h] [ebp-3FCh]
int v34; // [esp+14h] [ebp-3F8h]
int *v35; // [esp+18h] [ebp-3F4h]
int v36; // [esp+1Ch] [ebp-3F0h] BYREF
int v37; // [esp+20h] [ebp-3ECh]
int v38; // [esp+24h] [ebp-3E8h]
unsigned int v39; // [esp+28h] [ebp-3E4h]
int v40; // [esp+2Ch] [ebp-3E0h]
_DWORD v41[7]; // [esp+30h] [ebp-3DCh] BYREF
_BYTE v42[2]; // [esp+4Ch] [ebp-3C0h] BYREF
unsigned int v43; // [esp+4Eh] [ebp-3BEh]
_WORD v44[456]; // [esp+54h] [ebp-3B8h] BYREF
_DWORD v45[6]; // [esp+3E4h] [ebp-28h] BYREF
__int16 v46; // [esp+3FCh] [ebp-10h]
__int16 v47; // [esp+3FEh] [ebp-Eh]
char v48; // [esp+400h] [ebp-Ch]
char v49; // [esp+401h] [ebp-Bh]
char v50; // [esp+402h] [ebp-Ah]
char v51; // [esp+403h] [ebp-9h]
char v52; // [esp+404h] [ebp-8h]
bool v53; // [esp+405h] [ebp-7h]
char v54; // [esp+406h] [ebp-6h]

v3 = (unsigned __int8)a1; /*0x100f9a15*/
v4 = (unsigned __int8)a1 < 4u; /*0x100f9a1a*/
v5 = HIBYTE(a1); /*0x100f9a1f*/
if ( !v4 ) /*0x100f9a22*/
return -2; /*0x100f9a22*/
if ( v5 != 9 ) /*0x100f9a2b*/
return -2; /*0x100f9a2b*/
v6 = 0; /*0x100f9a31*/
if ( a2 == nullptr ) /*0x100f9a35*/
return -2; /*0x100f9a35*/
if ( a3 > 0xF ) /*0x100f9a43*/
return -2; /*0x100f9a43*/
if ( *a2 == 0 ) /*0x100f9a4b*/
return -2; /*0x100f9a4b*/
if ( a2[1] == 0 ) /*0x100f9a54*/
return -2; /*0x100f9a54*/
if ( a2[2] == 0 ) /*0x100f9a5d*/
return -2; /*0x100f9a5d*/
v7 = (unsigned __int8)byte_1043097C[v3]; /*0x100f9a63*/
if ( v7 == 255 ) /*0x100f9a70*/
return -2; /*0x100f9dc8*/
v8 = (_DWORD *)((char *)dword_109B1E84 + 140 * v7); /*0x100f9a84*/
if ( *v8 != 1 ) /*0x100f9a89*/
return -1; /*0x100f9a89*/
v9 = v8[1]; /*0x100f9a8f*/
v10 = 40 * v9; /*0x100f9a95*/
v11 = off_10432054[10 * v9]; /*0x100f9a98*/
v33 = 40 * v9; /*0x100f9aa0*/
if ( v11 == nullptr /*0x100f9ac8*/
|| off_1043206C[10 * v9] == nullptr
|| off_10432070[10 * v9] == nullptr
|| off_10432060[10 * v9] == nullptr )
{
return -1; /*0x100f9daf*/
}
v41[1] = v8[1]; /*0x100f9ace*/
v41[0] = 0; /*0x100f9ad2*/
v41[2] = v8[21]; /*0x100f9ad9*/
v12 = &dword_109B1E88[2 * v7]; /*0x100f9ae4*/
v41[3] = v8[22]; /*0x100f9aed*/
memset(&v41[4], 0, 12); /*0x100f9af1*/
v35 = v12; /*0x100f9afd*/
result = ((int (__cdecl *)(int *, _DWORD *))v11)(a1: v12, a2: v41); /*0x100f9b01*/
if ( result >= 0 ) /*0x100f9b08*/
{
result = (*(int (__cdecl **)(int *))((char *)off_10432060 + v10))(a1: v12); /*0x100f9b0f*/
if ( result >= 0 ) /*0x100f9b1a*/
{
v34 = result; /*0x100f9b25*/
sub_1004DE10(a1: (int)v42); /*0x100f9b29*/
result = (*(int (__cdecl **)(int *, _DWORD, _BYTE *, int))((char *)off_1043206C + v10))( /*0x100f9b35*/
a1: v12,
a2: 0,
a3: v42,
a4: v29);
if ( result >= 0 ) /*0x100f9b40*/
{
v14 = v44[13 * a3 + 11]; /*0x100f9b52*/
v15 = &v44[13 * a3]; /*0x100f9b59*/
memset(v45, 0, sizeof(v45)); /*0x100f9b5d*/
v46 = (v14 >> 4) & 0x3FF; /*0x100f9b89*/
v16 = v15[10]; /*0x100f9b93*/
v47 = (v43 >> 4) & 0x3FF; /*0x100f9bab*/
v17 = *((_BYTE *)v15 + 9); /*0x100f9bb3*/
v48 = (v16 >> 7) & 0x7F; /*0x100f9bbf*/
v49 = 24; /*0x100f9bc6*/
if ( (unsigned __int8)v17 <= 0x18u ) /*0x100f9bce*/
v49 = v17; /*0x100f9bd0*/
v50 = *((_BYTE *)v15 + 11) & 0x7F; /*0x100f9be1*/
v18 = -(*((_BYTE *)v15 + 2) < 0x80u); /*0x100f9bf1*/
v51 = BYTE2(v43) & 0x7F; /*0x100f9bf3*/
v19 = *((_BYTE *)v15 + 10) != 1; /*0x100f9c02*/
v52 = v18 + 1; /*0x100f9c05*/
v53 = v19; /*0x100f9c13*/
v54 = 0; /*0x100f9c1a*/
v20 = 0; /*0x100f9c22*/
v21 = sub_1001FBD0(this: (int)v45); /*0x100f9c24*/
if ( v21 != 0 ) /*0x100f9c2e*/
{
*(_DWORD *)*a2 = 0; /*0x100f9c32*/
*(_WORD *)a2[1] = v21 | 0x8000; /*0x100f9c3c*/
v20 = 1; /*0x100f9c3f*/
}
v32 = v20 + 1; /*0x100f9c47*/
while ( 1 ) /*0x100f9c5b*/
{
v22 = (*(int (__cdecl **)(int *, int *, int, int))((char *)off_10432070 + v10))( /*0x100f9c5b*/
a1: v35,
a2: &v36,
a3: v30,
a4: v31);
if ( v22 < 0 ) /*0x100f9c66*/
return -16; /*0x100f9d7b*/
if ( v22 == 0 ) /*0x100f9c6c*/
break; /*0x100f9c6c*/
v6 += v34 * v37; /*0x100f9c84*/
if ( v38 == a3 || v36 == 26 ) /*0x100f9c93*/
{
v23 = sub_100F9670(a1: v36, a2: v37, a3: v38, a4: v39, a5: v40); /*0x100f9cbb*/
if ( v23 < 0 ) /*0x100f9cc5*/
{
v24 = v32; /*0x100f9d0c*/
}
else
{
if ( a2[2] <= v20 ) /*0x100f9cca*/
return -30; /*0x100f9cca*/
v24 = v32; /*0x100f9cd0*/
if ( v32 > 1 /*0x100f9cf1*/
&& *(_DWORD *)(*a2 + 4 * v20 - 4) == v6
&& (v25 = a2[1], v26 = *(_BYTE *)(v25 + 2 * v20 - 1) >= 0, v27 = (_WORD *)(v25 + 2 * v20 - 2), v26)
&& (v23 & 0x8000) == 0 )
{
*v27 = v23; /*0x100f9cf3*/
}
else
{
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x100f9cfa*/
*(_WORD *)(a2[1] + 2 * v20++) = v23; /*0x100f9d00*/
v24 = ++v32; /*0x100f9d05*/
}
}
if ( v36 == 26 ) /*0x100f9d15*/
{
if ( a2[2] <= v24 ) /*0x100f9d1e*/
return -30; /*0x100f9d96*/
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x100f9d22*/
*(_WORD *)(a2[1] + 2 * v20) = 0; /*0x100f9d28*/
v28 = v20 + 1; /*0x100f9d30*/
*(_DWORD *)(*a2 + 4 * v28) = v6; /*0x100f9d31*/
*(_WORD *)(a2[1] + 2 * v28) = 0x8000; /*0x100f9d3f*/
v20 = v28 + 1; /*0x100f9d45*/
v32 = v24 + 2; /*0x100f9d4a*/
if ( a3 == 9 ) /*0x100f9d4e*/
v52 = 1; /*0x100f9d54*/
}
v10 = v33; /*0x100f9c4d*/
}
}
return v20; /*0x100f9d97*/
}
}
}
return result; /*0x100f9d66*/
}
