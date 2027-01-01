// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CB9A0
// address: 0x101cb9a0
// end: 0x101cb9cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CB9A0@<eax>(int a1@<ebp>, int a2@<esi>, int a3, int a4, unsigned int a5, unsigned int *a6)
{
int v6; // esi
CWnd *v7; // ecx

sub_1014ABF0(); /*0x101cb9a1*/
v6 = sub_101C3F00(a1: a4, a2: a6, a3: a1, a4: a2, a5: a3, a6: a5); /*0x101cb9c0*/
CWnd::UnlockRenderTarget(this: v7); /*0x101cb9c2*/
return v6; /*0x101cb9c9*/
}
