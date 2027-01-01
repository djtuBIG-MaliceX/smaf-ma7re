// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084330
// address: 0x10084330
// end: 0x1008438e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084330(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v5 = 0; /*0x10084336*/
v1 = a1 + 1; /*0x1008433e*/
sub_10027E70(); /*0x1008433f*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x1008435d*/
{
sub_10095DE0(a1: dword_10363A50[v1], a2: 127, a3: 0, a4: (int)&v5); /*0x10084370*/
CWnd::UnlockRenderTarget(this: v3); /*0x10084378*/
return v5; /*0x1008437d*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10084384*/
return 0; /*0x10084389*/
}
}
