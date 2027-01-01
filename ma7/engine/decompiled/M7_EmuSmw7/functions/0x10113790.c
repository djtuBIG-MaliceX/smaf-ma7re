// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10113790
// address: 0x10113790
// end: 0x1011382f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10113790(int a1)
{
int v2; // edi
unsigned __int8 i; // bl
int v4; // esi
_DWORD *v5; // eax
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v9; // [esp+14h] [ebp+4h]

v2 = *(_DWORD *)(a1 + 4) + 7340; /*0x1011379a*/
v9 = 0; /*0x101137a0*/
for ( i = 0; i < 0x3Eu; ++i ) /*0x101137a5*/
{
v4 = 16 * i + v2; /*0x101137b6*/
v5 = *(_DWORD **)(v4 + 4); /*0x101137b9*/
if ( v5 != nullptr ) /*0x101137be*/
{
if ( sub_100F3050(a1, a2: v9, a3: 32, a4: *(_DWORD *)(v4 + 12), a5: 0, a6: (int)v5, a7: *(_DWORD *)(v4 + 8)) >= 0 ) /*0x101137de*/
{
*(_BYTE *)v4 = v9; /*0x101137ee*/
LOBYTE(v5) = v9 + 1; /*0x101137f0*/
v9 = (unsigned __int8)v5; /*0x101137f4*/
if ( (unsigned __int8)v5 >= 0x20u ) /*0x101137f8*/
break; /*0x101137f8*/
}
else
{
LOBYTE(v5) = 0; /*0x101137e0*/
*(_DWORD *)(v4 + 4) = 0; /*0x101137e2*/
*(_DWORD *)(v4 + 8) = 0; /*0x101137e5*/
}
}
}
v6 = i + 1; /*0x10113801*/
if ( v6 < 0x3Eu ) /*0x10113807*/
{
v5 = (_DWORD *)(16 * v6 + v2 + 8); /*0x10113813*/
v7 = (unsigned __int8)(62 - v6); /*0x10113817*/
do /*0x10113829*/
{
*(v5 - 1) = 0; /*0x10113820*/
*v5 = 0; /*0x10113823*/
v5 += 4; /*0x10113825*/
--v7; /*0x10113828*/
}
while ( v7 != 0 ); /*0x10113829*/
}
return (char)v5; /*0x10113806*/
}
