// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101277D0
// address: 0x101277d0
// end: 0x101278d0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101277D0(char a1, unsigned int *a2)
{
unsigned int *v2; // edx
int v4; // ebp
_BYTE *v5; // eax
int i; // ecx
unsigned int v7; // ecx
unsigned int v8; // eax
unsigned int v9; // esi
unsigned int v10; // ecx
unsigned int v11; // eax
unsigned int v12; // edi
unsigned int *v13; // ecx
int v14; // ebp
unsigned int v15; // eax
unsigned int v16; // ebx
unsigned int *v17; // [esp+0h] [ebp-18h]
int v18; // [esp+4h] [ebp-14h]
_DWORD v19[4]; // [esp+8h] [ebp-10h] BYREF
unsigned int v20; // [esp+1Ch] [ebp+4h]

v2 = a2; /*0x101277d0*/
if ( *a2 > 4 ) /*0x101277e3*/
return -2; /*0x101277e5*/
v4 = 112 * (a1 & 3) + dword_109D1768; /*0x101277f8*/
v18 = v4; /*0x101277fb*/
v5 = (_BYTE *)(v4 + 76); /*0x101277ff*/
for ( i = 4; i != 0; --i ) /*0x10127802*/
{
*v5 = 0; /*0x10127807*/
v5 += 8; /*0x1012780a*/
}
v7 = a2[2]; /*0x10127813*/
v19[0] = a2[1]; /*0x10127816*/
v8 = a2[3]; /*0x1012781a*/
v9 = *a2; /*0x1012781e*/
v19[1] = v7; /*0x10127820*/
v10 = a2[4]; /*0x10127824*/
v19[2] = v8; /*0x10127827*/
v11 = 0; /*0x1012782b*/
v19[3] = v10; /*0x10127830*/
if ( v9 != 0 ) /*0x10127834*/
{
do /*0x1012784d*/
{
if ( v19[v11] > *(_DWORD *)(v4 + 16) ) /*0x10127844*/
return -2; /*0x101278c6*/
++v11; /*0x1012784a*/
}
while ( v11 < v9 ); /*0x1012784d*/
v12 = 1; /*0x10127853*/
v13 = v19; /*0x10127858*/
v14 = v4 + 72; /*0x1012785c*/
do /*0x101278b0*/
{
v15 = *v13; /*0x10127862*/
v16 = v12; /*0x10127864*/
v20 = v12; /*0x10127866*/
if ( v12 < v9 ) /*0x1012786a*/
{
do /*0x10127895*/
{
v17 = &v19[v16]; /*0x10127874*/
if ( v15 > *v17 ) /*0x1012787c*/
{
v15 = *v17; /*0x10127882*/
*v17 = *v13; /*0x10127886*/
v16 = v20; /*0x10127888*/
*v13 = v15; /*0x1012788c*/
}
v20 = ++v16; /*0x10127891*/
}
while ( v16 < v9 ); /*0x10127895*/
v2 = a2; /*0x10127897*/
}
*(_DWORD *)v14 = v15; /*0x1012789b*/
*(_BYTE *)(v14 + 4) = 1; /*0x1012789e*/
v9 = *v2; /*0x101278a2*/
v14 += 8; /*0x101278a4*/
++v12; /*0x101278a7*/
++v13; /*0x101278ab*/
}
while ( v12 - 1 < *v2 ); /*0x101278b0*/
v4 = v18; /*0x101278b2*/
}
*(_BYTE *)(v4 + 62) = 0; /*0x101278b9*/
return 0; /*0x101277ea*/
}
