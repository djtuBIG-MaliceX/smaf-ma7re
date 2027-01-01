// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?OnFinalRelease@CWnd@@UAEXXZ
// address: 0x1028d52b
// end: 0x1028d53c
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall CWnd::OnFinalRelease(CWnd *this)
{
int v1; // eax

v1 = *(_DWORD *)this; /*0x1028d52f*/
if ( *((_DWORD *)this + 7) != 0 ) /*0x1028d531*/
(*(void (**)(void))(v1 + 96))(); /*0x1028d533*/
else
(*(void (**)(void))(v1 + 276))(); /*0x1028d536*/
}
