// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED8C0
// address: 0x100ed8c0
// end: 0x100ed93e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED8C0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100ed8c6*/
if ( byte_107776F0 == 0 ) /*0x100ed8d2*/
goto LABEL_2; /*0x100ed8d2*/
if ( a1 != 0 ) /*0x100ed8e2*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ed932*/
return -2; /*0x100ed937*/
}
else
{
if ( dword_10777DC4[1] != 4 ) /*0x100ed8fb*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ed8d4*/
return -8; /*0x100ed8df*/
}
v4 = sub_100FD100(a1: 1280); /*0x100ed919*/
if ( v4 >= 0 ) /*0x100ed920*/
dword_10777DC4[1] = 3; /*0x100ed922*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ed928*/
return v4; /*0x100ed92e*/
}
}
