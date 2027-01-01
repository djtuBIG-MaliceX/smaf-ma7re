// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10048700
// address: 0x10048700
// end: 0x100488aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10048700@<eax>(unsigned int *a1@<eax>, int a2)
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

v3 = *(_DWORD *)(a2 + 4); /*0x1004870b*/
if ( *(_BYTE *)(v3 + 2831) == 1 ) /*0x10048715*/
return -1; /*0x10048718*/
v5 = *(_BYTE *)*a1; /*0x10048724*/
v6 = v5 == 120; /*0x10048730*/
v7 = 1284 * (v5 == 120) + v3 + 2836; /*0x1004873b*/
v19 = *(unsigned __int16 *)(1284 * (v5 == 120) + v3 + 4118); /*0x10048749*/
v18 = v7; /*0x10048757*/
v8 = sub_10048650(a1: *(_BYTE *)(*a1 + 2), a2: *(unsigned __int8 *)(*a1 + 1) + (v5 << 8), a3: v7); /*0x10048763*/
if ( v8 < 0 ) /*0x1004876d*/
return -3; /*0x10048772*/
*(_BYTE *)(*a1 + 9) &= ~0x20u; /*0x10048788*/
v9 = v7 + 10 * v8; /*0x1004878e*/
if ( v6 ) /*0x10048791*/
{
if ( *(_BYTE *)(*a1 + 3) > *(_BYTE *)(*a1 + 4) ) /*0x100487a1*/
{
v10 = *(_BYTE *)(*a1 + 4); /*0x100487ab*/
v16 = *(_BYTE *)(*a1 + 3); /*0x100487ad*/
}
else
{
v10 = *(_BYTE *)(*a1 + 3); /*0x100487a3*/
v16 = *(_BYTE *)(*a1 + 4); /*0x100487a5*/
}
v17 = 0; /*0x100487b5*/
if ( v10 <= v16 ) /*0x100487ba*/
{
v11 = v10; /*0x100487bc*/
do /*0x10048813*/
{
if ( v10 <= 0x7Fu /*0x10048803*/
&& sub_10019000(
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
v17 = 1; /*0x10048805*/
}
++v10; /*0x1004880e*/
++v11; /*0x10048810*/
}
while ( v10 <= v16 ); /*0x10048813*/
}
v7 = v18; /*0x10048819*/
result = (v17 != 0) - 1; /*0x10048824*/
}
else
{
v12 = (_BYTE *)*a1; /*0x10048827*/
v13 = *(_BYTE *)(*a1 + 3); /*0x10048829*/
if ( v13 != 0 || (v14 = 1, v12[4] != 127) ) /*0x10048839*/
v14 = 3; /*0x1004883b*/
result = sub_10019000( /*0x10048874*/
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
if ( result < 0 ) /*0x1004887e*/
{
v15 = *(_WORD *)(v7 + 1282); /*0x10048886*/
if ( v19 != v15 ) /*0x10048892*/
{
*(_WORD *)(v7 + 1282) = v15 - 1; /*0x10048895*/
*(_WORD *)(v9 + 8) = -1; /*0x1004889c*/
}
}
return result; /*0x10048717*/
}
