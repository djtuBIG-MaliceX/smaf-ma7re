// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1A90
// address: 0x101c1a90
// end: 0x101c1aa4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1A90(_DWORD *a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
char v4; // al
char v5; // dl
int v6; // ecx
int *v7; // edi
int v8; // ebp
char v9; // bl
unsigned int v10; // esi
int v11; // eax
int v13; // [esp+0h] [ebp-4h] BYREF
unsigned int v14; // [esp+8h] [ebp+4h]

v14 = (unsigned __int8)*a1; /*0x101c1a9b*/
v13 = v3; /*0x101fe1b0*/
v4 = v14; /*0x101fe1b1*/
if ( v14 >= 4 ) /*0x101fe1b8*/
return -1; /*0x101fe1b8*/
v5 = a2; /*0x101fe1be*/
if ( a2 >= 0x20 || a3 > 1 ) /*0x101fe1d0*/
return -1; /*0x101fe286*/
v6 = dword_10A6C2F0; /*0x101fe1d6*/
v7 = &dword_10A6BAF0[128 * v14 + 4 * a2]; /*0x101fe1ea*/
v8 = 0; /*0x101fe1f0*/
v9 = 0; /*0x101fe1f2*/
v10 = 0; /*0x101fe1f4*/
while ( 1 ) /*0x101fe200*/
{
if ( *(_BYTE *)(v10 + v6 + 56) == v4 /*0x101fe21a*/
&& *(_BYTE *)(v10 + v6 + 63) == v5
&& *(_DWORD *)(v10 + v6 + 68) == 2
&& *((_BYTE *)v7 + 14) != (_BYTE)a3 )
{
BYTE2(v13) = -32; /*0x101fe21f*/
LOBYTE(v13) = -35; /*0x101fe224*/
BYTE1(v13) = v9 | 0x80; /*0x101fe22f*/
if ( a3 == 1 ) /*0x101fe229*/
HIBYTE(v13) = 0x80; /*0x101fe233*/
else
HIBYTE(v13) = 4 * (*(_BYTE *)(v10 + v6 + 59) | 0xE0); /*0x101fe24c*/
v11 = sub_101CC8D0(a1: &v13, a2: 4); /*0x101fe257*/
v6 = dword_10A6C2F0; /*0x101fe25c*/
v8 = v11; /*0x101fe262*/
v4 = v14; /*0x101fe264*/
}
v10 += 112; /*0x101fe26b*/
++v9; /*0x101fe26e*/
if ( v10 >= 0x1C0 ) /*0x101fe275*/
break; /*0x101fe275*/
v5 = a2; /*0x101fe1f8*/
}
*((_BYTE *)v7 + 14) = a3; /*0x101fe27b*/
return v8; /*0x101fe285*/
}
