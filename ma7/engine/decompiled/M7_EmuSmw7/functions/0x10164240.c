// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10164240
// address: 0x10164240
// end: 0x1016425a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10164240@<eax>(int a1@<ebx>, int a2@<ebp>, int a3@<esi>, __int16 a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10164241*/
v4 = sub_1015C670(a1: a4, a2: a1, a3: a2, a4: a3); /*0x1016424f*/
CWnd::UnlockRenderTarget(this: v5); /*0x10164251*/
return v4; /*0x10164258*/
}
