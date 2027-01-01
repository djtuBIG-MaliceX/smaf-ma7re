// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014DD00
// address: 0x1014dd00
// end: 0x1014dd29
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1014DD00()
{
CWnd *v0; // ecx
CWnd *v2; // esi

sub_10027E70(); /*0x1014dd00*/
if ( byte_1077F9C8 != 0 ) /*0x1014dd0c*/
{
v2 = dword_1077F9CC; /*0x1014dd1a*/
CWnd::UnlockRenderTarget(this: v0); /*0x1014dd20*/
return (int)v2; /*0x1014dd25*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x1014dd0e*/
return -8; /*0x1014dd13*/
}
}
