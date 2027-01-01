// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF4B0
// address: 0x101ef4b0
// end: 0x101ef65a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101EF4B0@<eax>(unsigned int *a1@<eax>, int a2)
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

v3 = *(_DWORD *)(a2 + 4); /*0x101ef4bb*/
if ( *(_BYTE *)(v3 + 2959) == 1 ) /*0x101ef4c5*/
return -1; /*0x101ef4c8*/
v5 = *(_BYTE *)*a1; /*0x101ef4d4*/
v6 = v5 == 120; /*0x101ef4e0*/
v7 = 1284 * (v5 == 120) + v3 + 2964; /*0x101ef4eb*/
v19 = *(unsigned __int16 *)(1284 * (v5 == 120) + v3 + 4246); /*0x101ef4f9*/
v18 = v7; /*0x101ef507*/
v8 = sub_101EF400(a1: *(_BYTE *)(*a1 + 2), a2: *(unsigned __int8 *)(*a1 + 1) + (v5 << 8), a3: v7); /*0x101ef513*/
if ( v8 < 0 ) /*0x101ef51d*/
return -3; /*0x101ef522*/
*(_BYTE *)(*a1 + 9) &= ~0x20u; /*0x101ef538*/
v9 = v7 + 10 * v8; /*0x101ef53e*/
if ( v6 ) /*0x101ef541*/
{
if ( *(_BYTE *)(*a1 + 3) > *(_BYTE *)(*a1 + 4) ) /*0x101ef551*/
{
v10 = *(_BYTE *)(*a1 + 4); /*0x101ef55b*/
v16 = *(_BYTE *)(*a1 + 3); /*0x101ef55d*/
}
else
{
v10 = *(_BYTE *)(*a1 + 3); /*0x101ef553*/
v16 = *(_BYTE *)(*a1 + 4); /*0x101ef555*/
}
v17 = 0; /*0x101ef565*/
if ( v10 <= v16 ) /*0x101ef56a*/
{
v11 = v10; /*0x101ef56c*/
do /*0x101ef5c3*/
{
if ( v10 <= 0x7Fu /*0x101ef5b3*/
&& sub_101C1170(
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
v17 = 1; /*0x101ef5b5*/
}
++v10; /*0x101ef5be*/
++v11; /*0x101ef5c0*/
}
while ( v10 <= v16 ); /*0x101ef5c3*/
}
v7 = v18; /*0x101ef5c9*/
result = (v17 != 0) - 1; /*0x101ef5d4*/
}
else
{
v12 = (_BYTE *)*a1; /*0x101ef5d7*/
v13 = *(_BYTE *)(*a1 + 3); /*0x101ef5d9*/
if ( v13 != 0 || (v14 = 1, v12[4] != 127) ) /*0x101ef5e9*/
v14 = 3; /*0x101ef5eb*/
result = sub_101C1170( /*0x101ef624*/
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
if ( result < 0 ) /*0x101ef62e*/
{
v15 = *(_WORD *)(v7 + 1282); /*0x101ef636*/
if ( v19 != v15 ) /*0x101ef642*/
{
*(_WORD *)(v7 + 1282) = v15 - 1; /*0x101ef645*/
*(_WORD *)(v9 + 8) = -1; /*0x101ef64c*/
}
}
return result; /*0x101ef4c7*/
}
