// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F4D0
// address: 0x1017f4d0
// end: 0x1017f530
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1017F4D0(unsigned __int8 a1, __int16 a2, int a3)
{
unsigned __int16 v3; // di
unsigned __int16 v4; // bx
int v5; // eax

v3 = a1; /*0x1017f4d8*/
while ( 1 ) /*0x1017f4e6*/
{
v4 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x1017f4e6*/
v5 = a3 + 10 * v3; /*0x1017f4eb*/
if ( v4 == 65534 ) /*0x1017f4f8*/
return -1; /*0x1017f517*/
if ( v4 == 0xFFFF ) /*0x1017f4fb*/
break; /*0x1017f4fb*/
if ( a2 == *(_WORD *)v5 && a1 == *(_BYTE *)(v5 + 2) ) /*0x1017f505*/
return v3; /*0x1017f51f*/
v3 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x1017f507*/
if ( v4 == 0xFFFE ) /*0x1017f50e*/
return -1; /*0x1017f50e*/
}
return sub_101EF380(a1); /*0x1017f510*/
}
