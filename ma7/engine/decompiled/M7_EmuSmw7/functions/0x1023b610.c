// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B610
// address: 0x1023b610
// end: 0x1023b62a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023B610@<eax>(int a1@<ebp>, __int16 a2)
{
int v2; // esi
CWnd *v3; // ecx

sub_1014ABF0(); /*0x1023b611*/
v2 = sub_10233AE0(a1: a2, a2: a1); /*0x1023b61f*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023b621*/
return v2; /*0x1023b628*/
}
