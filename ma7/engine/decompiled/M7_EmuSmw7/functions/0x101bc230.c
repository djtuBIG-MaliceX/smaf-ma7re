// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC230
// address: 0x101bc230
// end: 0x101bc2c5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC230(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x101bc230*/
if ( byte_10787CA0 == 0 ) /*0x101bc23c*/
goto LABEL_2; /*0x101bc23c*/
if ( a1 == 1 ) /*0x101bc250*/
{
if ( dword_107884E8 <= 1 ) /*0x101bc265*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bc23e*/
return -8; /*0x101bc248*/
}
sub_101CBA20(a1: 1792); /*0x101bc27e*/
v4 = sub_101CB980(a1: 1792); /*0x101bc292*/
if ( v4 >= 0 ) /*0x101bc299*/
{
off_107884EC = sub_100E40C0; /*0x101bc29b*/
dword_107884E8 = 1; /*0x101bc2a5*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101bc2af*/
return v4; /*0x101bc2b5*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bc2b9*/
return -2; /*0x101bc2be*/
}
}
