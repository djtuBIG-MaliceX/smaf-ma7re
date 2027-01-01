// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B820
// address: 0x1002b820
// end: 0x1002b906
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002B820(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1076B470 == 0 ) /*0x1002b82b*/
return -1; /*0x1002b82d*/
if ( a2 < a4 ) /*0x1002b83f*/
return -1; /*0x1002b841*/
v5 = a3; /*0x1002b855*/
if ( a3 < *(_DWORD *)(dword_1076B470 + 24) ) /*0x1002b85b*/
{
v6 = *(_DWORD *)dword_1076B470; /*0x1002b861*/
for ( i = a3 + *(_DWORD *)dword_1076B470 - (_DWORD)a1; ; i += 14 ) /*0x1002b86f*/
{
v8 = v6 + v5; /*0x1002b871*/
v9 = 0; /*0x1002b874*/
if ( a4 == 0 ) /*0x1002b878*/
break; /*0x1002b878*/
v10 = a1; /*0x1002b87a*/
while ( *v10 == v10[i] ) /*0x1002b885*/
{
++v9; /*0x1002b887*/
++v10; /*0x1002b888*/
if ( v9 >= a4 ) /*0x1002b88b*/
goto LABEL_11; /*0x1002b88b*/
}
if ( a4 != 1 ) /*0x1002b8ce*/
{
v12 = a1; /*0x1002b8d0*/
v13 = 0; /*0x1002b8d4*/
while ( *v12 == v12[i] ) /*0x1002b8db*/
{
++v13; /*0x1002b8dd*/
++v12; /*0x1002b8de*/
if ( v13 != 0 ) /*0x1002b8e2*/
goto LABEL_22; /*0x1002b8e2*/
}
return -1; /*0x1002b8db*/
}
LABEL_22:
v5 += 14; /*0x1002b8e4*/
if ( v5 >= *(_DWORD *)(dword_1076B470 + 24) ) /*0x1002b8f0*/
return -1; /*0x1002b8f0*/
v6 = *(_DWORD *)dword_1076B470; /*0x1002b8f2*/
}
LABEL_11:
result = v5; /*0x1002b88d*/
if ( a2 < a4 + 1 ) /*0x1002b898*/
return result; /*0x1002b898*/
result = sub_1002B820(a1, a2, a3: v5, a4: a4 + 1); /*0x1002b8a2*/
if ( result != -1 ) /*0x1002b8ad*/
return result; /*0x1002b8ad*/
for ( j = 0; j < 0xA; ++j ) /*0x1002b8af*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1002b8b5*/
break; /*0x1002b8b5*/
}
if ( j == a4 ) /*0x1002b8bf*/
return v5; /*0x1002b8ca*/
}
return -1; /*0x1002b830*/
}
