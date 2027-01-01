// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023D5E0
// address: 0x1023d5e0
// end: 0x1023d7e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023D5E0@<eax>(unsigned int a1@<eax>, int a2, unsigned int a3, unsigned int *a4)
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

v4 = a3; /*0x1023d5e4*/
v6 = sub_10025F10(a1, a2: a3, (int *)&a3); /*0x1023d5f3*/
if ( v6 < 0 || a3 > a1 ) /*0x1023d609*/
return -28; /*0x1023d7d8*/
v7 = v6; /*0x1023d61c*/
v8 = sub_10025F10(a1: a3 - v6, a2: v6 + v4, a3: (int *)&v30); /*0x1023d61e*/
if ( v8 < 0 ) /*0x1023d628*/
return -28; /*0x1023d628*/
v10 = v8 + v7; /*0x1023d63f*/
v11 = a3 - v10; /*0x1023d64a*/
*a4 = v30; /*0x1023d64f*/
v12 = sub_10025F10(a1: v11, a2: v10 + v4, a3: (int *)&v29); /*0x1023d651*/
if ( v12 < 0 ) /*0x1023d65b*/
return -28; /*0x1023d65b*/
if ( v29 > a3 ) /*0x1023d665*/
return -28; /*0x1023d665*/
v13 = v12 + v10; /*0x1023d667*/
v14 = sub_10025F10(a1: v29 - v13, a2: v13 + v4, a3: (int *)&v30); /*0x1023d673*/
if ( v14 < 0 ) /*0x1023d67f*/
return -28; /*0x1023d67f*/
v15 = v30; /*0x1023d681*/
v16 = v29; /*0x1023d685*/
v17 = v13 + v30 + v14; /*0x1023d68c*/
v31 = v17; /*0x1023d690*/
if ( v17 > v29 ) /*0x1023d694*/
return -28; /*0x1023d694*/
if ( v30 != 0 ) /*0x1023d698*/
{
v18 = v13 + v14; /*0x1023d69a*/
v19 = a4; /*0x1023d69c*/
a4[3] = v4 + v18; /*0x1023d6a2*/
v19[4] = v15; /*0x1023d6a5*/
}
else
{
v20 = a4; /*0x1023d6aa*/
a4[3] = 0; /*0x1023d6ae*/
v20[4] = 0; /*0x1023d6b1*/
v19 = v20; /*0x1023d6b4*/
}
v21 = sub_10025F10(a1: v16 - v17, a2: v17 + v4, a3: (int *)&v30); /*0x1023d6c0*/
if ( v21 < 0 ) /*0x1023d6ca*/
return -28; /*0x1023d6ca*/
v22 = v30; /*0x1023d6d0*/
v23 = v29; /*0x1023d6d8*/
if ( v31 + v30 + v21 > v29 ) /*0x1023d6e3*/
return -28; /*0x1023d6e3*/
if ( v30 != 0 ) /*0x1023d6ed*/
{
v19[5] = v4 + v31 + v21; /*0x1023d6f3*/
v19[6] = v22; /*0x1023d6f6*/
}
else
{
v19[5] = 0; /*0x1023d6fb*/
v19[6] = 0; /*0x1023d6fe*/
}
result = sub_101CE5A0(a1: (int)v19); /*0x1023d703*/
v32 = result; /*0x1023d70a*/
if ( result >= 0 ) /*0x1023d70e*/
{
v24 = a3 - v23; /*0x1023d718*/
v25 = sub_10025F10(a1: a3 - v23, a2: v4 + v23, a3: (int *)&v31); /*0x1023d71d*/
if ( v25 >= 0 ) /*0x1023d729*/
{
v26 = v24 - v25; /*0x1023d72f*/
v27 = a3; /*0x1023d731*/
v19[1] = v4; /*0x1023d735*/
v19[2] = v27; /*0x1023d738*/
if ( v26 == 0 || v31 != 1 && v31 != 2 || v32 != 0 ) /*0x1023d753*/
{
v19[7] = 0; /*0x1023d7c6*/
v19[8] = 0; /*0x1023d7c9*/
return 0; /*0x1023d7d5*/
}
if ( v31 == 1 ) /*0x1023d758*/
{
v19[7] = v4 + v25 + v29; /*0x1023d762*/
v19[8] = v26; /*0x1023d765*/
return 0; /*0x1023d768*/
}
if ( (sub_10025F10(a1: v27 - (v29 + v25), a2: v29 + v25 + v4, a3: (int *)&v30) & 0x80000000) == 0 ) /*0x1023d78e*/
{
v28 = v30; /*0x1023d798*/
if ( *(_DWORD *)(a2 + 24) < v30 ) /*0x1023d79f*/
return -1; /*0x1023d7a4*/
v19[7] = v30 + *(_DWORD *)(a2 + 20); /*0x1023d7b1*/
v19[8] = *(_DWORD *)(a2 + 24) - v28; /*0x1023d7b9*/
return 0; /*0x1023d7ab*/
}
}
return -28; /*0x1023d62a*/
}
return result; /*0x1023d62b*/
}
