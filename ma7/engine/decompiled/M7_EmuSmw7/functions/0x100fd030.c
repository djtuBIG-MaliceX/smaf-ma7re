// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD030
// address: 0x100fd030
// end: 0x100fd053
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100FD030@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x100fd031*/
v4 = sub_100F4440(a1, a2, a3, a4); /*0x100fd048*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fd04a*/
return v4; /*0x100fd051*/
}
