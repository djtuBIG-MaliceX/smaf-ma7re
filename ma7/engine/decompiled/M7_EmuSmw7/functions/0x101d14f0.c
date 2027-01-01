// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D14F0
// address: 0x101d14f0
// end: 0x101d15d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D14F0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_1078B318 == 0 ) /*0x101d14fb*/
return -1; /*0x101d14fd*/
if ( a2 < a4 ) /*0x101d150f*/
return -1; /*0x101d1511*/
v5 = a3; /*0x101d1525*/
if ( a3 < *(_DWORD *)(dword_1078B318 + 24) ) /*0x101d152b*/
{
v6 = *(_DWORD *)dword_1078B318; /*0x101d1531*/
for ( i = a3 + *(_DWORD *)dword_1078B318 - (_DWORD)a1; ; i += 14 ) /*0x101d153f*/
{
v8 = v6 + v5; /*0x101d1541*/
v9 = 0; /*0x101d1544*/
if ( a4 == 0 ) /*0x101d1548*/
break; /*0x101d1548*/
v10 = a1; /*0x101d154a*/
while ( *v10 == v10[i] ) /*0x101d1555*/
{
++v9; /*0x101d1557*/
++v10; /*0x101d1558*/
if ( v9 >= a4 ) /*0x101d155b*/
goto LABEL_11; /*0x101d155b*/
}
if ( a4 != 1 ) /*0x101d159e*/
{
v12 = a1; /*0x101d15a0*/
v13 = 0; /*0x101d15a4*/
while ( *v12 == v12[i] ) /*0x101d15ab*/
{
++v13; /*0x101d15ad*/
++v12; /*0x101d15ae*/
if ( v13 != 0 ) /*0x101d15b2*/
goto LABEL_22; /*0x101d15b2*/
}
return -1; /*0x101d15ab*/
}
LABEL_22:
v5 += 14; /*0x101d15b4*/
if ( v5 >= *(_DWORD *)(dword_1078B318 + 24) ) /*0x101d15c0*/
return -1; /*0x101d15c0*/
v6 = *(_DWORD *)dword_1078B318; /*0x101d15c2*/
}
LABEL_11:
result = v5; /*0x101d155d*/
if ( a2 < a4 + 1 ) /*0x101d1568*/
return result; /*0x101d1568*/
result = sub_101D14F0(a1, a2, a3: v5, a4: a4 + 1); /*0x101d1572*/
if ( result != -1 ) /*0x101d157d*/
return result; /*0x101d157d*/
for ( j = 0; j < 0xA; ++j ) /*0x101d157f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x101d1585*/
break; /*0x101d1585*/
}
if ( j == a4 ) /*0x101d158f*/
return v5; /*0x101d159a*/
}
return -1; /*0x101d1500*/
}
