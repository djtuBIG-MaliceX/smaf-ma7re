// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068BC0
// address: 0x10068bc0
// end: 0x10068d7a
// pseudocode: provider-specific Hex-Rays C (not original source)

__int16 __usercall sub_10068BC0@<ax>(int a1@<esi>)
{
int v1; // eax
__int16 v2; // dx
__int16 v3; // di
__int16 v4; // ax
BOOL v5; // ebx
__int16 v6; // ax
__int16 v7; // di
__int64 v9; // [esp+8h] [ebp-8h] BYREF

if ( *(_DWORD *)(a1 + 132) != 0 ) /*0x10068bcf*/
{
LOWORD(v1) = a1 + 136; /*0x10068bd1*/
v2 = *(_WORD *)(a1 + 140); /*0x10068bd9*/
LODWORD(v9) = *(_DWORD *)(a1 + 136); /*0x10068bdd*/
WORD2(v9) = v2; /*0x10068be1*/
}
else
{
LOWORD(v9) = sub_100D1370(a1: a1 + 136, a2: a1 + 428); /*0x10068c03*/
WORD1(v9) = sub_100D1370(a1: a1 + 136, a2: a1 + 416); /*0x10068c15*/
LOWORD(v1) = sub_100D1370(a1: a1 + 136, a2: a1 + 404); /*0x10068c1a*/
WORD2(v9) = v1; /*0x10068c22*/
}
if ( *(_DWORD *)(a1 + 148) != 0 ) /*0x10068c2d*/
{
v3 = sub_101387F0(a1: HIDWORD(v9)); /*0x10068c52*/
v4 = sub_101387F0(a1: v9); /*0x10068c54*/
if ( v3 <= v4 ) /*0x10068c61*/
{
if ( v4 != 0 ) /*0x10068c7e*/
*(_WORD *)(a1 + 152) = 5760 - 2880 * v3 / v4; /*0x10068c9f*/
else
*(_WORD *)(a1 + 152) = 0; /*0x10068c80*/
}
else
{
*(_WORD *)(a1 + 152) = 2880 * v4 / v3; /*0x10068c72*/
}
if ( (v9 & 0x800000000000LL) != 0 ) /*0x10068cab*/
*(_WORD *)(a1 + 152) = 11520 - *(_WORD *)(a1 + 152); /*0x10068cb8*/
if ( (v9 & 0x8000u) != 0LL ) /*0x10068cc4*/
*(_WORD *)(a1 + 152) = -*(_WORD *)(a1 + 152); /*0x10068cd0*/
if ( *(_WORD *)(a1 + 152) == 0xD300 ) /*0x10068ce0*/
*(_WORD *)(a1 + 152) = 11520; /*0x10068ce2*/
v5 = (v9 & 0x80000000LL) != 0; /*0x10068cf8*/
v6 = sub_101387F0(a1: *(_DWORD *)((char *)&v9 + 2)); /*0x10068cfb*/
WORD1(v9) = 0; /*0x10068d00*/
v7 = v6; /*0x10068d05*/
LOWORD(v1) = sub_1019FBD0(a1: &v9); /*0x10068d0c*/
if ( v7 >= (__int16)v1 ) /*0x10068d19*/
{
if ( v7 != 0 ) /*0x10068d36*/
{
v1 = 2880 * (__int16)v1 / v7; /*0x10068d4e*/
*(_WORD *)(a1 + 154) = 5760 - v1; /*0x10068d57*/
}
else
{
*(_WORD *)(a1 + 154) = 0; /*0x10068d38*/
}
}
else
{
v1 = 2880 * v7 / (__int16)v1; /*0x10068d28*/
*(_WORD *)(a1 + 154) = v1; /*0x10068d2a*/
}
if ( v5 ) /*0x10068d61*/
{
LOWORD(v1) = -*(_WORD *)(a1 + 154); /*0x10068d6a*/
*(_WORD *)(a1 + 154) = v1; /*0x10068d6d*/
}
}
else
{
*(_WORD *)(a1 + 152) = 0; /*0x10068c30*/
*(_WORD *)(a1 + 154) = 0; /*0x10068c37*/
}
return v1; /*0x10068c2f*/
}
