// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229480
// address: 0x10229480
// end: 0x102294c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229480(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10229485*/
sub_10027E70(); /*0x10229486*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x102294a4*/
{
v3 = dword_10790248[8 * v1]; /*0x102294a9*/
CWnd::UnlockRenderTarget(this: v2); /*0x102294af*/
return v3; /*0x102294b4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x102294b8*/
return -1; /*0x102294bd*/
}
}
