// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101052B0
// address: 0x101052b0
// end: 0x10105396
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101052B0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1077BA20 == 0 ) /*0x101052bb*/
return -1; /*0x101052bd*/
if ( a2 < a4 ) /*0x101052cf*/
return -1; /*0x101052d1*/
v5 = a3; /*0x101052e5*/
if ( a3 < *(_DWORD *)(dword_1077BA20 + 24) ) /*0x101052eb*/
{
v6 = *(_DWORD *)dword_1077BA20; /*0x101052f1*/
for ( i = a3 + *(_DWORD *)dword_1077BA20 - (_DWORD)a1; ; i += 14 ) /*0x101052ff*/
{
v8 = v6 + v5; /*0x10105301*/
v9 = 0; /*0x10105304*/
if ( a4 == 0 ) /*0x10105308*/
break; /*0x10105308*/
v10 = a1; /*0x1010530a*/
while ( *v10 == v10[i] ) /*0x10105315*/
{
++v9; /*0x10105317*/
++v10; /*0x10105318*/
if ( v9 >= a4 ) /*0x1010531b*/
goto LABEL_11; /*0x1010531b*/
}
if ( a4 != 1 ) /*0x1010535e*/
{
v12 = a1; /*0x10105360*/
v13 = 0; /*0x10105364*/
while ( *v12 == v12[i] ) /*0x1010536b*/
{
++v13; /*0x1010536d*/
++v12; /*0x1010536e*/
if ( v13 != 0 ) /*0x10105372*/
goto LABEL_22; /*0x10105372*/
}
return -1; /*0x1010536b*/
}
LABEL_22:
v5 += 14; /*0x10105374*/
if ( v5 >= *(_DWORD *)(dword_1077BA20 + 24) ) /*0x10105380*/
return -1; /*0x10105380*/
v6 = *(_DWORD *)dword_1077BA20; /*0x10105382*/
}
LABEL_11:
result = v5; /*0x1010531d*/
if ( a2 < a4 + 1 ) /*0x10105328*/
return result; /*0x10105328*/
result = sub_101052B0(a1, a2, a3: v5, a4: a4 + 1); /*0x10105332*/
if ( result != -1 ) /*0x1010533d*/
return result; /*0x1010533d*/
for ( j = 0; j < 0xA; ++j ) /*0x1010533f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x10105345*/
break; /*0x10105345*/
}
if ( j == a4 ) /*0x1010534f*/
return v5; /*0x1010535a*/
}
return -1; /*0x101052c0*/
}
