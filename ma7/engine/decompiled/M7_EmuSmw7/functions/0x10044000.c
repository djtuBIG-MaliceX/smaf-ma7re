// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10044000
// address: 0x10044000
// end: 0x1004409f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10044000(int a1)
{
int v2; // edi
unsigned __int8 i; // bl
int v4; // esi
_DWORD *v5; // eax
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v9; // [esp+14h] [ebp+4h]

v2 = *(_DWORD *)(a1 + 4) + 7340; /*0x1004400a*/
v9 = 0; /*0x10044010*/
for ( i = 0; i < 0x3Eu; ++i ) /*0x10044015*/
{
v4 = 16 * i + v2; /*0x10044026*/
v5 = *(_DWORD **)(v4 + 4); /*0x10044029*/
if ( v5 != nullptr ) /*0x1004402e*/
{
if ( sub_100197E0(a1, a2: v9, a3: 32, a4: *(_DWORD *)(v4 + 12), a5: 0, a6: (int)v5, a7: *(_DWORD *)(v4 + 8)) >= 0 ) /*0x1004404e*/
{
*(_BYTE *)v4 = v9; /*0x1004405e*/
LOBYTE(v5) = v9 + 1; /*0x10044060*/
v9 = (unsigned __int8)v5; /*0x10044064*/
if ( (unsigned __int8)v5 >= 0x20u ) /*0x10044068*/
break; /*0x10044068*/
}
else
{
LOBYTE(v5) = 0; /*0x10044050*/
*(_DWORD *)(v4 + 4) = 0; /*0x10044052*/
*(_DWORD *)(v4 + 8) = 0; /*0x10044055*/
}
}
}
v6 = i + 1; /*0x10044071*/
if ( v6 < 0x3Eu ) /*0x10044077*/
{
v5 = (_DWORD *)(16 * v6 + v2 + 8); /*0x10044083*/
v7 = (unsigned __int8)(62 - v6); /*0x10044087*/
do /*0x10044099*/
{
*(v5 - 1) = 0; /*0x10044090*/
*v5 = 0; /*0x10044093*/
v5 += 4; /*0x10044095*/
--v7; /*0x10044098*/
}
while ( v7 != 0 ); /*0x10044099*/
}
return (char)v5; /*0x10044076*/
}
