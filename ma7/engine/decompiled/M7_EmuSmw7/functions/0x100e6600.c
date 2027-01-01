// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E6600
// address: 0x100e6600
// end: 0x100e6629
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100E6600()
{
CWnd *v0; // ecx
CWnd *v2; // esi

sub_10027E70(); /*0x100e6600*/
if ( byte_107776F0 != 0 ) /*0x100e660c*/
{
v2 = dword_107776F4; /*0x100e661a*/
CWnd::UnlockRenderTarget(this: v0); /*0x100e6620*/
return (int)v2; /*0x100e6625*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x100e660e*/
return -8; /*0x100e6613*/
}
}
