// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1790
// address: 0x100c1790
// end: 0x100c18b8
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__cdecl sub_100C1790(int a1, int a2, _DWORD *a3)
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

v3 = dword_109916C8; /*0x100c1794*/
v4 = *(_DWORD ***)(dword_109916C8 + 13744); /*0x100c179a*/
v5 = 16 * a1 + a2; /*0x100c17a9*/
result = *v4; /*0x100c17ab*/
if ( *v4 == *(_DWORD **)(dword_109916C8 + 13752) ) /*0x100c17b3*/
result = (_DWORD *)*result; /*0x100c17b5*/
*a3 = 0; /*0x100c17bb*/
a3[1] = 0; /*0x100c17c2*/
if ( result != *(_DWORD **)(v3 + 13760) ) /*0x100c17cf*/
{
do /*0x100c18ad*/
{
v13 = (_DWORD *)*result; /*0x100c17e8*/
if ( *result == *(_DWORD *)(v3 + 13752) ) /*0x100c17ec*/
v13 = *(_DWORD **)*result; /*0x100c17f0*/
if ( (result[2] & 0x3F) == v5 && result[4] != 2 ) /*0x100c1807*/
{
if ( result[3] == 1 ) /*0x100c1811*/
{
*(_BYTE *)(result[2] + v3 + 3988) &= ~0x80u; /*0x100c1823*/
if ( *(_DWORD *)(v3 + 12 * v5 + 3220) == 2 ) /*0x100c1835*/
{
v7 = (unsigned __int8)byte_104027B8[(result[2] >> 6) & 0x7F]; /*0x100c1840*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x100c184a*/
*(_DWORD *)(v3 + 4 * (v5 + (v7 << 6)) + 12204) = -1; /*0x100c1856*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v5 + 807)) = 0; /*0x100c181a*/
}
v8 = (_DWORD *)*result; /*0x100c185d*/
v9 = (_DWORD *)result[1]; /*0x100c185f*/
result[4] = 2; /*0x100c1862*/
*v9 = v8; /*0x100c1865*/
*(_DWORD *)(*result + 4) = result[1]; /*0x100c186c*/
v10 = **(_DWORD **)(v3 + 13744); /*0x100c1875*/
*(_DWORD *)(v10 + 4) = result; /*0x100c1877*/
*result = v10; /*0x100c187a*/
v11 = *(_DWORD **)(v3 + 13744); /*0x100c187c*/
*v11 = result; /*0x100c1882*/
result[1] = v11; /*0x100c1884*/
v12 = *((_BYTE *)result + 20); /*0x100c1887*/
if ( v12 > 0x1Fu ) /*0x100c1892*/
a3[1] |= 1 << (v12 - 32); /*0x100c18a0*/
else
*a3 |= 1 << v12; /*0x100c1896*/
}
result = v13; /*0x100c18a3*/
}
while ( v13 != *(_DWORD **)(v3 + 13760) ); /*0x100c18ad*/
}
return result; /*0x100c18b5*/
}
