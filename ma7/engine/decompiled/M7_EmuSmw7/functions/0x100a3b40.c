// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3B40
// address: 0x100a3b40
// end: 0x100a3c3a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A3B40(int a1, int a2, int a3, __int16 *a4)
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

if ( a1 == 0 ) /*0x100a3b52*/
return -2; /*0x100a3b52*/
v5 = *(_DWORD **)(a1 + 4); /*0x100a3b66*/
if ( v5 == nullptr ) /*0x100a3b6b*/
return -2; /*0x100a3b54*/
if ( a4 == nullptr ) /*0x100a3b74*/
return -2; /*0x100a3b76*/
if ( a2 == 5 ) /*0x100a3b90*/
{
*(_DWORD *)a4 = v5[13]; /*0x100a3c2c*/
return 0; /*0x100a3c2e*/
}
else if ( a2 == 10 ) /*0x100a3b99*/
{
v11[0] = v5[5]; /*0x100a3baf*/
v11[1] = v5[6]; /*0x100a3bb6*/
v11[2] = v5[7]; /*0x100a3bbd*/
v6 = v5[8]; /*0x100a3bc1*/
v7 = *a4; /*0x100a3bc4*/
v8 = *((_BYTE *)a4 + 2); /*0x100a3bc7*/
v11[3] = v6; /*0x100a3bca*/
v14 = *((_BYTE *)a4 + 3); /*0x100a3bd1*/
v12 = v7; /*0x100a3bd5*/
v9 = *((_DWORD *)a4 + 1); /*0x100a3bda*/
v13 = v8; /*0x100a3bdd*/
v10 = *((_DWORD *)a4 + 2); /*0x100a3be1*/
v15 = v9; /*0x100a3be9*/
v16 = v10; /*0x100a3bed*/
result = sub_100CE8C0(a1: v11); /*0x100a3bf1*/
if ( result > 0 ) /*0x100a3bfb*/
{
*((_DWORD *)a4 + 3) = result; /*0x100a3c12*/
return 0; /*0x100a3c15*/
}
else
{
*((_DWORD *)a4 + 3) = 0; /*0x100a3bfd*/
}
}
else
{
return -1; /*0x100a3b9b*/
}
return result; /*0x100a3b59*/
}
