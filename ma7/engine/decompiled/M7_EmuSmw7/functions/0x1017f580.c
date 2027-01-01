// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F580
// address: 0x1017f580
// end: 0x1017f72a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017F580@<eax>(unsigned int *a1@<eax>, int a2)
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

v3 = *(_DWORD *)(a2 + 4); /*0x1017f58b*/
if ( *(_BYTE *)(v3 + 2831) == 1 ) /*0x1017f595*/
return -1; /*0x1017f598*/
v5 = *(_BYTE *)*a1; /*0x1017f5a4*/
v6 = v5 == 120; /*0x1017f5b0*/
v7 = 1284 * (v5 == 120) + v3 + 2836; /*0x1017f5bb*/
v19 = *(unsigned __int16 *)(1284 * (v5 == 120) + v3 + 4118); /*0x1017f5c9*/
v18 = v7; /*0x1017f5d7*/
v8 = sub_1017F4D0(a1: *(_BYTE *)(*a1 + 2), a2: *(unsigned __int8 *)(*a1 + 1) + (v5 << 8), a3: v7); /*0x1017f5e3*/
if ( v8 < 0 ) /*0x1017f5ed*/
return -3; /*0x1017f5f2*/
*(_BYTE *)(*a1 + 9) &= ~0x20u; /*0x1017f608*/
v9 = v7 + 10 * v8; /*0x1017f60e*/
if ( v6 ) /*0x1017f611*/
{
if ( *(_BYTE *)(*a1 + 3) > *(_BYTE *)(*a1 + 4) ) /*0x1017f621*/
{
v10 = *(_BYTE *)(*a1 + 4); /*0x1017f62b*/
v16 = *(_BYTE *)(*a1 + 3); /*0x1017f62d*/
}
else
{
v10 = *(_BYTE *)(*a1 + 3); /*0x1017f623*/
v16 = *(_BYTE *)(*a1 + 4); /*0x1017f625*/
}
v17 = 0; /*0x1017f635*/
if ( v10 <= v16 ) /*0x1017f63a*/
{
v11 = v10; /*0x1017f63c*/
do /*0x1017f693*/
{
if ( v10 <= 0x7Fu /*0x1017f683*/
&& sub_1015A0C0(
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
v17 = 1; /*0x1017f685*/
}
++v10; /*0x1017f68e*/
++v11; /*0x1017f690*/
}
while ( v10 <= v16 ); /*0x1017f693*/
}
v7 = v18; /*0x1017f699*/
result = (v17 != 0) - 1; /*0x1017f6a4*/
}
else
{
v12 = (_BYTE *)*a1; /*0x1017f6a7*/
v13 = *(_BYTE *)(*a1 + 3); /*0x1017f6a9*/
if ( v13 != 0 || (v14 = 1, v12[4] != 127) ) /*0x1017f6b9*/
v14 = 3; /*0x1017f6bb*/
result = sub_1015A0C0( /*0x1017f6f4*/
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
if ( result < 0 ) /*0x1017f6fe*/
{
v15 = *(_WORD *)(v7 + 1282); /*0x1017f706*/
if ( v19 != v15 ) /*0x1017f712*/
{
*(_WORD *)(v7 + 1282) = v15 - 1; /*0x1017f715*/
*(_WORD *)(v9 + 8) = -1; /*0x1017f71c*/
}
}
return result; /*0x1017f597*/
}
