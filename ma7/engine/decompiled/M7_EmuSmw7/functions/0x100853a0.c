// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100853A0
// address: 0x100853a0
// end: 0x10085419
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100853A0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // esi

sub_10027E70(); /*0x100853a0*/
if ( byte_1076F418 == 0 ) /*0x100853ac*/
goto LABEL_2; /*0x100853ac*/
if ( a1 == 1 ) /*0x100853bf*/
{
if ( dword_1076F7E8 != 4 ) /*0x100853d2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100853ae*/
return -8; /*0x100853b8*/
}
v4 = sub_10095E60(a1: 768); /*0x100853f0*/
if ( v4 >= 0 ) /*0x100853f7*/
dword_1076F7E8 = 3; /*0x100853f9*/
CWnd::UnlockRenderTarget(this: v3); /*0x10085404*/
return v4; /*0x10085409*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1008540e*/
return -2; /*0x10085413*/
}
}
