// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026120
// address: 0x10026120
// end: 0x10026322
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10026120@<eax>(unsigned int a1@<eax>, int a2, unsigned int a3, unsigned int *a4)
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

v4 = a3; /*0x10026124*/
v6 = sub_10025F10(a1, a2: a3, (int *)&a3); /*0x10026133*/
if ( v6 < 0 || a3 > a1 ) /*0x10026149*/
return -28; /*0x10026318*/
v7 = v6; /*0x1002615c*/
v8 = sub_10025F10(a1: a3 - v6, a2: v6 + v4, a3: (int *)&v30); /*0x1002615e*/
if ( v8 < 0 ) /*0x10026168*/
return -28; /*0x10026168*/
v10 = v8 + v7; /*0x1002617f*/
v11 = a3 - v10; /*0x1002618a*/
*a4 = v30; /*0x1002618f*/
v12 = sub_10025F10(a1: v11, a2: v10 + v4, a3: (int *)&v29); /*0x10026191*/
if ( v12 < 0 ) /*0x1002619b*/
return -28; /*0x1002619b*/
if ( v29 > a3 ) /*0x100261a5*/
return -28; /*0x100261a5*/
v13 = v12 + v10; /*0x100261a7*/
v14 = sub_10025F10(a1: v29 - v13, a2: v13 + v4, a3: (int *)&v30); /*0x100261b3*/
if ( v14 < 0 ) /*0x100261bf*/
return -28; /*0x100261bf*/
v15 = v30; /*0x100261c1*/
v16 = v29; /*0x100261c5*/
v17 = v13 + v30 + v14; /*0x100261cc*/
v31 = v17; /*0x100261d0*/
if ( v17 > v29 ) /*0x100261d4*/
return -28; /*0x100261d4*/
if ( v30 != 0 ) /*0x100261d8*/
{
v18 = v13 + v14; /*0x100261da*/
v19 = a4; /*0x100261dc*/
a4[3] = v4 + v18; /*0x100261e2*/
v19[4] = v15; /*0x100261e5*/
}
else
{
v20 = a4; /*0x100261ea*/
a4[3] = 0; /*0x100261ee*/
v20[4] = 0; /*0x100261f1*/
v19 = v20; /*0x100261f4*/
}
v21 = sub_10025F10(a1: v16 - v17, a2: v17 + v4, a3: (int *)&v30); /*0x10026200*/
if ( v21 < 0 ) /*0x1002620a*/
return -28; /*0x1002620a*/
v22 = v30; /*0x10026210*/
v23 = v29; /*0x10026218*/
if ( v31 + v30 + v21 > v29 ) /*0x10026223*/
return -28; /*0x10026223*/
if ( v30 != 0 ) /*0x1002622d*/
{
v19[5] = v4 + v31 + v21; /*0x10026233*/
v19[6] = v22; /*0x10026236*/
}
else
{
v19[5] = 0; /*0x1002623b*/
v19[6] = 0; /*0x1002623e*/
}
result = sub_101CE5A0(); /*0x10026243*/
v32 = result; /*0x1002624a*/
if ( result >= 0 ) /*0x1002624e*/
{
v24 = a3 - v23; /*0x10026258*/
v25 = sub_10025F10(a1: a3 - v23, a2: v4 + v23, a3: (int *)&v31); /*0x1002625d*/
if ( v25 >= 0 ) /*0x10026269*/
{
v26 = v24 - v25; /*0x1002626f*/
v27 = a3; /*0x10026271*/
v19[1] = v4; /*0x10026275*/
v19[2] = v27; /*0x10026278*/
if ( v26 == 0 || v31 != 1 && v31 != 2 || v32 != 0 ) /*0x10026293*/
{
v19[7] = 0; /*0x10026306*/
v19[8] = 0; /*0x10026309*/
return 0; /*0x10026315*/
}
if ( v31 == 1 ) /*0x10026298*/
{
v19[7] = v4 + v25 + v29; /*0x100262a2*/
v19[8] = v26; /*0x100262a5*/
return 0; /*0x100262a8*/
}
if ( (sub_10025F10(a1: v27 - (v29 + v25), a2: v29 + v25 + v4, a3: (int *)&v30) & 0x80000000) == 0 ) /*0x100262ce*/
{
v28 = v30; /*0x100262d8*/
if ( *(_DWORD *)(a2 + 24) < v30 ) /*0x100262df*/
return -1; /*0x100262e4*/
v19[7] = v30 + *(_DWORD *)(a2 + 20); /*0x100262f1*/
v19[8] = *(_DWORD *)(a2 + 24) - v28; /*0x100262f9*/
return 0; /*0x100262eb*/
}
}
return -28; /*0x1002616a*/
}
return result; /*0x1002616b*/
}
