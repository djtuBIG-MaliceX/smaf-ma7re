// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1CE0
// address: 0x100f1ce0
// end: 0x100f1edb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F1CE0@<eax>(int a1@<ebx>, int a2, char a3)
{
int v3; // esi
char *v4; // edi
int result; // eax
_DWORD *v6; // ebp
unsigned int i; // ebp
int (*v8)(); // eax
int v9; // ecx
int (*v10)(); // eax
int v11; // eax
int v12; // [esp+8h] [ebp-Ch]
int v13; // [esp+Ch] [ebp-8h]
int v14; // [esp+Ch] [ebp-8h]
int v15; // [esp+10h] [ebp-4h] BYREF

v12 = (unsigned __int8)byte_1043095C[a1]; /*0x100f1cf9*/
v3 = dword_109B1E80 + 552 * v12; /*0x100f1d0d*/
v4 = (char *)dword_109B1E84 + 140 * v12; /*0x100f1d0f*/
v13 = *(_DWORD *)(v3 + 4); /*0x100f1d11*/
if ( *((_DWORD *)v4 + 24) == 0 ) /*0x100f1d1a*/
return -3; /*0x100f1d26*/
if ( *(_BYTE *)(v3 + 29) != 0xFF ) /*0x100f1d2c*/
{
v6 = (_DWORD *)((char *)dword_109B1E84 + 2616); /*0x100f1d2e*/
sub_10128F80(a1: (char *)dword_109B1E84 + 2616); /*0x100f1d35*/
if ( *v6 == 0 ) /*0x100f1d42*/
return -3; /*0x100f1d4f*/
sub_100FDEA0(a1: 29, a2: 127); /*0x100f1d54*/
}
if ( v4[44] == 5 ) /*0x100f1d62*/
sub_1011F560(a1, a2: 2, a3: 0, a4: a3, a5: 0); /*0x100f1d6d*/
else
sub_1011F560(a1, a2: 0, a3: 0, a4: a3, a5: 0); /*0x100f1d79*/
for ( i = 0; i < 0x20; ++i ) /*0x100f1d81*/
sub_10126120(a1, a2: i); /*0x100f1d85*/
sub_1011CEA0(a1); /*0x100f1d94*/
v8 = off_1043205C[10 * a2]; /*0x100f1da3*/
if ( v8 == nullptr ) /*0x100f1dae*/
goto LABEL_18; /*0x100f1dae*/
result = ((int (__cdecl *)(int *))v8)(a1: &dword_109B1E88[2 * v12]); /*0x100f1dbc*/
if ( result < 0 ) /*0x100f1dc3*/
return result; /*0x100f1dc3*/
if ( result != 0 ) /*0x100f1dc9*/
{
v9 = *(_DWORD *)(v3 + 4); /*0x100f1dcb*/
if ( v9 > result ) /*0x100f1dd0*/
{
v14 = result; /*0x100f1dd4*/
result = sub_10129100(a1: *(unsigned __int8 *)(v3 + 28), a2: v9 - result); /*0x100f1dde*/
if ( result < 0 ) /*0x100f1de8*/
return result; /*0x100f1de8*/
*(_DWORD *)(v3 + 4) = v14; /*0x100f1df2*/
}
}
else
{
LABEL_18:
if ( *(_DWORD *)(v3 + 4) != 0 ) /*0x100f1dfc*/
{
result = sub_10129100(a1: *(unsigned __int8 *)(v3 + 28), a2: *(_DWORD *)(v3 + 4)); /*0x100f1e04*/
if ( result < 0 ) /*0x100f1e0e*/
return result; /*0x100f1e0e*/
if ( *(_DWORD *)(v3 + 4) == v13 ) /*0x100f1e1b*/
*(_DWORD *)v3 = 0; /*0x100f1e1d*/
*(_DWORD *)(v3 + 4) = 0; /*0x100f1e23*/
}
}
v10 = off_10432064[10 * a2]; /*0x100f1e2a*/
if ( v10 != nullptr ) /*0x100f1e32*/
((void (__cdecl *)(int *, int))v10)(a1: &dword_109B1E88[2 * v12], a2: 20); /*0x100f1e42*/
result = sub_100FDFA0(a1: (char *)&unk_104312F0 + 96 * a1, a2: 96); /*0x100f1e55*/
if ( result >= 0 ) /*0x100f1e5f*/
{
if ( v4[54] >= 0 ) /*0x100f1e66*/
{
v11 = sub_1011D1D0(a1, a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x100f1ea6*/
}
else
{
v15 = a1; /*0x100f1e6a*/
result = sub_10123DF0(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v15); /*0x100f1e81*/
if ( result < 0 ) /*0x100f1e8b*/
return result; /*0x100f1e8b*/
v11 = sub_1011D1D0(a1, a2: (v4[54] & 3) + 2, a3: *((_DWORD *)v4 + 24)); /*0x100f1e9d*/
}
result = sub_100FDFA0(a1: *((_DWORD *)v4 + 24), a2: v11); /*0x100f1eb3*/
if ( result >= 0 ) /*0x100f1ebd*/
{
sub_100FDEA0(a1: 27, a2: 126); /*0x100f1ec3*/
*((_DWORD *)v4 + 15) = 20; /*0x100f1ecb*/
return 0; /*0x100f1ed2*/
}
}
return result; /*0x100f1d1c*/
}
