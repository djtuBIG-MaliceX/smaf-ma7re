// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10232A30
// address: 0x10232a30
// end: 0x10232a86
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10232A30(unsigned int a1, unsigned int a2)
{
unsigned int result; // eax
_BYTE v3[8]; // [esp+0h] [ebp-Ch] BYREF

result = a1; /*0x10232a3c*/
if ( a1 < 0xD ) /*0x10232a43*/
{
v3[1] = a1 | 0x80; /*0x10232a47*/
v3[0] = -14; /*0x10232a5f*/
v3[2] = -9; /*0x10232a64*/
v3[3] = (a2 >> 7) & 0x1F; /*0x10232a69*/
v3[4] = a2 | 0x80; /*0x10232a6d*/
return sub_1023B900(a1: v3, a2: 5); /*0x10232a71*/
}
return result; /*0x10232a79*/
}
