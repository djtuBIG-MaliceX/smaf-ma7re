// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003A9B0
// address: 0x1003a9b0
// end: 0x1003ab80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003A9B0(int *a1, int a2, char *a3)
{
int *v3; // ebx
int v5; // edi
_DWORD *v6; // eax
int i; // ecx
unsigned int j; // ebx
unsigned int v9; // esi
int *v10; // ebx
_DWORD *v11; // eax
int v12; // ecx
unsigned int k; // esi

v3 = a1; /*0x1003a9b4*/
if ( a1 == nullptr ) /*0x1003a9ba*/
return -2; /*0x1003a9bc*/
v5 = a1[1]; /*0x1003a9c7*/
if ( v5 == 0 ) /*0x1003a9cc*/
return -2; /*0x1003a9cf*/
if ( a3 == nullptr ) /*0x1003a9e0*/
return -2; /*0x1003a9e4*/
if ( *(_BYTE *)v5 != 1 ) /*0x1003a9f1*/
return -1; /*0x1003a9f5*/
if ( *(int *)(v5 + 31692) >> 10 < a2 || *(int *)(v5 + 504) >> 10 < a2 ) /*0x1003aa29*/
return -2; /*0x1003aa14*/
*(_BYTE *)(v5 + 439) = 0; /*0x1003aa2d*/
*(_BYTE *)(v5 + 440) = 0; /*0x1003aa34*/
*(_BYTE *)(v5 + 19) = 0; /*0x1003aa3b*/
sub_10032A90(this: a3); /*0x1003aa3f*/
v6 = (_DWORD *)(v5 + 28100); /*0x1003aa44*/
for ( i = 8; i != 0; --i ) /*0x1003aa4a*/
{
*v6 = 0; /*0x1003aa50*/
v6 += 48; /*0x1003aa56*/
}
if ( a2 == 0 ) /*0x1003aa60*/
{
for ( j = 0; j < 4; ++j ) /*0x1003aa62*/
sub_101D9D80(a1: -1); /*0x1003aa8c*/
v3 = a1; /*0x1003aa9a*/
}
sub_10039620(a1: v3, a2: a2 << 10); /*0x1003aaa3*/
sub_10038510(a1: (int)a3, a2: v5); /*0x1003aaab*/
v9 = 0; /*0x1003aab3*/
v10 = (int *)(v5 + 2828); /*0x1003aab5*/
v11 = a3 + 844; /*0x1003aabb*/
do /*0x1003ab13*/
{
*(v11 - 1) = v9; /*0x1003aac1*/
*v11 = 0; /*0x1003aac4*/
v12 = *v10; /*0x1003aaca*/
if ( *v10 != 1024 ) /*0x1003aad2*/
{
v11[3] = 50 * *(_DWORD *)(v5 + 20 * v12 + 2872); /*0x1003aae8*/
v11[1] = 3 * (*(_DWORD *)(v5 + 20 * v12 + 2876) - 128); /*0x1003aaf7*/
v11[2] = 3 * (*(_DWORD *)(v5 + 20 * v12 + 2880) - 128); /*0x1003ab06*/
}
++v9; /*0x1003ab09*/
++v10; /*0x1003ab0a*/
v11 += 5; /*0x1003ab0d*/
}
while ( v9 < 4 ); /*0x1003ab13*/
if ( *(_BYTE *)(v5 + 32056) == 1 ) /*0x1003ab1c*/
{
for ( k = 0; k < 0x20; ++k ) /*0x1003ab1e*/
sub_100335D0(a1: *(_BYTE *)(v5 + k + 31991) & 0x1F, a2: k, a3: v5, a4: 0); /*0x1003ab32*/
}
if ( (*(_BYTE *)(v5 + 32059) & 0x40) != 0 && (*(_DWORD *)(v5 + 32072) != 2 || *(_BYTE *)(v5 + 31854) != 1) ) /*0x1003ab59*/
sub_10032F60(result: 16, a2: 16, a3: v5, a4: 0, a5: 127); /*0x1003ab66*/
*(_BYTE *)(v5 + 20) = 1; /*0x1003ab70*/
*(_BYTE *)(v5 + 21) = 0; /*0x1003ab74*/
return 0; /*0x1003a9c1*/
}
