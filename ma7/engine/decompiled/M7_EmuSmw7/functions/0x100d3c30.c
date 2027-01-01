// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3C30
// address: 0x100d3c30
// end: 0x100d3ee8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D3C30(unsigned int *a1, unsigned int *a2, _BYTE *a3, int a4)
{
int v4; // ecx
int v5; // edi
unsigned __int16 v6; // cx
int v7; // ecx
_DWORD *v9; // ecx
int v10; // ebp
unsigned int v11; // edx
int v12; // edi
int v13; // esi
_BYTE *v14; // eax
unsigned __int16 v15; // bx
int v16; // edi
unsigned __int16 v17; // bx
_BYTE *v18; // eax
int v19; // ebx
int v20; // edi
unsigned __int8 *v21; // eax
int v22; // ebx
int v23; // ebx
_BYTE *v24; // esi
int v25; // edi
unsigned __int16 v26; // bx
int v27; // ebx
int v28; // edi
int v29; // edi
unsigned int v30; // ebx
unsigned int v31; // esi
int v32; // [esp+4h] [ebp-1Ch]
unsigned int v33; // [esp+8h] [ebp-18h]
int v34; // [esp+Ch] [ebp-14h]
int v35; // [esp+10h] [ebp-10h]
int v36; // [esp+14h] [ebp-Ch]
unsigned int v37; // [esp+18h] [ebp-8h]
unsigned int v38; // [esp+1Ch] [ebp-4h]
_BYTE *v39; // [esp+2Ch] [ebp+Ch]
int v40; // [esp+30h] [ebp+10h]

v5 = v4; /*0x100d3c3c*/
HIBYTE(v6) = *a3; /*0x100d3c40*/
LOBYTE(v6) = a3[1]; /*0x100d3c42*/
v7 = (unsigned __int8)a3[3] | (((unsigned __int8)a3[2] | (v6 << 8)) << 8); /*0x100d3c51*/
v32 = v7; /*0x100d3c53*/
if ( v7 == 0 ) /*0x100d3c57*/
return -3; /*0x100d3c57*/
v39 = a3 + 4; /*0x100d3c5c*/
v40 = a4 - 4; /*0x100d3c6c*/
if ( v40 < 8 * v7 ) /*0x100d3c70*/
return -3; /*0x100d3c7b*/
v9 = (_DWORD *)dword_1099A5A8; /*0x100d3c7c*/
v38 = v5 * (*(_DWORD *)(dword_1099A5A8 + 20) / 0x3E8u) /*0x100d3ca3*/
+ ((unsigned int)((v5 * (*(_DWORD *)(dword_1099A5A8 + 20) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
if ( v38 == 0 ) /*0x100d3ca7*/
{
*a1 = 0; /*0x100d3cb1*/
*a2 = 0; /*0x100d3cb8*/
return 0; /*0x100d3cc4*/
}
v10 = 0; /*0x100d3ccf*/
v11 = 0; /*0x100d3cd1*/
v33 = 0; /*0x100d3cd5*/
v35 = 0; /*0x100d3cdd*/
v36 = 0; /*0x100d3ce1*/
v34 = 1; /*0x100d3ce5*/
if ( *(_DWORD *)(dword_1099A5A8 + 80) == 0 ) /*0x100d3ce9*/
return -1; /*0x100d3ce9*/
while ( 2 ) /*0x100d3cf0*/
{
v12 = v9[25]; /*0x100d3cf0*/
v9[18] -= 4; /*0x100d3cf9*/
v13 = v9[19]; /*0x100d3cfc*/
v9[25] = v12 + 4; /*0x100d3d04*/
if ( v13 != 0 ) /*0x100d3d07*/
{
v14 = (_BYTE *)v9[23]; /*0x100d3d09*/
HIBYTE(v15) = *v14; /*0x100d3d12*/
LOBYTE(v15) = v14[1]; /*0x100d3d14*/
if ( v34 == ((unsigned __int8)v14[3] | (((unsigned __int8)v14[2] | (v15 << 8)) << 8)) ) /*0x100d3d29*/
{
v16 = (unsigned __int8)v14[6]; /*0x100d3d2b*/
HIBYTE(v17) = v14[4]; /*0x100d3d31*/
v18 = v14 + 12; /*0x100d3d34*/
LOBYTE(v17) = *(v18 - 7); /*0x100d3d37*/
v19 = v16 | (v17 << 8); /*0x100d3d3d*/
v20 = (unsigned __int8)*(v18 - 5); /*0x100d3d3f*/
v9[23] = v18; /*0x100d3d43*/
v33 = v20 | (v19 << 8); /*0x100d3d52*/
v9[16] -= 12; /*0x100d3d56*/
v9[19] = v13 - 1; /*0x100d3d59*/
}
}
if ( v33 != 0 ) /*0x100d3d62*/
{
v37 = 0; /*0x100d3d68*/
v21 = v39 + 6; /*0x100d3d7a*/
do /*0x100d3e60*/
{
if ( v10 == 0 ) /*0x100d3d82*/
{
if ( v32 == 0 || v40 < 0 ) /*0x100d3d96*/
return -3; /*0x100d3d96*/
v22 = *(v21 - 5); /*0x100d3d9c*/
BYTE1(v22) = *v39; /*0x100d3da4*/
v10 = *(v21 - 3) | ((*(v21 - 4) | (v22 << 8)) << 8); /*0x100d3dbf*/
BYTE1(v22) = *(v21 - 2); /*0x100d3dc3*/
LOBYTE(v22) = *(v21 - 1); /*0x100d3dc6*/
v23 = v21[1] | ((*v21 | ((unsigned __int16)v22 << 8)) << 8); /*0x100d3dd5*/
v39 += 8; /*0x100d3dde*/
v21 += 8; /*0x100d3de8*/
v35 = v23; /*0x100d3def*/
v40 -= 8; /*0x100d3df3*/
--v32; /*0x100d3df7*/
}
v11 += v35; /*0x100d3dfb*/
--v10; /*0x100d3e02*/
if ( v9[21] != 0 ) /*0x100d3e05*/
{
v29 = v9[21]; /*0x100d3e34*/
}
else
{
v24 = (_BYTE *)v9[24]; /*0x100d3e07*/
v25 = (unsigned __int8)v24[2]; /*0x100d3e0a*/
HIBYTE(v26) = *v24; /*0x100d3e10*/
v24 += 4; /*0x100d3e12*/
LOBYTE(v26) = *(v24 - 3); /*0x100d3e15*/
v27 = v25 | (v26 << 8); /*0x100d3e1b*/
v28 = (unsigned __int8)*(v24 - 1); /*0x100d3e1d*/
v9[24] = v24; /*0x100d3e24*/
v29 = (v27 << 8) | v28; /*0x100d3e2a*/
v9[17] -= 4; /*0x100d3e2f*/
}
v30 = v29 + v36; /*0x100d3e3a*/
v36 += v29; /*0x100d3e42*/
if ( v11 >= v38 || (v31 = v9[3], v30 == v31) ) /*0x100d3e4d*/
{
*a1 = v30; /*0x100d3ead*/
if ( v11 <= v38 ) /*0x100d3eaf*/
*a2 = 0; /*0x100d3edb*/
else
*a2 = (1000 * (v11 - v38) + v9[5] - 1) / v9[5]; /*0x100d3ecc*/
return 0; /*0x100d3ed3*/
}
if ( v30 > v31 ) /*0x100d3e4f*/
return -1; /*0x100d3e4f*/
++v37; /*0x100d3e5c*/
}
while ( v37 < v33 ); /*0x100d3e60*/
if ( (int)v9[16] < 0 || (int)v9[17] < 0 || (int)v9[18] < 0 ) /*0x100d3e79*/
return -3; /*0x100d3e79*/
if ( (unsigned int)++v34 <= v9[20] ) /*0x100d3e89*/
continue; /*0x100d3e89*/
return -1; /*0x100d3e99*/
}
break;
}
return -3; /*0x100d3c77*/
}
