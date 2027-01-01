// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001106C
// address: 0x1001106c
// end: 0x100110bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1001106C(unsigned int a1, unsigned int a2)
{
if ( a1 >= 0x29E ) /*0x10011079*/
{
if ( a1 > 0x2FA ) /*0x10011080*/
return 0; /*0x10011080*/
if ( a2 >= 0x29E && a2 <= 0x2FA ) /*0x10011090*/
return 1; /*0x10011090*/
if ( a1 > 0x29E ) /*0x10011097*/
return a2 >= 0x2FA; /*0x100110a6*/
}
return a2 >= 0x29E; /*0x100110b7*/
}
