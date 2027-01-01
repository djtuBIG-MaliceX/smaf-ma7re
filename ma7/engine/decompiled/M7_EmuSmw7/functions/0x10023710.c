// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023710
// address: 0x10023710
// end: 0x1002373a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10023710(int a1, unsigned int a2, unsigned int a3, unsigned __int8 *a4)
{
int v4; // esi
CWnd *v5; // ecx

sub_1014ABF0(); /*0x10023711*/
v4 = sub_10020420(a1, a2, a3: a4, a4: a3); /*0x1002372f*/
CWnd::UnlockRenderTarget(this: v5); /*0x10023731*/
return v4; /*0x10023738*/
}
