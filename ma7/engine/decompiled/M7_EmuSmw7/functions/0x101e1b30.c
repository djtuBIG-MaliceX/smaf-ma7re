// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E1B30
// address: 0x101e1b30
// end: 0x101e1c2a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E1B30(int a1, int a2, int a3, __int16 *a4)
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

if ( a1 == 0 ) /*0x101e1b42*/
return -2; /*0x101e1b42*/
v5 = *(_DWORD **)(a1 + 4); /*0x101e1b56*/
if ( v5 == nullptr ) /*0x101e1b5b*/
return -2; /*0x101e1b44*/
if ( a4 == nullptr ) /*0x101e1b64*/
return -2; /*0x101e1b66*/
if ( a2 == 5 ) /*0x101e1b80*/
{
*(_DWORD *)a4 = v5[13]; /*0x101e1c1c*/
return 0; /*0x101e1c1e*/
}
else if ( a2 == 10 ) /*0x101e1b89*/
{
v11[0] = v5[5]; /*0x101e1b9f*/
v11[1] = v5[6]; /*0x101e1ba6*/
v11[2] = v5[7]; /*0x101e1bad*/
v6 = v5[8]; /*0x101e1bb1*/
v7 = *a4; /*0x101e1bb4*/
v8 = *((_BYTE *)a4 + 2); /*0x101e1bb7*/
v11[3] = v6; /*0x101e1bba*/
v14 = *((_BYTE *)a4 + 3); /*0x101e1bc1*/
v12 = v7; /*0x101e1bc5*/
v9 = *((_DWORD *)a4 + 1); /*0x101e1bca*/
v13 = v8; /*0x101e1bcd*/
v10 = *((_DWORD *)a4 + 2); /*0x101e1bd1*/
v15 = v9; /*0x101e1bd9*/
v16 = v10; /*0x101e1bdd*/
result = sub_1020DA30(a1: v11); /*0x101e1be1*/
if ( result > 0 ) /*0x101e1beb*/
{
*((_DWORD *)a4 + 3) = result; /*0x101e1c02*/
return 0; /*0x101e1c05*/
}
else
{
*((_DWORD *)a4 + 3) = 0; /*0x101e1bed*/
}
}
else
{
return -1; /*0x101e1b8b*/
}
return result; /*0x101e1b49*/
}
