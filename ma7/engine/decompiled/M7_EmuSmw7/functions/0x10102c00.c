// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10102C00
// address: 0x10102c00
// end: 0x10102ce6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10102C00(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1077AD68 == 0 ) /*0x10102c0b*/
return -1; /*0x10102c0d*/
if ( a2 < a4 ) /*0x10102c1f*/
return -1; /*0x10102c21*/
v5 = a3; /*0x10102c35*/
if ( a3 < *(_DWORD *)(dword_1077AD68 + 24) ) /*0x10102c3b*/
{
v6 = *(_DWORD *)dword_1077AD68; /*0x10102c41*/
for ( i = a3 + *(_DWORD *)dword_1077AD68 - (_DWORD)a1; ; i += 14 ) /*0x10102c4f*/
{
v8 = v6 + v5; /*0x10102c51*/
v9 = 0; /*0x10102c54*/
if ( a4 == 0 ) /*0x10102c58*/
break; /*0x10102c58*/
v10 = a1; /*0x10102c5a*/
while ( *v10 == v10[i] ) /*0x10102c65*/
{
++v9; /*0x10102c67*/
++v10; /*0x10102c68*/
if ( v9 >= a4 ) /*0x10102c6b*/
goto LABEL_11; /*0x10102c6b*/
}
if ( a4 != 1 ) /*0x10102cae*/
{
v12 = a1; /*0x10102cb0*/
v13 = 0; /*0x10102cb4*/
while ( *v12 == v12[i] ) /*0x10102cbb*/
{
++v13; /*0x10102cbd*/
++v12; /*0x10102cbe*/
if ( v13 != 0 ) /*0x10102cc2*/
goto LABEL_22; /*0x10102cc2*/
}
return -1; /*0x10102cbb*/
}
LABEL_22:
v5 += 14; /*0x10102cc4*/
if ( v5 >= *(_DWORD *)(dword_1077AD68 + 24) ) /*0x10102cd0*/
return -1; /*0x10102cd0*/
v6 = *(_DWORD *)dword_1077AD68; /*0x10102cd2*/
}
LABEL_11:
result = v5; /*0x10102c6d*/
if ( a2 < a4 + 1 ) /*0x10102c78*/
return result; /*0x10102c78*/
result = sub_10102C00(a1, a2, a3: v5, a4: a4 + 1); /*0x10102c82*/
if ( result != -1 ) /*0x10102c8d*/
return result; /*0x10102c8d*/
for ( j = 0; j < 0xA; ++j ) /*0x10102c8f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x10102c95*/
break; /*0x10102c95*/
}
if ( j == a4 ) /*0x10102c9f*/
return v5; /*0x10102caa*/
}
return -1; /*0x10102c10*/
}
