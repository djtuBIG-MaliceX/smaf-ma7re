// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __alloca_probe
// address: 0x10280fe0
// end: 0x1028101d
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall _alloca_probe(unsigned int a1@<eax>, char a2)
{
char *v2; // ecx

if ( a1 < 0x1000 ) /*0x10280fe5*/
__asm { retn } /*0x10280ff4*/
v2 = &a2; /*0x10280ff6*/
do /*0x1028100c*/
{
v2 -= 4096; /*0x10280ffa*/
a1 -= 4096; /*0x10281000*/
}
while ( a1 >= 0x1000 ); /*0x1028100c*/
__asm { retn } /*0x1028101c*/
}
