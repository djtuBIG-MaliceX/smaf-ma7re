// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164260
// address: 0x10164260
// end: 0x1016428b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10164260@<eax>(int a1@<ebp>, int a2@<esi>, int a3, int a4, unsigned int a5, unsigned int *a6)
{
int v6; // esi
CWnd *v7; // ecx

sub_1014ABF0(); /*0x10164261*/
v6 = sub_1015CC20(a1: a6, a2: a4, a3: a1, a4: a2, a5: a3, a6: a5); /*0x10164280*/
CWnd::UnlockRenderTarget(this: v7); /*0x10164282*/
return v6; /*0x10164289*/
}
