// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10254930
// address: 0x10254930
// end: 0x10254990
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10254930(unsigned __int8 a1, __int16 a2, int a3)
{
unsigned __int16 v3; // di
unsigned __int16 v4; // bx
int v5; // eax

v3 = a1; /*0x10254938*/
while ( 1 ) /*0x10254946*/
{
v4 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x10254946*/
v5 = a3 + 10 * v3; /*0x1025494b*/
if ( v4 == 65534 ) /*0x10254958*/
return -1; /*0x10254977*/
if ( v4 == 0xFFFF ) /*0x1025495b*/
break; /*0x1025495b*/
if ( a2 == *(_WORD *)v5 && a1 == *(_BYTE *)(v5 + 2) ) /*0x10254965*/
return v3; /*0x1025497f*/
v3 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x10254967*/
if ( v4 == 0xFFFE ) /*0x1025496e*/
return -1; /*0x1025496e*/
}
return sub_101EF380(a1: a2, a2: a3, a3: v3, a4: a1); /*0x10254970*/
}
