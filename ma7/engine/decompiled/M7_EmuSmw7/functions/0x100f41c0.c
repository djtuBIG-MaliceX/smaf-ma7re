// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F41C0
// address: 0x100f41c0
// end: 0x100f4216
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100F41C0(unsigned int a1, unsigned int a2)
{
unsigned int result; // eax
_BYTE v3[8]; // [esp+0h] [ebp-Ch] BYREF

result = a1; /*0x100f41cc*/
if ( a1 < 0xD ) /*0x100f41d3*/
{
v3[1] = a1 | 0x80; /*0x100f41d7*/
v3[0] = -14; /*0x100f41ef*/
v3[2] = -9; /*0x100f41f4*/
v3[3] = (a2 >> 7) & 0x1F; /*0x100f41f9*/
v3[4] = a2 | 0x80; /*0x100f41fd*/
return sub_100FDFA0(a1: v3, a2: 5); /*0x100f4201*/
}
return result; /*0x100f4209*/
}
