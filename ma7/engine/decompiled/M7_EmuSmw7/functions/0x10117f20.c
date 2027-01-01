// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117F20
// address: 0x10117f20
// end: 0x10117f80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10117F20(unsigned __int8 a1, __int16 a2, int a3)
{
unsigned __int16 v3; // di
unsigned __int16 v4; // bx
int v5; // eax

v3 = a1; /*0x10117f28*/
while ( 1 ) /*0x10117f36*/
{
v4 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x10117f36*/
v5 = a3 + 10 * v3; /*0x10117f3b*/
if ( v4 == 65534 ) /*0x10117f48*/
return -1; /*0x10117f67*/
if ( v4 == 0xFFFF ) /*0x10117f4b*/
break; /*0x10117f4b*/
if ( a2 == *(_WORD *)v5 && a1 == *(_BYTE *)(v5 + 2) ) /*0x10117f55*/
return v3; /*0x10117f6f*/
v3 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x10117f57*/
if ( v4 == 0xFFFE ) /*0x10117f5e*/
return -1; /*0x10117f5e*/
}
return sub_101EF380(a1); /*0x10117f60*/
}
