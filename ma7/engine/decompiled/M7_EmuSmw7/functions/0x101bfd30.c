// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BFD30
// address: 0x101bfd30
// end: 0x101bfebe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BFD30(unsigned int a1)
{
CWnd *v1; // eax
unsigned int v2; // edx
unsigned int v3; // ebx
unsigned int v4; // edi
unsigned int *v5; // ecx
CWnd *v6; // esi
unsigned int v7; // ebp
unsigned int v8; // ebx
int v9; // eax
unsigned int v10; // eax
char v11; // cl
unsigned int v12; // ebx
unsigned int i; // ecx
_BYTE *v15; // esi
unsigned int *v16; // [esp+10h] [ebp-Ch]
char *v17; // [esp+14h] [ebp-8h]
unsigned int *v18; // [esp+18h] [ebp-4h]

v1 = dword_10A4C4E4; /*0x101bfd33*/
v2 = a1; /*0x101bfd38*/
v3 = *((_DWORD *)dword_10A4C4E4 + 25); /*0x101bfd3d*/
v4 = 0; /*0x101bfd46*/
v18 = (unsigned int *)((char *)dword_10A4C4E4 + 112); /*0x101bfd4a*/
*((_DWORD *)dword_10A4C4E4 + 28) = 0; /*0x101bfd4e*/
v5 = (unsigned int *)((char *)v1 + 100); /*0x101bfd50*/
v6 = v1; /*0x101bfd53*/
v16 = (unsigned int *)((char *)v1 + 100); /*0x101bfd55*/
if ( v3 != 0 ) /*0x101bfd59*/
{
if ( v3 > a1 ) /*0x101bfd5d*/
{
for ( i = 0; i < a1; *v15 = v15[a1] ) /*0x101bfe29*/
{
*(_BYTE *)(i + *((_DWORD *)v1 + 27)) = *(_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x101bfe39*/
v15 = (_BYTE *)(i + *((_DWORD *)v1 + 24)); /*0x101bfe3f*/
++i; /*0x101bfe44*/
}
*v16 -= a1; /*0x101bfe54*/
*v18 = a1; /*0x101bfe5c*/
return 0; /*0x101bfe64*/
}
do /*0x101bfd78*/
{
*(_BYTE *)(v4 + *((_DWORD *)v1 + 27)) = *(_BYTE *)(v4 + *((_DWORD *)v1 + 24)); /*0x101bfd70*/
++v4; /*0x101bfd75*/
}
while ( v4 < *v5 ); /*0x101bfd78*/
v4 = *v5; /*0x101bfd7a*/
*v5 = 0; /*0x101bfd7c*/
}
v7 = 0; /*0x101bfd82*/
v8 = 0; /*0x101bfd84*/
v17 = (char *)v1 + 15; /*0x101bfd89*/
do /*0x101bfdc8*/
{
if ( v17[v8] == 1 ) /*0x101bfd98*/
{
v9 = sub_101F47A0(a1: 0, a2: 0, a3: v8, a4: 255, a5: v7 + *((_DWORD *)v6 + 24)); /*0x101bfdaa*/
v5 = v16; /*0x101bfdb3*/
v17[v8] = 0; /*0x101bfdba*/
v2 = a1; /*0x101bfdbe*/
v7 += v9; /*0x101bfdc2*/
}
++v8; /*0x101bfdc4*/
}
while ( v8 < 0x10 ); /*0x101bfdc8*/
if ( v7 == 0 ) /*0x101bfdcc*/
goto LABEL_13; /*0x101bfdcc*/
v10 = 0; /*0x101bfdd1*/
if ( v4 + v7 <= v2 ) /*0x101bfdd9*/
{
do /*0x101bfdf4*/
{
v11 = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x101bfde9*/
v12 = v10 + *((_DWORD *)v6 + 27); /*0x101bfdec*/
++v10; /*0x101bfdee*/
*(_BYTE *)(v12 + v4) = v11; /*0x101bfdf1*/
}
while ( v10 < v7 ); /*0x101bfdf4*/
v4 += v7; /*0x101bfdfe*/
*v16 = 0; /*0x101bfe00*/
LABEL_13:
if ( dword_10A4C6AC[0] != 0 ) /*0x101bfe0f*/
return sub_101BF3B0(a1: v2, a2: v4); /*0x101bfe15*/
else
return sub_101BFBE0(a1: v2, a2: v4); /*0x101bfeae*/
}
if ( v2 != v4 ) /*0x101bfe69*/
{
do /*0x101bfe90*/
{
*(_BYTE *)(v4 + v10 + *((_DWORD *)v6 + 27)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24)); /*0x101bfe7b*/
*(_BYTE *)(v10 + *((_DWORD *)v6 + 24)) = *(_BYTE *)(v10 + *((_DWORD *)v6 + 24) - v4 + v2); /*0x101bfe8a*/
++v10; /*0x101bfe8d*/
}
while ( v10 < v2 - v4 ); /*0x101bfe90*/
v5 = v16; /*0x101bfe92*/
}
*v5 -= v2 + v4; /*0x101bfe9d*/
*v18 = v2; /*0x101bfea5*/
return 0; /*0x101bfe1d*/
}
