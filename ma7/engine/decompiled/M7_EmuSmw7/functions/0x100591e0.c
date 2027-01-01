// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100591E0
// address: 0x100591e0
// end: 0x1005950e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100591E0(int a1, int a2, int a3, int a4, _DWORD *a5)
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
bool v17; // zf
int v18; // eax
int v19; // edx
int v20; // eax
char v21; // al
int v22; // ecx
int *v23; // ecx
int v24; // esi
int v25; // eax
int *v26; // ecx
int v27; // edi
int *v28; // ecx
int v29; // ecx

v5 = 16 * a1 + a2; /*0x100591f1*/
v6 = dword_107EBB78; /*0x100591f8*/
v7 = dword_107EBB78 + 12 * v5 + 3220; /*0x10059202*/
*a5 = 1; /*0x10059215*/
a5[1] = 0; /*0x10059218*/
a5[2] = 0; /*0x1005921b*/
if ( a4 == 1 ) /*0x1005921e*/
{
v14 = a3; /*0x10059377*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x1005937b*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x1005938c*/
{
v17 = *(_BYTE *)(v7 + 4) == 64; /*0x1005938e*/
*(_DWORD *)(v7 + 8) = 0; /*0x10059392*/
if ( v17 ) /*0x10059399*/
{
*(_DWORD *)v7 = a4; /*0x1005939f*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x100593a8*/
*(_DWORD *)(v18 + 12) = 1; /*0x100593af*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x100593b2*/
*(_DWORD *)(v18 + 8) = v16; /*0x100593b6*/
a5[1] = v19; /*0x100593b9*/
LOBYTE(v9) = *((_BYTE *)sub_10058DD0(result: (_DWORD *)v18) + 20) - 64; /*0x100593c5*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x100593c7*/
return v9; /*0x100593d1*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x100593d9*/
*a5 = 3; /*0x100593e0*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x100593eb*/
sub_10058E10(result: (_DWORD *)v20); /*0x100593ee*/
}
*(_DWORD *)v7 = a4; /*0x100593fc*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x100593fe*/
if ( (v21 & 0xC0) == 0x80 ) /*0x10059414*/
{
v25 = v6 + 24 * (v21 & 0x3F) + 4; /*0x10059465*/
*a5 = 3; /*0x10059469*/
a5[2] = *(unsigned __int8 *)(v25 + 20); /*0x10059474*/
sub_10058E10(result: (_DWORD *)v25); /*0x10059477*/
}
else if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x10059419*/
{
v9 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x10059421*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x1005942c*/
v22 = *(_DWORD *)v9; /*0x1005942f*/
*(_DWORD *)(v9 + 16) = 1; /*0x10059431*/
**(_DWORD **)(v9 + 4) = v22; /*0x10059437*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1005943e*/
v23 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x10059447*/
*v23 = v9; /*0x1005944a*/
*(_DWORD *)(v9 + 4) = v23; /*0x1005944c*/
v24 = *(_DWORD *)(v6 + 13760); /*0x1005944f*/
*(_DWORD *)(v24 + 4) = v9; /*0x10059456*/
*(_DWORD *)v9 = v24; /*0x10059459*/
return v9; /*0x1005945e*/
}
v9 = **(_DWORD **)(v6 + 13744); /*0x10059487*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x1005948f*/
v9 = *(_DWORD *)v9; /*0x10059491*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x10059497*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1005949d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x100594a5*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x100594a7*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x100594c4*/
}
v26 = *(int **)(v9 + 4); /*0x100594cb*/
v27 = *(_DWORD *)v9; /*0x100594ce*/
*(_DWORD *)(v9 + 16) = 1; /*0x100594d0*/
*v26 = v27; /*0x100594d3*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100594da*/
v28 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x100594e3*/
*v28 = v9; /*0x100594e6*/
*(_DWORD *)(v9 + 4) = v28; /*0x100594e8*/
v29 = *(_DWORD *)(v6 + 13760); /*0x100594eb*/
*(_DWORD *)(v29 + 4) = v9; /*0x100594f1*/
*(_DWORD *)v9 = v29; /*0x100594f4*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) - 64; /*0x100594fd*/
*(_DWORD *)(v9 + 8) = v16; /*0x10059506*/
*(_DWORD *)(v9 + 12) = 1; /*0x10059509*/
return v9; /*0x10059509*/
}
if ( a4 == 2 ) /*0x10059225*/
{
v14 = a3; /*0x1005932a*/
v15 = byte_10335BE8[a3]; /*0x1005932e*/
if ( v15 != 0 ) /*0x10059336*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x1005933f*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x10059346*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x10059362*/
v14 = (unsigned __int8)byte_10335B68[a3]; /*0x10059369*/
}
}
goto LABEL_20; /*0x10059352*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x10059232*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x10059238*/
if ( *(_BYTE *)(v7 + 4) == 64 ) /*0x1005923f*/
{
*a5 = 2; /*0x10059241*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x10059257*/
++*(_DWORD *)(v7 + 8); /*0x1005925a*/
LOBYTE(v9) = (unsigned __int8)sub_10058DD0(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x10059261*/
return v9; /*0x10059261*/
}
*a5 = 3; /*0x1005926a*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x10059275*/
sub_10058E10(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x10059278*/
}
v10 = v5 + (a3 << 6); /*0x10059289*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x1005928b*/
v9 = **(_DWORD **)(v6 + 13744); /*0x10059299*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x100592a1*/
v9 = *(_DWORD *)v9; /*0x100592a3*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x100592a9*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x100592af*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x100592b7*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x100592b9*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x100592d6*/
}
*(_DWORD *)v7 = 0; /*0x100592dd*/
*(_BYTE *)(v7 + 4) = 64; /*0x100592e3*/
*(_DWORD *)(v7 + 8) = 1; /*0x100592e7*/
v11 = *(_DWORD *)v9; /*0x100592ea*/
*(_DWORD *)(v9 + 16) = 1; /*0x100592ec*/
**(_DWORD **)(v9 + 4) = v11; /*0x100592f2*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100592f9*/
v12 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x10059302*/
*v12 = v9; /*0x10059305*/
*(_DWORD *)(v9 + 4) = v12; /*0x10059307*/
v13 = *(_DWORD *)(v6 + 13760); /*0x1005930a*/
*(_DWORD *)(v13 + 4) = v9; /*0x10059310*/
*(_DWORD *)v9 = v13; /*0x10059313*/
*(_DWORD *)(v9 + 8) = v10; /*0x10059315*/
*(_DWORD *)(v9 + 12) = 0; /*0x10059318*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x1005931f*/
*(_BYTE *)(v7 + 5) = v9; /*0x10059322*/
return v9; /*0x1005925d*/
}
