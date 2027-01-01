// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010AE60
// address: 0x1010ae60
// end: 0x1010af5a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010AE60(int a1, int a2, int a3, __int16 *a4)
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

if ( a1 == 0 ) /*0x1010ae72*/
return -2; /*0x1010ae72*/
v5 = *(_DWORD **)(a1 + 4); /*0x1010ae86*/
if ( v5 == nullptr ) /*0x1010ae8b*/
return -2; /*0x1010ae74*/
if ( a4 == nullptr ) /*0x1010ae94*/
return -2; /*0x1010ae96*/
if ( a2 == 5 ) /*0x1010aeb0*/
{
*(_DWORD *)a4 = v5[13]; /*0x1010af4c*/
return 0; /*0x1010af4e*/
}
else if ( a2 == 10 ) /*0x1010aeb9*/
{
v11[0] = v5[5]; /*0x1010aecf*/
v11[1] = v5[6]; /*0x1010aed6*/
v11[2] = v5[7]; /*0x1010aedd*/
v6 = v5[8]; /*0x1010aee1*/
v7 = *a4; /*0x1010aee4*/
v8 = *((_BYTE *)a4 + 2); /*0x1010aee7*/
v11[3] = v6; /*0x1010aeea*/
v14 = *((_BYTE *)a4 + 3); /*0x1010aef1*/
v12 = v7; /*0x1010aef5*/
v9 = *((_DWORD *)a4 + 1); /*0x1010aefa*/
v13 = v8; /*0x1010aefd*/
v10 = *((_DWORD *)a4 + 2); /*0x1010af01*/
v15 = v9; /*0x1010af09*/
v16 = v10; /*0x1010af0d*/
result = sub_10135D90(a1: v11); /*0x1010af11*/
if ( result > 0 ) /*0x1010af1b*/
{
*((_DWORD *)a4 + 3) = result; /*0x1010af32*/
return 0; /*0x1010af35*/
}
else
{
*((_DWORD *)a4 + 3) = 0; /*0x1010af1d*/
}
}
else
{
return -1; /*0x1010aebb*/
}
return result; /*0x1010ae79*/
}
