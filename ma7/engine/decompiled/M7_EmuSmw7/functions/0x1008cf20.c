// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008CF20
// address: 0x1008cf20
// end: 0x1008cf76
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1008CF20(unsigned int a1, unsigned int a2)
{
unsigned int result; // eax
_BYTE v3[8]; // [esp+0h] [ebp-Ch] BYREF

result = a1; /*0x1008cf2c*/
if ( a1 < 0xD ) /*0x1008cf33*/
{
v3[1] = a1 | 0x80; /*0x1008cf37*/
v3[0] = -14; /*0x1008cf4f*/
v3[2] = -9; /*0x1008cf54*/
v3[3] = (a2 >> 7) & 0x1F; /*0x1008cf59*/
v3[4] = a2 | 0x80; /*0x1008cf5d*/
return sub_10096D00(a1: v3, a2: 5); /*0x1008cf61*/
}
return result; /*0x1008cf69*/
}
