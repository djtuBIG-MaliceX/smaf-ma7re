// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102502B0
// address: 0x102502b0
// end: 0x1025034f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_102502B0(int a1)
{
int v2; // edi
unsigned __int8 i; // bl
int v4; // esi
_DWORD *v5; // eax
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v9; // [esp+14h] [ebp+4h]

v2 = *(_DWORD *)(a1 + 4) + 7340; /*0x102502ba*/
v9 = 0; /*0x102502c0*/
for ( i = 0; i < 0x3Eu; ++i ) /*0x102502c5*/
{
v4 = 16 * i + v2; /*0x102502d6*/
v5 = *(_DWORD **)(v4 + 4); /*0x102502d9*/
if ( v5 != nullptr ) /*0x102502de*/
{
if ( sub_102318C0(a1, a2: v9, a3: 32, a4: *(_DWORD *)(v4 + 12), a5: 0, a6: (int)v5, a7: *(_DWORD *)(v4 + 8)) >= 0 ) /*0x102502fe*/
{
*(_BYTE *)v4 = v9; /*0x1025030e*/
LOBYTE(v5) = v9 + 1; /*0x10250310*/
v9 = (unsigned __int8)v5; /*0x10250314*/
if ( (unsigned __int8)v5 >= 0x20u ) /*0x10250318*/
break; /*0x10250318*/
}
else
{
LOBYTE(v5) = 0; /*0x10250300*/
*(_DWORD *)(v4 + 4) = 0; /*0x10250302*/
*(_DWORD *)(v4 + 8) = 0; /*0x10250305*/
}
}
}
v6 = i + 1; /*0x10250321*/
if ( v6 < 0x3Eu ) /*0x10250327*/
{
v5 = (_DWORD *)(16 * v6 + v2 + 8); /*0x10250333*/
v7 = (unsigned __int8)(62 - v6); /*0x10250337*/
do /*0x10250349*/
{
*(v5 - 1) = 0; /*0x10250340*/
*v5 = 0; /*0x10250343*/
v5 += 4; /*0x10250345*/
--v7; /*0x10250348*/
}
while ( v7 != 0 ); /*0x10250349*/
}
return (char)v5; /*0x10250326*/
}
