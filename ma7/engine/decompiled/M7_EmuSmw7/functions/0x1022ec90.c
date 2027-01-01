// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022EC90
// address: 0x1022ec90
// end: 0x1022eca5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022EC90@<eax>(int a1@<edi>)
{
unsigned int i; // esi
int result; // eax

for ( i = 0; i < 0x20; ++i ) /*0x1022ec91*/
result = sub_10262F20(a1, a2: i); /*0x1022ec95*/
return result; /*0x1022eca3*/
}
