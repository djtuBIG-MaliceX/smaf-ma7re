// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172070
// address: 0x10172070
// end: 0x10172127
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10172070(int a1, int a2, int a3, __int16 *a4)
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

if ( a1 == 0 ) /*0x10172079*/
return -2; /*0x10172079*/
v5 = *(_DWORD **)(a1 + 4); /*0x10172084*/
if ( v5 == nullptr ) /*0x10172089*/
return -2; /*0x1017207b*/
if ( a4 == nullptr ) /*0x10172092*/
return -2; /*0x10172094*/
if ( a2 == 5 ) /*0x101720a5*/
{
*(_DWORD *)a4 = v5[13]; /*0x1017211e*/
return 0; /*0x10172120*/
}
else if ( a2 == 10 ) /*0x101720aa*/
{
v11[0] = v5[5]; /*0x101720b7*/
v11[1] = v5[6]; /*0x101720be*/
v11[2] = v5[7]; /*0x101720c5*/
v6 = v5[8]; /*0x101720c9*/
v7 = *a4; /*0x101720cc*/
v8 = *((_BYTE *)a4 + 2); /*0x101720cf*/
v11[3] = v6; /*0x101720d2*/
v14 = *((_BYTE *)a4 + 3); /*0x101720d9*/
v12 = v7; /*0x101720dd*/
v9 = *((_DWORD *)a4 + 1); /*0x101720e2*/
v13 = v8; /*0x101720e5*/
v10 = *((_DWORD *)a4 + 2); /*0x101720e9*/
v15 = v9; /*0x101720f1*/
v16 = v10; /*0x101720f5*/
result = sub_1019CED0(a1: v11); /*0x101720f9*/
if ( result > 0 ) /*0x10172103*/
{
*((_DWORD *)a4 + 3) = result; /*0x10172111*/
return 0; /*0x10172114*/
}
else
{
*((_DWORD *)a4 + 3) = 0; /*0x10172105*/
}
}
else
{
return -1; /*0x101720ac*/
}
return result; /*0x10172080*/
}
