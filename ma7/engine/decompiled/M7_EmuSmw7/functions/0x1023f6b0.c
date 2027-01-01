// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023F6B0
// address: 0x1023f6b0
// end: 0x1023f796
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023F6B0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_107935E8 == 0 ) /*0x1023f6bb*/
return -1; /*0x1023f6bd*/
if ( a2 < a4 ) /*0x1023f6cf*/
return -1; /*0x1023f6d1*/
v5 = a3; /*0x1023f6e5*/
if ( a3 < *(_DWORD *)(dword_107935E8 + 24) ) /*0x1023f6eb*/
{
v6 = *(_DWORD *)dword_107935E8; /*0x1023f6f1*/
for ( i = a3 + *(_DWORD *)dword_107935E8 - (_DWORD)a1; ; i += 14 ) /*0x1023f6ff*/
{
v8 = v6 + v5; /*0x1023f701*/
v9 = 0; /*0x1023f704*/
if ( a4 == 0 ) /*0x1023f708*/
break; /*0x1023f708*/
v10 = a1; /*0x1023f70a*/
while ( *v10 == v10[i] ) /*0x1023f715*/
{
++v9; /*0x1023f717*/
++v10; /*0x1023f718*/
if ( v9 >= a4 ) /*0x1023f71b*/
goto LABEL_11; /*0x1023f71b*/
}
if ( a4 != 1 ) /*0x1023f75e*/
{
v12 = a1; /*0x1023f760*/
v13 = 0; /*0x1023f764*/
while ( *v12 == v12[i] ) /*0x1023f76b*/
{
++v13; /*0x1023f76d*/
++v12; /*0x1023f76e*/
if ( v13 != 0 ) /*0x1023f772*/
goto LABEL_22; /*0x1023f772*/
}
return -1; /*0x1023f76b*/
}
LABEL_22:
v5 += 14; /*0x1023f774*/
if ( v5 >= *(_DWORD *)(dword_107935E8 + 24) ) /*0x1023f780*/
return -1; /*0x1023f780*/
v6 = *(_DWORD *)dword_107935E8; /*0x1023f782*/
}
LABEL_11:
result = v5; /*0x1023f71d*/
if ( a2 < a4 + 1 ) /*0x1023f728*/
return result; /*0x1023f728*/
result = sub_1023F6B0(a1, a2, a3: v5, a4: a4 + 1); /*0x1023f732*/
if ( result != -1 ) /*0x1023f73d*/
return result; /*0x1023f73d*/
for ( j = 0; j < 0xA; ++j ) /*0x1023f73f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x1023f745*/
break; /*0x1023f745*/
}
if ( j == a4 ) /*0x1023f74f*/
return v5; /*0x1023f75a*/
}
return -1; /*0x1023f6c0*/
}
