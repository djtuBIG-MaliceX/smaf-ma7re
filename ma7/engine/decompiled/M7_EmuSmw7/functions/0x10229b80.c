// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229B80
// address: 0x10229b80
// end: 0x10229c30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229B80(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10229b80*/
if ( byte_1078FF78 == 0 ) /*0x10229b8c*/
goto LABEL_2; /*0x10229b8c*/
if ( dword_1078FF7C == (CWnd *)2 ) /*0x10229ba0*/
{
if ( a1 == 1 ) /*0x10229bb2*/
{
if ( dword_107902FC <= 1 ) /*0x10229bc6*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10229b8e*/
return -8; /*0x10229b98*/
}
sub_1023B6B0(a1: 512); /*0x10229bdf*/
v4 = sub_1023B610(a1: 512); /*0x10229bf3*/
if ( v4 >= 0 ) /*0x10229bfa*/
{
off_10790300 = sub_100E40C0; /*0x10229bfc*/
dword_107902FC = 1; /*0x10229c06*/
dword_1079030C = 0; /*0x10229c10*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x10229c1a*/
return v4; /*0x10229c20*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10229c24*/
return -2; /*0x10229c29*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10229ba2*/
return -1; /*0x10229ba7*/
}
}
