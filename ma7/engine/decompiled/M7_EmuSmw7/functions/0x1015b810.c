// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B810
// address: 0x1015b810
// end: 0x1015b854
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1015B810(unsigned int a1, unsigned int a2)
{
unsigned int result; // eax
_BYTE v3[8]; // [esp+0h] [ebp-8h] BYREF

result = a1; /*0x1015b810*/
if ( a1 < 0xD ) /*0x1015b81a*/
{
v3[1] = a1 | 0x80; /*0x1015b81e*/
v3[0] = -14; /*0x1015b836*/
v3[2] = -9; /*0x1015b83b*/
v3[3] = (a2 >> 7) & 0x1F; /*0x1015b840*/
v3[4] = a2 | 0x80; /*0x1015b844*/
return sub_10165180(a1: v3, a2: 5); /*0x1015b848*/
}
return result; /*0x1015b850*/
}
