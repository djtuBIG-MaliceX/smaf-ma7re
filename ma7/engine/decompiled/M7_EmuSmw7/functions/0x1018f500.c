// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018F500
// address: 0x1018f500
// end: 0x1018f82e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1018F500(int a1, int a2, int a3, int a4, _DWORD *a5)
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

v5 = 16 * a1 + a2; /*0x1018f511*/
v6 = dword_10A11B98; /*0x1018f518*/
v7 = dword_10A11B98 + 12 * v5 + 3220; /*0x1018f522*/
*a5 = 1; /*0x1018f535*/
a5[1] = 0; /*0x1018f538*/
a5[2] = 0; /*0x1018f53b*/
if ( a4 == 1 ) /*0x1018f53e*/
{
v14 = a3; /*0x1018f697*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x1018f69b*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x1018f6ac*/
{
v17 = *(_BYTE *)(v7 + 4) == 64; /*0x1018f6ae*/
*(_DWORD *)(v7 + 8) = 0; /*0x1018f6b2*/
if ( v17 ) /*0x1018f6b9*/
{
*(_DWORD *)v7 = a4; /*0x1018f6bf*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x1018f6c8*/
*(_DWORD *)(v18 + 12) = 1; /*0x1018f6cf*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x1018f6d2*/
*(_DWORD *)(v18 + 8) = v16; /*0x1018f6d6*/
a5[1] = v19; /*0x1018f6d9*/
LOBYTE(v9) = *((_BYTE *)sub_1018F0F0(result: (_DWORD *)v18) + 20) - 64; /*0x1018f6e5*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x1018f6e7*/
return v9; /*0x1018f6f1*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x1018f6f9*/
*a5 = 3; /*0x1018f700*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x1018f70b*/
sub_1018F130(result: (_DWORD *)v20); /*0x1018f70e*/
}
*(_DWORD *)v7 = a4; /*0x1018f71c*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x1018f71e*/
if ( (v21 & 0xC0) == 0x80 ) /*0x1018f734*/
{
v25 = v6 + 24 * (v21 & 0x3F) + 4; /*0x1018f785*/
*a5 = 3; /*0x1018f789*/
a5[2] = *(unsigned __int8 *)(v25 + 20); /*0x1018f794*/
sub_1018F130(result: (_DWORD *)v25); /*0x1018f797*/
}
else if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x1018f739*/
{
v9 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x1018f741*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x1018f74c*/
v22 = *(_DWORD *)v9; /*0x1018f74f*/
*(_DWORD *)(v9 + 16) = 1; /*0x1018f751*/
**(_DWORD **)(v9 + 4) = v22; /*0x1018f757*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1018f75e*/
v23 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x1018f767*/
*v23 = v9; /*0x1018f76a*/
*(_DWORD *)(v9 + 4) = v23; /*0x1018f76c*/
v24 = *(_DWORD *)(v6 + 13760); /*0x1018f76f*/
*(_DWORD *)(v24 + 4) = v9; /*0x1018f776*/
*(_DWORD *)v9 = v24; /*0x1018f779*/
return v9; /*0x1018f77e*/
}
v9 = **(_DWORD **)(v6 + 13744); /*0x1018f7a7*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x1018f7af*/
v9 = *(_DWORD *)v9; /*0x1018f7b1*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x1018f7b7*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1018f7bd*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x1018f7c5*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x1018f7c7*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x1018f7e4*/
}
v26 = *(int **)(v9 + 4); /*0x1018f7eb*/
v27 = *(_DWORD *)v9; /*0x1018f7ee*/
*(_DWORD *)(v9 + 16) = 1; /*0x1018f7f0*/
*v26 = v27; /*0x1018f7f3*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1018f7fa*/
v28 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x1018f803*/
*v28 = v9; /*0x1018f806*/
*(_DWORD *)(v9 + 4) = v28; /*0x1018f808*/
v29 = *(_DWORD *)(v6 + 13760); /*0x1018f80b*/
*(_DWORD *)(v29 + 4) = v9; /*0x1018f811*/
*(_DWORD *)v9 = v29; /*0x1018f814*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) - 64; /*0x1018f81d*/
*(_DWORD *)(v9 + 8) = v16; /*0x1018f826*/
*(_DWORD *)(v9 + 12) = 1; /*0x1018f829*/
return v9; /*0x1018f829*/
}
if ( a4 == 2 ) /*0x1018f545*/
{
v14 = a3; /*0x1018f64a*/
v15 = byte_1059BF48[a3]; /*0x1018f64e*/
if ( v15 != 0 ) /*0x1018f656*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x1018f65f*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x1018f666*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x1018f682*/
v14 = (unsigned __int8)byte_1059BEC8[a3]; /*0x1018f689*/
}
}
goto LABEL_20; /*0x1018f672*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x1018f552*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x1018f558*/
if ( *(_BYTE *)(v7 + 4) == 64 ) /*0x1018f55f*/
{
*a5 = 2; /*0x1018f561*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x1018f577*/
++*(_DWORD *)(v7 + 8); /*0x1018f57a*/
LOBYTE(v9) = (unsigned __int8)sub_1018F0F0(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x1018f581*/
return v9; /*0x1018f581*/
}
*a5 = 3; /*0x1018f58a*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x1018f595*/
sub_1018F130(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x1018f598*/
}
v10 = v5 + (a3 << 6); /*0x1018f5a9*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x1018f5ab*/
v9 = **(_DWORD **)(v6 + 13744); /*0x1018f5b9*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x1018f5c1*/
v9 = *(_DWORD *)v9; /*0x1018f5c3*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x1018f5c9*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1018f5cf*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x1018f5d7*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x1018f5d9*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x1018f5f6*/
}
*(_DWORD *)v7 = 0; /*0x1018f5fd*/
*(_BYTE *)(v7 + 4) = 64; /*0x1018f603*/
*(_DWORD *)(v7 + 8) = 1; /*0x1018f607*/
v11 = *(_DWORD *)v9; /*0x1018f60a*/
*(_DWORD *)(v9 + 16) = 1; /*0x1018f60c*/
**(_DWORD **)(v9 + 4) = v11; /*0x1018f612*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1018f619*/
v12 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x1018f622*/
*v12 = v9; /*0x1018f625*/
*(_DWORD *)(v9 + 4) = v12; /*0x1018f627*/
v13 = *(_DWORD *)(v6 + 13760); /*0x1018f62a*/
*(_DWORD *)(v13 + 4) = v9; /*0x1018f630*/
*(_DWORD *)v9 = v13; /*0x1018f633*/
*(_DWORD *)(v9 + 8) = v10; /*0x1018f635*/
*(_DWORD *)(v9 + 12) = 0; /*0x1018f638*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x1018f63f*/
*(_BYTE *)(v7 + 5) = v9; /*0x1018f642*/
return v9; /*0x1018f57d*/
}
