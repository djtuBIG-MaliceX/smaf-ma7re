// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD0B0
// address: 0x100fd0b0
// end: 0x100fd0d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100FD0B0@<eax>(int a1@<ebx>, int a2@<esi>, __int16 a3, int a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x100fd0b1*/
v4 = sub_100F8340(a1: a3, a2: a1, a3: a2, a4); /*0x100fd0c7*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fd0c9*/
return v4; /*0x100fd0d0*/
}
