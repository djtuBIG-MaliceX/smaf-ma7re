// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA860
// address: 0x101ba860
// end: 0x101ba91b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA860(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x101ba860*/
if ( byte_10787CA0 == 0 ) /*0x101ba86c*/
goto LABEL_2; /*0x101ba86c*/
if ( a1 == 1 ) /*0x101ba880*/
{
if ( dword_10788070 <= 1 ) /*0x101ba89d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101ba86e*/
return -8; /*0x101ba878*/
}
sub_101CBA20(a1: 768); /*0x101ba8b6*/
v4 = sub_101CB980(a1: 768); /*0x101ba8ca*/
if ( v4 >= 0 ) /*0x101ba8d1*/
{
off_10788074 = sub_100E40C0; /*0x101ba8d3*/
dword_10788070 = 1; /*0x101ba8dd*/
dword_10788080 = 0; /*0x101ba8e7*/
dword_10788084 = 0; /*0x101ba8f1*/
dword_10788088 = 0; /*0x101ba8fb*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101ba905*/
return v4; /*0x101ba90b*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101ba90f*/
return -2; /*0x101ba914*/
}
}
