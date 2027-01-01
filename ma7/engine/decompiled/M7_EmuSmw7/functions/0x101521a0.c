// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101521A0
// address: 0x101521a0
// end: 0x101521fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101521A0(_DWORD *a1)
{
int v1; // ecx

sub_10027E70(); /*0x101521a0*/
if ( byte_1077F9C8 != 0 && (v1 = 2, dword_1077F9CC == (CWnd *)2) && a1 != nullptr ) /*0x101521c2*/
{
a1[2] = 2; /*0x101521cd*/
*a1 = 4390912; /*0x101521d5*/
a1[1] = 7; /*0x101521db*/
a1[3] = 4; /*0x101521e2*/
a1[4] = 4; /*0x101521e5*/
a1[5] = 3; /*0x101521e8*/
a1[6] = 20000; /*0x101521ef*/
CWnd::UnlockRenderTarget(this: (CWnd *)4); /*0x101521f6*/
return 0; /*0x101521fb*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x101521c4*/
return -1; /*0x101521c9*/
}
}
