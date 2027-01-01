// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10190FA0
// address: 0x10190fa0
// end: 0x10191125
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10190FA0(char a1)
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

v1 = 0; /*0x10190fa5*/
if ( (a1 & 0x40) != 0 ) /*0x10190fa9*/
{
v2 = sub_101A05F0(); /*0x10190fab*/
if ( v2 < 0 ) /*0x10190fb2*/
return; /*0x10190fb2*/
if ( v2 == 119 ) /*0x10190fbb*/
{
sub_101643D0(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x10190fc5*/
return; /*0x10190fce*/
}
v1 = 1; /*0x10190fcf*/
}
v3 = sub_101A08B0(); /*0x10190fd2*/
v4 = v3; /*0x10190fd7*/
v15 = v3; /*0x10190fdb*/
if ( v3 >= 0 || v1 != 0 ) /*0x10190fe3*/
{
if ( v3 == 119 ) /*0x10190fec*/
{
sub_101643D0(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x10190ff6*/
return; /*0x10191000*/
}
v5 = (_DWORD *)dword_10A16668; /*0x10191003*/
if ( v3 != 0 || *(_DWORD *)(dword_10A16668 + 12) == 0 ) /*0x10191014*/
goto LABEL_31; /*0x10191014*/
v6 = 0; /*0x1019101c*/
v7 = sub_101A0530(a1: dword_10A16668); /*0x1019101e*/
v5 = (_DWORD *)dword_10A16668; /*0x10191023*/
v8 = *(_DWORD *)(dword_10A16668 + 32); /*0x10191029*/
if ( v7 <= v8 ) /*0x1019102e*/
{
if ( v7 >= v8 ) /*0x1019105e*/
{
v6 = 0; /*0x10191087*/
goto LABEL_28; /*0x10191087*/
}
v11 = 0; /*0x10191063*/
if ( *(_DWORD *)(dword_10A16668 + 12) != 0 ) /*0x10191067*/
{
v12 = (unsigned int *)(dword_10A16668 + 16); /*0x10191069*/
while ( *v12 <= v8 && *v12 > v7 ) /*0x10191078*/
{
++v11; /*0x1019107d*/
++v12; /*0x1019107e*/
if ( v11 >= *(_DWORD *)(dword_10A16668 + 12) ) /*0x10191083*/
goto LABEL_28; /*0x10191083*/
}
goto LABEL_19; /*0x10191078*/
}
}
else
{
v9 = 0; /*0x10191033*/
if ( *(_DWORD *)(dword_10A16668 + 12) != 0 ) /*0x10191037*/
{
v10 = (unsigned int *)(dword_10A16668 + 16); /*0x10191039*/
while ( *v10 <= v8 || *v10 > v7 ) /*0x10191048*/
{
++v9; /*0x1019104d*/
++v10; /*0x1019104e*/
if ( v9 >= *(_DWORD *)(dword_10A16668 + 12) ) /*0x10191053*/
goto LABEL_28; /*0x10191053*/
}
LABEL_19:
v6 = 1; /*0x10191057*/
}
}
LABEL_28:
*(_DWORD *)(dword_10A16668 + 32) = v7; /*0x10191089*/
if ( v6 == 1 ) /*0x10191091*/
{
sub_101643D0(a1: 8, a2: 0, a3: (CWnd *)5, a4: 0); /*0x1019109b*/
v5 = (_DWORD *)dword_10A16668; /*0x101910a0*/
}
v4 = v15; /*0x101910a9*/
LABEL_31:
if ( v5[14] == 1 && v5[13] != 0 ) /*0x101910b8*/
{
v13 = sub_101A04C0(); /*0x101910ba*/
if ( (unsigned int)v13 > 0x7FFFFFFF ) /*0x101910c4*/
v13 = 0x7FFFFFFF; /*0x101910c6*/
v5 = (_DWORD *)dword_10A16668; /*0x101910d1*/
if ( v13 >= *(_DWORD *)(dword_10A16668 + 52) ) /*0x101910da*/
{
*(_DWORD *)(dword_10A16668 + 56) = 0; /*0x101910e4*/
sub_101643D0(a1: 8, a2: 0, a3: (CWnd *)6, a4: 0); /*0x101910eb*/
v5 = (_DWORD *)dword_10A16668; /*0x101910f0*/
}
}
if ( v4 == 120 && v5[10] != 0 ) /*0x10191103*/
{
v14 = v5[9] == 2; /*0x10191105*/
v5[10] = 0; /*0x10191109*/
if ( v14 ) /*0x10191110*/
sub_101643D0(a1: 8, a2: 0, a3: (CWnd *)4, a4: 0); /*0x1019111a*/
}
}
}
