// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000124C
// address: 0x1000124c
// end: 0x1000126d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1000124C(unsigned __int8 a1, char a2)
{
int result; // eax

if ( a1 < 0x40u ) /*0x10001254*/
{
result = a2 & 1; /*0x1000125e*/
byte_10220304[32 * a1] = result; /*0x10001264*/
}
return result; /*0x10001256*/
}
