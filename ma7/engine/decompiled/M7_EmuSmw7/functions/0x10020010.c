// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10020010
// address: 0x10020010
// end: 0x10020375
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10020010@<eax>(__int16 a1@<cx>, _DWORD *a2@<edi>, unsigned int a3)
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
int v29; // [esp-4h] [ebp-40Ch]
int v30; // [esp+0h] [ebp-408h]
int v31; // [esp+4h] [ebp-404h]
unsigned int v32; // [esp+Ch] [ebp-3FCh]
int v33; // [esp+10h] [ebp-3F8h]
_DWORD v34[6]; // [esp+14h] [ebp-3F4h] BYREF
__int16 v35; // [esp+2Ch] [ebp-3DCh]
__int16 v36; // [esp+2Eh] [ebp-3DAh]
char v37; // [esp+30h] [ebp-3D8h]
char v38; // [esp+31h] [ebp-3D7h]
char v39; // [esp+32h] [ebp-3D6h]
char v40; // [esp+33h] [ebp-3D5h]
char v41; // [esp+34h] [ebp-3D4h]
bool v42; // [esp+35h] [ebp-3D3h]
char v43; // [esp+36h] [ebp-3D2h]
int v44; // [esp+38h] [ebp-3D0h]
int *v45; // [esp+3Ch] [ebp-3CCh]
int v46; // [esp+40h] [ebp-3C8h] BYREF
int v47; // [esp+44h] [ebp-3C4h]
int v48; // [esp+48h] [ebp-3C0h]
unsigned int v49; // [esp+4Ch] [ebp-3BCh]
int v50; // [esp+50h] [ebp-3B8h]
_DWORD v51[7]; // [esp+54h] [ebp-3B4h] BYREF
_BYTE v52[2]; // [esp+70h] [ebp-398h] BYREF
unsigned int v53; // [esp+72h] [ebp-396h]
_WORD v54[456]; // [esp+78h] [ebp-390h] BYREF

v3 = (unsigned __int8)a1; /*0x10020019*/
v4 = (unsigned __int8)a1 < 4u; /*0x1002001e*/
v5 = HIBYTE(a1); /*0x10020023*/
if ( !v4 ) /*0x10020026*/
return -2; /*0x10020026*/
if ( v5 != 9 ) /*0x1002002f*/
return -2; /*0x1002002f*/
v6 = 0; /*0x10020035*/
if ( a2 == nullptr ) /*0x10020039*/
return -2; /*0x10020039*/
if ( a3 > 0xF ) /*0x10020047*/
return -2; /*0x10020047*/
if ( *a2 == 0 ) /*0x1002004f*/
return -2; /*0x1002004f*/
if ( a2[1] == 0 ) /*0x10020058*/
return -2; /*0x10020058*/
if ( a2[2] == 0 ) /*0x10020061*/
return -2; /*0x10020061*/
v7 = (unsigned __int8)byte_10295B44[v3]; /*0x10020067*/
if ( v7 == 255 ) /*0x10020074*/
return -2; /*0x10020366*/
v8 = (_DWORD *)((char *)dword_107CBBA4 + 140 * v7); /*0x10020088*/
if ( *v8 != 1 ) /*0x1002008d*/
return -1; /*0x1002008d*/
v9 = v8[1]; /*0x10020093*/
v10 = 40 * v9; /*0x10020099*/
v11 = off_1029729C[10 * v9]; /*0x1002009c*/
v33 = 40 * v9; /*0x100200a4*/
if ( v11 == nullptr /*0x100200cc*/
|| off_102972B4[10 * v9] == nullptr
|| off_102972B8[10 * v9] == nullptr
|| off_102972A8[10 * v9] == nullptr )
{
return -1; /*0x10020359*/
}
v51[1] = v8[1]; /*0x100200d2*/
v51[0] = 0; /*0x100200d6*/
v51[2] = v8[21]; /*0x100200dd*/
v12 = &dword_107CBBA8[2 * v7]; /*0x100200e8*/
v51[3] = v8[22]; /*0x100200f1*/
memset(&v51[4], 0, 12); /*0x100200f5*/
v45 = v12; /*0x10020101*/
result = ((int (__cdecl *)(int *, _DWORD *))v11)(a1: v12, a2: v51); /*0x10020105*/
if ( result >= 0 ) /*0x1002010c*/
{
result = (*(int (__cdecl **)(int *))((char *)off_102972A8 + v10))(a1: v12); /*0x10020113*/
if ( result >= 0 ) /*0x1002011e*/
{
v44 = result; /*0x10020129*/
sub_1004DE10(a1: v52); /*0x1002012d*/
result = (*(int (__cdecl **)(int *, _DWORD, _BYTE *, int))((char *)off_102972B4 + v10))( /*0x10020139*/
a1: v12,
a2: 0,
a3: v52,
a4: v29);
if ( result >= 0 ) /*0x10020144*/
{
v14 = v54[13 * a3 + 11]; /*0x10020156*/
v15 = &v54[13 * a3]; /*0x10020160*/
memset(v34, 0, sizeof(v34)); /*0x10020164*/
v35 = (v14 >> 4) & 0x3FF; /*0x10020181*/
v16 = v15[10]; /*0x10020188*/
v36 = (v53 >> 4) & 0x3FF; /*0x1002019d*/
v17 = *((_BYTE *)v15 + 9); /*0x100201a2*/
v37 = (v16 >> 7) & 0x7F; /*0x100201ae*/
v38 = 24; /*0x100201b2*/
if ( (unsigned __int8)v17 <= 0x18u ) /*0x100201b7*/
v38 = v17; /*0x100201b9*/
v39 = *((_BYTE *)v15 + 11) & 0x7F; /*0x100201c7*/
v18 = -(*((_BYTE *)v15 + 2) < 0x80u); /*0x100201d4*/
v40 = BYTE2(v53) & 0x7F; /*0x100201d6*/
v19 = *((_BYTE *)v15 + 10) != 1; /*0x100201e2*/
v41 = v18 + 1; /*0x100201e5*/
v42 = v19; /*0x100201ed*/
v43 = 0; /*0x100201f1*/
v20 = 0; /*0x100201f6*/
v21 = sub_1001FBD0(this: (int)v34); /*0x100201f8*/
if ( v21 != 0 ) /*0x10020202*/
{
*(_DWORD *)*a2 = 0; /*0x10020206*/
*(_WORD *)a2[1] = v21 | 0x8000; /*0x10020210*/
v20 = 1; /*0x10020213*/
}
v32 = v20 + 1; /*0x1002021b*/
while ( 1 ) /*0x1002022f*/
{
v22 = (*(int (__cdecl **)(int *, int *, int, int))((char *)off_102972B8 + v10))( /*0x1002022f*/
a1: v45,
a2: &v46,
a3: v30,
a4: v31);
if ( v22 < 0 ) /*0x1002023a*/
return -16; /*0x1002033d*/
if ( v22 == 0 ) /*0x10020240*/
break; /*0x10020240*/
v6 += v44 * v47; /*0x10020258*/
if ( v48 == a3 || v46 == 26 ) /*0x10020267*/
{
v23 = sub_1001FC80(a1: v46, a2: v47, a3: v48, a4: v49, a5: v50); /*0x1002028c*/
if ( v23 < 0 ) /*0x10020296*/
{
v24 = v32; /*0x100202dd*/
}
else
{
if ( a2[2] <= v20 ) /*0x1002029b*/
return -30; /*0x1002029b*/
v24 = v32; /*0x100202a1*/
if ( v32 > 1 /*0x100202c2*/
&& *(_DWORD *)(*a2 + 4 * v20 - 4) == v6
&& (v25 = a2[1], v26 = *(_BYTE *)(v25 + 2 * v20 - 1) >= 0, v27 = (_WORD *)(v25 + 2 * v20 - 2), v26)
&& (v23 & 0x8000) == 0 )
{
*v27 = v23; /*0x100202c4*/
}
else
{
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x100202cb*/
*(_WORD *)(a2[1] + 2 * v20++) = v23; /*0x100202d1*/
v24 = ++v32; /*0x100202d6*/
}
}
if ( v46 == 26 ) /*0x100202e6*/
{
if ( a2[2] <= v24 ) /*0x100202ef*/
return -30; /*0x1002034c*/
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x100202f3*/
*(_WORD *)(a2[1] + 2 * v20) = 0; /*0x100202f9*/
v28 = v20 + 1; /*0x10020301*/
*(_DWORD *)(*a2 + 4 * v28) = v6; /*0x10020302*/
*(_WORD *)(a2[1] + 2 * v28) = 0x8000; /*0x10020310*/
v20 = v28 + 1; /*0x10020316*/
v32 = v24 + 2; /*0x1002031b*/
if ( a3 == 9 ) /*0x1002031f*/
v41 = 1; /*0x10020325*/
}
v10 = v33; /*0x10020221*/
}
}
return v20; /*0x1002034d*/
}
}
}
return result; /*0x10020334*/
}
