// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10128B40
// address: 0x10128b40
// end: 0x10128c68
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_10128B40(int a1, int a2, _DWORD *a3)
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

v3 = dword_109D1930; /*0x10128b44*/
v4 = *(_DWORD ***)(dword_109D1930 + 13744); /*0x10128b4a*/
v5 = 16 * a1 + a2; /*0x10128b59*/
result = *v4; /*0x10128b5b*/
if ( *v4 == *(_DWORD **)(dword_109D1930 + 13752) ) /*0x10128b63*/
result = (_DWORD *)*result; /*0x10128b65*/
*a3 = 0; /*0x10128b6b*/
a3[1] = 0; /*0x10128b72*/
if ( result != *(_DWORD **)(v3 + 13760) ) /*0x10128b7f*/
{
do /*0x10128c5d*/
{
v13 = (_DWORD *)*result; /*0x10128b98*/
if ( *result == *(_DWORD *)(v3 + 13752) ) /*0x10128b9c*/
v13 = *(_DWORD **)*result; /*0x10128ba0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x10128bb7*/
{
if ( result[3] == 1 ) /*0x10128bc1*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x10128bd3*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x10128be5*/
{
v7 = (unsigned __int8)byte_104CF380[(result[2] >> 6) & 0x7F]; /*0x10128bf0*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x10128bfa*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x10128c06*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x10128bca*/
}
v8 = (_DWORD *)*result; /*0x10128c0d*/
v9 = (_DWORD *)result[1]; /*0x10128c0f*/
result[4] = 2; /*0x10128c12*/
*v9 = v8; /*0x10128c15*/
*(_DWORD *)(*result + 4) = result[1]; /*0x10128c1c*/
v10 = **(_DWORD **)(v3 + 13744); /*0x10128c25*/
*(_DWORD *)(v10 + 4) = result; /*0x10128c27*/
*result = v10; /*0x10128c2a*/
v11 = *(_DWORD **)(v3 + 13744); /*0x10128c2c*/
*v11 = result; /*0x10128c32*/
result[1] = v11; /*0x10128c34*/
v12 = *((_BYTE *)result + 20); /*0x10128c37*/
if ( v12 > 0x1Fu ) /*0x10128c42*/
a3[1] |= 1 << (v12 - 32); /*0x10128c50*/
else
*a3 |= 1 << v12; /*0x10128c46*/
}
result = v13; /*0x10128c53*/
}
while ( v13 != *(_DWORD **)(v3 + 13760) ); /*0x10128c5d*/
}
return result; /*0x10128c65*/
}
