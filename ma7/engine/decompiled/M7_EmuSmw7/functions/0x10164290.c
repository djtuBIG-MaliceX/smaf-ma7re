// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164290
// address: 0x10164290
// end: 0x101642b2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10164290@<eax>(int a1@<ebx>, int a2@<esi>, __int16 a3, int a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10164291*/
v4 = sub_1015F5A0(a1: a3, a2: a1, a3: a2, a4); /*0x101642a7*/
CWnd::UnlockRenderTarget(this: v5); /*0x101642a9*/
return v4; /*0x101642b0*/
}
