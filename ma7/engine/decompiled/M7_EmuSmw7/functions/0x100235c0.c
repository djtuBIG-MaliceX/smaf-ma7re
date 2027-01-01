// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100235C0
// address: 0x100235c0
// end: 0x100235e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100235C0@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x100235c1*/
v4 = sub_1001ABE0(a1, a2, a3, a4); /*0x100235d8*/
CWnd::UnlockRenderTarget(this: v5); /*0x100235da*/
return v4; /*0x100235e1*/
}
