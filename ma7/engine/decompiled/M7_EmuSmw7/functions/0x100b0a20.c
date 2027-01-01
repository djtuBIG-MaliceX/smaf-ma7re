// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B0A20
// address: 0x100b0a20
// end: 0x100b0a80
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100B0A20(unsigned __int8 a1, __int16 a2, int a3)
{
unsigned __int16 v3; // di
unsigned __int16 v4; // bx
int v5; // eax

v3 = a1; /*0x100b0a28*/
while ( 1 ) /*0x100b0a36*/
{
v4 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x100b0a36*/
v5 = a3 + 10 * v3; /*0x100b0a3b*/
if ( v4 == 65534 ) /*0x100b0a48*/
return -1; /*0x100b0a67*/
if ( v4 == 0xFFFF ) /*0x100b0a4b*/
break; /*0x100b0a4b*/
if ( a2 == *(_WORD *)v5 && a1 == *(_BYTE *)(v5 + 2) ) /*0x100b0a55*/
return v3; /*0x100b0a6f*/
v3 = *(_WORD *)(a3 + 10 * v3 + 8); /*0x100b0a57*/
if ( v4 == 0xFFFE ) /*0x100b0a5e*/
return -1; /*0x100b0a5e*/
}
return sub_101EF380(a1); /*0x100b0a60*/
}
