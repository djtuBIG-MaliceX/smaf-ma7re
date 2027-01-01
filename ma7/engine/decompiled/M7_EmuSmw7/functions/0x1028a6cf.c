// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___add_12
// address: 0x1028a6cf
// end: 0x1028a72d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __add_12(unsigned int *a1, unsigned int *a2)
{
if ( __addl(a1: *a1, a2: *a2, a3: a1) != 0 && __addl(a1: a1[1], a2: 1u, a3: a1 + 1) != 0 ) /*0x1028a6fc*/
++a1[2]; /*0x1028a6fe*/
if ( __addl(a1: a1[1], a2: a2[1], a3: a1 + 1) != 0 ) /*0x1028a714*/
++a1[2]; /*0x1028a716*/
return __addl(a1: a1[2], a2: a2[2], a3: a1 + 2); /*0x1028a72a*/
}
