// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10136D20
// address: 0x10136d20
// end: 0x10136d7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10136D20@<eax>(int a1@<ebx>, int a2)
{
sub_1019DD00(a1: a2 + 28); /*0x10136d2a*/
*(_DWORD *)(a2 + 48) = a2 + 4460; /*0x10136d42*/
*(_DWORD *)a2 = 0; /*0x10136d45*/
*(_DWORD *)(a2 + 4588) = a2 + 4480; /*0x10136d4b*/
sub_10138D20(a1: a2 + 4524); /*0x10136d51*/
sub_10078850(a1, a2: (char *)(a2 + 52), a3: 0, a4: 0x14u); /*0x10136d5e*/
sub_10145450(a1: a2 + 72); /*0x10136d67*/
sub_101453F0(a1: a2 + 52, a2: a2 + 72); /*0x10136d6e*/
return 0; /*0x10136d76*/
}
