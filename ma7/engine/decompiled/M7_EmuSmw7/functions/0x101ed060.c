// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED060
// address: 0x101ed060
// end: 0x101ed0d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101ED060(int a1, int a2)
{
unsigned __int8 v2; // cl
int result; // eax

*(_BYTE *)(a2 + 2952) = 76; /*0x101ed060*/
*(_BYTE *)(a2 + 2953) = 127; /*0x101ed067*/
*(_BYTE *)(a2 + 2954) = 64; /*0x101ed06e*/
*(_WORD *)(a2 + 2956) = 0x2000; /*0x101ed075*/
*(_BYTE *)(a2 + 2963) = 0; /*0x101ed07e*/
v2 = 0; /*0x101ed085*/
do /*0x101ed0d2*/
{
result = 16 * v2 + a2 + 1304; /*0x101ed090*/
if ( v2 == 9 ) /*0x101ed097*/
{
*(_WORD *)result = 30720; /*0x101ed099*/
*(_WORD *)(a2 + 1450) = 30720; /*0x101ed09e*/
}
else
{
*(_WORD *)result = 30976; /*0x101ed0a6*/
*(_WORD *)(16 * v2 + a2 + 1306) = 30976; /*0x101ed0ab*/
}
++v2; /*0x101ed0b1*/
*(_BYTE *)(result + 4) = 0; /*0x101ed0b6*/
*(_BYTE *)(result + 5) = 100; /*0x101ed0ba*/
*(_BYTE *)(result + 6) = 127; /*0x101ed0be*/
*(_WORD *)(result + 10) = 32639; /*0x101ed0c2*/
*(_WORD *)(result + 12) = 0x2000; /*0x101ed0c8*/
*(_BYTE *)(result + 14) = 2; /*0x101ed0ce*/
}
while ( v2 < 0x10u ); /*0x101ed0d2*/
return result; /*0x101ed0d4*/
}
