// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247E20
// address: 0x10247e20
// end: 0x10247f1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247E20(int a1, int a2, int a3, __int16 *a4)
{
int result; // eax
_DWORD *v5; // eax
int v6; // edx
__int16 v7; // ax
char v8; // cl
int v9; // eax
int v10; // ecx
_DWORD v11[4]; // [esp+0h] [ebp-20h] BYREF
__int16 v12; // [esp+10h] [ebp-10h]
char v13; // [esp+12h] [ebp-Eh]
char v14; // [esp+13h] [ebp-Dh]
int v15; // [esp+14h] [ebp-Ch]
int v16; // [esp+18h] [ebp-8h]

if ( a1 == 0 ) /*0x10247e32*/
return -2; /*0x10247e32*/
v5 = *(_DWORD **)(a1 + 4); /*0x10247e46*/
if ( v5 == nullptr ) /*0x10247e4b*/
return -2; /*0x10247e34*/
if ( a4 == nullptr ) /*0x10247e54*/
return -2; /*0x10247e56*/
if ( a2 == 5 ) /*0x10247e70*/
{
*(_DWORD *)a4 = v5[13]; /*0x10247f0c*/
return 0; /*0x10247f0e*/
}
else if ( a2 == 10 ) /*0x10247e79*/
{
v11[0] = v5[5]; /*0x10247e8f*/
v11[1] = v5[6]; /*0x10247e96*/
v11[2] = v5[7]; /*0x10247e9d*/
v6 = v5[8]; /*0x10247ea1*/
v7 = *a4; /*0x10247ea4*/
v8 = *((_BYTE *)a4 + 2); /*0x10247ea7*/
v11[3] = v6; /*0x10247eaa*/
v14 = *((_BYTE *)a4 + 3); /*0x10247eb1*/
v12 = v7; /*0x10247eb5*/
v9 = *((_DWORD *)a4 + 1); /*0x10247eba*/
v13 = v8; /*0x10247ebd*/
v10 = *((_DWORD *)a4 + 2); /*0x10247ec1*/
v15 = v9; /*0x10247ec9*/
v16 = v10; /*0x10247ecd*/
result = sub_10272280(a1: v11); /*0x10247ed1*/
if ( result > 0 ) /*0x10247edb*/
{
*((_DWORD *)a4 + 3) = result; /*0x10247ef2*/
return 0; /*0x10247ef5*/
}
else
{
*((_DWORD *)a4 + 3) = 0; /*0x10247edd*/
}
}
else
{
return -1; /*0x10247e7b*/
}
return result; /*0x10247e39*/
}
