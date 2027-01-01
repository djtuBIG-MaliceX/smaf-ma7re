// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE6A0
// address: 0x101ce6a0
// end: 0x101ce8a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CE6A0@<eax>(unsigned int a1@<eax>, int a2, unsigned int a3, unsigned int *a4)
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

v4 = a3; /*0x101ce6a4*/
v6 = sub_10025F10(a1, a2: a3, (int *)&a3); /*0x101ce6b3*/
if ( v6 < 0 || a3 > a1 ) /*0x101ce6c9*/
return -28; /*0x101ce898*/
v7 = v6; /*0x101ce6dc*/
v8 = sub_10025F10(a1: a3 - v6, a2: v6 + v4, a3: (int *)&v30); /*0x101ce6de*/
if ( v8 < 0 ) /*0x101ce6e8*/
return -28; /*0x101ce6e8*/
v10 = v8 + v7; /*0x101ce6ff*/
v11 = a3 - v10; /*0x101ce70a*/
*a4 = v30; /*0x101ce70f*/
v12 = sub_10025F10(a1: v11, a2: v10 + v4, a3: (int *)&v29); /*0x101ce711*/
if ( v12 < 0 ) /*0x101ce71b*/
return -28; /*0x101ce71b*/
if ( v29 > a3 ) /*0x101ce725*/
return -28; /*0x101ce725*/
v13 = v12 + v10; /*0x101ce727*/
v14 = sub_10025F10(a1: v29 - v13, a2: v13 + v4, a3: (int *)&v30); /*0x101ce733*/
if ( v14 < 0 ) /*0x101ce73f*/
return -28; /*0x101ce73f*/
v15 = v30; /*0x101ce741*/
v16 = v29; /*0x101ce745*/
v17 = v13 + v30 + v14; /*0x101ce74c*/
v31 = v17; /*0x101ce750*/
if ( v17 > v29 ) /*0x101ce754*/
return -28; /*0x101ce754*/
if ( v30 != 0 ) /*0x101ce758*/
{
v18 = v13 + v14; /*0x101ce75a*/
v19 = a4; /*0x101ce75c*/
a4[3] = v4 + v18; /*0x101ce762*/
v19[4] = v15; /*0x101ce765*/
}
else
{
v20 = a4; /*0x101ce76a*/
a4[3] = 0; /*0x101ce76e*/
v20[4] = 0; /*0x101ce771*/
v19 = v20; /*0x101ce774*/
}
v21 = sub_10025F10(a1: v16 - v17, a2: v17 + v4, a3: (int *)&v30); /*0x101ce780*/
if ( v21 < 0 ) /*0x101ce78a*/
return -28; /*0x101ce78a*/
v22 = v30; /*0x101ce790*/
v23 = v29; /*0x101ce798*/
if ( v31 + v30 + v21 > v29 ) /*0x101ce7a3*/
return -28; /*0x101ce7a3*/
if ( v30 != 0 ) /*0x101ce7ad*/
{
v19[5] = v4 + v31 + v21; /*0x101ce7b3*/
v19[6] = v22; /*0x101ce7b6*/
}
else
{
v19[5] = 0; /*0x101ce7bb*/
v19[6] = 0; /*0x101ce7be*/
}
result = sub_101CE5A0(a1: (int)v19); /*0x101ce7c3*/
v32 = result; /*0x101ce7ca*/
if ( result >= 0 ) /*0x101ce7ce*/
{
v24 = a3 - v23; /*0x101ce7d8*/
v25 = sub_10025F10(a1: a3 - v23, a2: v4 + v23, a3: (int *)&v31); /*0x101ce7dd*/
if ( v25 >= 0 ) /*0x101ce7e9*/
{
v26 = v24 - v25; /*0x101ce7ef*/
v27 = a3; /*0x101ce7f1*/
v19[1] = v4; /*0x101ce7f5*/
v19[2] = v27; /*0x101ce7f8*/
if ( v26 == 0 || v31 != 1 && v31 != 2 || v32 != 0 ) /*0x101ce813*/
{
v19[7] = 0; /*0x101ce886*/
v19[8] = 0; /*0x101ce889*/
return 0; /*0x101ce895*/
}
if ( v31 == 1 ) /*0x101ce818*/
{
v19[7] = v4 + v25 + v29; /*0x101ce822*/
v19[8] = v26; /*0x101ce825*/
return 0; /*0x101ce828*/
}
if ( (sub_10025F10(a1: v27 - (v29 + v25), a2: v29 + v25 + v4, a3: (int *)&v30) & 0x80000000) == 0 ) /*0x101ce84e*/
{
v28 = v30; /*0x101ce858*/
if ( *(_DWORD *)(a2 + 24) < v30 ) /*0x101ce85f*/
return -1; /*0x101ce864*/
v19[7] = v30 + *(_DWORD *)(a2 + 20); /*0x101ce871*/
v19[8] = *(_DWORD *)(a2 + 24) - v28; /*0x101ce879*/
return 0; /*0x101ce86b*/
}
}
return -28; /*0x101ce6ea*/
}
return result; /*0x101ce6eb*/
}
