// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254C20
// address: 0x10254c20
// end: 0x10254e77
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10254C20(int a1, int a2, int a3, unsigned __int8 *a4)
{
unsigned int result; // eax
int v5; // esi
int v6; // ebp
int v7; // edi
int v8; // eax
_BYTE *v9; // ecx
int v10; // eax
_BYTE v11[392]; // [esp+0h] [ebp-188h] BYREF

if ( a1 == 0 ) /*0x10254c2c*/
return -2; /*0x10254c2e*/
v5 = *(_DWORD *)(a1 + 4); /*0x10254c3b*/
if ( v5 == 0 ) /*0x10254c40*/
return -2; /*0x10254c42*/
if ( a2 != 53 && a4 == nullptr ) /*0x10254c65*/
return -2; /*0x10254c68*/
if ( a2 == 5 ) /*0x10254c78*/
{
*(_DWORD *)a4 = *(int *)(v5 + 52) >> 10; /*0x10254c80*/
return 0; /*0x10254c83*/
}
else if ( a2 == 10 ) /*0x10254c90*/
{
return sub_101EF1A0(a1: v5, a2: (int)a4); /*0x10254c96*/
}
else if ( *(_BYTE *)v5 == 1 ) /*0x10254ca7*/
{
v6 = 0; /*0x10254cb9*/
switch ( a2 ) /*0x10254ccc*/
{
case '2': /*0x10254ccc*/
*(_BYTE *)(v5 + 2833) = *a4; /*0x10254e20*/
*(_BYTE *)(v5 + 2834) = a4[1]; /*0x10254e2d*/
result = 0; /*0x10254e29*/
break; /*0x10254e3a*/
case '3': /*0x10254ccc*/
result = sub_10254850(a1: a4, a2: v5); /*0x10254da7*/
break; /*0x10254db8*/
case '5': /*0x10254ccc*/
v10 = a3 << 10; /*0x10254dc0*/
if ( a3 << 10 != 0 ) /*0x10254dc5*/
{
if ( v10 >= *(_DWORD *)(v5 + 56) ) /*0x10254dde*/
goto LABEL_31; /*0x10254dde*/
*(_DWORD *)(v5 + 56) = v10; /*0x10254de5*/
result = 0; /*0x10254de8*/
}
else
{
*(_DWORD *)(v5 + 56) = *(_DWORD *)(v5 + 52) + 1; /*0x10254dd0*/
result = 0; /*0x10254dcb*/
}
break; /*0x10254dda*/
case '6': /*0x10254ccc*/
v7 = a3 & 0xF; /*0x10254cdc*/
sub_102548B0(result: v5, a2: (int)v11, a3: v7, a4: 0); /*0x10254ce9*/
v6 = sub_10258090(a1: v11, a2: a3, a3: a4); /*0x10254cfa*/
if ( v6 != 0 ) /*0x10254d01*/
goto LABEL_31; /*0x10254d01*/
if ( (a3 & 0xF0) == 0xC0 ) /*0x10254d19*/
{
*(_BYTE *)(16 * v7 + v5 + 1308) = BYTE1(a3) & 0x7F; /*0x10254d23*/
}
else
{
v8 = 16 * v7 + v5 + 1304; /*0x10254d3c*/
v9 = &v11[24 * v7 + 8]; /*0x10254d4b*/
*(_WORD *)v8 = *(_WORD *)&v11[24 * v7 + 16]; /*0x10254d4f*/
*(_BYTE *)(v8 + 5) = *v9; /*0x10254d54*/
*(_BYTE *)(v8 + 6) = v9[4]; /*0x10254d5a*/
*(_WORD *)(v8 + 10) = *((_WORD *)v9 + 6); /*0x10254d61*/
*(_WORD *)(v8 + 12) = *((_WORD *)v9 + 8); /*0x10254d6a*/
}
result = 0; /*0x10254d2b*/
break; /*0x10254d36*/
case '7': /*0x10254ccc*/
v6 = sub_102545C0(a1, a2: (int **)a4); /*0x10254d81*/
if ( v6 >= 0 ) /*0x10254d88*/
goto LABEL_31; /*0x10254d88*/
sub_102572E0(); /*0x10254d93*/
result = v6; /*0x10254d99*/
break; /*0x10254da4*/
case '@': /*0x10254ccc*/
result = sub_10254990(a1: a4, a2: a1); /*0x10254e3d*/
break; /*0x10254e4e*/
case 'A': /*0x10254ccc*/
result = sub_102549E0(a1: (unsigned int *)a4, a2: a1); /*0x10254e52*/
break; /*0x10254e66*/
default:
v6 = -1; /*0x10254e67*/
LABEL_31:
result = v6; /*0x10254e6a*/
break; /*0x10254e6b*/
}
}
else
{
return -1; /*0x10254caa*/
}
return result; /*0x10254c33*/
}
