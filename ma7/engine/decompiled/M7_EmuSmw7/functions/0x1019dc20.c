// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DC20
// address: 0x1019dc20
// end: 0x1019dc7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1019DC20@<eax>(int a1@<ebx>, int a2)
{
sub_1019DD00(a1: a2 + 28); /*0x1019dc2a*/
*(_DWORD *)(a2 + 48) = a2 + 4460; /*0x1019dc42*/
*(_DWORD *)a2 = 0; /*0x1019dc45*/
*(_DWORD *)(a2 + 4588) = a2 + 4480; /*0x1019dc4b*/
sub_1019FFD0(a1: a2 + 4524); /*0x1019dc51*/
sub_10078850(a1, a2: (char *)(a2 + 52), a3: 0, a4: 0x14u); /*0x1019dc5e*/
sub_101AC480(a1: a2 + 72); /*0x1019dc67*/
sub_101AC420(a1: a2 + 52, a2: a2 + 72); /*0x1019dc6e*/
return 0; /*0x1019dc76*/
}
