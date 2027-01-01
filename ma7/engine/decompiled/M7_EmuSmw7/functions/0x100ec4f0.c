// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC4F0
// address: 0x100ec4f0
// end: 0x100ec58a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC4F0(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x100ec4f3*/
if ( byte_107776F0 == 0 ) /*0x100ec501*/
goto LABEL_2; /*0x100ec501*/
if ( a1 != 1 ) /*0x100ec517*/
goto LABEL_7; /*0x100ec517*/
if ( dword_10777AC0 != 3 ) /*0x100ec52a*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ec503*/
return -8; /*0x100ec510*/
}
if ( a2 != 0 ) /*0x100ec53f*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ec57c*/
return -2; /*0x100ec581*/
}
else
{
v3 = sub_100FD0B0(a1: 768, a2: 0); /*0x100ec56e*/
CWnd::UnlockRenderTarget(this: v4); /*0x100ec570*/
return v3; /*0x100ec575*/
}
}
