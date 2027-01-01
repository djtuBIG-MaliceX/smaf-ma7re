// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095E10
// address: 0x10095e10
// end: 0x10095e32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10095E10@<eax>(int a1@<ebx>, int a2@<esi>, __int16 a3, int a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10095e11*/
v4 = sub_100910A0(a1: a3, a2: a1, a3: a2, a4); /*0x10095e27*/
CWnd::UnlockRenderTarget(this: v5); /*0x10095e29*/
return v4; /*0x10095e30*/
}
