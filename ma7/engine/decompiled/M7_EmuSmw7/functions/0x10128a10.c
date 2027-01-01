// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128A10
// address: 0x10128a10
// end: 0x10128b38
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10128A10(int a1, int a2, _DWORD *a3)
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

v3 = dword_109D1930; /*0x10128a14*/
v4 = *(_DWORD ***)(dword_109D1930 + 13740); /*0x10128a1a*/
v5 = 16 * a1 + a2; /*0x10128a29*/
result = *v4; /*0x10128a2b*/
if ( *v4 == *(_DWORD **)(dword_109D1930 + 13748) ) /*0x10128a33*/
result = (_DWORD *)*result; /*0x10128a35*/
*a3 = 0; /*0x10128a3b*/
a3[1] = 0; /*0x10128a42*/
if ( result != *(_DWORD **)(v3 + 13756) ) /*0x10128a4f*/
{
do /*0x10128b2d*/
{
v13 = (_DWORD *)*result; /*0x10128a68*/
if ( *result == *(_DWORD *)(v3 + 13748) ) /*0x10128a6c*/
v13 = *(_DWORD **)*result; /*0x10128a70*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x10128a87*/
{
if ( result[3] == 1 ) /*0x10128a91*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x10128aa3*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x10128ab5*/
{
v7 = (unsigned __int8)byte_104CF380[(result[2] >> 6) & 0x7F]; /*0x10128ac0*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10128aca*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10128ad6*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x10128a9a*/
}
v8 = (_DWORD *)*result; /*0x10128add*/
v9 = (_DWORD *)result[1]; /*0x10128adf*/
result[4] = 2; /*0x10128ae2*/
*v9 = v8; /*0x10128ae5*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10128aec*/
v10 = **(_DWORD **)(v3 + 13740); /*0x10128af5*/
*(_DWORD *)(v10 + 4) = result; /*0x10128af7*/
*result = v10; /*0x10128afa*/
v11 = *(_DWORD **)(v3 + 13740); /*0x10128afc*/
*v11 = result; /*0x10128b02*/
result[1] = v11; /*0x10128b04*/
v12 = *((_BYTE *)result + 20); /*0x10128b07*/
if ( v12 > 0x1Fu ) /*0x10128b12*/
a3[1] |= 1 << (v12 - 32); /*0x10128b20*/
else
*a3 |= 1 << v12; /*0x10128b16*/
}
result = v13; /*0x10128b23*/
}
while ( v13 != *(_DWORD **)(v3 + 13756) ); /*0x10128b2d*/
}
return result; /*0x10128b35*/
}
