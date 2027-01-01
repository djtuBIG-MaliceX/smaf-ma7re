// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1550
// address: 0x100c1550
// end: 0x100c1657
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_100C1550(int a1, int a2, _DWORD *a3)
{
int v3; // edx
int v4; // esi
unsigned __int8 *result; // eax
int *v6; // ebx
int v7; // ecx
int *v8; // edi
_DWORD *v9; // ecx
unsigned __int8 **v10; // ecx
int v11; // ecx
unsigned __int8 v12; // cl

v3 = dword_109916C8; /*0x100c1554*/
v4 = 16 * a1 + a2; /*0x100c156d*/
result = **(unsigned __int8 ***)(dword_109916C8 + 13752); /*0x100c156f*/
*a3 = 0; /*0x100c1571*/
a3[1] = 0; /*0x100c1578*/
if ( result != *(unsigned __int8 **)(v3 + 13760) ) /*0x100c1585*/
{
do /*0x100c164c*/
{
v6 = *(int **)result; /*0x100c1593*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x100c159c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x100c15a6*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x100c15b8*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x100c15cb*/
{
v7 = (unsigned __int8)byte_104027B8[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x100c15d6*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x100c15e0*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x100c15ec*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x100c15af*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x100c15f7*/
{
v8 = *(int **)result; /*0x100c15f9*/
v9 = *((_DWORD **)result + 1); /*0x100c15fb*/
*((_DWORD *)result + 4) = 0; /*0x100c15fe*/
*v9 = v8; /*0x100c1605*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x100c160c*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13752) + 4); /*0x100c1615*/
*v10 = result; /*0x100c1618*/
*((_DWORD *)result + 1) = v10; /*0x100c161a*/
v11 = *(_DWORD *)(v3 + 13752); /*0x100c161d*/
*(_DWORD *)(v11 + 4) = result; /*0x100c1623*/
*(_DWORD *)result = v11; /*0x100c1626*/
}
v12 = result[20]; /*0x100c1628*/
if ( v12 > 0x1Fu ) /*0x100c1633*/
a3[1] |= 1 << (v12 - 32); /*0x100c1641*/
else
*a3 |= 1 << v12; /*0x100c1637*/
}
result = (unsigned __int8 *)v6; /*0x100c164a*/
}
while ( v6 != *(int **)(v3 + 13760) ); /*0x100c164c*/
}
return result; /*0x100c1654*/
}
