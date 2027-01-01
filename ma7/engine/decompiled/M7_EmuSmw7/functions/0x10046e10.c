// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046E10
// address: 0x10046e10
// end: 0x10046e85
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10046E10(int a1, int a2)
{
unsigned __int8 v2; // cl
int result; // eax

*(_BYTE *)(a2 + 2824) = 76; /*0x10046e10*/
*(_BYTE *)(a2 + 2825) = 127; /*0x10046e17*/
*(_BYTE *)(a2 + 2826) = 64; /*0x10046e1e*/
*(_WORD *)(a2 + 2828) = 0x2000; /*0x10046e25*/
*(_BYTE *)(a2 + 2835) = 0; /*0x10046e2e*/
v2 = 0; /*0x10046e35*/
do /*0x10046e82*/
{
result = 16 * v2 + a2 + 1304; /*0x10046e40*/
if ( v2 == 9 ) /*0x10046e47*/
{
*(_WORD *)result = 30720; /*0x10046e49*/
*(_WORD *)(a2 + 1450) = 30720; /*0x10046e4e*/
}
else
{
*(_WORD *)result = 30976; /*0x10046e56*/
*(_WORD *)(16 * v2 + a2 + 1306) = 30976; /*0x10046e5b*/
}
++v2; /*0x10046e61*/
*(_BYTE *)(result + 4) = 0; /*0x10046e66*/
*(_BYTE *)(result + 5) = 100; /*0x10046e6a*/
*(_BYTE *)(result + 6) = 127; /*0x10046e6e*/
*(_WORD *)(result + 10) = 32639; /*0x10046e72*/
*(_WORD *)(result + 12) = 0x2000; /*0x10046e78*/
*(_BYTE *)(result + 14) = 2; /*0x10046e7e*/
}
while ( v2 < 0x10u ); /*0x10046e82*/
return result; /*0x10046e84*/
}
