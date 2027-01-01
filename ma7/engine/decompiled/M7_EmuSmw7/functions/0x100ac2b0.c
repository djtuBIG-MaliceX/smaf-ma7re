// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AC2B0
// address: 0x100ac2b0
// end: 0x100ac34f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100AC2B0(int a1)
{
int v2; // edi
unsigned __int8 i; // bl
int v4; // esi
_DWORD *v5; // eax
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v9; // [esp+14h] [ebp+4h]

v2 = *(_DWORD *)(a1 + 4) + 7340; /*0x100ac2ba*/
v9 = 0; /*0x100ac2c0*/
for ( i = 0; i < 0x3Eu; ++i ) /*0x100ac2c5*/
{
v4 = 16 * i + v2; /*0x100ac2d6*/
v5 = *(_DWORD **)(v4 + 4); /*0x100ac2d9*/
if ( v5 != nullptr ) /*0x100ac2de*/
{
if ( sub_1008BDB0(a1, a2: v9, a3: 32, a4: *(_DWORD *)(v4 + 12), a5: 0, a6: (int)v5, a7: *(_DWORD *)(v4 + 8)) >= 0 ) /*0x100ac2fe*/
{
*(_BYTE *)v4 = v9; /*0x100ac30e*/
LOBYTE(v5) = v9 + 1; /*0x100ac310*/
v9 = (unsigned __int8)v5; /*0x100ac314*/
if ( (unsigned __int8)v5 >= 0x20u ) /*0x100ac318*/
break; /*0x100ac318*/
}
else
{
LOBYTE(v5) = 0; /*0x100ac300*/
*(_DWORD *)(v4 + 4) = 0; /*0x100ac302*/
*(_DWORD *)(v4 + 8) = 0; /*0x100ac305*/
}
}
}
v6 = i + 1; /*0x100ac321*/
if ( v6 < 0x3Eu ) /*0x100ac327*/
{
v5 = (_DWORD *)(16 * v6 + v2 + 8); /*0x100ac333*/
v7 = (unsigned __int8)(62 - v6); /*0x100ac337*/
do /*0x100ac349*/
{
*(v5 - 1) = 0; /*0x100ac340*/
*v5 = 0; /*0x100ac343*/
v5 += 4; /*0x100ac345*/
--v7; /*0x100ac348*/
}
while ( v7 != 0 ); /*0x100ac349*/
}
return (char)v5; /*0x100ac326*/
}
