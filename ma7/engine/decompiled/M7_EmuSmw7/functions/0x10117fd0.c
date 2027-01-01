// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117FD0
// address: 0x10117fd0
// end: 0x1011817a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117FD0@<eax>(unsigned int *a1@<eax>, int a2)
{
int v3; // ebp
int result; // eax
unsigned __int8 v5; // cl
_BOOL2 v6; // di
int v7; // ebx
int v8; // eax
int v9; // ebp
unsigned __int8 v10; // bl
unsigned int v11; // edi
_BYTE *v12; // eax
unsigned __int8 v13; // cl
char v14; // dl
unsigned __int16 v15; // cx
unsigned __int8 v16; // [esp+Ah] [ebp-Ah]
char v17; // [esp+Bh] [ebp-9h]
int v18; // [esp+Ch] [ebp-8h]
int v19; // [esp+10h] [ebp-4h]

v3 = *(_DWORD *)(a2 + 4); /*0x10117fdb*/
if ( *(_BYTE *)(v3 + 2831) == 1 ) /*0x10117fe5*/
return -1; /*0x10117fe8*/
v5 = *(_BYTE *)*a1; /*0x10117ff4*/
v6 = v5 == 120; /*0x10118000*/
v7 = 1284 * (v5 == 120) + v3 + 2836; /*0x1011800b*/
v19 = *(unsigned __int16 *)(1284 * (v5 == 120) + v3 + 4118); /*0x10118019*/
v18 = v7; /*0x10118027*/
v8 = sub_10117F20(a1: *(_BYTE *)(*a1 + 2), a2: *(unsigned __int8 *)(*a1 + 1) + (v5 << 8), a3: v7); /*0x10118033*/
if ( v8 < 0 ) /*0x1011803d*/
return -3; /*0x10118042*/
*(_BYTE *)(*a1 + 9) &= ~0x20u; /*0x10118058*/
v9 = v7 + 10 * v8; /*0x1011805e*/
if ( v6 ) /*0x10118061*/
{
if ( *(_BYTE *)(*a1 + 3) > *(_BYTE *)(*a1 + 4) ) /*0x10118071*/
{
v10 = *(_BYTE *)(*a1 + 4); /*0x1011807b*/
v16 = *(_BYTE *)(*a1 + 3); /*0x1011807d*/
}
else
{
v10 = *(_BYTE *)(*a1 + 3); /*0x10118073*/
v16 = *(_BYTE *)(*a1 + 4); /*0x10118075*/
}
v17 = 0; /*0x10118085*/
if ( v10 <= v16 ) /*0x1011808a*/
{
v11 = v10; /*0x1011808c*/
do /*0x101180e3*/
{
if ( v10 <= 0x7Fu /*0x101180d3*/
&& sub_100F2A70(
a1: a2,
a2: *(unsigned __int16 *)(v9 + 4),
a3: v11,
a4: 1,
a5: *(unsigned __int8 *)(*a1 + 7) + (*(unsigned __int8 *)(*a1 + 6) << 8),
a6: *(unsigned __int8 *)(*a1 + 47),
a7: *(unsigned __int8 *)(*a1 + 3),
a8: *(unsigned __int8 *)(*a1 + 4),
a9: *a1 + 8,
a10: a1[1]) == 0 )
{
v17 = 1; /*0x101180d5*/
}
++v10; /*0x101180de*/
++v11; /*0x101180e0*/
}
while ( v10 <= v16 ); /*0x101180e3*/
}
v7 = v18; /*0x101180e9*/
result = (v17 != 0) - 1; /*0x101180f4*/
}
else
{
v12 = (_BYTE *)*a1; /*0x101180f7*/
v13 = *(_BYTE *)(*a1 + 3); /*0x101180f9*/
if ( v13 != 0 || (v14 = 1, v12[4] != 127) ) /*0x10118109*/
v14 = 3; /*0x1011810b*/
result = sub_100F2A70( /*0x10118144*/
a1: a2,
a2: *(unsigned __int16 *)(v9 + 4),
a3: *(unsigned __int8 *)(v9 + 6),
a4: v14,
a5: (unsigned __int8)v12[7] + ((unsigned __int8)v12[6] << 8),
a6: (unsigned __int8)v12[47],
a7: v13,
a8: (unsigned __int8)v12[4],
a9: (int)(v12 + 8),
a10: a1[1]);
}
if ( result < 0 ) /*0x1011814e*/
{
v15 = *(_WORD *)(v7 + 1282); /*0x10118156*/
if ( v19 != v15 ) /*0x10118162*/
{
*(_WORD *)(v7 + 1282) = v15 - 1; /*0x10118165*/
*(_WORD *)(v9 + 8) = -1; /*0x1011816c*/
}
}
return result; /*0x10117fe7*/
}
