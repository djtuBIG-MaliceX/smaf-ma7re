// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CB9D0
// address: 0x101cb9d0
// end: 0x101cb9f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CB9D0@<eax>(int a1@<ebx>, int a2@<esi>, __int16 a3, int a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x101cb9d1*/
v4 = sub_101C6C60(a1: a3, a2: a1, a3: a2, a4); /*0x101cb9e7*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cb9e9*/
return v4; /*0x101cb9f0*/
}
