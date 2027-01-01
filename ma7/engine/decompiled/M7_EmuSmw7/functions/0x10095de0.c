// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095DE0
// address: 0x10095de0
// end: 0x10095e0b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10095DE0@<eax>(int a1@<ebp>, int a2@<esi>, int a3, int a4, unsigned int a5, unsigned int *a6)
{
int v6; // esi
CWnd *v7; // ecx

sub_1014ABF0(); /*0x10095de1*/
v6 = sub_1008E340(a1: a4, a2: a6, a3: a1, a4: a2, a5: a3, a6: a5); /*0x10095e00*/
CWnd::UnlockRenderTarget(this: v7); /*0x10095e02*/
return v6; /*0x10095e09*/
}
