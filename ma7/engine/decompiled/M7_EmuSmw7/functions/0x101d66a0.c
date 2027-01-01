// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D66A0
// address: 0x101d66a0
// end: 0x101d6786
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D66A0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1078CC34 == 0 ) /*0x101d66ab*/
return -1; /*0x101d66ad*/
if ( a2 < a4 ) /*0x101d66bf*/
return -1; /*0x101d66c1*/
v5 = a3; /*0x101d66d5*/
if ( a3 < *(_DWORD *)(dword_1078CC34 + 24) ) /*0x101d66db*/
{
v6 = *(_DWORD *)dword_1078CC34; /*0x101d66e1*/
for ( i = a3 + *(_DWORD *)dword_1078CC34 - (_DWORD)a1; ; i += 14 ) /*0x101d66ef*/
{
v8 = v6 + v5; /*0x101d66f1*/
v9 = 0; /*0x101d66f4*/
if ( a4 == 0 ) /*0x101d66f8*/
break; /*0x101d66f8*/
v10 = a1; /*0x101d66fa*/
while ( *v10 == v10[i] ) /*0x101d6705*/
{
++v9; /*0x101d6707*/
++v10; /*0x101d6708*/
if ( v9 >= a4 ) /*0x101d670b*/
goto LABEL_11; /*0x101d670b*/
}
if ( a4 != 1 ) /*0x101d674e*/
{
v12 = a1; /*0x101d6750*/
v13 = 0; /*0x101d6754*/
while ( *v12 == v12[i] ) /*0x101d675b*/
{
++v13; /*0x101d675d*/
++v12; /*0x101d675e*/
if ( v13 != 0 ) /*0x101d6762*/
goto LABEL_22; /*0x101d6762*/
}
return -1; /*0x101d675b*/
}
LABEL_22:
v5 += 14; /*0x101d6764*/
if ( v5 >= *(_DWORD *)(dword_1078CC34 + 24) ) /*0x101d6770*/
return -1; /*0x101d6770*/
v6 = *(_DWORD *)dword_1078CC34; /*0x101d6772*/
}
LABEL_11:
result = v5; /*0x101d670d*/
if ( a2 < a4 + 1 ) /*0x101d6718*/
return result; /*0x101d6718*/
result = sub_101D66A0(a1, a2, a3: v5, a4: a4 + 1); /*0x101d6722*/
if ( result != -1 ) /*0x101d672d*/
return result; /*0x101d672d*/
for ( j = 0; j < 0xA; ++j ) /*0x101d672f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x101d6735*/
break; /*0x101d6735*/
}
if ( j == a4 ) /*0x101d673f*/
return v5; /*0x101d674a*/
}
return -1; /*0x101d66b0*/
}
