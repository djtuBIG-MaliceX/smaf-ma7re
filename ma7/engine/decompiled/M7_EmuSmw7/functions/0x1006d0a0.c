// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D0A0
// address: 0x1006d0a0
// end: 0x1006d270
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006D0A0(int a1, unsigned int *a2, unsigned int *a3)
{
int *v3; // esi
int v4; // ebp
int v5; // eax
int v6; // edi
int v7; // eax
int v8; // ecx
int v9; // edx
unsigned int v10; // edi
int v11; // eax
unsigned __int16 v12; // dx
int v13; // ebx
int v14; // ecx
int result; // eax
int v16; // edx
int v17; // ecx
int v18; // edi
int v19; // ecx
int v20; // eax
int v21; // edi
unsigned __int16 v22; // bx
int v23; // eax
unsigned int v24; // edi
int v25; // eax
int v26; // ecx
int v27; // ebx
int v28; // ebx
int v29; // eax
_BYTE *v30; // ebx
int v31; // ecx
_BYTE *v32; // eax
unsigned __int16 v33; // dx
int v34; // [esp+10h] [ebp-4h]

v3 = (int *)dword_1095A340; /*0x1006d0a4*/
v4 = *(_DWORD *)dword_1095A340; /*0x1006d0aa*/
v5 = 0; /*0x1006d0ad*/
v6 = 0; /*0x1006d0af*/
do /*0x1006d112*/
{
v7 = v6 + v5; /*0x1006d0b1*/
if ( v7 + 8 >= v4 ) /*0x1006d0b8*/
return -3; /*0x1006d0b8*/
v8 = *(_DWORD *)(dword_1095A340 + 4); /*0x1006d0be*/
v9 = *(unsigned __int8 *)(v8 + v7 + 1); /*0x1006d0c1*/
BYTE1(v9) = *(_BYTE *)(v8 + v7); /*0x1006d0c6*/
v10 = ((*(unsigned __int8 *)(v8 + v7 + 2) | (v9 << 8)) << 8) | *(unsigned __int8 *)(v8 + v7 + 3); /*0x1006d0db*/
if ( v10 < 8 ) /*0x1006d0e0*/
return -3; /*0x1006d0e0*/
v11 = v7 + 4; /*0x1006d0e8*/
HIBYTE(v12) = *(_BYTE *)(v8 + v11); /*0x1006d0eb*/
v13 = *(unsigned __int8 *)(v8 + v11 + 2); /*0x1006d0ee*/
v14 = v11 + v8; /*0x1006d0f3*/
v5 = v11 + 4; /*0x1006d0f5*/
v6 = v10 - 8; /*0x1006d0f8*/
LOBYTE(v12) = *(_BYTE *)(v14 + 1); /*0x1006d0fb*/
}
while ( (*(unsigned __int8 *)(v14 + 3) | ((v13 | (v12 << 8)) << 8)) != 0x6D6F6F76 ); /*0x1006d112*/
*(_DWORD *)(dword_1095A340 + 4) += v5; /*0x1006d11d*/
*v3 = v4 - v5; /*0x1006d120*/
result = v6; /*0x1006d122*/
if ( v6 >= 0 ) /*0x1006d124*/
{
v3[11] = v6; /*0x1006d12a*/
result = sub_1006C5F0(); /*0x1006d12d*/
if ( result >= 0 ) /*0x1006d134*/
{
result = sub_1006B710(); /*0x1006d13a*/
if ( result >= 0 ) /*0x1006d141*/
{
v16 = *v3; /*0x1006d14a*/
v17 = 0; /*0x1006d14c*/
v34 = v3[1]; /*0x1006d14e*/
v18 = 0; /*0x1006d152*/
while ( 1 ) /*0x1006d154*/
{
v19 = v18 + v17; /*0x1006d154*/
if ( v19 + 8 >= v3[15] ) /*0x1006d15e*/
break; /*0x1006d15e*/
if ( v19 + 8 >= v16 ) /*0x1006d166*/
break; /*0x1006d166*/
v20 = v3[1]; /*0x1006d16c*/
v21 = *(unsigned __int8 *)(v20 + v19 + 2); /*0x1006d16f*/
HIBYTE(v22) = *(_BYTE *)(v20 + v19); /*0x1006d176*/
v23 = v19 + v20; /*0x1006d179*/
LOBYTE(v22) = *(_BYTE *)(v23 + 1); /*0x1006d17b*/
v24 = *(unsigned __int8 *)(v23 + 3) | ((v21 | (v22 << 8)) << 8); /*0x1006d18c*/
if ( v24 < 8 ) /*0x1006d191*/
break; /*0x1006d191*/
v25 = v3[1]; /*0x1006d197*/
v26 = v19 + 4; /*0x1006d19a*/
v27 = *(unsigned __int8 *)(v25 + v26 + 1); /*0x1006d19d*/
BYTE1(v27) = *(_BYTE *)(v25 + v26); /*0x1006d1a2*/
v28 = *(unsigned __int8 *)(v26 + v25 + 3) | ((*(unsigned __int8 *)(v25 + v26 + 2) | (v27 << 8)) << 8); /*0x1006d1b8*/
v17 = v26 + 4; /*0x1006d1ba*/
v18 = v24 - 8; /*0x1006d1bd*/
if ( v28 == 1937011827 ) /*0x1006d1c6*/
{
v29 = v17 + v3[1]; /*0x1006d1cd*/
v3[1] = v29; /*0x1006d1d4*/
*v3 = v16 - v17; /*0x1006d1d7*/
if ( v18 < 8 ) /*0x1006d1d9*/
return -3; /*0x1006d1d9*/
v30 = (_BYTE *)(v29 + 4); /*0x1006d1df*/
v31 = v18 + v17; /*0x1006d1e5*/
if ( v3[11] < v31 || v3[12] < v31 || v3[13] < v31 || v3[14] < v31 || v3[15] < v31 ) /*0x1006d200*/
return -3; /*0x1006d200*/
v3[1] = v34; /*0x1006d206*/
*v3 = v16; /*0x1006d209*/
result = sub_1006C0D0(); /*0x1006d20b*/
if ( result >= 0 ) /*0x1006d212*/
{
result = sub_1006C1E0(); /*0x1006d214*/
if ( result >= 0 ) /*0x1006d21b*/
{
result = sub_1006C300(); /*0x1006d21d*/
if ( result >= 0 ) /*0x1006d224*/
{
v32 = (_BYTE *)v3[25]; /*0x1006d226*/
HIBYTE(v33) = *v32; /*0x1006d22f*/
LOBYTE(v33) = v32[1]; /*0x1006d231*/
if ( v3[2] != ((unsigned __int8)v32[3] | (((unsigned __int8)v32[2] | (v33 << 8)) << 8)) ) /*0x1006d245*/
return -3; /*0x1006d245*/
return sub_1006CDE0(a1: a2, a2: a3, a3: v30, a4: v18 - 4); /*0x1006d257*/
}
}
}
return result; /*0x1006d264*/
}
}
return -3; /*0x1006d265*/
}
}
}
return result; /*0x1006d25f*/
}
