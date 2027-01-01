// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __alloca_probe
// address: 0x1003e6e0
// end: 0x1003e71d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall _alloca_probe(unsigned int a1@<eax>, char a2)
{
char *v2; // ecx

if ( a1 < 0x1000 ) /*0x1003e6e5*/
__asm { retn } /*0x1003e6f4*/
v2 = &a2; /*0x1003e6f6*/
do /*0x1003e70c*/
{
v2 -= 4096; /*0x1003e6fa*/
a1 -= 4096; /*0x1003e700*/
}
while ( a1 >= 0x1000 ); /*0x1003e70c*/
__asm { retn } /*0x1003e71c*/
}
