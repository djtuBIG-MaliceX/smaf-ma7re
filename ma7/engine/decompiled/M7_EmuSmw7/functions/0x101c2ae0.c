// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2AE0
// address: 0x101c2ae0
// end: 0x101c2b36
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101C2AE0(unsigned int a1, unsigned int a2)
{
unsigned int result; // eax
_BYTE v3[8]; // [esp+0h] [ebp-Ch] BYREF

result = a1; /*0x101c2aec*/
if ( a1 < 0xD ) /*0x101c2af3*/
{
v3[1] = a1 | 0x80; /*0x101c2af7*/
v3[0] = -14; /*0x101c2b0f*/
v3[2] = -9; /*0x101c2b14*/
v3[3] = (a2 >> 7) & 0x1F; /*0x101c2b19*/
v3[4] = a2 | 0x80; /*0x101c2b1d*/
return sub_101CC8D0(a1: v3, a2: 5); /*0x101c2b21*/
}
return result; /*0x101c2b29*/
}
