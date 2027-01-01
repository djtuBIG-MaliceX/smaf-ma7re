// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046E90
// address: 0x10046e90
// end: 0x10046f1c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10046E90@<eax>(int a1@<esi>)
{
unsigned __int8 v1; // cl
int result; // eax

*(_BYTE *)a1 = 127; /*0x10046e9e*/
*(_BYTE *)(a1 + 4) = 64; /*0x10046ea1*/
*(_WORD *)(a1 + 2) = 0x2000; /*0x10046ea4*/
*(_BYTE *)(a1 + 5) = 76; /*0x10046ea8*/
v1 = 0; /*0x10046eac*/
do /*0x10046f17*/
{
if ( v1 == 9 ) /*0x10046eb3*/
*(_BYTE *)(a1 + 244) = 0x80; /*0x10046eb5*/
else
*(_BYTE *)(26 * v1 + a1 + 10) = 0; /*0x10046ec4*/
result = a1 + 26 * v1++; /*0x10046ece*/
*(_BYTE *)(result + 11) = 0; /*0x10046ed5*/
*(_BYTE *)(result + 12) = 0; /*0x10046ed8*/
*(_BYTE *)(result + 13) = 100; /*0x10046edb*/
*(_BYTE *)(result + 24) = 64; /*0x10046edf*/
*(_BYTE *)(result + 15) = 127; /*0x10046ee2*/
*(_BYTE *)(result + 16) = 0; /*0x10046ee6*/
*(_WORD *)(result + 28) = 0x2000; /*0x10046ee9*/
*(_BYTE *)(result + 17) = 2; /*0x10046eed*/
*(_BYTE *)(result + 18) = 1; /*0x10046ef1*/
*(_BYTE *)(result + 19) = 64; /*0x10046ef5*/
*(_WORD *)(result + 30) = 0x2000; /*0x10046ef8*/
*(_BYTE *)(result + 20) = 64; /*0x10046efc*/
*(_BYTE *)(result + 21) = 64; /*0x10046eff*/
*(_BYTE *)(result + 22) = 127; /*0x10046f02*/
*(_BYTE *)(result + 23) = 40; /*0x10046f06*/
*(_BYTE *)(result + 25) = 0; /*0x10046f0a*/
*(_WORD *)(result + 32) = 64; /*0x10046f0d*/
*(_BYTE *)(result + 8) = 0; /*0x10046f11*/
*(_BYTE *)(result + 9) = 0; /*0x10046f14*/
}
while ( v1 < 0x10u ); /*0x10046f17*/
return result; /*0x10046f19*/
}
