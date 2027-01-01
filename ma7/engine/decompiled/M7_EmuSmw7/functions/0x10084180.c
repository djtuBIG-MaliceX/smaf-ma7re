// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084180
// address: 0x10084180
// end: 0x100841c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084180(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10084185*/
sub_10027E70(); /*0x10084186*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100841a4*/
{
v3 = dword_1076F6F4[8 * v1]; /*0x100841a9*/
CWnd::UnlockRenderTarget(this: v2); /*0x100841af*/
return v3; /*0x100841b4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100841b8*/
return -1; /*0x100841bd*/
}
}
