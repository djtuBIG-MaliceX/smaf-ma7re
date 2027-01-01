// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102736A0
// address: 0x102736a0
// end: 0x1027385a
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_102736A0@<ax>(int a1@<esi>)
{
int v1; // eax
__int16 v2; // dx
__int16 v3; // di
__int16 v4; // ax
BOOL v5; // ebx
__int16 v6; // ax
__int16 v7; // di
__int64 v9; // [esp+8h] [ebp-8h] BYREF

if ( *(_DWORD *)(a1 + 132) != 0 ) /*0x102736af*/
{
LOWORD(v1) = a1 + 136; /*0x102736b1*/
v2 = *(_WORD *)(a1 + 140); /*0x102736b9*/
LODWORD(v9) = *(_DWORD *)(a1 + 136); /*0x102736bd*/
WORD2(v9) = v2; /*0x102736c1*/
}
else
{
LOWORD(v9) = sub_100D1370(a1: (__int16 *)(a1 + 136), a2: (__int16 *)(a1 + 428)); /*0x102736e3*/
WORD1(v9) = sub_100D1370(a1: (__int16 *)(a1 + 136), a2: (__int16 *)(a1 + 416)); /*0x102736f5*/
LOWORD(v1) = sub_100D1370(a1: (__int16 *)(a1 + 136), a2: (__int16 *)(a1 + 404)); /*0x102736fa*/
WORD2(v9) = v1; /*0x10273702*/
}
if ( *(_DWORD *)(a1 + 148) != 0 ) /*0x1027370d*/
{
v3 = sub_101387F0(a1: SHIDWORD(v9)); /*0x10273732*/
v4 = sub_101387F0(a1: v9); /*0x10273734*/
if ( v3 <= v4 ) /*0x10273741*/
{
if ( v4 != 0 ) /*0x1027375e*/
*(_WORD *)(a1 + 152) = 5760 - 2880 * v3 / v4; /*0x1027377f*/
else
*(_WORD *)(a1 + 152) = 0; /*0x10273760*/
}
else
{
*(_WORD *)(a1 + 152) = 2880 * v4 / v3; /*0x10273752*/
}
if ( (v9 & 0x800000000000LL) != 0 ) /*0x1027378b*/
*(_WORD *)(a1 + 152) = 11520 - *(_WORD *)(a1 + 152); /*0x10273798*/
if ( (v9 & 0x8000u) != 0LL ) /*0x102737a4*/
*(_WORD *)(a1 + 152) = -*(_WORD *)(a1 + 152); /*0x102737b0*/
if ( *(_WORD *)(a1 + 152) == 0xD300 ) /*0x102737c0*/
*(_WORD *)(a1 + 152) = 11520; /*0x102737c2*/
v5 = (v9 & 0x80000000LL) != 0; /*0x102737d8*/
v6 = sub_101387F0(a1: *(int *)((char *)&v9 + 2)); /*0x102737db*/
WORD1(v9) = 0; /*0x102737e0*/
v7 = v6; /*0x102737e5*/
LOWORD(v1) = sub_102103F0(a1: (int)&v9); /*0x102737ec*/
if ( v7 >= (__int16)v1 ) /*0x102737f9*/
{
if ( v7 != 0 ) /*0x10273816*/
{
v1 = 2880 * (__int16)v1 / v7; /*0x1027382e*/
*(_WORD *)(a1 + 154) = 5760 - v1; /*0x10273837*/
}
else
{
*(_WORD *)(a1 + 154) = 0; /*0x10273818*/
}
}
else
{
v1 = 2880 * v7 / (__int16)v1; /*0x10273808*/
*(_WORD *)(a1 + 154) = v1; /*0x1027380a*/
}
if ( v5 ) /*0x10273841*/
{
LOWORD(v1) = -*(_WORD *)(a1 + 154); /*0x1027384a*/
*(_WORD *)(a1 + 154) = v1; /*0x1027384d*/
}
}
else
{
*(_WORD *)(a1 + 152) = 0; /*0x10273710*/
*(_WORD *)(a1 + 154) = 0; /*0x10273717*/
}
return v1; /*0x1027370f*/
}
