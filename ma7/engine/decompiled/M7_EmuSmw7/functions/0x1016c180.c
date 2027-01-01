// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016C180
// address: 0x1016c180
// end: 0x1016c266
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016C180(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
int result; // eax
unsigned int v5; // edi
int v6; // ecx
unsigned int i; // esi
int v8; // ebx
unsigned int v9; // ecx
_BYTE *v10; // eax
unsigned int j; // eax
_BYTE *v12; // eax
int v13; // ecx

if ( dword_10783CF8 == 0 ) /*0x1016c18b*/
return -1; /*0x1016c18d*/
if ( a2 < a4 ) /*0x1016c19f*/
return -1; /*0x1016c1a1*/
v5 = a3; /*0x1016c1b5*/
if ( a3 < *(_DWORD *)(dword_10783CF8 + 24) ) /*0x1016c1bb*/
{
v6 = *(_DWORD *)dword_10783CF8; /*0x1016c1c1*/
for ( i = a3 + *(_DWORD *)dword_10783CF8 - (_DWORD)a1; ; i += 14 ) /*0x1016c1cf*/
{
v8 = v6 + v5; /*0x1016c1d1*/
v9 = 0; /*0x1016c1d4*/
if ( a4 == 0 ) /*0x1016c1d8*/
break; /*0x1016c1d8*/
v10 = a1; /*0x1016c1da*/
while ( *v10 == v10[i] ) /*0x1016c1e5*/
{
++v9; /*0x1016c1e7*/
++v10; /*0x1016c1e8*/
if ( v9 >= a4 ) /*0x1016c1eb*/
goto LABEL_11; /*0x1016c1eb*/
}
if ( a4 != 1 ) /*0x1016c22e*/
{
v12 = a1; /*0x1016c230*/
v13 = 0; /*0x1016c234*/
while ( *v12 == v12[i] ) /*0x1016c23b*/
{
++v13; /*0x1016c23d*/
++v12; /*0x1016c23e*/
if ( v13 != 0 ) /*0x1016c242*/
goto LABEL_22; /*0x1016c242*/
}
return -1; /*0x1016c23b*/
}
LABEL_22:
v5 += 14; /*0x1016c244*/
if ( v5 >= *(_DWORD *)(dword_10783CF8 + 24) ) /*0x1016c250*/
return -1; /*0x1016c250*/
v6 = *(_DWORD *)dword_10783CF8; /*0x1016c252*/
}
LABEL_11:
result = v5; /*0x1016c1ed*/
if ( a2 < a4 + 1 ) /*0x1016c1f8*/
return result; /*0x1016c1f8*/
result = sub_1016C180(a1, a2, a3: v5, a4: a4 + 1); /*0x1016c202*/
if ( result != -1 ) /*0x1016c20d*/
return result; /*0x1016c20d*/
for ( j = 0; j < 0xA; ++j ) /*0x1016c20f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1016c215*/
break; /*0x1016c215*/
}
if ( j == a4 ) /*0x1016c21f*/
return v5; /*0x1016c22a*/
}
return -1; /*0x1016c190*/
}
