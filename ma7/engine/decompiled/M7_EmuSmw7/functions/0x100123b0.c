// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100123B0
// address: 0x100123b0
// end: 0x10012460
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100123B0(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x100123b3*/
if ( byte_10767140 == 0 ) /*0x100123c1*/
goto LABEL_2; /*0x100123c1*/
if ( dword_10767144 == (CWnd *)2 ) /*0x100123d8*/
{
if ( a1 != 1 ) /*0x100123ec*/
goto LABEL_9; /*0x100123ec*/
if ( dword_107674D0 != 3 ) /*0x10012400*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100123c3*/
return -8; /*0x100123d0*/
}
if ( a2 != 0 ) /*0x10012415*/
{
LABEL_9:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10012452*/
return -2; /*0x10012457*/
}
else
{
v3 = sub_10023640(a1: 512, a2: 0); /*0x10012444*/
CWnd::UnlockRenderTarget(this: v4); /*0x10012446*/
return v3; /*0x1001244b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x100123da*/
return -1; /*0x100123df*/
}
}
