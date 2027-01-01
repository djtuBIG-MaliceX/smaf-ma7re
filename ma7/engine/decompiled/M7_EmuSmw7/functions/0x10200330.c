// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10200330
// address: 0x10200330
// end: 0x10200437
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 *__cdecl sub_10200330(int a1, int a2, _DWORD *a3)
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

v3 = dword_10A6C4B8; /*0x10200334*/
v4 = 16 * a1 + a2; /*0x1020034d*/
result = **(unsigned __int8 ***)(dword_10A6C4B8 + 13752); /*0x1020034f*/
*a3 = 0; /*0x10200351*/
a3[1] = 0; /*0x10200358*/
if ( result != *(unsigned __int8 **)(v3 + 13760) ) /*0x10200365*/
{
do /*0x1020042c*/
{
v6 = *(int **)result; /*0x10200373*/
if ( (*((_DWORD *)result + 2) & 0x3F) == v4 ) /*0x1020037c*/
{
if ( *((_DWORD *)result + 3) == 1 ) /*0x10200386*/
{
*(_BYTE *)(*((_DWORD *)result + 2) + v3 + 3988) &= ~0x80u; /*0x10200398*/
if ( *(_DWORD *)(v3 + 12 * v4 + 3220) == 2 ) /*0x102003ab*/
{
v7 = (unsigned __int8)byte_10669F80[(*((_DWORD *)result + 2) >> 6) & 0x7F]; /*0x102003b6*/
*(_DWORD *)(v3 + 4 * v7 + 12180) = -1; /*0x102003c0*/
*(_DWORD *)(v3 + 4 * (v4 + (v7 << 6)) + 12204) = -1; /*0x102003cc*/
}
}
else
{
*(_DWORD *)(v3 + 4 * (3 * v4 + 807)) = 0; /*0x1020038f*/
}
if ( *((_DWORD *)result + 4) == 1 ) /*0x102003d7*/
{
v8 = *(int **)result; /*0x102003d9*/
v9 = *((_DWORD **)result + 1); /*0x102003db*/
*((_DWORD *)result + 4) = 0; /*0x102003de*/
*v9 = v8; /*0x102003e5*/
*(_DWORD *)(*(_DWORD *)result + 4) = *((_DWORD *)result + 1); /*0x102003ec*/
v10 = *(unsigned __int8 ***)(*(_DWORD *)(v3 + 13752) + 4); /*0x102003f5*/
*v10 = result; /*0x102003f8*/
*((_DWORD *)result + 1) = v10; /*0x102003fa*/
v11 = *(_DWORD *)(v3 + 13752); /*0x102003fd*/
*(_DWORD *)(v11 + 4) = result; /*0x10200403*/
*(_DWORD *)result = v11; /*0x10200406*/
}
v12 = result[20]; /*0x10200408*/
if ( v12 > 0x1Fu ) /*0x10200413*/
a3[1] |= 1 << (v12 - 32); /*0x10200421*/
else
*a3 |= 1 << v12; /*0x10200417*/
}
result = (unsigned __int8 *)v6; /*0x1020042a*/
}
while ( v6 != *(int **)(v3 + 13760) ); /*0x1020042c*/
}
return result; /*0x10200434*/
}
