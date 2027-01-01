// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC7B0
// address: 0x100ec7b0
// end: 0x100ec823
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC7B0(int a1)
{
sub_10027E70(); /*0x100ec7b0*/
if ( byte_107776F0 == 0 ) /*0x100ec7be*/
goto LABEL_5; /*0x100ec7be*/
if ( a1 <= 0 || a1 > 5 ) /*0x100ec7cb*/
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ec818*/
return -2; /*0x100ec81d*/
}
else
{
if ( dword_10777AE4[11 * a1] != 1 ) /*0x100ec7d7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ec7d9*/
return -8; /*0x100ec7e3*/
}
dword_10777AEC[11 * a1] = 0; /*0x100ec7e4*/
dword_10777AF0[11 * a1] = 0; /*0x100ec7ea*/
dword_10777AE4[11 * a1] = 0; /*0x100ec7f0*/
dword_10777AF4[11 * a1] = 2; /*0x100ec7f6*/
dword_10777AF8[11 * a1] = 0; /*0x100ec800*/
dword_10777AFC[11 * a1] = 8000; /*0x100ec806*/
CWnd::UnlockRenderTarget(this: nullptr); /*0x100ec810*/
return 0; /*0x100ec815*/
}
}
