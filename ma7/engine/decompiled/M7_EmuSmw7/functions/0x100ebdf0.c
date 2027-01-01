// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBDF0
// address: 0x100ebdf0
// end: 0x100ebea0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBDF0(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x100ebdf3*/
if ( byte_107776F0 == 0 ) /*0x100ebe01*/
goto LABEL_2; /*0x100ebe01*/
if ( dword_107776F4 == (CWnd *)2 ) /*0x100ebe18*/
{
if ( a1 != 1 ) /*0x100ebe2c*/
goto LABEL_9; /*0x100ebe2c*/
if ( dword_10777A80 != 3 ) /*0x100ebe40*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ebe03*/
return -8; /*0x100ebe10*/
}
if ( a2 != 0 ) /*0x100ebe55*/
{
LABEL_9:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ebe92*/
return -2; /*0x100ebe97*/
}
else
{
v3 = sub_100FD0B0(a1: 512, a2: 0); /*0x100ebe84*/
CWnd::UnlockRenderTarget(this: v4); /*0x100ebe86*/
return v3; /*0x100ebe8b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ebe1a*/
return -1; /*0x100ebe1f*/
}
}
