// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017AAB0
// address: 0x1017aab0
// end: 0x1017ab4f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1017AAB0(int a1)
{
int v2; // edi
unsigned __int8 i; // bl
int v4; // esi
_DWORD *v5; // eax
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v9; // [esp+14h] [ebp+4h]

v2 = *(_DWORD *)(a1 + 4) + 7340; /*0x1017aaba*/
v9 = 0; /*0x1017aac0*/
for ( i = 0; i < 0x3Eu; ++i ) /*0x1017aac5*/
{
v4 = 16 * i + v2; /*0x1017aad6*/
v5 = *(_DWORD **)(v4 + 4); /*0x1017aad9*/
if ( v5 != nullptr ) /*0x1017aade*/
{
if ( sub_1015A6A0(a1, a2: v9, a3: 32, a4: *(_DWORD *)(v4 + 12), a5: 0, a6: (int)v5, a7: *(_DWORD *)(v4 + 8)) >= 0 ) /*0x1017aafe*/
{
*(_BYTE *)v4 = v9; /*0x1017ab0e*/
LOBYTE(v5) = v9 + 1; /*0x1017ab10*/
v9 = (unsigned __int8)v5; /*0x1017ab14*/
if ( (unsigned __int8)v5 >= 0x20u ) /*0x1017ab18*/
break; /*0x1017ab18*/
}
else
{
LOBYTE(v5) = 0; /*0x1017ab00*/
*(_DWORD *)(v4 + 4) = 0; /*0x1017ab02*/
*(_DWORD *)(v4 + 8) = 0; /*0x1017ab05*/
}
}
}
v6 = i + 1; /*0x1017ab21*/
if ( v6 < 0x3Eu ) /*0x1017ab27*/
{
v5 = (_DWORD *)(16 * v6 + v2 + 8); /*0x1017ab33*/
v7 = (unsigned __int8)(62 - v6); /*0x1017ab37*/
do /*0x1017ab49*/
{
*(v5 - 1) = 0; /*0x1017ab40*/
*v5 = 0; /*0x1017ab43*/
v5 += 4; /*0x1017ab45*/
--v7; /*0x1017ab48*/
}
while ( v7 != 0 ); /*0x1017ab49*/
}
return (char)v5; /*0x1017ab26*/
}
