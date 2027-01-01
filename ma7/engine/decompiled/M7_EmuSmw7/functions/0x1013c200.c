// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C200
// address: 0x1013c200
// end: 0x1013c3d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013C200@<eax>(int a1@<eax>, _BYTE *a2, unsigned int *a3, unsigned int *a4)
{
unsigned int v4; // ebp
__int16 v5; // dx
char v6; // al
int result; // eax
char v8; // cl
char v9; // bl
char v10; // dl
int v11; // eax
int v12; // eax
char v13; // cl
int v14; // ebx
unsigned int v15; // edi
unsigned int v16; // esi
int v17; // ecx
unsigned int v18; // eax
_BYTE v19[4]; // [esp+Ch] [ebp-14h] BYREF
char v20; // [esp+10h] [ebp-10h]
int v21; // [esp+14h] [ebp-Ch]
int v22; // [esp+18h] [ebp-8h]
int i; // [esp+1Ch] [ebp-4h]

HIBYTE(v5) = *a2; /*0x1013c22f*/
v4 = a1 * (*(_DWORD *)(dword_109DA89C + 8) / 0x3E8u) /*0x1013c234*/
+ ((unsigned int)((a1 * (*(_DWORD *)(dword_109DA89C + 8) % 0x3E8u) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 6);
LOBYTE(v5) = a2[1]; /*0x1013c236*/
v6 = v5; /*0x1013c239*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x1013c249*/
return -3; /*0x1013c255*/
v8 = v5 & 0x18; /*0x1013c258*/
v19[0] = v5 & 0x18; /*0x1013c25c*/
if ( (v5 & 0x18) != 0 ) /*0x1013c260*/
{
if ( v8 == 16 ) /*0x1013c265*/
{
v9 = 1; /*0x1013c27c*/
}
else
{
if ( v8 != 24 ) /*0x1013c26a*/
return -3; /*0x1013c277*/
v9 = 0; /*0x1013c278*/
}
}
else
{
v9 = 2; /*0x1013c280*/
}
v10 = v5 & 6; /*0x1013c284*/
v11 = (v6 & 6) - 2; /*0x1013c289*/
v19[1] = v10; /*0x1013c290*/
if ( v11 != 0 ) /*0x1013c294*/
{
v12 = v11 - 2; /*0x1013c296*/
if ( v12 != 0 ) /*0x1013c299*/
{
if ( v12 != 2 ) /*0x1013c29e*/
return -3; /*0x1013c29e*/
v13 = 0; /*0x1013c2a0*/
}
else
{
v13 = 1; /*0x1013c2a4*/
}
}
else
{
v13 = 2; /*0x1013c2a8*/
}
v19[2] = v13 + 3 * v9; /*0x1013c2b5*/
if ( v10 == 6 ) /*0x1013c2b9*/
{
v21 = 12; /*0x1013c2bb*/
v22 = 384; /*0x1013c2c3*/
}
else if ( v9 != 0 ) /*0x1013c2d3*/
{
v21 = 72; /*0x1013c2e7*/
v22 = 576; /*0x1013c2ef*/
}
else
{
v21 = 144; /*0x1013c2d5*/
v22 = 1152; /*0x1013c2dd*/
}
v20 = (a2[2] >> 2) & 3; /*0x1013c305*/
if ( v20 == 3 ) /*0x1013c309*/
return -3; /*0x1013c309*/
v14 = dword_109DA89C; /*0x1013c30f*/
v15 = 0; /*0x1013c316*/
v16 = 0; /*0x1013c318*/
v19[3] = 0; /*0x1013c31c*/
for ( i = 0; v16 < v4; a2 += i ) /*0x1013c325*/
{
if ( sub_1013BD70(a1: a2, a2: (int)v19) != 0 ) /*0x1013c33f*/
{
result = sub_1013BFF0(a1: a2, a2: *(_DWORD *)(v14 + 4) - v15, a3: v17); /*0x1013c34d*/
if ( result < 0 ) /*0x1013c357*/
return result; /*0x1013c357*/
v14 = dword_109DA89C; /*0x1013c359*/
}
v16 += v22; /*0x1013c367*/
v18 = *(_DWORD *)(v14 + 4); /*0x1013c369*/
v15 += i; /*0x1013c36c*/
if ( v15 == v18 ) /*0x1013c370*/
break; /*0x1013c370*/
if ( v15 > v18 ) /*0x1013c372*/
return -3; /*0x1013c3bb*/
}
*a3 = v15; /*0x1013c382*/
if ( v16 <= v4 ) /*0x1013c38a*/
*a4 = 0; /*0x1013c3c0*/
else
*a4 = (1000 * (v16 - v4) + *(_DWORD *)(v14 + 8) - 1) / *(_DWORD *)(v14 + 8); /*0x1013c3a7*/
return 0; /*0x1013c24b*/
}
