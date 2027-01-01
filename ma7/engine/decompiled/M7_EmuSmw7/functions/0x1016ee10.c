// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EE10
// address: 0x1016ee10
// end: 0x1016eef6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1016EE10(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1078495C == 0 ) /*0x1016ee1b*/
return -1; /*0x1016ee1d*/
if ( a2 < a4 ) /*0x1016ee2f*/
return -1; /*0x1016ee31*/
v5 = a3; /*0x1016ee45*/
if ( a3 < *(_DWORD *)(dword_1078495C + 24) ) /*0x1016ee4b*/
{
v6 = *(_DWORD *)dword_1078495C; /*0x1016ee51*/
for ( i = a3 + *(_DWORD *)dword_1078495C - (_DWORD)a1; ; i += 14 ) /*0x1016ee5f*/
{
v8 = v6 + v5; /*0x1016ee61*/
v9 = 0; /*0x1016ee64*/
if ( a4 == 0 ) /*0x1016ee68*/
break; /*0x1016ee68*/
v10 = a1; /*0x1016ee6a*/
while ( *v10 == v10[i] ) /*0x1016ee75*/
{
++v9; /*0x1016ee77*/
++v10; /*0x1016ee78*/
if ( v9 >= a4 ) /*0x1016ee7b*/
goto LABEL_11; /*0x1016ee7b*/
}
if ( a4 != 1 ) /*0x1016eebe*/
{
v12 = a1; /*0x1016eec0*/
v13 = 0; /*0x1016eec4*/
while ( *v12 == v12[i] ) /*0x1016eecb*/
{
++v13; /*0x1016eecd*/
++v12; /*0x1016eece*/
if ( v13 != 0 ) /*0x1016eed2*/
goto LABEL_22; /*0x1016eed2*/
}
return -1; /*0x1016eecb*/
}
LABEL_22:
v5 += 14; /*0x1016eed4*/
if ( v5 >= *(_DWORD *)(dword_1078495C + 24) ) /*0x1016eee0*/
return -1; /*0x1016eee0*/
v6 = *(_DWORD *)dword_1078495C; /*0x1016eee2*/
}
LABEL_11:
result = v5; /*0x1016ee7d*/
if ( a2 < a4 + 1 ) /*0x1016ee88*/
return result; /*0x1016ee88*/
result = sub_1016EE10(a1, a2, a3: v5, a4: a4 + 1); /*0x1016ee92*/
if ( result != -1 ) /*0x1016ee9d*/
return result; /*0x1016ee9d*/
for ( j = 0; j < 0xA; ++j ) /*0x1016ee9f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1016eea5*/
break; /*0x1016eea5*/
}
if ( j == a4 ) /*0x1016eeaf*/
return v5; /*0x1016eeba*/
}
return -1; /*0x1016ee20*/
}
