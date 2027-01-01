// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___addl
// address: 0x1028a6ae
// end: 0x1028a6cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __addl(unsigned int a1, unsigned int a2, unsigned int *a3)
{
unsigned int v3; // ecx
int result; // eax

v3 = a1 + a2; /*0x1028a6b7*/
result = 0; /*0x1028a6ba*/
if ( a1 + a2 < a1 || v3 < a2 ) /*0x1028a6c2*/
result = 1; /*0x1028a6c6*/
*a3 = v3; /*0x1028a6cb*/
return result; /*0x1028a6cd*/
}
