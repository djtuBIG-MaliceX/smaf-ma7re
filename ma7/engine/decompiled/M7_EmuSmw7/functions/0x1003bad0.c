// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BAD0
// address: 0x1003bad0
// end: 0x1003bb87
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003BAD0(int a1, int a2, int a3, __int16 *a4)
{
int result; // eax
_DWORD *v5; // eax
int v6; // edx
__int16 v7; // ax
char v8; // cl
int v9; // eax
int v10; // ecx
_DWORD v11[4]; // [esp+0h] [ebp-1Ch] BYREF
__int16 v12; // [esp+10h] [ebp-Ch]
char v13; // [esp+12h] [ebp-Ah]
char v14; // [esp+13h] [ebp-9h]
int v15; // [esp+14h] [ebp-8h]
int v16; // [esp+18h] [ebp-4h]

if ( a1 == 0 ) /*0x1003bad9*/
return -2; /*0x1003bad9*/
v5 = *(_DWORD **)(a1 + 4); /*0x1003bae4*/
if ( v5 == nullptr ) /*0x1003bae9*/
return -2; /*0x1003badb*/
if ( a4 == nullptr ) /*0x1003baf2*/
return -2; /*0x1003baf4*/
if ( a2 == 5 ) /*0x1003bb05*/
{
*(_DWORD *)a4 = v5[13]; /*0x1003bb7e*/
return 0; /*0x1003bb80*/
}
else if ( a2 == 10 ) /*0x1003bb0a*/
{
v11[0] = v5[5]; /*0x1003bb17*/
v11[1] = v5[6]; /*0x1003bb1e*/
v11[2] = v5[7]; /*0x1003bb25*/
v6 = v5[8]; /*0x1003bb29*/
v7 = *a4; /*0x1003bb2c*/
v8 = *((_BYTE *)a4 + 2); /*0x1003bb2f*/
v11[3] = v6; /*0x1003bb32*/
v14 = *((_BYTE *)a4 + 3); /*0x1003bb39*/
v12 = v7; /*0x1003bb3d*/
v9 = *((_DWORD *)a4 + 1); /*0x1003bb42*/
v13 = v8; /*0x1003bb45*/
v10 = *((_DWORD *)a4 + 2); /*0x1003bb49*/
v15 = v9; /*0x1003bb51*/
v16 = v10; /*0x1003bb55*/
result = sub_10067940(a1: v11); /*0x1003bb59*/
if ( result > 0 ) /*0x1003bb63*/
{
*((_DWORD *)a4 + 3) = result; /*0x1003bb71*/
return 0; /*0x1003bb74*/
}
else
{
*((_DWORD *)a4 + 3) = 0; /*0x1003bb65*/
}
}
else
{
return -1; /*0x1003bb0c*/
}
return result; /*0x1003bae0*/
}
