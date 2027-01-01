// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10160C60
// address: 0x10160c60
// end: 0x10160fc5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10160C60@<eax>(__int16 a1@<cx>, _DWORD *a2@<edi>, unsigned int a3)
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

v3 = (unsigned __int8)a1; /*0x10160c69*/
v4 = (unsigned __int8)a1 < 4u; /*0x10160c6e*/
v5 = HIBYTE(a1); /*0x10160c73*/
if ( !v4 ) /*0x10160c76*/
return -2; /*0x10160c76*/
if ( v5 != 9 ) /*0x10160c7f*/
return -2; /*0x10160c7f*/
v6 = 0; /*0x10160c85*/
if ( a2 == nullptr ) /*0x10160c89*/
return -2; /*0x10160c89*/
if ( a3 > 0xF ) /*0x10160c97*/
return -2; /*0x10160c97*/
if ( *a2 == 0 ) /*0x10160c9f*/
return -2; /*0x10160c9f*/
if ( a2[1] == 0 ) /*0x10160ca8*/
return -2; /*0x10160ca8*/
if ( a2[2] == 0 ) /*0x10160cb1*/
return -2; /*0x10160cb1*/
v7 = (unsigned __int8)byte_104FD544[v3]; /*0x10160cb7*/
if ( v7 == 255 ) /*0x10160cc4*/
return -2; /*0x10160fb6*/
v8 = (_DWORD *)((char *)dword_109F20EC + 140 * v7); /*0x10160cd8*/
if ( *v8 != 1 ) /*0x10160cdd*/
return -1; /*0x10160cdd*/
v9 = v8[1]; /*0x10160ce3*/
v10 = 40 * v9; /*0x10160ce9*/
v11 = off_104FEC1C[10 * v9]; /*0x10160cec*/
v33 = 40 * v9; /*0x10160cf4*/
if ( v11 == nullptr /*0x10160d1c*/
|| off_104FEC34[10 * v9] == nullptr
|| off_104FEC38[10 * v9] == nullptr
|| off_104FEC28[10 * v9] == nullptr )
{
return -1; /*0x10160fa9*/
}
v51[1] = v8[1]; /*0x10160d22*/
v51[0] = 0; /*0x10160d26*/
v51[2] = v8[21]; /*0x10160d2d*/
v12 = &dword_109F20F0[2 * v7]; /*0x10160d38*/
v51[3] = v8[22]; /*0x10160d41*/
memset(&v51[4], 0, 12); /*0x10160d45*/
v45 = v12; /*0x10160d51*/
result = ((int (__cdecl *)(int *, _DWORD *))v11)(a1: v12, a2: v51); /*0x10160d55*/
if ( result >= 0 ) /*0x10160d5c*/
{
result = (*(int (__cdecl **)(int *))((char *)off_104FEC28 + v10))(a1: v12); /*0x10160d63*/
if ( result >= 0 ) /*0x10160d6e*/
{
v44 = result; /*0x10160d79*/
sub_1004DE10(a1: (int)v52); /*0x10160d7d*/
result = (*(int (__cdecl **)(int *, _DWORD, _BYTE *, int))((char *)off_104FEC34 + v10))( /*0x10160d89*/
a1: v12,
a2: 0,
a3: v52,
a4: v29);
if ( result >= 0 ) /*0x10160d94*/
{
v14 = v54[13 * a3 + 11]; /*0x10160da6*/
v15 = &v54[13 * a3]; /*0x10160db0*/
memset(v34, 0, sizeof(v34)); /*0x10160db4*/
v35 = (v14 >> 4) & 0x3FF; /*0x10160dd1*/
v16 = v15[10]; /*0x10160dd8*/
v36 = (v53 >> 4) & 0x3FF; /*0x10160ded*/
v17 = *((_BYTE *)v15 + 9); /*0x10160df2*/
v37 = (v16 >> 7) & 0x7F; /*0x10160dfe*/
v38 = 24; /*0x10160e02*/
if ( (unsigned __int8)v17 <= 0x18u ) /*0x10160e07*/
v38 = v17; /*0x10160e09*/
v39 = *((_BYTE *)v15 + 11) & 0x7F; /*0x10160e17*/
v18 = -(*((_BYTE *)v15 + 2) < 0x80u); /*0x10160e24*/
v40 = BYTE2(v53) & 0x7F; /*0x10160e26*/
v19 = *((_BYTE *)v15 + 10) != 1; /*0x10160e32*/
v41 = v18 + 1; /*0x10160e35*/
v42 = v19; /*0x10160e3d*/
v43 = 0; /*0x10160e41*/
v20 = 0; /*0x10160e46*/
v21 = sub_1001FBD0(this: (int)v34); /*0x10160e48*/
if ( v21 != 0 ) /*0x10160e52*/
{
*(_DWORD *)*a2 = 0; /*0x10160e56*/
*(_WORD *)a2[1] = v21 | 0x8000; /*0x10160e60*/
v20 = 1; /*0x10160e63*/
}
v32 = v20 + 1; /*0x10160e6b*/
while ( 1 ) /*0x10160e7f*/
{
v22 = (*(int (__cdecl **)(int *, int *, int, int))((char *)off_104FEC38 + v10))( /*0x10160e7f*/
a1: v45,
a2: &v46,
a3: v30,
a4: v31);
if ( v22 < 0 ) /*0x10160e8a*/
return -16; /*0x10160f8d*/
if ( v22 == 0 ) /*0x10160e90*/
break; /*0x10160e90*/
v6 += v44 * v47; /*0x10160ea8*/
if ( v48 == a3 || v46 == 26 ) /*0x10160eb7*/
{
v23 = sub_101608D0(a1: v46, a2: v47, a3: v48, a4: v49, a5: v50); /*0x10160edc*/
if ( v23 < 0 ) /*0x10160ee6*/
{
v24 = v32; /*0x10160f2d*/
}
else
{
if ( a2[2] <= v20 ) /*0x10160eeb*/
return -30; /*0x10160eeb*/
v24 = v32; /*0x10160ef1*/
if ( v32 > 1 /*0x10160f12*/
&& *(_DWORD *)(*a2 + 4 * v20 - 4) == v6
&& (v25 = a2[1], v26 = *(_BYTE *)(v25 + 2 * v20 - 1) >= 0, v27 = (_WORD *)(v25 + 2 * v20 - 2), v26)
&& (v23 & 0x8000) == 0 )
{
*v27 = v23; /*0x10160f14*/
}
else
{
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x10160f1b*/
*(_WORD *)(a2[1] + 2 * v20++) = v23; /*0x10160f21*/
v24 = ++v32; /*0x10160f26*/
}
}
if ( v46 == 26 ) /*0x10160f36*/
{
if ( a2[2] <= v24 ) /*0x10160f3f*/
return -30; /*0x10160f9c*/
*(_DWORD *)(*a2 + 4 * v20) = v6; /*0x10160f43*/
*(_WORD *)(a2[1] + 2 * v20) = 0; /*0x10160f49*/
v28 = v20 + 1; /*0x10160f51*/
*(_DWORD *)(*a2 + 4 * v28) = v6; /*0x10160f52*/
*(_WORD *)(a2[1] + 2 * v28) = 0x8000; /*0x10160f60*/
v20 = v28 + 1; /*0x10160f66*/
v32 = v24 + 2; /*0x10160f6b*/
if ( a3 == 9 ) /*0x10160f6f*/
v41 = 1; /*0x10160f75*/
}
v10 = v33; /*0x10160e71*/
}
}
return v20; /*0x10160f9d*/
}
}
}
return result; /*0x10160f84*/
}
