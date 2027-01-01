// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019920
// address: 0x10019920
// end: 0x10019934
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019920(_DWORD *a1, unsigned int a2, unsigned int a3)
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

v14 = (unsigned __int8)*a1; /*0x1001992b*/
v13 = v3; /*0x10057710*/
v4 = v14; /*0x10057711*/
if ( v14 >= 4 ) /*0x10057718*/
return -1; /*0x10057718*/
v5 = a2; /*0x1005771e*/
if ( a2 >= 0x20 || a3 > 1 ) /*0x10057730*/
return -1; /*0x100577e6*/
v6 = dword_107EB9B0; /*0x10057736*/
v7 = &dword_107EB1B0[128 * v14 + 4 * a2]; /*0x1005774a*/
v8 = 0; /*0x10057750*/
v9 = 0; /*0x10057752*/
v10 = 0; /*0x10057754*/
while ( 1 ) /*0x10057760*/
{
if ( *(_BYTE *)(v10 + v6 + 56) == v4 /*0x1005777a*/
&& *(_BYTE *)(v10 + v6 + 63) == v5
&& *(_DWORD *)(v10 + v6 + 68) == 2
&& *((_BYTE *)v7 + 14) != (_BYTE)a3 )
{
BYTE2(v13) = -32; /*0x1005777f*/
LOBYTE(v13) = -35; /*0x10057784*/
BYTE1(v13) = v9 | 0x80; /*0x1005778f*/
if ( a3 == 1 ) /*0x10057789*/
HIBYTE(v13) = 0x80; /*0x10057793*/
else
HIBYTE(v13) = 4 * (*(_BYTE *)(v10 + v6 + 59) | 0xE0); /*0x100577ac*/
v11 = sub_10024530(a1: &v13, a2: 4); /*0x100577b7*/
v6 = dword_107EB9B0; /*0x100577bc*/
v8 = v11; /*0x100577c2*/
v4 = v14; /*0x100577c4*/
}
v10 += 112; /*0x100577cb*/
++v9; /*0x100577ce*/
if ( v10 >= 0x1C0 ) /*0x100577d5*/
break; /*0x100577d5*/
v5 = a2; /*0x10057758*/
}
*((_BYTE *)v7 + 14) = a3; /*0x100577db*/
return v8; /*0x100577e5*/
}
