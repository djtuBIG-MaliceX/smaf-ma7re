// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100599C0
// address: 0x100599c0
// end: 0x10059ae8
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_100599C0(int a1, int a2, _DWORD *a3)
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

v3 = dword_107EBB78; /*0x100599c4*/
v4 = *(_DWORD ***)(dword_107EBB78 + 13744); /*0x100599ca*/
v5 = 16 * a1 + a2; /*0x100599d9*/
result = *v4; /*0x100599db*/
if ( *v4 == *(_DWORD **)(dword_107EBB78 + 13752) ) /*0x100599e3*/
result = (_DWORD *)*result; /*0x100599e5*/
*a3 = 0; /*0x100599eb*/
a3[1] = 0; /*0x100599f2*/
if ( result != *(_DWORD **)(v3 + 13760) ) /*0x100599ff*/
{
do /*0x10059add*/
{
v13 = (_DWORD *)*result; /*0x10059a18*/
if ( *result == *(_DWORD *)(v3 + 13752) ) /*0x10059a1c*/
v13 = *(_DWORD **)*result; /*0x10059a20*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x10059a37*/
{
if ( result[3] == 1 ) /*0x10059a41*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x10059a53*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x10059a65*/
{
v7 = (unsigned __int8)byte_10335BE8[(result[2] >> 6) & 0x7F]; /*0x10059a70*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10059a7a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10059a86*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x10059a4a*/
}
v8 = (_DWORD *)*result; /*0x10059a8d*/
v9 = (_DWORD *)result[1]; /*0x10059a8f*/
result[4] = 2; /*0x10059a92*/
*v9 = v8; /*0x10059a95*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10059a9c*/
v10 = **(_DWORD **)(v3 + 13744); /*0x10059aa5*/
*(_DWORD *)(v10 + 4) = result; /*0x10059aa7*/
*result = v10; /*0x10059aaa*/
v11 = *(_DWORD **)(v3 + 13744); /*0x10059aac*/
*v11 = result; /*0x10059ab2*/
result[1] = v11; /*0x10059ab4*/
v12 = *((_BYTE *)result + 20); /*0x10059ab7*/
if ( v12 > 0x1Fu ) /*0x10059ac2*/
a3[1] |= 1 << (v12 - 32); /*0x10059ad0*/
else
*a3 |= 1 << v12; /*0x10059ac6*/
}
result = v13; /*0x10059ad3*/
}
while ( v13 != *(_DWORD **)(v3 + 13760) ); /*0x10059add*/
}
return result; /*0x10059ae5*/
}
