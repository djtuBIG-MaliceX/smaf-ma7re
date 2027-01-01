// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10002EB8
// address: 0x10002eb8
// end: 0x1000350e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10002EB8(unsigned __int8 a1, char a2)
{
int result; // eax

result = a1; /*0x10002ebe*/
if ( a1 < 0x32u || a1 >= 0x53u ) /*0x10002ecb*/
{
if ( (unsigned int)a1 - 83 <= 9 ) /*0x10002f01*/
__asm { jmp edx; switch jump } /*0x10002f0e*/
}
else
{
if ( (unsigned int)a1 - 50 <= 0x1E ) /*0x10002ed3*/
__asm { jmp edx; switch jump } /*0x10002edc*/
byte_10221456[a1] = a2 & 0x7F; /*0x10002ef0*/
}
return result; /*0x100034d9*/
}
