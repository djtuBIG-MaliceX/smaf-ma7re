// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10023670
// address: 0x10023670
// end: 0x1002368a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10023670(__int16 a1)
{
int v1; // esi
CWnd *v2; // ecx

sub_1014ABF0(); /*0x10023671*/
v1 = sub_1001EFE0(a1); /*0x1002367f*/
CWnd::UnlockRenderTarget(this: v2); /*0x10023681*/
return v1; /*0x10023688*/
}
