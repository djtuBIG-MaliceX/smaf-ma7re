// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA4D0
// address: 0x101ba4d0
// end: 0x101ba580
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA4D0(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x101ba4d3*/
if ( byte_10787CA0 == 0 ) /*0x101ba4e1*/
goto LABEL_2; /*0x101ba4e1*/
if ( dword_10787CA4 == (CWnd *)2 ) /*0x101ba4f8*/
{
if ( a1 != 1 ) /*0x101ba50c*/
goto LABEL_9; /*0x101ba50c*/
if ( dword_10788030 != 3 ) /*0x101ba520*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x101ba4e3*/
return -8; /*0x101ba4f0*/
}
if ( a2 != 0 ) /*0x101ba535*/
{
LABEL_9:
CWnd::UnlockRenderTarget(this: nullptr); /*0x101ba572*/
return -2; /*0x101ba577*/
}
else
{
v3 = sub_101CB9D0(a1: 512, a2: 0); /*0x101ba564*/
CWnd::UnlockRenderTarget(this: v4); /*0x101ba566*/
return v3; /*0x101ba56b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x101ba4fa*/
return -1; /*0x101ba4ff*/
}
}
