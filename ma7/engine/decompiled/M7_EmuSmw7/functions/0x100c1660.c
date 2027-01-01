// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1660
// address: 0x100c1660
// end: 0x100c1788
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_100C1660(int a1, int a2, _DWORD *a3)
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

v3 = dword_109916C8; /*0x100c1664*/
v4 = *(_DWORD ***)(dword_109916C8 + 13740); /*0x100c166a*/
v5 = 16 * a1 + a2; /*0x100c1679*/
result = *v4; /*0x100c167b*/
if ( *v4 == *(_DWORD **)(dword_109916C8 + 13748) ) /*0x100c1683*/
result = (_DWORD *)*result; /*0x100c1685*/
*a3 = 0; /*0x100c168b*/
a3[1] = 0; /*0x100c1692*/
if ( result != *(_DWORD **)(v3 + 13756) ) /*0x100c169f*/
{
do /*0x100c177d*/
{
v13 = (_DWORD *)*result; /*0x100c16b8*/
if ( *result == *(_DWORD *)(v3 + 13748) ) /*0x100c16bc*/
v13 = *(_DWORD **)*result; /*0x100c16c0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x100c16d7*/
{
if ( result[3] == 1 ) /*0x100c16e1*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x100c16f3*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x100c1705*/
{
v7 = (unsigned __int8)byte_104027B8[(result[2] >> 6) & 0x7F]; /*0x100c1710*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x100c171a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x100c1726*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x100c16ea*/
}
v8 = (_DWORD *)*result; /*0x100c172d*/
v9 = (_DWORD *)result[1]; /*0x100c172f*/
result[4] = 2; /*0x100c1732*/
*v9 = v8; /*0x100c1735*/
*(_DWORD *)(*result + 4) = result[1]; /*0x100c173c*/
v10 = **(_DWORD **)(v3 + 13740); /*0x100c1745*/
*(_DWORD *)(v10 + 4) = result; /*0x100c1747*/
*result = v10; /*0x100c174a*/
v11 = *(_DWORD **)(v3 + 13740); /*0x100c174c*/
*v11 = result; /*0x100c1752*/
result[1] = v11; /*0x100c1754*/
v12 = *((_BYTE *)result + 20); /*0x100c1757*/
if ( v12 > 0x1Fu ) /*0x100c1762*/
a3[1] |= 1 << (v12 - 32); /*0x100c1770*/
else
*a3 |= 1 << v12; /*0x100c1766*/
}
result = v13; /*0x100c1773*/
}
while ( v13 != *(_DWORD **)(v3 + 13756) ); /*0x100c177d*/
}
return result; /*0x100c1785*/
}
