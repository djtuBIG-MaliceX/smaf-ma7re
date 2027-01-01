// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018FBB0
// address: 0x1018fbb0
// end: 0x1018fcd8
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_1018FBB0(int a1, int a2, _DWORD *a3)
{
int v3; // edx
_DWORD **v4; // ecx
int v5; // esi
_DWORD *result; // eax
int v7; // ecx
_DWORD *v8; // edi
_DWORD *v9; // ecx
int v10; // ecx
_DWORD *v11; // ecx
unsigned __int8 v12; // cl
_DWORD *v13; // [esp+Ch] [ebp+4h]

v3 = dword_10A11B98; /*0x1018fbb4*/
v4 = *(_DWORD ***)(dword_10A11B98 + 13740); /*0x1018fbba*/
v5 = 16 * a1 + a2; /*0x1018fbc9*/
result = *v4; /*0x1018fbcb*/
if ( *v4 == *(_DWORD **)(dword_10A11B98 + 13748) ) /*0x1018fbd3*/
result = (_DWORD *)*result; /*0x1018fbd5*/
*a3 = 0; /*0x1018fbdb*/
a3[1] = 0; /*0x1018fbe2*/
if ( result != *(_DWORD **)(v3 + 13756) ) /*0x1018fbef*/
{
do /*0x1018fccd*/
{
v13 = (_DWORD *)*result; /*0x1018fc08*/
if ( *result == *(_DWORD *)(v3 + 13748) ) /*0x1018fc0c*/
v13 = *(_DWORD **)*result; /*0x1018fc10*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x1018fc27*/
{
if ( result[3] == 1 ) /*0x1018fc31*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x1018fc43*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x1018fc55*/
{
v7 = (unsigned __int8)byte_1059BF48[(result[2] >> 6) & 0x7F]; /*0x1018fc60*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x1018fc6a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x1018fc76*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x1018fc3a*/
}
v8 = (_DWORD *)*result; /*0x1018fc7d*/
v9 = (_DWORD *)result[1]; /*0x1018fc7f*/
result[4] = 2; /*0x1018fc82*/
*v9 = v8; /*0x1018fc85*/
*(_DWORD *)(*result + 4) = result[1]; /*0x1018fc8c*/
v10 = **(_DWORD **)(v3 + 13740); /*0x1018fc95*/
*(_DWORD *)(v10 + 4) = result; /*0x1018fc97*/
*result = v10; /*0x1018fc9a*/
v11 = *(_DWORD **)(v3 + 13740); /*0x1018fc9c*/
*v11 = result; /*0x1018fca2*/
result[1] = v11; /*0x1018fca4*/
v12 = *((_BYTE *)result + 20); /*0x1018fca7*/
if ( v12 > 0x1Fu ) /*0x1018fcb2*/
a3[1] |= 1 << (v12 - 32); /*0x1018fcc0*/
else
*a3 |= 1 << v12; /*0x1018fcb6*/
}
result = v13; /*0x1018fcc3*/
}
while ( v13 != *(_DWORD **)(v3 + 13756) ); /*0x1018fccd*/
}
return result; /*0x1018fcd5*/
}
