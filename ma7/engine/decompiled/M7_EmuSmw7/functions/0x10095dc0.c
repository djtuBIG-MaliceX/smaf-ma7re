// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095DC0
// address: 0x10095dc0
// end: 0x10095dda
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10095DC0@<eax>(int a1@<ebx>, int a2@<ebp>, int a3@<esi>, __int16 a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10095dc1*/
v4 = sub_1008DD90(a1: a4, a2: a1, a3: a2, a4: a3); /*0x10095dcf*/
CWnd::UnlockRenderTarget(this: v5); /*0x10095dd1*/
return v4; /*0x10095dd8*/
}
