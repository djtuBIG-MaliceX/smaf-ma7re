// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264E30
// address: 0x10264e30
// end: 0x1026515f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10264E30(int a1, int a2, int a3, int a4, _DWORD *a5)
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

v5 = 16 * a1 + a2; /*0x10264e41*/
v6 = dword_10AAC670; /*0x10264e48*/
v7 = dword_10AAC670 + 12 * v5 + 3220; /*0x10264e52*/
*a5 = 1; /*0x10264e65*/
a5[1] = 0; /*0x10264e68*/
a5[2] = 0; /*0x10264e6b*/
if ( a4 == 1 ) /*0x10264e6e*/
{
v14 = a3; /*0x10264fc5*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x10264fc9*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x10264fda*/
{
v17 = *(_BYTE *)(v7 + 4); /*0x10264fdc*/
*(_DWORD *)(v7 + 8) = 0; /*0x10264fe1*/
if ( v17 == 0 ) /*0x10264fe8*/
{
*(_DWORD *)v7 = a4; /*0x10264fee*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 4; /*0x10264ff7*/
*(_DWORD *)(v18 + 12) = 1; /*0x10264ffb*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x10264ffe*/
*(_DWORD *)(v18 + 8) = v16; /*0x10265002*/
a5[1] = v19; /*0x10265005*/
LOBYTE(v9) = *((_BYTE *)sub_10264D10(result: (_DWORD *)v18) + 20) + 0x80; /*0x10265011*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x10265013*/
return v9; /*0x1026501d*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x10265025*/
*a5 = 3; /*0x1026502c*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x10265037*/
sub_10264DD0(result: (_DWORD *)v20); /*0x1026503a*/
}
*(_DWORD *)v7 = a4; /*0x10265048*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x1026504a*/
if ( (v21 & 0xC0) == 0x80 ) /*0x10265060*/
{
v27 = 3 * (v21 & 0x3F); /*0x10265120*/
v28 = *(unsigned __int8 *)(v6 + 8 * v27 + 24); /*0x10265123*/
v9 = v6 + 8 * v27 + 4; /*0x10265128*/
a5[1] = v28; /*0x1026512c*/
v29 = *(_DWORD *)v9; /*0x1026512f*/
*(_DWORD *)(v9 + 16) = 1; /*0x10265131*/
**(_DWORD **)(v9 + 4) = v29; /*0x10265137*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1026513e*/
v30 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x10265147*/
*v30 = v9; /*0x1026514a*/
*(_DWORD *)(v9 + 4) = v30; /*0x1026514c*/
v31 = *(_DWORD *)(v6 + 13756); /*0x1026514f*/
*(_DWORD *)(v31 + 4) = v9; /*0x10265156*/
*(_DWORD *)v9 = v31; /*0x10265159*/
}
else
{
if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x10265069*/
{
v22 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x10265071*/
*a5 = 3; /*0x10265078*/
a5[2] = *(unsigned __int8 *)(v22 + 20); /*0x10265083*/
sub_10264DD0(result: (_DWORD *)v22); /*0x10265086*/
}
v9 = **(_DWORD **)(v6 + 13740); /*0x10265096*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x1026509e*/
v9 = *(_DWORD *)v9; /*0x102650a0*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x102650a6*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x102650ac*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x102650b4*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x102650b6*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x102650d3*/
}
v23 = *(int **)(v9 + 4); /*0x102650da*/
v24 = *(_DWORD *)v9; /*0x102650dd*/
*(_DWORD *)(v9 + 16) = 1; /*0x102650df*/
*v23 = v24; /*0x102650e2*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x102650e9*/
v25 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x102650f2*/
*v25 = v9; /*0x102650f5*/
*(_DWORD *)(v9 + 4) = v25; /*0x102650f7*/
v26 = *(_DWORD *)(v6 + 13756); /*0x102650fa*/
*(_DWORD *)(v26 + 4) = v9; /*0x10265100*/
*(_DWORD *)v9 = v26; /*0x10265103*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) + 0x80; /*0x1026510c*/
*(_DWORD *)(v9 + 8) = v16; /*0x10265115*/
*(_DWORD *)(v9 + 12) = 1; /*0x10265118*/
}
return v9; /*0x1026511c*/
}
if ( a4 == 2 ) /*0x10264e75*/
{
v14 = a3; /*0x10264f78*/
v15 = byte_10736B48[a3]; /*0x10264f7c*/
if ( v15 != 0 ) /*0x10264f84*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x10264f8d*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x10264f94*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x10264fb0*/
v14 = (unsigned __int8)byte_10736AC8[a3]; /*0x10264fb7*/
}
}
goto LABEL_20; /*0x10264fa0*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x10264e82*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x10264e89*/
if ( *(_BYTE *)(v7 + 4) == 0 ) /*0x10264e90*/
{
*a5 = 2; /*0x10264e92*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x10264ea2*/
++*(_DWORD *)(v7 + 8); /*0x10264ea5*/
LOBYTE(v9) = (unsigned __int8)sub_10264D10(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x10264eac*/
return v9; /*0x10264eac*/
}
*a5 = 3; /*0x10264eb8*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x10264ec3*/
sub_10264DD0(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x10264ec6*/
}
v10 = v5 + (a3 << 6); /*0x10264ed7*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x10264ed9*/
v9 = **(_DWORD **)(v6 + 13740); /*0x10264ee7*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x10264eef*/
v9 = *(_DWORD *)v9; /*0x10264ef1*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x10264ef7*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x10264efd*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x10264f05*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x10264f07*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x10264f24*/
}
*(_DWORD *)v7 = 0; /*0x10264f2b*/
*(_BYTE *)(v7 + 4) = 0; /*0x10264f31*/
*(_DWORD *)(v7 + 8) = 1; /*0x10264f35*/
v11 = *(_DWORD *)v9; /*0x10264f38*/
*(_DWORD *)(v9 + 16) = 1; /*0x10264f3a*/
**(_DWORD **)(v9 + 4) = v11; /*0x10264f40*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x10264f47*/
v12 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x10264f50*/
*v12 = v9; /*0x10264f53*/
*(_DWORD *)(v9 + 4) = v12; /*0x10264f55*/
v13 = *(_DWORD *)(v6 + 13756); /*0x10264f58*/
*(_DWORD *)(v13 + 4) = v9; /*0x10264f5e*/
*(_DWORD *)v9 = v13; /*0x10264f61*/
*(_DWORD *)(v9 + 8) = v10; /*0x10264f63*/
*(_DWORD *)(v9 + 12) = 0; /*0x10264f66*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x10264f6d*/
*(_BYTE *)(v7 + 5) = v9; /*0x10264f70*/
return v9; /*0x10264ea8*/
}
