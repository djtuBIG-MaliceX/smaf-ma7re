// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0A50
// address: 0x101e0a50
// end: 0x101e0c69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E0A50(int *a1, int a2, char *a3)
{
int *v3; // ebx
int v5; // edi
_DWORD *v6; // eax
int i; // ecx
unsigned int v8; // ebx
unsigned int v9; // esi
int *v10; // ebx
_DWORD *v11; // eax
int v12; // ecx
unsigned int j; // esi
_BYTE v14[8]; // [esp+4h] [ebp-Ch] BYREF

v3 = a1; /*0x101e0a59*/
if ( a1 == nullptr ) /*0x101e0a63*/
return -2; /*0x101e0a65*/
v5 = a1[1]; /*0x101e0a79*/
if ( v5 == 0 ) /*0x101e0a7e*/
return -2; /*0x101e0a81*/
if ( a3 == nullptr ) /*0x101e0a9b*/
return -2; /*0x101e0a9f*/
if ( *(_BYTE *)v5 != 1 ) /*0x101e0ab5*/
return -1; /*0x101e0ab9*/
if ( *(int *)(v5 + 31692) >> 10 < a2 || *(int *)(v5 + 504) >> 10 < a2 ) /*0x101e0aff*/
return -2; /*0x101e0ae1*/
*(_BYTE *)(v5 + 439) = 0; /*0x101e0b03*/
*(_BYTE *)(v5 + 440) = 0; /*0x101e0b0a*/
*(_BYTE *)(v5 + 19) = 0; /*0x101e0b11*/
sub_10032A90(this: a3); /*0x101e0b15*/
v6 = (_DWORD *)(v5 + 28100); /*0x101e0b1a*/
for ( i = 8; i != 0; --i ) /*0x101e0b20*/
{
*v6 = 0; /*0x101e0b30*/
v6 += 48; /*0x101e0b36*/
}
if ( a2 == 0 ) /*0x101e0b40*/
{
v8 = 0; /*0x101e0b42*/
v14[1] = -1; /*0x101e0b44*/
v14[2] = 0x80; /*0x101e0b49*/
v14[3] = 0x80; /*0x101e0b4e*/
v14[4] = 0; /*0x101e0b53*/
v14[5] = 0; /*0x101e0b57*/
do /*0x101e0b78*/
{
v14[0] = v8; /*0x101e0b68*/
sub_101D9D80(result: v5, a2: v14, a3: -1); /*0x101e0b6c*/
++v8; /*0x101e0b74*/
}
while ( v8 < 4 ); /*0x101e0b78*/
v3 = a1; /*0x101e0b7a*/
}
sub_101DF6C0(a1: v3, a2: a2 << 10); /*0x101e0b83*/
sub_101DE590(a1: (int)a3, a2: v5); /*0x101e0b8b*/
v9 = 0; /*0x101e0b93*/
v10 = (int *)(v5 + 2828); /*0x101e0b95*/
v11 = a3 + 844; /*0x101e0b9b*/
do /*0x101e0bf3*/
{
*(v11 - 1) = v9; /*0x101e0ba1*/
*v11 = 0; /*0x101e0ba4*/
v12 = *v10; /*0x101e0baa*/
if ( *v10 != 1024 ) /*0x101e0bb2*/
{
v11[3] = 50 * *(_DWORD *)(v5 + 20 * v12 + 2872); /*0x101e0bc8*/
v11[1] = 3 * (*(_DWORD *)(v5 + 20 * v12 + 2876) - 128); /*0x101e0bd7*/
v11[2] = 3 * (*(_DWORD *)(v5 + 20 * v12 + 2880) - 128); /*0x101e0be6*/
}
++v9; /*0x101e0be9*/
++v10; /*0x101e0bea*/
v11 += 5; /*0x101e0bed*/
}
while ( v9 < 4 ); /*0x101e0bf3*/
if ( *(_BYTE *)(v5 + 32056) == 1 ) /*0x101e0bfc*/
{
for ( j = 0; j < 0x20; ++j ) /*0x101e0bfe*/
sub_101D9CF0(a1: *(_BYTE *)(v5 + j + 31991) & 0x1F, a2: j, a3: v5, a4: 0); /*0x101e0c12*/
}
if ( (*(_BYTE *)(v5 + 32059) & 0x40) != 0 && (*(_DWORD *)(v5 + 32072) != 2 || *(_BYTE *)(v5 + 31854) != 1) ) /*0x101e0c39*/
sub_101D9490(result: 16, a2: 16, a3: v5, a4: 0, a5: 127); /*0x101e0c46*/
*(_BYTE *)(v5 + 20) = 1; /*0x101e0c54*/
*(_BYTE *)(v5 + 21) = 0; /*0x101e0c58*/
return 0; /*0x101e0a6a*/
}
