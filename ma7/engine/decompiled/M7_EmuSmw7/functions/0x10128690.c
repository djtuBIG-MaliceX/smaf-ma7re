// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128690
// address: 0x10128690
// end: 0x101287e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10128690(int a1, int a2, int a3)
{
int v3; // eax
int v4; // esi
int v5; // edx
int v6; // eax
int v7; // eax
int v9; // ecx
int v10; // eax
char *v11; // eax
unsigned __int8 v12; // cl
char v13; // bl
char v14; // cl
unsigned __int8 v15; // dl
int v16; // ecx
char v17; // bl
char *v18; // ecx
char v19; // al
_DWORD *v20; // eax
int v21; // esi
_DWORD *v22; // eax

v3 = 16 * a1 + a2; /*0x1012869c*/
v4 = dword_109D1930; /*0x1012869f*/
v5 = dword_109D1930 + 12 * v3 + 3220; /*0x101286b0*/
if ( *(_DWORD *)v5 == 1 ) /*0x101286b8*/
{
v18 = (char *)(dword_109D1930 + (a3 << 6) + v3 + 3988); /*0x1012878b*/
if ( *v18 >= 0 ) /*0x10128796*/
return -1; /*0x101287a0*/
v19 = *v18 & 0x7F; /*0x101287a1*/
*v18 = v19; /*0x101287a3*/
v14 = v19; /*0x101287a5*/
goto LABEL_19; /*0x101287a5*/
}
if ( *(_DWORD *)(dword_109D1930 + 12 * v3 + 3220) != 2 ) /*0x101286bf*/
{
v6 = *(_DWORD *)(dword_109D1930 + 12 * v3 + 3228); /*0x101286c1*/
if ( v6 <= 0 ) /*0x101286c6*/
return -1; /*0x101286c6*/
v7 = v6 - 1; /*0x101286c8*/
*(_DWORD *)(v5 + 8) = v7; /*0x101286cb*/
if ( v7 > 0 ) /*0x101286ce*/
return -1; /*0x101286ce*/
v9 = *(unsigned __int8 *)(v5 + 5); /*0x101286d7*/
v10 = *(unsigned __int8 *)(v5 + 4); /*0x101286db*/
goto LABEL_20; /*0x101286df*/
}
if ( *(_DWORD *)dword_109D1930 != 1 ) /*0x101286e7*/
{
v15 = byte_104CF380[a3]; /*0x1012872b*/
v16 = v3 + (v15 << 6); /*0x10128737*/
if ( v15 != 0 && *(_DWORD *)(dword_109D1930 + 4 * v16 + 12204) != v3 + (a3 << 6) ) /*0x1012874d*/
return -1; /*0x1012874d*/
v11 = (char *)(dword_109D1930 + ((unsigned __int8)byte_104CF300[a3] << 6) + v3 + 3988); /*0x1012875b*/
if ( *v11 >= 0 ) /*0x10128765*/
return -1; /*0x10128765*/
*(_DWORD *)(dword_109D1930 + 4 * v16 + 12204) = -1; /*0x1012876b*/
LABEL_15:
v17 = *v11 & 0x7F; /*0x10128776*/
*v11 = v17; /*0x1012877b*/
v14 = v17; /*0x1012877d*/
goto LABEL_19; /*0x10128780*/
}
v11 = (char *)(dword_109D1930 + (a3 << 6) + v3 + 3988); /*0x101286f4*/
if ( *v11 >= 0 ) /*0x101286fe*/
return -1; /*0x101286d6*/
v12 = byte_104CF380[a3]; /*0x10128700*/
if ( v12 == 0 ) /*0x10128708*/
goto LABEL_15; /*0x10128708*/
*(_DWORD *)(dword_109D1930 + 4 * v12 + 12180) = -1; /*0x1012870d*/
v13 = *v11 & 0x7F; /*0x1012871a*/
*v11 = v13; /*0x1012871d*/
v14 = v13; /*0x1012871f*/
LABEL_19:
v10 = v14 & 0x40; /*0x101287a8*/
v9 = v14 & 0x3F; /*0x101287ad*/
LABEL_20:
if ( v10 != 0 ) /*0x101287b2*/
{
v22 = (_DWORD *)(v4 + 24 * v9 + 1612); /*0x101287cd*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 1632) + 64; /*0x101287d8*/
sub_10127FD0(result: v22); /*0x101287db*/
}
else
{
v20 = (_DWORD *)(v4 + 24 * v9 + 4); /*0x101287b7*/
v21 = *(unsigned __int8 *)(v4 + 24 * v9 + 24); /*0x101287bb*/
sub_10127F90(result: v20); /*0x101287bf*/
}
return v21; /*0x101286d0*/
}
