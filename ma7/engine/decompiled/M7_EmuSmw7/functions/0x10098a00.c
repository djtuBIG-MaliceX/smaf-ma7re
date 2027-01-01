// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098A00
// address: 0x10098a00
// end: 0x10098c02
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10098A00@<eax>(unsigned int a1@<eax>, int a2, unsigned int a3, unsigned int *a4)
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

v4 = a3; /*0x10098a04*/
v6 = sub_10025F10(a1, a2: a3, (int *)&a3); /*0x10098a13*/
if ( v6 < 0 || a3 > a1 ) /*0x10098a29*/
return -28; /*0x10098bf8*/
v7 = v6; /*0x10098a3c*/
v8 = sub_10025F10(a1: a3 - v6, a2: v6 + v4, a3: (int *)&v30); /*0x10098a3e*/
if ( v8 < 0 ) /*0x10098a48*/
return -28; /*0x10098a48*/
v10 = v8 + v7; /*0x10098a5f*/
v11 = a3 - v10; /*0x10098a6a*/
*a4 = v30; /*0x10098a6f*/
v12 = sub_10025F10(a1: v11, a2: v10 + v4, a3: (int *)&v29); /*0x10098a71*/
if ( v12 < 0 ) /*0x10098a7b*/
return -28; /*0x10098a7b*/
if ( v29 > a3 ) /*0x10098a85*/
return -28; /*0x10098a85*/
v13 = v12 + v10; /*0x10098a87*/
v14 = sub_10025F10(a1: v29 - v13, a2: v13 + v4, a3: (int *)&v30); /*0x10098a93*/
if ( v14 < 0 ) /*0x10098a9f*/
return -28; /*0x10098a9f*/
v15 = v30; /*0x10098aa1*/
v16 = v29; /*0x10098aa5*/
v17 = v13 + v30 + v14; /*0x10098aac*/
v31 = v17; /*0x10098ab0*/
if ( v17 > v29 ) /*0x10098ab4*/
return -28; /*0x10098ab4*/
if ( v30 != 0 ) /*0x10098ab8*/
{
v18 = v13 + v14; /*0x10098aba*/
v19 = a4; /*0x10098abc*/
a4[3] = v4 + v18; /*0x10098ac2*/
v19[4] = v15; /*0x10098ac5*/
}
else
{
v20 = a4; /*0x10098aca*/
a4[3] = 0; /*0x10098ace*/
v20[4] = 0; /*0x10098ad1*/
v19 = v20; /*0x10098ad4*/
}
v21 = sub_10025F10(a1: v16 - v17, a2: v17 + v4, a3: (int *)&v30); /*0x10098ae0*/
if ( v21 < 0 ) /*0x10098aea*/
return -28; /*0x10098aea*/
v22 = v30; /*0x10098af0*/
v23 = v29; /*0x10098af8*/
if ( v31 + v30 + v21 > v29 ) /*0x10098b03*/
return -28; /*0x10098b03*/
if ( v30 != 0 ) /*0x10098b0d*/
{
v19[5] = v4 + v31 + v21; /*0x10098b13*/
v19[6] = v22; /*0x10098b16*/
}
else
{
v19[5] = 0; /*0x10098b1b*/
v19[6] = 0; /*0x10098b1e*/
}
result = sub_101CE5A0(); /*0x10098b23*/
v32 = result; /*0x10098b2a*/
if ( result >= 0 ) /*0x10098b2e*/
{
v24 = a3 - v23; /*0x10098b38*/
v25 = sub_10025F10(a1: a3 - v23, a2: v4 + v23, a3: (int *)&v31); /*0x10098b3d*/
if ( v25 >= 0 ) /*0x10098b49*/
{
v26 = v24 - v25; /*0x10098b4f*/
v27 = a3; /*0x10098b51*/
v19[1] = v4; /*0x10098b55*/
v19[2] = v27; /*0x10098b58*/
if ( v26 == 0 || v31 != 1 && v31 != 2 || v32 != 0 ) /*0x10098b73*/
{
v19[7] = 0; /*0x10098be6*/
v19[8] = 0; /*0x10098be9*/
return 0; /*0x10098bf5*/
}
if ( v31 == 1 ) /*0x10098b78*/
{
v19[7] = v4 + v25 + v29; /*0x10098b82*/
v19[8] = v26; /*0x10098b85*/
return 0; /*0x10098b88*/
}
if ( (sub_10025F10(a1: v27 - (v29 + v25), a2: v29 + v25 + v4, a3: (int *)&v30) & 0x80000000) == 0 ) /*0x10098bae*/
{
v28 = v30; /*0x10098bb8*/
if ( *(_DWORD *)(a2 + 24) < v30 ) /*0x10098bbf*/
return -1; /*0x10098bc4*/
v19[7] = v30 + *(_DWORD *)(a2 + 20); /*0x10098bd1*/
v19[8] = *(_DWORD *)(a2 + 24) - v28; /*0x10098bd9*/
return 0; /*0x10098bcb*/
}
}
return -28; /*0x10098a4a*/
}
return result; /*0x10098a4b*/
}
