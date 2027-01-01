// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0C80
// address: 0x100c0c80
// end: 0x100c0faf
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100C0C80(int a1, int a2, int a3, int a4, _DWORD *a5)
{
int v5; // ebx
int v6; // esi
int v7; // edi
int v8; // eax
int v9; // eax
int v10; // ecx
int v11; // ebx
int *v12; // edx
int v13; // esi
int v14; // eax
unsigned __int8 v15; // cl
int v16; // ebx
char v17; // al
int v18; // eax
int v19; // edx
int v20; // eax
char v21; // al
int v22; // eax
int *v23; // ecx
int v24; // edi
int *v25; // ecx
int v26; // ecx
int v27; // eax
int v28; // ecx
int v29; // ecx
int *v30; // ecx
int v31; // esi

v5 = 16 * a1 + a2; /*0x100c0c91*/
v6 = dword_109916C8; /*0x100c0c98*/
v7 = dword_109916C8 + 12 * v5 + 3220; /*0x100c0ca2*/
*a5 = 1; /*0x100c0cb5*/
a5[1] = 0; /*0x100c0cb8*/
a5[2] = 0; /*0x100c0cbb*/
if ( a4 == 1 ) /*0x100c0cbe*/
{
v14 = a3; /*0x100c0e15*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x100c0e19*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x100c0e2a*/
{
v17 = *(_BYTE *)(v7 + 4); /*0x100c0e2c*/
*(_DWORD *)(v7 + 8) = 0; /*0x100c0e31*/
if ( v17 == 0 ) /*0x100c0e38*/
{
*(_DWORD *)v7 = a4; /*0x100c0e3e*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 4; /*0x100c0e47*/
*(_DWORD *)(v18 + 12) = 1; /*0x100c0e4b*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x100c0e4e*/
*(_DWORD *)(v18 + 8) = v16; /*0x100c0e52*/
a5[1] = v19; /*0x100c0e55*/
LOBYTE(v9) = *((_BYTE *)sub_100C0B60(result: (_DWORD *)v18) + 20) + 0x80; /*0x100c0e61*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x100c0e63*/
return v9; /*0x100c0e6d*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x100c0e75*/
*a5 = 3; /*0x100c0e7c*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x100c0e87*/
sub_100C0C20(result: (_DWORD *)v20); /*0x100c0e8a*/
}
*(_DWORD *)v7 = a4; /*0x100c0e98*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x100c0e9a*/
if ( (v21 & 0xC0) == 0x80 ) /*0x100c0eb0*/
{
v27 = 3 * (v21 & 0x3F); /*0x100c0f70*/
v28 = *(unsigned __int8 *)(v6 + 8 * v27 + 24); /*0x100c0f73*/
v9 = v6 + 8 * v27 + 4; /*0x100c0f78*/
a5[1] = v28; /*0x100c0f7c*/
v29 = *(_DWORD *)v9; /*0x100c0f7f*/
*(_DWORD *)(v9 + 16) = 1; /*0x100c0f81*/
**(_DWORD **)(v9 + 4) = v29; /*0x100c0f87*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100c0f8e*/
v30 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x100c0f97*/
*v30 = v9; /*0x100c0f9a*/
*(_DWORD *)(v9 + 4) = v30; /*0x100c0f9c*/
v31 = *(_DWORD *)(v6 + 13756); /*0x100c0f9f*/
*(_DWORD *)(v31 + 4) = v9; /*0x100c0fa6*/
*(_DWORD *)v9 = v31; /*0x100c0fa9*/
}
else
{
if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x100c0eb9*/
{
v22 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x100c0ec1*/
*a5 = 3; /*0x100c0ec8*/
a5[2] = *(unsigned __int8 *)(v22 + 20); /*0x100c0ed3*/
sub_100C0C20(result: (_DWORD *)v22); /*0x100c0ed6*/
}
v9 = **(_DWORD **)(v6 + 13740); /*0x100c0ee6*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x100c0eee*/
v9 = *(_DWORD *)v9; /*0x100c0ef0*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x100c0ef6*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x100c0efc*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x100c0f04*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x100c0f06*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x100c0f23*/
}
v23 = *(int **)(v9 + 4); /*0x100c0f2a*/
v24 = *(_DWORD *)v9; /*0x100c0f2d*/
*(_DWORD *)(v9 + 16) = 1; /*0x100c0f2f*/
*v23 = v24; /*0x100c0f32*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100c0f39*/
v25 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x100c0f42*/
*v25 = v9; /*0x100c0f45*/
*(_DWORD *)(v9 + 4) = v25; /*0x100c0f47*/
v26 = *(_DWORD *)(v6 + 13756); /*0x100c0f4a*/
*(_DWORD *)(v26 + 4) = v9; /*0x100c0f50*/
*(_DWORD *)v9 = v26; /*0x100c0f53*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) + 0x80; /*0x100c0f5c*/
*(_DWORD *)(v9 + 8) = v16; /*0x100c0f65*/
*(_DWORD *)(v9 + 12) = 1; /*0x100c0f68*/
}
return v9; /*0x100c0f6c*/
}
if ( a4 == 2 ) /*0x100c0cc5*/
{
v14 = a3; /*0x100c0dc8*/
v15 = byte_104027B8[a3]; /*0x100c0dcc*/
if ( v15 != 0 ) /*0x100c0dd4*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x100c0ddd*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x100c0de4*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x100c0e00*/
v14 = (unsigned __int8)byte_10402738[a3]; /*0x100c0e07*/
}
}
goto LABEL_20; /*0x100c0df0*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x100c0cd2*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x100c0cd9*/
if ( *(_BYTE *)(v7 + 4) == 0 ) /*0x100c0ce0*/
{
*a5 = 2; /*0x100c0ce2*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x100c0cf2*/
++*(_DWORD *)(v7 + 8); /*0x100c0cf5*/
LOBYTE(v9) = (unsigned __int8)sub_100C0B60(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x100c0cfc*/
return v9; /*0x100c0cfc*/
}
*a5 = 3; /*0x100c0d08*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x100c0d13*/
sub_100C0C20(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x100c0d16*/
}
v10 = v5 + (a3 << 6); /*0x100c0d27*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x100c0d29*/
v9 = **(_DWORD **)(v6 + 13740); /*0x100c0d37*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x100c0d3f*/
v9 = *(_DWORD *)v9; /*0x100c0d41*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x100c0d47*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x100c0d4d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x100c0d55*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x100c0d57*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x100c0d74*/
}
*(_DWORD *)v7 = 0; /*0x100c0d7b*/
*(_BYTE *)(v7 + 4) = 0; /*0x100c0d81*/
*(_DWORD *)(v7 + 8) = 1; /*0x100c0d85*/
v11 = *(_DWORD *)v9; /*0x100c0d88*/
*(_DWORD *)(v9 + 16) = 1; /*0x100c0d8a*/
**(_DWORD **)(v9 + 4) = v11; /*0x100c0d90*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100c0d97*/
v12 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x100c0da0*/
*v12 = v9; /*0x100c0da3*/
*(_DWORD *)(v9 + 4) = v12; /*0x100c0da5*/
v13 = *(_DWORD *)(v6 + 13756); /*0x100c0da8*/
*(_DWORD *)(v13 + 4) = v9; /*0x100c0dae*/
*(_DWORD *)v9 = v13; /*0x100c0db1*/
*(_DWORD *)(v9 + 8) = v10; /*0x100c0db3*/
*(_DWORD *)(v9 + 12) = 0; /*0x100c0db6*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x100c0dbd*/
*(_BYTE *)(v7 + 5) = v9; /*0x100c0dc0*/
return v9; /*0x100c0cf8*/
}
