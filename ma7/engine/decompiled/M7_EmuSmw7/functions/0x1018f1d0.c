// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F1D0
// address: 0x1018f1d0
// end: 0x1018f4ff
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1018F1D0(int a1, int a2, int a3, int a4, _DWORD *a5)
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

v5 = 16 * a1 + a2; /*0x1018f1e1*/
v6 = dword_10A11B98; /*0x1018f1e8*/
v7 = dword_10A11B98 + 12 * v5 + 3220; /*0x1018f1f2*/
*a5 = 1; /*0x1018f205*/
a5[1] = 0; /*0x1018f208*/
a5[2] = 0; /*0x1018f20b*/
if ( a4 == 1 ) /*0x1018f20e*/
{
v14 = a3; /*0x1018f365*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x1018f369*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x1018f37a*/
{
v17 = *(_BYTE *)(v7 + 4); /*0x1018f37c*/
*(_DWORD *)(v7 + 8) = 0; /*0x1018f381*/
if ( v17 == 0 ) /*0x1018f388*/
{
*(_DWORD *)v7 = a4; /*0x1018f38e*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 4; /*0x1018f397*/
*(_DWORD *)(v18 + 12) = 1; /*0x1018f39b*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x1018f39e*/
*(_DWORD *)(v18 + 8) = v16; /*0x1018f3a2*/
a5[1] = v19; /*0x1018f3a5*/
LOBYTE(v9) = *((_BYTE *)sub_1018F0B0(result: (_DWORD *)v18) + 20) + 0x80; /*0x1018f3b1*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x1018f3b3*/
return v9; /*0x1018f3bd*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x1018f3c5*/
*a5 = 3; /*0x1018f3cc*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x1018f3d7*/
sub_1018F170(result: (_DWORD *)v20); /*0x1018f3da*/
}
*(_DWORD *)v7 = a4; /*0x1018f3e8*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x1018f3ea*/
if ( (v21 & 0xC0) == 0x80 ) /*0x1018f400*/
{
v27 = 3 * (v21 & 0x3F); /*0x1018f4c0*/
v28 = *(unsigned __int8 *)(v6 + 8 * v27 + 24); /*0x1018f4c3*/
v9 = v6 + 8 * v27 + 4; /*0x1018f4c8*/
a5[1] = v28; /*0x1018f4cc*/
v29 = *(_DWORD *)v9; /*0x1018f4cf*/
*(_DWORD *)(v9 + 16) = 1; /*0x1018f4d1*/
**(_DWORD **)(v9 + 4) = v29; /*0x1018f4d7*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1018f4de*/
v30 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x1018f4e7*/
*v30 = v9; /*0x1018f4ea*/
*(_DWORD *)(v9 + 4) = v30; /*0x1018f4ec*/
v31 = *(_DWORD *)(v6 + 13756); /*0x1018f4ef*/
*(_DWORD *)(v31 + 4) = v9; /*0x1018f4f6*/
*(_DWORD *)v9 = v31; /*0x1018f4f9*/
}
else
{
if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x1018f409*/
{
v22 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x1018f411*/
*a5 = 3; /*0x1018f418*/
a5[2] = *(unsigned __int8 *)(v22 + 20); /*0x1018f423*/
sub_1018F170(result: (_DWORD *)v22); /*0x1018f426*/
}
v9 = **(_DWORD **)(v6 + 13740); /*0x1018f436*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x1018f43e*/
v9 = *(_DWORD *)v9; /*0x1018f440*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x1018f446*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1018f44c*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x1018f454*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x1018f456*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x1018f473*/
}
v23 = *(int **)(v9 + 4); /*0x1018f47a*/
v24 = *(_DWORD *)v9; /*0x1018f47d*/
*(_DWORD *)(v9 + 16) = 1; /*0x1018f47f*/
*v23 = v24; /*0x1018f482*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1018f489*/
v25 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x1018f492*/
*v25 = v9; /*0x1018f495*/
*(_DWORD *)(v9 + 4) = v25; /*0x1018f497*/
v26 = *(_DWORD *)(v6 + 13756); /*0x1018f49a*/
*(_DWORD *)(v26 + 4) = v9; /*0x1018f4a0*/
*(_DWORD *)v9 = v26; /*0x1018f4a3*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) + 0x80; /*0x1018f4ac*/
*(_DWORD *)(v9 + 8) = v16; /*0x1018f4b5*/
*(_DWORD *)(v9 + 12) = 1; /*0x1018f4b8*/
}
return v9; /*0x1018f4bc*/
}
if ( a4 == 2 ) /*0x1018f215*/
{
v14 = a3; /*0x1018f318*/
v15 = byte_1059BF48[a3]; /*0x1018f31c*/
if ( v15 != 0 ) /*0x1018f324*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x1018f32d*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x1018f334*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x1018f350*/
v14 = (unsigned __int8)byte_1059BEC8[a3]; /*0x1018f357*/
}
}
goto LABEL_20; /*0x1018f340*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x1018f222*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x1018f229*/
if ( *(_BYTE *)(v7 + 4) == 0 ) /*0x1018f230*/
{
*a5 = 2; /*0x1018f232*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x1018f242*/
++*(_DWORD *)(v7 + 8); /*0x1018f245*/
LOBYTE(v9) = (unsigned __int8)sub_1018F0B0(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x1018f24c*/
return v9; /*0x1018f24c*/
}
*a5 = 3; /*0x1018f258*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x1018f263*/
sub_1018F170(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x1018f266*/
}
v10 = v5 + (a3 << 6); /*0x1018f277*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x1018f279*/
v9 = **(_DWORD **)(v6 + 13740); /*0x1018f287*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x1018f28f*/
v9 = *(_DWORD *)v9; /*0x1018f291*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x1018f297*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1018f29d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x1018f2a5*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x1018f2a7*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x1018f2c4*/
}
*(_DWORD *)v7 = 0; /*0x1018f2cb*/
*(_BYTE *)(v7 + 4) = 0; /*0x1018f2d1*/
*(_DWORD *)(v7 + 8) = 1; /*0x1018f2d5*/
v11 = *(_DWORD *)v9; /*0x1018f2d8*/
*(_DWORD *)(v9 + 16) = 1; /*0x1018f2da*/
**(_DWORD **)(v9 + 4) = v11; /*0x1018f2e0*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1018f2e7*/
v12 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x1018f2f0*/
*v12 = v9; /*0x1018f2f3*/
*(_DWORD *)(v9 + 4) = v12; /*0x1018f2f5*/
v13 = *(_DWORD *)(v6 + 13756); /*0x1018f2f8*/
*(_DWORD *)(v13 + 4) = v9; /*0x1018f2fe*/
*(_DWORD *)v9 = v13; /*0x1018f301*/
*(_DWORD *)(v9 + 8) = v10; /*0x1018f303*/
*(_DWORD *)(v9 + 12) = 0; /*0x1018f306*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x1018f30d*/
*(_BYTE *)(v7 + 5) = v9; /*0x1018f310*/
return v9; /*0x1018f248*/
}
