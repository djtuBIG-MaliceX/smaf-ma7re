// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100235F0
// address: 0x100235f0
// end: 0x1002360a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100235F0@<eax>(int a1@<ebx>, int a2@<ebp>, int a3@<esi>, __int16 a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x100235f1*/
v4 = sub_1001B7D0(a1: a4, a2: a1, a3: a2, a4: a3); /*0x100235ff*/
CWnd::UnlockRenderTarget(this: v5); /*0x10023601*/
return v4; /*0x10023608*/
}
