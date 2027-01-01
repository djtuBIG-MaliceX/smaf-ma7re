// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10048920
// address: 0x10048920
// end: 0x10048b77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10048920(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ebp
int v7; // edi
int v8; // eax
_BYTE *v9; // ecx
int v10; // eax
_BYTE v11[392]; // [esp+0h] [ebp-188h] BYREF

if ( a1 == 0 ) /*0x1004892c*/
return -2; /*0x1004892e*/
v5 = *(_DWORD *)(a1 + 4); /*0x1004893b*/
if ( v5 == 0 ) /*0x10048940*/
return -2; /*0x10048942*/
if ( a2 != 53 && a4 == 0 ) /*0x10048965*/
return -2; /*0x10048968*/
if ( a2 == 5 ) /*0x10048978*/
{
*(_DWORD *)a4 = *(int *)(v5 + 52) >> 10; /*0x10048980*/
return 0; /*0x10048983*/
}
else if ( a2 == 10 ) /*0x10048990*/
{
return sub_101EF1A0(a1: a4); /*0x10048996*/
}
else if ( *(_BYTE *)v5 == 1 ) /*0x100489a7*/
{
v6 = 0; /*0x100489b9*/
switch ( a2 ) /*0x100489cc*/
{
case '2': /*0x100489cc*/
*(_BYTE *)(v5 + 2833) = *(_BYTE *)a4; /*0x10048b20*/
*(_BYTE *)(v5 + 2834) = *(_BYTE *)(a4 + 1); /*0x10048b2d*/
result = 0; /*0x10048b29*/
break; /*0x10048b3a*/
case '3': /*0x100489cc*/
result = sub_10254850(a1: a4); /*0x10048aa7*/
break; /*0x10048ab8*/
case '5': /*0x100489cc*/
v10 = a3 << 10; /*0x10048ac0*/
if ( a3 << 10 != 0 ) /*0x10048ac5*/
{
if ( v10 >= *(_DWORD *)(v5 + 56) ) /*0x10048ade*/
goto LABEL_31; /*0x10048ade*/
*(_DWORD *)(v5 + 56) = v10; /*0x10048ae5*/
result = 0; /*0x10048ae8*/
}
else
{
*(_DWORD *)(v5 + 56) = *(_DWORD *)(v5 + 52) + 1; /*0x10048ad0*/
result = 0; /*0x10048acb*/
}
break; /*0x10048ada*/
case '6': /*0x100489cc*/
v7 = a3 & 0xF; /*0x100489dc*/
sub_102548B0(a1: 0); /*0x100489e9*/
v6 = sub_1004BCA0(a1: v11, a2: a3, a3: a4); /*0x100489fa*/
if ( v6 != 0 ) /*0x10048a01*/
goto LABEL_31; /*0x10048a01*/
if ( (a3 & 0xF0) == 0xC0 ) /*0x10048a19*/
{
*(_BYTE *)(16 * v7 + v5 + 1308) = BYTE1(a3) & 0x7F; /*0x10048a23*/
}
else
{
v8 = 16 * v7 + v5 + 1304; /*0x10048a3c*/
v9 = &v11[24 * v7 + 8]; /*0x10048a4b*/
*(_WORD *)v8 = *(_WORD *)&v11[24 * v7 + 16]; /*0x10048a4f*/
*(_BYTE *)(v8 + 5) = *v9; /*0x10048a54*/
*(_BYTE *)(v8 + 6) = v9[4]; /*0x10048a5a*/
*(_WORD *)(v8 + 10) = *((_WORD *)v9 + 6); /*0x10048a61*/
*(_WORD *)(v8 + 12) = *((_WORD *)v9 + 8); /*0x10048a6a*/
}
result = 0; /*0x10048a2b*/
break; /*0x10048a36*/
case '7': /*0x100489cc*/
v6 = sub_100483C0(a1, a2: (_DWORD **)a4); /*0x10048a81*/
if ( v6 >= 0 ) /*0x10048a88*/
goto LABEL_31; /*0x10048a88*/
sub_102572E0(); /*0x10048a93*/
result = v6; /*0x10048a99*/
break; /*0x10048aa4*/
case '@': /*0x100489cc*/
result = sub_100486B0(a1: (unsigned __int8 *)a4, a2: a1); /*0x10048b3d*/
break; /*0x10048b4e*/
case 'A': /*0x100489cc*/
result = sub_10048700(a1: (unsigned int *)a4, a2: a1); /*0x10048b52*/
break; /*0x10048b66*/
default:
v6 = -1; /*0x10048b67*/
LABEL_31:
result = v6; /*0x10048b6a*/
break; /*0x10048b6b*/
}
}
else
{
return -1; /*0x100489aa*/
}
return result; /*0x10048933*/
}
