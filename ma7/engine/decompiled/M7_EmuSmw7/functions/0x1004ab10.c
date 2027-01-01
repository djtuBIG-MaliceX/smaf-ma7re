// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004AB10
// address: 0x1004ab10
// end: 0x1004ab7c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1004AB10@<eax>(int a1@<eax>)
{
int result; // eax
int i; // esi

*(_BYTE *)a1 = 127; /*0x1004ab1c*/
*(_BYTE *)(a1 + 4) = 64; /*0x1004ab1e*/
*(_WORD *)(a1 + 2) = 0x2000; /*0x1004ab21*/
*(_BYTE *)(a1 + 5) = 76; /*0x1004ab25*/
result = a1 + 11; /*0x1004ab29*/
for ( i = 16; i != 0; --i ) /*0x1004ab2c*/
{
*(_BYTE *)(result - 1) = 0; /*0x1004ab33*/
*(_BYTE *)result = 80; /*0x1004ab36*/
*(_BYTE *)(result + 1) = 0; /*0x1004ab39*/
*(_BYTE *)(result + 2) = 100; /*0x1004ab3c*/
*(_BYTE *)(result + 13) = 64; /*0x1004ab40*/
*(_BYTE *)(result + 4) = 127; /*0x1004ab43*/
*(_BYTE *)(result + 5) = 0; /*0x1004ab46*/
*(_WORD *)(result + 17) = 0x2000; /*0x1004ab49*/
*(_BYTE *)(result + 6) = 2; /*0x1004ab4d*/
*(_BYTE *)(result + 7) = 1; /*0x1004ab51*/
*(_BYTE *)(result + 8) = 64; /*0x1004ab55*/
*(_WORD *)(result + 19) = 0x2000; /*0x1004ab58*/
*(_BYTE *)(result + 9) = 64; /*0x1004ab5c*/
*(_BYTE *)(result + 10) = 64; /*0x1004ab5f*/
*(_BYTE *)(result + 11) = 127; /*0x1004ab62*/
*(_BYTE *)(result + 12) = 40; /*0x1004ab65*/
*(_BYTE *)(result + 14) = 0; /*0x1004ab69*/
*(_BYTE *)(result - 3) = 0; /*0x1004ab6c*/
*(_BYTE *)(result - 2) = 0; /*0x1004ab6f*/
result += 26; /*0x1004ab72*/
}
return result; /*0x1004ab78*/
}
