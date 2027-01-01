// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C2A50
// address: 0x100c2a50
// end: 0x100c2bd5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100C2A50(char a1)
{
char v1; // bl
int v2; // eax
int v3; // eax
int v4; // esi
_DWORD *v5; // ecx
int v6; // ebx
unsigned int v7; // eax
unsigned int v8; // ebp
unsigned int v9; // edi
unsigned int *v10; // esi
unsigned int v11; // edi
unsigned int *v12; // esi
int v13; // eax
bool v14; // zf
int v15; // [esp+8h] [ebp+4h]

v1 = 0; /*0x100c2a55*/
if ( (a1 & 0x40) != 0 ) /*0x100c2a59*/
{
v2 = sub_100D1D10(); /*0x100c2a5b*/
if ( v2 < 0 ) /*0x100c2a62*/
return; /*0x100c2a62*/
if ( v2 == 119 ) /*0x100c2a6b*/
{
sub_10095F50(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x100c2a75*/
return; /*0x100c2a7e*/
}
v1 = 1; /*0x100c2a7f*/
}
v3 = sub_100D1FD0(); /*0x100c2a82*/
v4 = v3; /*0x100c2a87*/
v15 = v3; /*0x100c2a8b*/
if ( v3 >= 0 || v1 != 0 ) /*0x100c2a93*/
{
if ( v3 == 119 ) /*0x100c2a9c*/
{
sub_10095F50(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x100c2aa6*/
return; /*0x100c2ab0*/
}
v5 = (_DWORD *)dword_10996198; /*0x100c2ab3*/
if ( v3 != 0 || *(_DWORD *)(dword_10996198 + 12) == 0 ) /*0x100c2ac4*/
goto LABEL_31; /*0x100c2ac4*/
v6 = 0; /*0x100c2acc*/
v7 = sub_100D1C50(a1: dword_10996198); /*0x100c2ace*/
v5 = (_DWORD *)dword_10996198; /*0x100c2ad3*/
v8 = *(_DWORD *)(dword_10996198 + 32); /*0x100c2ad9*/
if ( v7 <= v8 ) /*0x100c2ade*/
{
if ( v7 >= v8 ) /*0x100c2b0e*/
{
v6 = 0; /*0x100c2b37*/
goto LABEL_28; /*0x100c2b37*/
}
v11 = 0; /*0x100c2b13*/
if ( *(_DWORD *)(dword_10996198 + 12) != 0 ) /*0x100c2b17*/
{
v12 = (unsigned int *)(dword_10996198 + 16); /*0x100c2b19*/
while ( *v12 <= v8 && *v12 > v7 ) /*0x100c2b28*/
{
++v11; /*0x100c2b2d*/
++v12; /*0x100c2b2e*/
if ( v11 >= *(_DWORD *)(dword_10996198 + 12) ) /*0x100c2b33*/
goto LABEL_28; /*0x100c2b33*/
}
goto LABEL_19; /*0x100c2b28*/
}
}
else
{
v9 = 0; /*0x100c2ae3*/
if ( *(_DWORD *)(dword_10996198 + 12) != 0 ) /*0x100c2ae7*/
{
v10 = (unsigned int *)(dword_10996198 + 16); /*0x100c2ae9*/
while ( *v10 <= v8 || *v10 > v7 ) /*0x100c2af8*/
{
++v9; /*0x100c2afd*/
++v10; /*0x100c2afe*/
if ( v9 >= *(_DWORD *)(dword_10996198 + 12) ) /*0x100c2b03*/
goto LABEL_28; /*0x100c2b03*/
}
LABEL_19:
v6 = 1; /*0x100c2b07*/
}
}
LABEL_28:
*(_DWORD *)(dword_10996198 + 32) = v7; /*0x100c2b39*/
if ( v6 == 1 ) /*0x100c2b41*/
{
sub_10095F50(a1: 8, a2: 0, a3: (CWnd *)5, a4: 0); /*0x100c2b4b*/
v5 = (_DWORD *)dword_10996198; /*0x100c2b50*/
}
v4 = v15; /*0x100c2b59*/
LABEL_31:
if ( v5[14] == 1 && v5[13] != 0 ) /*0x100c2b68*/
{
v13 = sub_100D1BE0(); /*0x100c2b6a*/
if ( (unsigned int)v13 > 0x7FFFFFFF ) /*0x100c2b74*/
v13 = 0x7FFFFFFF; /*0x100c2b76*/
v5 = (_DWORD *)dword_10996198; /*0x100c2b81*/
if ( v13 >= *(_DWORD *)(dword_10996198 + 52) ) /*0x100c2b8a*/
{
*(_DWORD *)(dword_10996198 + 56) = 0; /*0x100c2b94*/
sub_10095F50(a1: 8, a2: 0, a3: (CWnd *)6, a4: 0); /*0x100c2b9b*/
v5 = (_DWORD *)dword_10996198; /*0x100c2ba0*/
}
}
if ( v4 == 120 && v5[10] != 0 ) /*0x100c2bb3*/
{
v14 = v5[9] == 2; /*0x100c2bb5*/
v5[10] = 0; /*0x100c2bb9*/
if ( v14 ) /*0x100c2bc0*/
sub_10095F50(a1: 8, a2: 0, a3: (CWnd *)4, a4: 0); /*0x100c2bca*/
}
}
}
