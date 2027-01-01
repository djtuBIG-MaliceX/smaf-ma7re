// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD060
// address: 0x100fd060
// end: 0x100fd07a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100FD060@<eax>(int a1@<ebx>, int a2@<ebp>, int a3@<esi>, __int16 a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x100fd061*/
v4 = sub_100F5030(a1: a4, a2: a1, a3: a2, a4: a3); /*0x100fd06f*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fd071*/
return v4; /*0x100fd078*/
}
