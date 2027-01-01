// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA580
// address: 0x101ba580
// end: 0x101ba60f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA580(int a1)
{
int v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x101ba580*/
if ( byte_10787CA0 == 0 ) /*0x101ba58c*/
goto LABEL_2; /*0x101ba58c*/
if ( dword_10787CA4 == (CWnd *)2 ) /*0x101ba5a0*/
{
if ( a1 == 1 ) /*0x101ba5b1*/
{
v1 = 28; /*0x101ba5ba*/
if ( dword_10788030 != 3 ) /*0x101ba5c7*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x101ba58e*/
return -8; /*0x101ba598*/
}
dword_10788030 = 4; /*0x101ba5e0*/
v4 = sub_101CBA00(a1: 512); /*0x101ba5eb*/
if ( v4 < 0 ) /*0x101ba5f2*/
dword_10788030 = 3; /*0x101ba5f4*/
CWnd::UnlockRenderTarget(this: v3); /*0x101ba5fa*/
return v4; /*0x101ba5ff*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x101ba604*/
return -2; /*0x101ba609*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x101ba5a2*/
return -1; /*0x101ba5a7*/
}
}
