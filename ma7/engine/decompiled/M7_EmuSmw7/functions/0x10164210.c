// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164210
// address: 0x10164210
// end: 0x10164233
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10164210@<eax>(int a1@<ebp>, int a2@<edi>, int a3, unsigned int *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10164211*/
v4 = sub_1015BA80(a1, a2, a3, a4); /*0x10164228*/
CWnd::UnlockRenderTarget(this: v5); /*0x1016422a*/
return v4; /*0x10164231*/
}
