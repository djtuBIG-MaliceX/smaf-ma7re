// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10211CE0
// address: 0x10211ce0
// end: 0x10211eb3
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int sub_10211CE0()
{
_DWORD *v0; // esi
int v1; // ebp
int v2; // ecx
int v3; // edi
int v4; // ecx
int v5; // eax
int v6; // edi
unsigned __int16 v7; // dx
int v8; // eax
unsigned int v9; // edi
int v10; // eax
int v11; // ecx
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // eax
_BYTE *v15; // eax
int v16; // ebx
_BYTE *v17; // edx
int v18; // eax
unsigned __int16 v19; // cx
int v20; // ebp
int v21; // ecx
int v22; // edi
int v23; // ecx
int v24; // eax
int v25; // edi
unsigned __int16 v26; // dx
int v27; // eax
unsigned int v28; // edi
int v29; // eax
int v30; // ecx
unsigned __int16 v31; // dx
int v32; // ebx
int v33; // eax
int v34; // ebp
int v35; // ebx
signed int result; // eax
int v37; // [esp+10h] [ebp-8h]
int v38; // [esp+14h] [ebp-4h]

v0 = (_DWORD *)dword_10A75398; /*0x10211ce6*/
v1 = *(_DWORD *)(dword_10A75398 + 60); /*0x10211cf1*/
v37 = *(_DWORD *)(dword_10A75398 + 4); /*0x10211cf4*/
v2 = 0; /*0x10211cf9*/
v38 = *(_DWORD *)dword_10A75398; /*0x10211cfb*/
v3 = 0; /*0x10211cff*/
while ( 1 ) /*0x10211d01*/
{
v4 = v3 + v2; /*0x10211d01*/
if ( v4 + 8 >= v1 ) /*0x10211d08*/
break; /*0x10211d08*/
if ( v4 + 8 >= *(_DWORD *)dword_10A75398 ) /*0x10211d10*/
break; /*0x10211d10*/
v5 = *(_DWORD *)(dword_10A75398 + 4); /*0x10211d16*/
v6 = *(unsigned __int8 *)(v5 + v4 + 2); /*0x10211d19*/
HIBYTE(v7) = *(_BYTE *)(v5 + v4); /*0x10211d20*/
v8 = v4 + v5; /*0x10211d23*/
LOBYTE(v7) = *(_BYTE *)(v8 + 1); /*0x10211d25*/
v9 = *(unsigned __int8 *)(v8 + 3) | ((v6 | (v7 << 8)) << 8); /*0x10211d36*/
if ( v9 < 8 ) /*0x10211d3b*/
break; /*0x10211d3b*/
v10 = *(_DWORD *)(dword_10A75398 + 4); /*0x10211d41*/
v11 = v4 + 4; /*0x10211d46*/
HIBYTE(v12) = *(_BYTE *)(v10 + v11); /*0x10211d49*/
v13 = *(unsigned __int8 *)(v10 + v11 + 2); /*0x10211d4c*/
v14 = v11 + v10; /*0x10211d51*/
v2 = v11 + 4; /*0x10211d53*/
v3 = v9 - 8; /*0x10211d56*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x10211d59*/
if ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) == 0x73747364 ) /*0x10211d70*/
{
v15 = (_BYTE *)(v2 + *(_DWORD *)(dword_10A75398 + 4)); /*0x10211d77*/
v16 = *(_DWORD *)dword_10A75398 - v2; /*0x10211d79*/
*(_DWORD *)(dword_10A75398 + 4) = v15; /*0x10211d7e*/
v17 = v15; /*0x10211d81*/
*v0 = v16; /*0x10211d83*/
if ( v3 >= 16 ) /*0x10211d85*/
{
v18 = v3 + v2; /*0x10211d8b*/
if ( v0[11] >= v3 + v2 && v0[12] >= v18 && v0[13] >= v18 && v0[14] >= v18 && v1 >= v18 ) /*0x10211db4*/
{
HIBYTE(v19) = v17[4]; /*0x10211dc0*/
LOBYTE(v19) = v17[5]; /*0x10211dc3*/
if ( ((unsigned __int8)v17[7] | (((unsigned __int8)v17[6] | (v19 << 8)) << 8)) != 0 ) /*0x10211dd4*/
{
v20 = v3 - 8; /*0x10211de0*/
v21 = 0; /*0x10211de3*/
v0[1] = v17 + 8; /*0x10211de5*/
*v0 = v16 - 8; /*0x10211de8*/
v22 = 0; /*0x10211dea*/
while ( 1 ) /*0x10211df0*/
{
v23 = v22 + v21; /*0x10211df0*/
if ( v23 + 8 >= v20 ) /*0x10211df7*/
break; /*0x10211df7*/
if ( v23 + 8 >= *v0 ) /*0x10211dff*/
break; /*0x10211dff*/
v24 = v0[1]; /*0x10211e05*/
v25 = *(unsigned __int8 *)(v24 + v23 + 2); /*0x10211e08*/
HIBYTE(v26) = *(_BYTE *)(v24 + v23); /*0x10211e0f*/
v27 = v23 + v24; /*0x10211e12*/
LOBYTE(v26) = *(_BYTE *)(v27 + 1); /*0x10211e14*/
v28 = *(unsigned __int8 *)(v27 + 3) | ((v25 | (v26 << 8)) << 8); /*0x10211e25*/
if ( v28 < 8 ) /*0x10211e2a*/
break; /*0x10211e2a*/
v29 = v0[1]; /*0x10211e2c*/
v30 = v23 + 4; /*0x10211e31*/
HIBYTE(v31) = *(_BYTE *)(v29 + v30); /*0x10211e34*/
v32 = *(unsigned __int8 *)(v29 + v30 + 2); /*0x10211e37*/
v33 = v30 + v29; /*0x10211e3c*/
v21 = v30 + 4; /*0x10211e3e*/
v22 = v28 - 8; /*0x10211e41*/
LOBYTE(v31) = *(_BYTE *)(v33 + 1); /*0x10211e44*/
if ( (*(unsigned __int8 *)(v33 + 3) | ((v32 | (v31 << 8)) << 8)) == 0x6D703461 ) /*0x10211e5b*/
{
v34 = v21 + v0[1]; /*0x10211e62*/
v35 = *v0 - v21; /*0x10211e64*/
v0[1] = v34; /*0x10211e69*/
*v0 = v35; /*0x10211e6e*/
if ( v22 < 28 ) /*0x10211e72*/
return -3; /*0x10211e72*/
v0[1] = v34 + 28; /*0x10211e7e*/
*v0 = v35 - 28; /*0x10211e81*/
result = sub_10211890(a1: v22 - 28); /*0x10211e83*/
if ( result >= 0 ) /*0x10211e8d*/
{
v0[1] = v37; /*0x10211e98*/
*v0 = v38; /*0x10211e9b*/
return 0; /*0x10211e9f*/
}
return result; /*0x10211ea5*/
}
}
}
}
}
return -3; /*0x10211e2a*/
}
}
return -3; /*0x10211e97*/
}
