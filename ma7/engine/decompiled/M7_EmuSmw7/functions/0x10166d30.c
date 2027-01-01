// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166D30
// address: 0x10166d30
// end: 0x10166f32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10166D30@<eax>(unsigned int a1@<eax>, int a2, unsigned int a3, unsigned int *a4)
{
unsigned int v4; // ebp
signed int v6; // eax
signed int v7; // ebx
signed int v8; // eax
int result; // eax
int v10; // ebx
unsigned int v11; // edi
signed int v12; // eax
int v13; // ebx
signed int v14; // eax
unsigned int v15; // edx
unsigned int v16; // edi
unsigned int v17; // ecx
int v18; // eax
unsigned int *v19; // ebx
unsigned int *v20; // eax
signed int v21; // eax
unsigned int v22; // ecx
unsigned int v23; // esi
unsigned int v24; // edi
signed int v25; // eax
unsigned int v26; // edi
unsigned int v27; // ecx
unsigned int v28; // eax
unsigned int v29; // [esp+Ch] [ebp-10h] BYREF
unsigned int v30; // [esp+10h] [ebp-Ch] BYREF
unsigned int v31; // [esp+14h] [ebp-8h] BYREF
int v32; // [esp+18h] [ebp-4h]

v4 = a3; /*0x10166d34*/
v6 = sub_10025F10(a1, a2: a3, (int *)&a3); /*0x10166d43*/
if ( v6 < 0 || a3 > a1 ) /*0x10166d59*/
return -28; /*0x10166f28*/
v7 = v6; /*0x10166d6c*/
v8 = sub_10025F10(a1: a3 - v6, a2: v6 + v4, a3: (int *)&v30); /*0x10166d6e*/
if ( v8 < 0 ) /*0x10166d78*/
return -28; /*0x10166d78*/
v10 = v8 + v7; /*0x10166d8f*/
v11 = a3 - v10; /*0x10166d9a*/
*a4 = v30; /*0x10166d9f*/
v12 = sub_10025F10(a1: v11, a2: v10 + v4, a3: (int *)&v29); /*0x10166da1*/
if ( v12 < 0 ) /*0x10166dab*/
return -28; /*0x10166dab*/
if ( v29 > a3 ) /*0x10166db5*/
return -28; /*0x10166db5*/
v13 = v12 + v10; /*0x10166db7*/
v14 = sub_10025F10(a1: v29 - v13, a2: v13 + v4, a3: (int *)&v30); /*0x10166dc3*/
if ( v14 < 0 ) /*0x10166dcf*/
return -28; /*0x10166dcf*/
v15 = v30; /*0x10166dd1*/
v16 = v29; /*0x10166dd5*/
v17 = v13 + v30 + v14; /*0x10166ddc*/
v31 = v17; /*0x10166de0*/
if ( v17 > v29 ) /*0x10166de4*/
return -28; /*0x10166de4*/
if ( v30 != 0 ) /*0x10166de8*/
{
v18 = v13 + v14; /*0x10166dea*/
v19 = a4; /*0x10166dec*/
a4[3] = v4 + v18; /*0x10166df2*/
v19[4] = v15; /*0x10166df5*/
}
else
{
v20 = a4; /*0x10166dfa*/
a4[3] = 0; /*0x10166dfe*/
v20[4] = 0; /*0x10166e01*/
v19 = v20; /*0x10166e04*/
}
v21 = sub_10025F10(a1: v16 - v17, a2: v17 + v4, a3: (int *)&v30); /*0x10166e10*/
if ( v21 < 0 ) /*0x10166e1a*/
return -28; /*0x10166e1a*/
v22 = v30; /*0x10166e20*/
v23 = v29; /*0x10166e28*/
if ( v31 + v30 + v21 > v29 ) /*0x10166e33*/
return -28; /*0x10166e33*/
if ( v30 != 0 ) /*0x10166e3d*/
{
v19[5] = v4 + v31 + v21; /*0x10166e43*/
v19[6] = v22; /*0x10166e46*/
}
else
{
v19[5] = 0; /*0x10166e4b*/
v19[6] = 0; /*0x10166e4e*/
}
result = sub_101CE5A0(); /*0x10166e53*/
v32 = result; /*0x10166e5a*/
if ( result >= 0 ) /*0x10166e5e*/
{
v24 = a3 - v23; /*0x10166e68*/
v25 = sub_10025F10(a1: a3 - v23, a2: v4 + v23, a3: (int *)&v31); /*0x10166e6d*/
if ( v25 >= 0 ) /*0x10166e79*/
{
v26 = v24 - v25; /*0x10166e7f*/
v27 = a3; /*0x10166e81*/
v19[1] = v4; /*0x10166e85*/
v19[2] = v27; /*0x10166e88*/
if ( v26 == 0 || v31 != 1 && v31 != 2 || v32 != 0 ) /*0x10166ea3*/
{
v19[7] = 0; /*0x10166f16*/
v19[8] = 0; /*0x10166f19*/
return 0; /*0x10166f25*/
}
if ( v31 == 1 ) /*0x10166ea8*/
{
v19[7] = v4 + v25 + v29; /*0x10166eb2*/
v19[8] = v26; /*0x10166eb5*/
return 0; /*0x10166eb8*/
}
if ( (sub_10025F10(a1: v27 - (v29 + v25), a2: v29 + v25 + v4, a3: (int *)&v30) & 0x80000000) == 0 ) /*0x10166ede*/
{
v28 = v30; /*0x10166ee8*/
if ( *(_DWORD *)(a2 + 24) < v30 ) /*0x10166eef*/
return -1; /*0x10166ef4*/
v19[7] = v30 + *(_DWORD *)(a2 + 20); /*0x10166f01*/
v19[8] = *(_DWORD *)(a2 + 24) - v28; /*0x10166f09*/
return 0; /*0x10166efb*/
}
}
return -28; /*0x10166d7a*/
}
return result; /*0x10166d7b*/
}
