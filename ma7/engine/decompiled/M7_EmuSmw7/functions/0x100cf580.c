// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CF580
// address: 0x100cf580
// end: 0x100cf5db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100CF580@<eax>(int a1@<ebx>, int a2)
{
sub_1019DD00(a1: a2 + 28); /*0x100cf58a*/
*(_DWORD *)(a2 + 48) = a2 + 4460; /*0x100cf5a2*/
*(_DWORD *)a2 = 0; /*0x100cf5a5*/
*(_DWORD *)(a2 + 4588) = a2 + 4480; /*0x100cf5ab*/
sub_100D16F0(a1: a2 + 4524); /*0x100cf5b1*/
sub_10078850(a1, a2: (char *)(a2 + 52), a3: 0, a4: 0x14u); /*0x100cf5be*/
sub_100DDE20(a1: a2 + 72); /*0x100cf5c7*/
sub_100DDDC0(a1: a2 + 52, a2: a2 + 72); /*0x100cf5ce*/
return 0; /*0x100cf5d6*/
}
