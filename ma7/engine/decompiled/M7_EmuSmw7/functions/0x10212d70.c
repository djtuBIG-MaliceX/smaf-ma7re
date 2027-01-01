// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212D70
// address: 0x10212d70
// end: 0x10213028
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10212D70(unsigned int *a1, unsigned int *a2, _BYTE *a3, int a4)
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

v5 = v4; /*0x10212d7c*/
HIBYTE(v6) = *a3; /*0x10212d80*/
LOBYTE(v6) = a3[1]; /*0x10212d82*/
v7 = (unsigned __int8)a3[3] | (((unsigned __int8)a3[2] | (v6 << 8)) << 8); /*0x10212d91*/
v32 = v7; /*0x10212d93*/
if ( v7 == 0 ) /*0x10212d97*/
return -3; /*0x10212d97*/
v39 = a3 + 4; /*0x10212d9c*/
v40 = a4 - 4; /*0x10212dac*/
if ( v40 < 8 * v7 ) /*0x10212db0*/
return -3; /*0x10212dbb*/
v9 = (_DWORD *)dword_10A75398; /*0x10212dbc*/
v38 = v5 * (*(_DWORD *)(dword_10A75398 + 20) / 0x3E8u) /*0x10212de3*/
+ ((unsigned int)((v5 * (*(_DWORD *)(dword_10A75398 + 20) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
if ( v38 == 0 ) /*0x10212de7*/
{
*a1 = 0; /*0x10212df1*/
*a2 = 0; /*0x10212df8*/
return 0; /*0x10212e04*/
}
v10 = 0; /*0x10212e0f*/
v11 = 0; /*0x10212e11*/
v33 = 0; /*0x10212e15*/
v35 = 0; /*0x10212e1d*/
v36 = 0; /*0x10212e21*/
v34 = 1; /*0x10212e25*/
if ( *(_DWORD *)(dword_10A75398 + 80) == 0 ) /*0x10212e29*/
return -1; /*0x10212e29*/
while ( 2 ) /*0x10212e30*/
{
v12 = v9[25]; /*0x10212e30*/
v9[18] -= 4; /*0x10212e39*/
v13 = v9[19]; /*0x10212e3c*/
v9[25] = v12 + 4; /*0x10212e44*/
if ( v13 != 0 ) /*0x10212e47*/
{
v14 = (_BYTE *)v9[23]; /*0x10212e49*/
HIBYTE(v15) = *v14; /*0x10212e52*/
LOBYTE(v15) = v14[1]; /*0x10212e54*/
if ( v34 == ((unsigned __int8)v14[3] | (((unsigned __int8)v14[2] | (v15 << 8)) << 8)) ) /*0x10212e69*/
{
v16 = (unsigned __int8)v14[6]; /*0x10212e6b*/
HIBYTE(v17) = v14[4]; /*0x10212e71*/
v18 = v14 + 12; /*0x10212e74*/
LOBYTE(v17) = *(v18 - 7); /*0x10212e77*/
v19 = v16 | (v17 << 8); /*0x10212e7d*/
v20 = (unsigned __int8)*(v18 - 5); /*0x10212e7f*/
v9[23] = v18; /*0x10212e83*/
v33 = v20 | (v19 << 8); /*0x10212e92*/
v9[16] -= 12; /*0x10212e96*/
v9[19] = v13 - 1; /*0x10212e99*/
}
}
if ( v33 != 0 ) /*0x10212ea2*/
{
v37 = 0; /*0x10212ea8*/
v21 = v39 + 6; /*0x10212eba*/
do /*0x10212fa0*/
{
if ( v10 == 0 ) /*0x10212ec2*/
{
if ( v32 == 0 || v40 < 0 ) /*0x10212ed6*/
return -3; /*0x10212ed6*/
v22 = *(v21 - 5); /*0x10212edc*/
BYTE1(v22) = *v39; /*0x10212ee4*/
v10 = *(v21 - 3) | ((*(v21 - 4) | (v22 << 8)) << 8); /*0x10212eff*/
BYTE1(v22) = *(v21 - 2); /*0x10212f03*/
LOBYTE(v22) = *(v21 - 1); /*0x10212f06*/
v23 = v21[1] | ((*v21 | ((unsigned __int16)v22 << 8)) << 8); /*0x10212f15*/
v39 += 8; /*0x10212f1e*/
v21 += 8; /*0x10212f28*/
v35 = v23; /*0x10212f2f*/
v40 -= 8; /*0x10212f33*/
--v32; /*0x10212f37*/
}
v11 += v35; /*0x10212f3b*/
--v10; /*0x10212f42*/
if ( v9[21] != 0 ) /*0x10212f45*/
{
v29 = v9[21]; /*0x10212f74*/
}
else
{
v24 = (_BYTE *)v9[24]; /*0x10212f47*/
v25 = (unsigned __int8)v24[2]; /*0x10212f4a*/
HIBYTE(v26) = *v24; /*0x10212f50*/
v24 += 4; /*0x10212f52*/
LOBYTE(v26) = *(v24 - 3); /*0x10212f55*/
v27 = v25 | (v26 << 8); /*0x10212f5b*/
v28 = (unsigned __int8)*(v24 - 1); /*0x10212f5d*/
v9[24] = v24; /*0x10212f64*/
v29 = (v27 << 8) | v28; /*0x10212f6a*/
v9[17] -= 4; /*0x10212f6f*/
}
v30 = v29 + v36; /*0x10212f7a*/
v36 += v29; /*0x10212f82*/
if ( v11 >= v38 || (v31 = v9[3], v30 == v31) ) /*0x10212f8d*/
{
*a1 = v30; /*0x10212fed*/
if ( v11 <= v38 ) /*0x10212fef*/
*a2 = 0; /*0x1021301b*/
else
*a2 = (1000 * (v11 - v38) + v9[5] - 1) / v9[5]; /*0x1021300c*/
return 0; /*0x10213013*/
}
if ( v30 > v31 ) /*0x10212f8f*/
return -1; /*0x10212f8f*/
++v37; /*0x10212f9c*/
}
while ( v37 < v33 ); /*0x10212fa0*/
if ( (int)v9[16] < 0 || (int)v9[17] < 0 || (int)v9[18] < 0 ) /*0x10212fb9*/
return -3; /*0x10212fb9*/
if ( (unsigned int)++v34 <= v9[20] ) /*0x10212fc9*/
continue; /*0x10212fc9*/
return -1; /*0x10212fd9*/
}
break;
}
return -3; /*0x10212db7*/
}
