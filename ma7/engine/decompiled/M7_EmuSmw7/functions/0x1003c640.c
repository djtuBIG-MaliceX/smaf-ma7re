// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C640
// address: 0x1003c640
// end: 0x1003c67d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003C640@<eax>(_DWORD *a1@<eax>, int a2@<edx>)
{
int v2; // ecx

v2 = *(_DWORD *)(a2 + 40); /*0x1003c640*/
*(_DWORD *)(a2 + 40 * v2 + 88) = 0; /*0x1003c647*/
*(_DWORD *)(a2 + 36) = -1; /*0x1003c652*/
a1[1] = 0; /*0x1003c659*/
a1[3] = *(_DWORD *)(a2 + 40 * v2 + 84); /*0x1003c663*/
*a1 = 21; /*0x1003c666*/
a1[2] = v2; /*0x1003c66c*/
a1[4] = 0; /*0x1003c66f*/
return 1; /*0x1003c67b*/
}
