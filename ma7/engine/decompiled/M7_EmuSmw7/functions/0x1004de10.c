// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004DE10
// address: 0x1004de10
// end: 0x1004de93
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004DE10(int a1)
{
int result; // eax
int i; // esi

*(_BYTE *)(a1 + 6) = -2; /*0x1004de22*/
*(_BYTE *)(a1 + 7) = -2; /*0x1004de25*/
*(_BYTE *)a1 = 127; /*0x1004de28*/
*(_WORD *)(a1 + 2) = 0x2000; /*0x1004de2a*/
*(_BYTE *)(a1 + 4) = 64; /*0x1004de2e*/
*(_BYTE *)(a1 + 5) = 76; /*0x1004de31*/
result = a1 + 10; /*0x1004de35*/
for ( i = 32; i != 0; --i ) /*0x1004de38*/
{
*(_BYTE *)(result - 2) = 0; /*0x1004de40*/
*(_BYTE *)(result - 1) = 0; /*0x1004de43*/
*(_BYTE *)result = 0; /*0x1004de46*/
*(_BYTE *)(result + 1) = 0; /*0x1004de48*/
*(_BYTE *)(result + 2) = 0; /*0x1004de4b*/
*(_BYTE *)(result + 3) = 100; /*0x1004de4e*/
*(_BYTE *)(result + 4) = 127; /*0x1004de52*/
*(_BYTE *)(result + 5) = 127; /*0x1004de55*/
*(_BYTE *)(result + 6) = 0; /*0x1004de58*/
*(_BYTE *)(result + 7) = 2; /*0x1004de5b*/
*(_BYTE *)(result + 8) = 1; /*0x1004de5f*/
*(_BYTE *)(result + 9) = 64; /*0x1004de63*/
*(_BYTE *)(result + 10) = 64; /*0x1004de66*/
*(_BYTE *)(result + 11) = 64; /*0x1004de69*/
*(_BYTE *)(result + 12) = 124; /*0x1004de6c*/
*(_BYTE *)(result + 13) = 40; /*0x1004de70*/
*(_BYTE *)(result + 14) = 64; /*0x1004de74*/
*(_BYTE *)(result + 15) = 0; /*0x1004de77*/
*(_BYTE *)(result + 16) = 0; /*0x1004de7a*/
*(_WORD *)(result + 18) = 0x2000; /*0x1004de7d*/
*(_WORD *)(result + 20) = 0x2000; /*0x1004de81*/
*(_WORD *)(result + 22) = 0; /*0x1004de85*/
result += 26; /*0x1004de89*/
}
return result; /*0x1004de8f*/
}
