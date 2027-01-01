// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF400
// address: 0x101ef400
// end: 0x101ef460
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101EF400(unsigned __int8 a1, __int16 a2, int a3)
{
unsigned __int16 v3; // di
unsigned __int16 v4; // bx
int v5; // eax

v3 = a1; /*0x101ef408*/
while ( 1 ) /*0x101ef416*/
{
v4 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x101ef416*/
v5 = a3 + 10 * v3; /*0x101ef41b*/
if ( v4 == 65534 ) /*0x101ef428*/
return -1; /*0x101ef447*/
if ( v4 == 0xFFFF ) /*0x101ef42b*/
break; /*0x101ef42b*/
if ( a2 == *(_WORD *)v5 && a1 == *(_BYTE *)(v5 + 2) ) /*0x101ef435*/
return v3; /*0x101ef44f*/
v3 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x101ef437*/
if ( v4 == 0xFFFE ) /*0x101ef43e*/
return -1; /*0x101ef43e*/
}
return sub_101EF380(a1: a2, a2: a3, a3: v3, a4: a1); /*0x101ef440*/
}
