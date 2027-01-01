// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095D90
// address: 0x10095d90
// end: 0x10095db3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10095D90@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10095d91*/
v4 = sub_1008D1A0(a1, a2, a3, a4); /*0x10095da8*/
CWnd::UnlockRenderTarget(this: v5); /*0x10095daa*/
return v4; /*0x10095db1*/
}
