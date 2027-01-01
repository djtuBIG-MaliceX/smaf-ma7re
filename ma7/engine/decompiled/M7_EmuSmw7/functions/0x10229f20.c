// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229F20
// address: 0x10229f20
// end: 0x10229faf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229F20(int a1)
{
int v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10229f20*/
if ( byte_1078FF78 == 0 ) /*0x10229f2c*/
goto LABEL_2; /*0x10229f2c*/
if ( dword_1078FF7C == (CWnd *)2 ) /*0x10229f40*/
{
if ( a1 == 1 ) /*0x10229f51*/
{
v1 = 28; /*0x10229f5a*/
if ( dword_107902FC != 3 ) /*0x10229f67*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10229f2e*/
return -8; /*0x10229f38*/
}
dword_107902FC = 4; /*0x10229f80*/
v4 = sub_1023B690(a1: 512); /*0x10229f8b*/
if ( v4 < 0 ) /*0x10229f92*/
dword_107902FC = 3; /*0x10229f94*/
CWnd::UnlockRenderTarget(this: v3); /*0x10229f9a*/
return v4; /*0x10229f9f*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10229fa4*/
return -2; /*0x10229fa9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10229f42*/
return -1; /*0x10229f47*/
}
}
