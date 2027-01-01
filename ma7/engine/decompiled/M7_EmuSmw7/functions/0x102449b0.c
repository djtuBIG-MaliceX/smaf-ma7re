// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102449B0
// address: 0x102449b0
// end: 0x10244a96
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102449B0(_BYTE *a1, unsigned int a2, unsigned int a3, unsigned int a4)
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

if ( dword_10794F04 == 0 ) /*0x102449bb*/
return -1; /*0x102449bd*/
if ( a2 < a4 ) /*0x102449cf*/
return -1; /*0x102449d1*/
v5 = a3; /*0x102449e5*/
if ( a3 < *(_DWORD *)(dword_10794F04 + 24) ) /*0x102449eb*/
{
v6 = *(_DWORD *)dword_10794F04; /*0x102449f1*/
for ( i = a3 + *(_DWORD *)dword_10794F04 - (_DWORD)a1; ; i += 14 ) /*0x102449ff*/
{
v8 = v6 + v5; /*0x10244a01*/
v9 = 0; /*0x10244a04*/
if ( a4 == 0 ) /*0x10244a08*/
break; /*0x10244a08*/
v10 = a1; /*0x10244a0a*/
while ( *v10 == v10[i] ) /*0x10244a15*/
{
++v9; /*0x10244a17*/
++v10; /*0x10244a18*/
if ( v9 >= a4 ) /*0x10244a1b*/
goto LABEL_11; /*0x10244a1b*/
}
if ( a4 != 1 ) /*0x10244a5e*/
{
v12 = a1; /*0x10244a60*/
v13 = 0; /*0x10244a64*/
while ( *v12 == v12[i] ) /*0x10244a6b*/
{
++v13; /*0x10244a6d*/
++v12; /*0x10244a6e*/
if ( v13 != 0 ) /*0x10244a72*/
goto LABEL_22; /*0x10244a72*/
}
return -1; /*0x10244a6b*/
}
LABEL_22:
v5 += 14; /*0x10244a74*/
if ( v5 >= *(_DWORD *)(dword_10794F04 + 24) ) /*0x10244a80*/
return -1; /*0x10244a80*/
v6 = *(_DWORD *)dword_10794F04; /*0x10244a82*/
}
LABEL_11:
result = v5; /*0x10244a1d*/
if ( a2 < a4 + 1 ) /*0x10244a28*/
return result; /*0x10244a28*/
result = sub_102449B0(a1, a2, a3: v5, a4: a4 + 1); /*0x10244a32*/
if ( result != -1 ) /*0x10244a3d*/
return result; /*0x10244a3d*/
for ( j = 0; j < 0xA; ++j ) /*0x10244a3f*/
{
if ( *(_BYTE *)(j + v8) == 0 ) /*0x10244a45*/
break; /*0x10244a45*/
}
if ( j == a4 ) /*0x10244a4f*/
return v5; /*0x10244a5a*/
}
return -1; /*0x102449c0*/
}
