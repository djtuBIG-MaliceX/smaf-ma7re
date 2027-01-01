// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A970
// address: 0x1001a970
// end: 0x1001a9b4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1001A970(unsigned int a1, unsigned int a2)
{
unsigned int result; // eax
_BYTE v3[8]; // [esp+0h] [ebp-8h] BYREF

result = a1; /*0x1001a970*/
if ( a1 < 0xD ) /*0x1001a97a*/
{
v3[1] = a1 | 0x80; /*0x1001a97e*/
v3[0] = -14; /*0x1001a996*/
v3[2] = -9; /*0x1001a99b*/
v3[3] = (a2 >> 7) & 0x1F; /*0x1001a9a0*/
v3[4] = a2 | 0x80; /*0x1001a9a4*/
return sub_10024530(a1: v3, a2: 5); /*0x1001a9a8*/
}
return result; /*0x1001a9b0*/
}
