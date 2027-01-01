// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0CF0
// address: 0x100b0cf0
// end: 0x100b0f47
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B0CF0(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ebp
int v7; // edi
int v8; // eax
_BYTE *v9; // ecx
int v10; // eax
_BYTE v11[392]; // [esp+0h] [ebp-188h] BYREF

if ( a1 == 0 ) /*0x100b0cfc*/
return -2; /*0x100b0cfe*/
v5 = *(_DWORD *)(a1 + 4); /*0x100b0d0b*/
if ( v5 == 0 ) /*0x100b0d10*/
return -2; /*0x100b0d12*/
if ( a2 != 53 && a4 == 0 ) /*0x100b0d35*/
return -2; /*0x100b0d38*/
if ( a2 == 5 ) /*0x100b0d48*/
{
*(_DWORD *)a4 = *(int *)(v5 + 52) >> 10; /*0x100b0d50*/
return 0; /*0x100b0d53*/
}
else if ( a2 == 10 ) /*0x100b0d60*/
{
return sub_101EF1A0(a1: a4); /*0x100b0d66*/
}
else if ( *(_BYTE *)v5 == 1 ) /*0x100b0d77*/
{
v6 = 0; /*0x100b0d89*/
switch ( a2 ) /*0x100b0d9c*/
{
case '2': /*0x100b0d9c*/
*(_BYTE *)(v5 + 2833) = *(_BYTE *)a4; /*0x100b0ef0*/
*(_BYTE *)(v5 + 2834) = *(_BYTE *)(a4 + 1); /*0x100b0efd*/
result = 0; /*0x100b0ef9*/
break; /*0x100b0f0a*/
case '3': /*0x100b0d9c*/
result = sub_10254850(a1: a4); /*0x100b0e77*/
break; /*0x100b0e88*/
case '5': /*0x100b0d9c*/
v10 = a3 << 10; /*0x100b0e90*/
if ( a3 << 10 != 0 ) /*0x100b0e95*/
{
if ( v10 >= *(_DWORD *)(v5 + 56) ) /*0x100b0eae*/
goto LABEL_31; /*0x100b0eae*/
*(_DWORD *)(v5 + 56) = v10; /*0x100b0eb5*/
result = 0; /*0x100b0eb8*/
}
else
{
*(_DWORD *)(v5 + 56) = *(_DWORD *)(v5 + 52) + 1; /*0x100b0ea0*/
result = 0; /*0x100b0e9b*/
}
break; /*0x100b0eaa*/
case '6': /*0x100b0d9c*/
v7 = a3 & 0xF; /*0x100b0dac*/
sub_102548B0(a1: 0); /*0x100b0db9*/
v6 = sub_100B3E70(a1: v11, a2: a3, a3: a4); /*0x100b0dca*/
if ( v6 != 0 ) /*0x100b0dd1*/
goto LABEL_31; /*0x100b0dd1*/
if ( (a3 & 0xF0) == 0xC0 ) /*0x100b0de9*/
{
*(_BYTE *)(16 * v7 + v5 + 1308) = BYTE1(a3) & 0x7F; /*0x100b0df3*/
}
else
{
v8 = 16 * v7 + v5 + 1304; /*0x100b0e0c*/
v9 = &v11[24 * v7 + 8]; /*0x100b0e1b*/
*(_WORD *)v8 = *(_WORD *)&v11[24 * v7 + 16]; /*0x100b0e1f*/
*(_BYTE *)(v8 + 5) = *v9; /*0x100b0e24*/
*(_BYTE *)(v8 + 6) = v9[4]; /*0x100b0e2a*/
*(_WORD *)(v8 + 10) = *((_WORD *)v9 + 6); /*0x100b0e31*/
*(_WORD *)(v8 + 12) = *((_WORD *)v9 + 8); /*0x100b0e3a*/
}
result = 0; /*0x100b0dfb*/
break; /*0x100b0e06*/
case '7': /*0x100b0d9c*/
v6 = sub_100B0730(a1, a2: (int **)a4); /*0x100b0e51*/
if ( v6 >= 0 ) /*0x100b0e58*/
goto LABEL_31; /*0x100b0e58*/
sub_102572E0(); /*0x100b0e63*/
result = v6; /*0x100b0e69*/
break; /*0x100b0e74*/
case '@': /*0x100b0d9c*/
result = sub_100B0A80(a1: (unsigned __int8 *)a4, a2: a1); /*0x100b0f0d*/
break; /*0x100b0f1e*/
case 'A': /*0x100b0d9c*/
result = sub_100B0AD0(a1: (unsigned int *)a4, a2: a1); /*0x100b0f22*/
break; /*0x100b0f36*/
default:
v6 = -1; /*0x100b0f37*/
LABEL_31:
result = v6; /*0x100b0f3a*/
break; /*0x100b0f3b*/
}
}
else
{
return -1; /*0x100b0d7a*/
}
return result; /*0x100b0d03*/
}
