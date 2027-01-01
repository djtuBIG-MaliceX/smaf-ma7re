// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212060
// address: 0x10212060
// end: 0x10212170
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10212060()
{
_DWORD *v0; // eax
int v1; // ebp
int v2; // esi
int v3; // edi
int v4; // esi
int v5; // ecx
int v6; // edi
unsigned __int16 v7; // dx
int v8; // ecx
unsigned int v9; // edi
int v10; // ecx
int v11; // esi
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // ecx
_BYTE *v15; // ecx
_BYTE *v16; // edx
int v17; // ecx
int v18; // ecx
int v19; // ecx
int v21; // [esp+10h] [ebp-4h]

v0 = (_DWORD *)dword_10A75398; /*0x10212061*/
v1 = *(_DWORD *)dword_10A75398; /*0x1021206b*/
v2 = 0; /*0x1021206f*/
v21 = *(_DWORD *)(dword_10A75398 + 4); /*0x10212071*/
v3 = 0; /*0x10212075*/
while ( 1 ) /*0x1021207a*/
{
v4 = v3 + v2; /*0x1021207a*/
if ( v4 + 8 >= *(_DWORD *)(dword_10A75398 + 60) ) /*0x10212081*/
break; /*0x10212081*/
if ( v4 + 8 >= v1 ) /*0x10212089*/
break; /*0x10212089*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x1021208f*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x10212092*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x10212099*/
v8 = v4 + v5; /*0x1021209c*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x1021209e*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x102120af*/
if ( v9 < 8 ) /*0x102120b4*/
break; /*0x102120b4*/
v10 = *(_DWORD *)(dword_10A75398 + 4); /*0x102120ba*/
v11 = v4 + 4; /*0x102120bf*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x102120c2*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x102120c5*/
v14 = v11 + v10; /*0x102120ca*/
v2 = v11 + 4; /*0x102120cc*/
v3 = v9 - 8; /*0x102120cf*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x102120d2*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747363 ) /*0x102120e9*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A75398 + 4)); /*0x102120ee*/
*(_DWORD *)(dword_10A75398 + 4) = v15; /*0x102120f0*/
v16 = v15; /*0x102120f3*/
*v0 = v1 - v2; /*0x102120fc*/
if ( v3 >= 8 ) /*0x102120fe*/
{
v17 = v3 + v2; /*0x10212100*/
if ( v0[11] >= v3 + v2 && v0[12] >= v17 && v0[13] >= v17 && v0[14] >= v17 && v0[15] >= v17 ) /*0x1021211a*/
{
v18 = (unsigned __int8)v16[5]; /*0x1021211c*/
BYTE1(v18) = v16[4]; /*0x10212120*/
v19 = (unsigned __int8)v16[7] | (((unsigned __int8)v16[6] | (v18 << 8)) << 8); /*0x10212133*/
if ( v19 != 0 && v3 >= 12 * v19 + 8 ) /*0x10212143*/
{
v0[16] = v3 - 8; /*0x1021214b*/
v0[23] = v16 + 8; /*0x1021214f*/
*v0 = v1; /*0x10212157*/
v0[19] = v19; /*0x1021215a*/
v0[1] = v21; /*0x1021215d*/
return 0; /*0x10212164*/
}
}
}
return -3; /*0x10212143*/
}
}
return -3; /*0x1021214e*/
}
