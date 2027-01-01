// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD080
// address: 0x100fd080
// end: 0x100fd0ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100FD080@<eax>(int a1@<ebp>, int a2@<esi>, int a3, int a4, unsigned int a5, unsigned int *a6)
{
int v6; // esi
CWnd *v7; // ecx

sub_1014ABF0(); /*0x100fd081*/
v6 = sub_100F55E0(a1: a4, a2: a6, a3: a1, a4: a2, a5: a3, a6: a5); /*0x100fd0a0*/
CWnd::UnlockRenderTarget(this: v7); /*0x100fd0a2*/
return v6; /*0x100fd0a9*/
}
