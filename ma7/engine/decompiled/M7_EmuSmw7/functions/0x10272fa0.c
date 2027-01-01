// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272FA0
// address: 0x10272fa0
// end: 0x10272ffb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10272FA0@<eax>(int a1@<ebx>, int a2)
{
sub_1019DD00(a1: a2 + 28); /*0x10272faa*/
*(_DWORD *)(a2 + 48) = a2 + 4460; /*0x10272fc2*/
*(_DWORD *)a2 = 0; /*0x10272fc5*/
*(_DWORD *)(a2 + 4588) = a2 + 4480; /*0x10272fcb*/
sub_10275070(a1: a2 + 4524); /*0x10272fd1*/
sub_10078850(a1, a2: (char *)(a2 + 52), a3: 0, a4: 0x14u); /*0x10272fde*/
sub_1027DB60(a1: a2 + 72); /*0x10272fe7*/
sub_1027DB00(a1: a2 + 52, a2: a2 + 72); /*0x10272fee*/
return 0; /*0x10272ff6*/
}
