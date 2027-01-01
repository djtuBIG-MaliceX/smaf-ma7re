// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211EC0
// address: 0x10211ec0
// end: 0x1021205a
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10211EC0()
{
int *v0; // eax
int v1; // ebp
int v2; // esi
int v3; // edi
int v4; // esi
int v5; // ecx
int v6; // edx
unsigned int v7; // edi
int v8; // ecx
int v9; // esi
unsigned __int16 v10; // dx
int v11; // ebx
int v12; // ecx
int v13; // ecx
int v14; // ebx
int v15; // edx
int v16; // ecx
_BYTE *v17; // ecx
unsigned __int16 v18; // dx
int v19; // edx
int v20; // edi
int i; // ebp
unsigned __int8 *v22; // esi
int v23; // ecx
unsigned __int16 v24; // dx
int v25; // ebx
int v26; // edx
int v27; // edx
int v29; // [esp+10h] [ebp-8h]
int v30; // [esp+14h] [ebp-4h]

v0 = (int *)dword_10A75398; /*0x10211ec3*/
v1 = *(_DWORD *)(dword_10A75398 + 60); /*0x10211ecf*/
v2 = 0; /*0x10211ed4*/
v30 = *(_DWORD *)dword_10A75398; /*0x10211ed6*/
v29 = *(_DWORD *)(dword_10A75398 + 4); /*0x10211eda*/
v3 = 0; /*0x10211ede*/
while ( 1 ) /*0x10211ee0*/
{
v4 = v3 + v2; /*0x10211ee0*/
if ( v4 + 8 >= v1 ) /*0x10211ee7*/
break; /*0x10211ee7*/
if ( v4 + 8 >= *(_DWORD *)dword_10A75398 ) /*0x10211eef*/
break; /*0x10211eef*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x10211ef5*/
v6 = *(unsigned __int8 *)(v5 + v4 + 1); /*0x10211ef8*/
BYTE1(v6) = *(_BYTE *)(v5 + v4); /*0x10211efd*/
v7 = *(unsigned __int8 *)(v4 + v5 + 3) | ((*(unsigned __int8 *)(v5 + v4 + 2) | (v6 << 8)) << 8); /*0x10211f15*/
if ( v7 < 8 ) /*0x10211f1a*/
break; /*0x10211f1a*/
v8 = *(_DWORD *)(dword_10A75398 + 4); /*0x10211f20*/
v9 = v4 + 4; /*0x10211f25*/
HIBYTE(v10) = *(_BYTE *)(v8 + v9); /*0x10211f28*/
v11 = *(unsigned __int8 *)(v8 + v9 + 2); /*0x10211f2b*/
v12 = v9 + v8; /*0x10211f30*/
v2 = v9 + 4; /*0x10211f32*/
v3 = v7 - 8; /*0x10211f35*/
LOBYTE(v10) = *(_BYTE *)(v12 + 1); /*0x10211f38*/
if ( (*(unsigned __int8 *)(v12 + 3) | ((v11 | (v10 << 8)) << 8)) == 0x73747473 ) /*0x10211f4f*/
{
v13 = v2 + *(_DWORD *)(dword_10A75398 + 4); /*0x10211f56*/
v14 = *(_DWORD *)dword_10A75398 - v2; /*0x10211f58*/
*(_DWORD *)(dword_10A75398 + 4) = v13; /*0x10211f5d*/
v15 = v13; /*0x10211f60*/
*v0 = v14; /*0x10211f62*/
if ( v3 >= 8 ) /*0x10211f64*/
{
v16 = v3 + v2; /*0x10211f6a*/
if ( v0[11] >= v3 + v2 && v0[12] >= v16 && v0[13] >= v16 && v0[14] >= v16 && v1 >= v16 ) /*0x10211f93*/
{
v17 = (_BYTE *)(v15 + 4); /*0x10211f99*/
v0[1] = v15 + 4; /*0x10211fa1*/
*v0 = v14 - 4; /*0x10211fa4*/
HIBYTE(v18) = *(_BYTE *)(v15 + 4); /*0x10211fa6*/
LOBYTE(v18) = v17[1]; /*0x10211fac*/
v19 = (unsigned __int8)v17[3] | (((unsigned __int8)v17[2] | (v18 << 8)) << 8); /*0x10211fbb*/
if ( v19 != 0 && v3 >= 8 * v19 + 8 ) /*0x10211fcc*/
{
v20 = 0; /*0x10211fd8*/
v0[1] = (int)(v17 + 4); /*0x10211fdc*/
*v0 = v14 - 8; /*0x10211fdf*/
for ( i = v19; i != 0; --i ) /*0x10211fe3*/
{
v22 = (unsigned __int8 *)v0[1]; /*0x10211fe5*/
v23 = v22[6]; /*0x10211fe8*/
HIBYTE(v24) = v22[4]; /*0x10211fee*/
v25 = v22[2]; /*0x10211ff1*/
v22 += 8; /*0x10211ff5*/
LOBYTE(v24) = *(v22 - 3); /*0x10211ff8*/
v26 = *(v22 - 1) | ((v23 | (v24 << 8)) << 8); /*0x10212007*/
BYTE1(v23) = *(v22 - 8); /*0x1021200b*/
LOBYTE(v23) = *(v22 - 7); /*0x1021200e*/
v20 += (*(v22 - 5) | ((v25 | ((unsigned __int16)v23 << 8)) << 8)) * v26; /*0x10212022*/
v27 = *v0 - 8; /*0x10212026*/
v0[1] = (int)v22; /*0x1021202a*/
*v0 = v27; /*0x1021202d*/
}
if ( v20 == v0[9] ) /*0x10212034*/
{
v0[1] = v29; /*0x10212041*/
*v0 = v30; /*0x10212044*/
return 0; /*0x1021204c*/
}
}
}
}
return -3; /*0x10212034*/
}
}
return -3; /*0x1021203e*/
}
