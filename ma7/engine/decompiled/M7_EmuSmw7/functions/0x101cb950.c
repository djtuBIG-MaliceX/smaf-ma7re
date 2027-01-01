// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CB950
// address: 0x101cb950
// end: 0x101cb973
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CB950@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x101cb951*/
v4 = sub_101C2D60(a1, a2, a3, a4); /*0x101cb968*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cb96a*/
return v4; /*0x101cb971*/
}
