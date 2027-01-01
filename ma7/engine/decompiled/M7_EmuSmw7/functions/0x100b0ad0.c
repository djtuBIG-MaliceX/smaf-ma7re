// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0AD0
// address: 0x100b0ad0
// end: 0x100b0c7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B0AD0@<eax>(unsigned int *a1@<eax>, int a2)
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

v3 = *(_DWORD *)(a2 + 4); /*0x100b0adb*/
if ( *(_BYTE *)(v3 + 2831) == 1 ) /*0x100b0ae5*/
return -1; /*0x100b0ae8*/
v5 = *(_BYTE *)*a1; /*0x100b0af4*/
v6 = v5 == 120; /*0x100b0b00*/
v7 = 1284 * (v5 == 120) + v3 + 2836; /*0x100b0b0b*/
v19 = *(unsigned __int16 *)(1284 * (v5 == 120) + v3 + 4118); /*0x100b0b19*/
v18 = v7; /*0x100b0b27*/
v8 = sub_100B0A20(a1: *(_BYTE *)(*a1 + 2), a2: *(unsigned __int8 *)(*a1 + 1) + (v5 << 8), a3: v7); /*0x100b0b33*/
if ( v8 < 0 ) /*0x100b0b3d*/
return -3; /*0x100b0b42*/
*(_BYTE *)(*a1 + 9) &= ~0x20u; /*0x100b0b58*/
v9 = v7 + 10 * v8; /*0x100b0b5e*/
if ( v6 ) /*0x100b0b61*/
{
if ( *(_BYTE *)(*a1 + 3) > *(_BYTE *)(*a1 + 4) ) /*0x100b0b71*/
{
v10 = *(_BYTE *)(*a1 + 4); /*0x100b0b7b*/
v16 = *(_BYTE *)(*a1 + 3); /*0x100b0b7d*/
}
else
{
v10 = *(_BYTE *)(*a1 + 3); /*0x100b0b73*/
v16 = *(_BYTE *)(*a1 + 4); /*0x100b0b75*/
}
v17 = 0; /*0x100b0b85*/
if ( v10 <= v16 ) /*0x100b0b8a*/
{
v11 = v10; /*0x100b0b8c*/
do /*0x100b0be3*/
{
if ( v10 <= 0x7Fu /*0x100b0bd3*/
&& sub_1008B7D0(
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
v17 = 1; /*0x100b0bd5*/
}
++v10; /*0x100b0bde*/
++v11; /*0x100b0be0*/
}
while ( v10 <= v16 ); /*0x100b0be3*/
}
v7 = v18; /*0x100b0be9*/
result = (v17 != 0) - 1; /*0x100b0bf4*/
}
else
{
v12 = (_BYTE *)*a1; /*0x100b0bf7*/
v13 = *(_BYTE *)(*a1 + 3); /*0x100b0bf9*/
if ( v13 != 0 || (v14 = 1, v12[4] != 127) ) /*0x100b0c09*/
v14 = 3; /*0x100b0c0b*/
result = sub_1008B7D0( /*0x100b0c44*/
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
if ( result < 0 ) /*0x100b0c4e*/
{
v15 = *(_WORD *)(v7 + 1282); /*0x100b0c56*/
if ( v19 != v15 ) /*0x100b0c62*/
{
*(_WORD *)(v7 + 1282) = v15 - 1; /*0x100b0c65*/
*(_WORD *)(v9 + 8) = -1; /*0x100b0c6c*/
}
}
return result; /*0x100b0ae7*/
}
