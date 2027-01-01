// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0FB0
// address: 0x100c0fb0
// end: 0x100c12de
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100C0FB0(int a1, int a2, int a3, int a4, _DWORD *a5)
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

v5 = 16 * a1 + a2; /*0x100c0fc1*/
v6 = dword_109916C8; /*0x100c0fc8*/
v7 = dword_109916C8 + 12 * v5 + 3220; /*0x100c0fd2*/
*a5 = 1; /*0x100c0fe5*/
a5[1] = 0; /*0x100c0fe8*/
a5[2] = 0; /*0x100c0feb*/
if ( a4 == 1 ) /*0x100c0fee*/
{
v14 = a3; /*0x100c1147*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x100c114b*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x100c115c*/
{
v17 = *(_BYTE *)(v7 + 4) == 64; /*0x100c115e*/
*(_DWORD *)(v7 + 8) = 0; /*0x100c1162*/
if ( v17 ) /*0x100c1169*/
{
*(_DWORD *)v7 = a4; /*0x100c116f*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x100c1178*/
*(_DWORD *)(v18 + 12) = 1; /*0x100c117f*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x100c1182*/
*(_DWORD *)(v18 + 8) = v16; /*0x100c1186*/
a5[1] = v19; /*0x100c1189*/
LOBYTE(v9) = *((_BYTE *)sub_100C0BA0(result: (_DWORD *)v18) + 20) - 64; /*0x100c1195*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x100c1197*/
return v9; /*0x100c11a1*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x100c11a9*/
*a5 = 3; /*0x100c11b0*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x100c11bb*/
sub_100C0BE0(result: (_DWORD *)v20); /*0x100c11be*/
}
*(_DWORD *)v7 = a4; /*0x100c11cc*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x100c11ce*/
if ( (v21 & 0xC0) == 0x80 ) /*0x100c11e4*/
{
v25 = v6 + 24 * (v21 & 0x3F) + 4; /*0x100c1235*/
*a5 = 3; /*0x100c1239*/
a5[2] = *(unsigned __int8 *)(v25 + 20); /*0x100c1244*/
sub_100C0BE0(result: (_DWORD *)v25); /*0x100c1247*/
}
else if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x100c11e9*/
{
v9 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x100c11f1*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x100c11fc*/
v22 = *(_DWORD *)v9; /*0x100c11ff*/
*(_DWORD *)(v9 + 16) = 1; /*0x100c1201*/
**(_DWORD **)(v9 + 4) = v22; /*0x100c1207*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100c120e*/
v23 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x100c1217*/
*v23 = v9; /*0x100c121a*/
*(_DWORD *)(v9 + 4) = v23; /*0x100c121c*/
v24 = *(_DWORD *)(v6 + 13760); /*0x100c121f*/
*(_DWORD *)(v24 + 4) = v9; /*0x100c1226*/
*(_DWORD *)v9 = v24; /*0x100c1229*/
return v9; /*0x100c122e*/
}
v9 = **(_DWORD **)(v6 + 13744); /*0x100c1257*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x100c125f*/
v9 = *(_DWORD *)v9; /*0x100c1261*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x100c1267*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x100c126d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x100c1275*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x100c1277*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x100c1294*/
}
v26 = *(int **)(v9 + 4); /*0x100c129b*/
v27 = *(_DWORD *)v9; /*0x100c129e*/
*(_DWORD *)(v9 + 16) = 1; /*0x100c12a0*/
*v26 = v27; /*0x100c12a3*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100c12aa*/
v28 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x100c12b3*/
*v28 = v9; /*0x100c12b6*/
*(_DWORD *)(v9 + 4) = v28; /*0x100c12b8*/
v29 = *(_DWORD *)(v6 + 13760); /*0x100c12bb*/
*(_DWORD *)(v29 + 4) = v9; /*0x100c12c1*/
*(_DWORD *)v9 = v29; /*0x100c12c4*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) - 64; /*0x100c12cd*/
*(_DWORD *)(v9 + 8) = v16; /*0x100c12d6*/
*(_DWORD *)(v9 + 12) = 1; /*0x100c12d9*/
return v9; /*0x100c12d9*/
}
if ( a4 == 2 ) /*0x100c0ff5*/
{
v14 = a3; /*0x100c10fa*/
v15 = byte_104027B8[a3]; /*0x100c10fe*/
if ( v15 != 0 ) /*0x100c1106*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x100c110f*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x100c1116*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x100c1132*/
v14 = (unsigned __int8)byte_10402738[a3]; /*0x100c1139*/
}
}
goto LABEL_20; /*0x100c1122*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x100c1002*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x100c1008*/
if ( *(_BYTE *)(v7 + 4) == 64 ) /*0x100c100f*/
{
*a5 = 2; /*0x100c1011*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x100c1027*/
++*(_DWORD *)(v7 + 8); /*0x100c102a*/
LOBYTE(v9) = (unsigned __int8)sub_100C0BA0(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x100c1031*/
return v9; /*0x100c1031*/
}
*a5 = 3; /*0x100c103a*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x100c1045*/
sub_100C0BE0(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x100c1048*/
}
v10 = v5 + (a3 << 6); /*0x100c1059*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x100c105b*/
v9 = **(_DWORD **)(v6 + 13744); /*0x100c1069*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x100c1071*/
v9 = *(_DWORD *)v9; /*0x100c1073*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x100c1079*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x100c107f*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x100c1087*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x100c1089*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x100c10a6*/
}
*(_DWORD *)v7 = 0; /*0x100c10ad*/
*(_BYTE *)(v7 + 4) = 64; /*0x100c10b3*/
*(_DWORD *)(v7 + 8) = 1; /*0x100c10b7*/
v11 = *(_DWORD *)v9; /*0x100c10ba*/
*(_DWORD *)(v9 + 16) = 1; /*0x100c10bc*/
**(_DWORD **)(v9 + 4) = v11; /*0x100c10c2*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100c10c9*/
v12 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x100c10d2*/
*v12 = v9; /*0x100c10d5*/
*(_DWORD *)(v9 + 4) = v12; /*0x100c10d7*/
v13 = *(_DWORD *)(v6 + 13760); /*0x100c10da*/
*(_DWORD *)(v13 + 4) = v9; /*0x100c10e0*/
*(_DWORD *)v9 = v13; /*0x100c10e3*/
*(_DWORD *)(v9 + 8) = v10; /*0x100c10e5*/
*(_DWORD *)(v9 + 12) = 0; /*0x100c10e8*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x100c10ef*/
*(_BYTE *)(v7 + 5) = v9; /*0x100c10f2*/
return v9; /*0x100c102d*/
}
