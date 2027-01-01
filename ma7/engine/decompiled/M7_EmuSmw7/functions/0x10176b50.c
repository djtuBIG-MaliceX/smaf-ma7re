// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10176B50
// address: 0x10176b50
// end: 0x10176d1c
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10176B50@<eax>(int a1@<ebx>, _DWORD *a2@<esi>, int a3, unsigned int a4, int a5, int a6)
{
int v6; // eax
char v7; // cl
unsigned int result; // eax
_DWORD *v9; // edx
_DWORD *v10; // ebp
_DWORD *v11; // edx
_DWORD *v12; // edi
int v13; // ecx
int v14; // ecx
int v15; // ebp
int v16; // eax
unsigned int v17; // [esp+4h] [ebp-4h]

if ( a4 >= 0x20 || (v6 = a1 + 2 * a4 + 5232, v7 = *(_BYTE *)(v6 + a4), result = a4 + v6, v17 = result, v7 == -1) ) /*0x10176b6e*/
{
a2[1] = 27; /*0x10176b72*/
a2[2] = 0; /*0x10176b79*/
a2[3] = 0; /*0x10176b7c*/
a2[4] = 0; /*0x10176b7f*/
return 0; /*0x10176b84*/
}
if ( *(_BYTE *)(result + 1) == 0xFF ) /*0x10176b8a*/
{
v9 = *(_DWORD **)(a1 + 12); /*0x10176b8c*/
result = 0; /*0x10176b8f*/
if ( v9 != nullptr ) /*0x10176b93*/
{
*(_DWORD *)(a1 + 12) = v9[4]; /*0x10176b9c*/
*v9 = a6 + *a2; /*0x10176ba5*/
v9[1] = 33; /*0x10176ba9*/
v9[2] = a3; /*0x10176bb0*/
v9[3] = a4; /*0x10176bb3*/
sub_10175F60(result: (_DWORD *)a1, a2: v9); /*0x10176bb6*/
result = sub_1019CE60(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x10176bc5*/
a2[2] = a3; /*0x10176bcd*/
a2[3] = a4; /*0x10176bd1*/
a2[1] = 32; /*0x10176bd4*/
a2[4] = result; /*0x10176bdb*/
}
else
{
a2[2] = 0; /*0x10176be2*/
a2[3] = 0; /*0x10176be5*/
a2[4] = 0; /*0x10176be8*/
a2[1] = 27; /*0x10176beb*/
}
}
else
{
v10 = *(_DWORD **)(a1 + 12); /*0x10176bf5*/
if ( v10 != nullptr ) /*0x10176bfc*/
*(_DWORD *)(a1 + 12) = v10[4]; /*0x10176c01*/
v11 = *(_DWORD **)(a1 + 12); /*0x10176c04*/
if ( v11 != nullptr ) /*0x10176c09*/
*(_DWORD *)(a1 + 12) = v11[4]; /*0x10176c0e*/
v12 = *(_DWORD **)(a1 + 4); /*0x10176c11*/
if ( v12 != nullptr ) /*0x10176c16*/
*(_DWORD *)(a1 + 4) = v12[8]; /*0x10176c1b*/
if ( v10 != nullptr ) /*0x10176c22*/
{
if ( v11 != nullptr && v12 != nullptr ) /*0x10176c32*/
{
v13 = a6 + *a2; /*0x10176c3a*/
v11[1] = 33; /*0x10176c3e*/
*v11 = v13; /*0x10176c45*/
v11[2] = a3; /*0x10176c4b*/
v11[3] = *(unsigned __int8 *)(result + 1); /*0x10176c52*/
sub_10175F60(result: (_DWORD *)a1, a2: v11); /*0x10176c57*/
v14 = a6 + *a2; /*0x10176c66*/
v10[2] = a3; /*0x10176c6c*/
v10[3] = a4; /*0x10176c6f*/
*v10 = v14; /*0x10176c76*/
v10[1] = 33; /*0x10176c79*/
sub_10175F60(result: (_DWORD *)a1, a2: v10); /*0x10176c80*/
*v12 = *a2; /*0x10176c8b*/
v15 = sub_1019CE60(a1: a5, a2: *(unsigned __int8 *)(a1 + 49)); /*0x10176ca0*/
v12[7] = 5; /*0x10176ca2*/
v16 = *(unsigned __int8 *)(v17 + 1); /*0x10176ca9*/
v12[2] = a3; /*0x10176cad*/
v12[3] = v16; /*0x10176cb0*/
v12[1] = 34; /*0x10176cba*/
v12[4] = v15; /*0x10176cc1*/
sub_1003F550(result: (_DWORD *)a1, a2: v12); /*0x10176cc4*/
a2[4] = v15; /*0x10176cd1*/
a2[1] = 32; /*0x10176cd5*/
a2[2] = a3; /*0x10176cdc*/
a2[3] = a4; /*0x10176cdf*/
return a3; /*0x10176ce4*/
}
result = *(_DWORD *)(a1 + 12); /*0x10176ce5*/
v10[4] = result; /*0x10176ce8*/
*(_DWORD *)(a1 + 12) = v10; /*0x10176ceb*/
}
if ( v11 != nullptr ) /*0x10176cf0*/
{
result = *(_DWORD *)(a1 + 12); /*0x10176cf2*/
v11[4] = result; /*0x10176cf5*/
*(_DWORD *)(a1 + 12) = v11; /*0x10176cf8*/
}
if ( v12 != nullptr ) /*0x10176cfd*/
{
v12[8] = *(_DWORD *)(a1 + 4); /*0x10176d02*/
*(_DWORD *)(a1 + 4) = v12; /*0x10176d05*/
}
a2[2] = 0; /*0x10176d09*/
a2[3] = 0; /*0x10176d0c*/
a2[4] = 0; /*0x10176d0f*/
a2[1] = 27; /*0x10176d12*/
}
return result; /*0x10176b82*/
}
