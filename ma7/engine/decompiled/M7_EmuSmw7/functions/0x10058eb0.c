// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058EB0
// address: 0x10058eb0
// end: 0x100591df
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10058EB0(int a1, int a2, int a3, int a4, _DWORD *a5)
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

v5 = 16 * a1 + a2; /*0x10058ec1*/
v6 = dword_107EBB78; /*0x10058ec8*/
v7 = dword_107EBB78 + 12 * v5 + 3220; /*0x10058ed2*/
*a5 = 1; /*0x10058ee5*/
a5[1] = 0; /*0x10058ee8*/
a5[2] = 0; /*0x10058eeb*/
if ( a4 == 1 ) /*0x10058eee*/
{
v14 = a3; /*0x10059045*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x10059049*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x1005905a*/
{
v17 = *(_BYTE *)(v7 + 4); /*0x1005905c*/
*(_DWORD *)(v7 + 8) = 0; /*0x10059061*/
if ( v17 == 0 ) /*0x10059068*/
{
*(_DWORD *)v7 = a4; /*0x1005906e*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 4; /*0x10059077*/
*(_DWORD *)(v18 + 12) = 1; /*0x1005907b*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x1005907e*/
*(_DWORD *)(v18 + 8) = v16; /*0x10059082*/
a5[1] = v19; /*0x10059085*/
LOBYTE(v9) = *((_BYTE *)sub_10058D90(result: (_DWORD *)v18) + 20) + 0x80; /*0x10059091*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x10059093*/
return v9; /*0x1005909d*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x100590a5*/
*a5 = 3; /*0x100590ac*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x100590b7*/
sub_10058E50(result: (_DWORD *)v20); /*0x100590ba*/
}
*(_DWORD *)v7 = a4; /*0x100590c8*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x100590ca*/
if ( (v21 & 0xC0) == 0x80 ) /*0x100590e0*/
{
v27 = 3 * (v21 & 0x3F); /*0x100591a0*/
v28 = *(unsigned __int8 *)(v6 + 8 * v27 + 24); /*0x100591a3*/
v9 = v6 + 8 * v27 + 4; /*0x100591a8*/
a5[1] = v28; /*0x100591ac*/
v29 = *(_DWORD *)v9; /*0x100591af*/
*(_DWORD *)(v9 + 16) = 1; /*0x100591b1*/
**(_DWORD **)(v9 + 4) = v29; /*0x100591b7*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x100591be*/
v30 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x100591c7*/
*v30 = v9; /*0x100591ca*/
*(_DWORD *)(v9 + 4) = v30; /*0x100591cc*/
v31 = *(_DWORD *)(v6 + 13756); /*0x100591cf*/
*(_DWORD *)(v31 + 4) = v9; /*0x100591d6*/
*(_DWORD *)v9 = v31; /*0x100591d9*/
}
else
{
if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x100590e9*/
{
v22 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x100590f1*/
*a5 = 3; /*0x100590f8*/
a5[2] = *(unsigned __int8 *)(v22 + 20); /*0x10059103*/
sub_10058E50(result: (_DWORD *)v22); /*0x10059106*/
}
v9 = **(_DWORD **)(v6 + 13740); /*0x10059116*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x1005911e*/
v9 = *(_DWORD *)v9; /*0x10059120*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x10059126*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1005912c*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x10059134*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x10059136*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x10059153*/
}
v23 = *(int **)(v9 + 4); /*0x1005915a*/
v24 = *(_DWORD *)v9; /*0x1005915d*/
*(_DWORD *)(v9 + 16) = 1; /*0x1005915f*/
*v23 = v24; /*0x10059162*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x10059169*/
v25 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x10059172*/
*v25 = v9; /*0x10059175*/
*(_DWORD *)(v9 + 4) = v25; /*0x10059177*/
v26 = *(_DWORD *)(v6 + 13756); /*0x1005917a*/
*(_DWORD *)(v26 + 4) = v9; /*0x10059180*/
*(_DWORD *)v9 = v26; /*0x10059183*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) + 0x80; /*0x1005918c*/
*(_DWORD *)(v9 + 8) = v16; /*0x10059195*/
*(_DWORD *)(v9 + 12) = 1; /*0x10059198*/
}
return v9; /*0x1005919c*/
}
if ( a4 == 2 ) /*0x10058ef5*/
{
v14 = a3; /*0x10058ff8*/
v15 = byte_10335BE8[a3]; /*0x10058ffc*/
if ( v15 != 0 ) /*0x10059004*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x1005900d*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x10059014*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x10059030*/
v14 = (unsigned __int8)byte_10335B68[a3]; /*0x10059037*/
}
}
goto LABEL_20; /*0x10059020*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x10058f02*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x10058f09*/
if ( *(_BYTE *)(v7 + 4) == 0 ) /*0x10058f10*/
{
*a5 = 2; /*0x10058f12*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x10058f22*/
++*(_DWORD *)(v7 + 8); /*0x10058f25*/
LOBYTE(v9) = (unsigned __int8)sub_10058D90(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x10058f2c*/
return v9; /*0x10058f2c*/
}
*a5 = 3; /*0x10058f38*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x10058f43*/
sub_10058E50(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x10058f46*/
}
v10 = v5 + (a3 << 6); /*0x10058f57*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x10058f59*/
v9 = **(_DWORD **)(v6 + 13740); /*0x10058f67*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x10058f6f*/
v9 = *(_DWORD *)v9; /*0x10058f71*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x10058f77*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x10058f7d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x10058f85*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x10058f87*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x10058fa4*/
}
*(_DWORD *)v7 = 0; /*0x10058fab*/
*(_BYTE *)(v7 + 4) = 0; /*0x10058fb1*/
*(_DWORD *)(v7 + 8) = 1; /*0x10058fb5*/
v11 = *(_DWORD *)v9; /*0x10058fb8*/
*(_DWORD *)(v9 + 16) = 1; /*0x10058fba*/
**(_DWORD **)(v9 + 4) = v11; /*0x10058fc0*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x10058fc7*/
v12 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x10058fd0*/
*v12 = v9; /*0x10058fd3*/
*(_DWORD *)(v9 + 4) = v12; /*0x10058fd5*/
v13 = *(_DWORD *)(v6 + 13756); /*0x10058fd8*/
*(_DWORD *)(v13 + 4) = v9; /*0x10058fde*/
*(_DWORD *)v9 = v13; /*0x10058fe1*/
*(_DWORD *)(v9 + 8) = v10; /*0x10058fe3*/
*(_DWORD *)(v9 + 12) = 0; /*0x10058fe6*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x10058fed*/
*(_BYTE *)(v7 + 5) = v9; /*0x10058ff0*/
return v9; /*0x10058f28*/
}
