// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023610
// address: 0x10023610
// end: 0x1002363b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10023610@<eax>(int a1@<ebp>, int a2, __int16 *a3, unsigned int a4, int *a5)
{
int v5; // esi
CWnd *v6; // ecx

sub_1014ABF0(); /*0x10023611*/
v5 = sub_1001BD80(a1: a5, a2: a3, a3: a1, a4: a2, a5: a4); /*0x10023630*/
CWnd::UnlockRenderTarget(this: v6); /*0x10023632*/
return v5; /*0x10023639*/
}
