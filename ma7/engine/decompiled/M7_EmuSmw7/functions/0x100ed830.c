// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED830
// address: 0x100ed830
// end: 0x100ed8b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED830(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100ed836*/
if ( byte_107776F0 == 0 ) /*0x100ed842*/
goto LABEL_2; /*0x100ed842*/
if ( a1 != 0 ) /*0x100ed852*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ed8a8*/
return -2; /*0x100ed8ad*/
}
else
{
if ( dword_10777DC4[1] != 3 ) /*0x100ed86b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ed844*/
return -8; /*0x100ed84f*/
}
dword_10777DC4[1] = 4; /*0x100ed884*/
v4 = sub_100FD0E0(a1: 1280); /*0x100ed88f*/
if ( v4 < 0 ) /*0x100ed896*/
dword_10777DC4[1] = 3; /*0x100ed898*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ed89e*/
return v4; /*0x100ed8a4*/
}
}
