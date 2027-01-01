// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10228BA0
// address: 0x10228ba0
// end: 0x10228bfe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10228BA0(_DWORD *a1)
{
int v1; // ecx

sub_10027E70(); /*0x10228ba0*/
if ( byte_1078FF78 != 0 && (v1 = 2, dword_1078FF7C == (CWnd *)2) && a1 != nullptr ) /*0x10228bc2*/
{
a1[2] = 2; /*0x10228bcd*/
*a1 = 4390912; /*0x10228bd5*/
a1[1] = 7; /*0x10228bdb*/
a1[3] = 4; /*0x10228be2*/
a1[4] = 4; /*0x10228be5*/
a1[5] = 3; /*0x10228be8*/
a1[6] = 20000; /*0x10228bef*/
CWnd::UnlockRenderTarget(this: (CWnd *)4); /*0x10228bf6*/
return 0; /*0x10228bfb*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10228bc4*/
return -1; /*0x10228bc9*/
}
}
