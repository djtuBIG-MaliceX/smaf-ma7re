// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023640
// address: 0x10023640
// end: 0x10023662
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10023640@<eax>(int a1@<ebx>, int a2@<esi>, __int16 a3, int a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10023641*/
v4 = sub_1001E8A0(a1: a3, a2: a1, a3: a2, a4); /*0x10023657*/
CWnd::UnlockRenderTarget(this: v5); /*0x10023659*/
return v4; /*0x10023660*/
}
