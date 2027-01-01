// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBB00
// address: 0x100ebb00
// end: 0x100ebbb0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBB00(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100ebb00*/
if ( byte_107776F0 == 0 ) /*0x100ebb0c*/
goto LABEL_2; /*0x100ebb0c*/
if ( dword_107776F4 == (CWnd *)2 ) /*0x100ebb20*/
{
if ( a1 == 1 ) /*0x100ebb32*/
{
if ( dword_10777A80 <= 1 ) /*0x100ebb46*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ebb0e*/
return -8; /*0x100ebb18*/
}
sub_100FD100(a1: 512); /*0x100ebb5f*/
v4 = sub_100FD060(a1: 512); /*0x100ebb73*/
if ( v4 >= 0 ) /*0x100ebb7a*/
{
off_10777A84 = sub_100E40C0; /*0x100ebb7c*/
dword_10777A80 = 1; /*0x100ebb86*/
dword_10777A90 = 0; /*0x100ebb90*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100ebb9a*/
return v4; /*0x100ebba0*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ebba4*/
return -2; /*0x100ebba9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ebb22*/
return -1; /*0x100ebb27*/
}
}
