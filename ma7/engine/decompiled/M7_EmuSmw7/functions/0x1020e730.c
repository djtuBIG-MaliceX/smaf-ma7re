// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020E730
// address: 0x1020e730
// end: 0x1020e78b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1020E730@<eax>(int a1@<ebx>, int a2)
{
sub_1019DD00(a1: a2 + 28); /*0x1020e73a*/
*(_DWORD *)(a2 + 48) = a2 + 4460; /*0x1020e752*/
*(_DWORD *)a2 = 0; /*0x1020e755*/
*(_DWORD *)(a2 + 4588) = a2 + 4480; /*0x1020e75b*/
sub_10210830(a1: a2 + 4524); /*0x1020e761*/
sub_10078850(a1, a2: (char *)(a2 + 52), a3: 0, a4: 0x14u); /*0x1020e76e*/
sub_1021CF60(a1: a2 + 72); /*0x1020e777*/
sub_1021CF00(a1: a2 + 52, a2: a2 + 72); /*0x1020e77e*/
return 0; /*0x1020e786*/
}
