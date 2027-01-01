// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EA070
// address: 0x101ea070
// end: 0x101ea10f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101EA070(int a1)
{
int v2; // edi
unsigned __int8 i; // bl
int v4; // esi
_DWORD *v5; // eax
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v9; // [esp+14h] [ebp+4h]

v2 = *(_DWORD *)(a1 + 4) + 7340; /*0x101ea07a*/
v9 = 0; /*0x101ea080*/
for ( i = 0; i < 0x3Eu; ++i ) /*0x101ea085*/
{
v4 = 16 * i + v2; /*0x101ea096*/
v5 = *(_DWORD **)(v4 + 4); /*0x101ea099*/
if ( v5 != nullptr ) /*0x101ea09e*/
{
if ( sub_101C1950(a1, a2: v9, a3: 32, a4: *(_DWORD *)(v4 + 12), a5: 0, a6: (int)v5, a7: *(_DWORD *)(v4 + 8)) >= 0 ) /*0x101ea0be*/
{
*(_BYTE *)v4 = v9; /*0x101ea0ce*/
LOBYTE(v5) = v9 + 1; /*0x101ea0d0*/
v9 = (unsigned __int8)v5; /*0x101ea0d4*/
if ( (unsigned __int8)v5 >= 0x20u ) /*0x101ea0d8*/
break; /*0x101ea0d8*/
}
else
{
LOBYTE(v5) = 0; /*0x101ea0c0*/
*(_DWORD *)(v4 + 4) = 0; /*0x101ea0c2*/
*(_DWORD *)(v4 + 8) = 0; /*0x101ea0c5*/
}
}
}
v6 = i + 1; /*0x101ea0e1*/
if ( v6 < 0x3Eu ) /*0x101ea0e7*/
{
v5 = (_DWORD *)(16 * v6 + v2 + 8); /*0x101ea0f3*/
v7 = (unsigned __int8)(62 - v6); /*0x101ea0f7*/
do /*0x101ea109*/
{
*(v5 - 1) = 0; /*0x101ea100*/
*v5 = 0; /*0x101ea103*/
v5 += 4; /*0x101ea105*/
--v7; /*0x101ea108*/
}
while ( v7 != 0 ); /*0x101ea109*/
}
return (char)v5; /*0x101ea0e6*/
}
