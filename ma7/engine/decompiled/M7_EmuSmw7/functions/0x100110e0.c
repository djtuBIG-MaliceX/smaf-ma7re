// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100110E0
// address: 0x100110e0
// end: 0x1001113e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100110E0(_DWORD *a1)
{
int v1; // ecx

sub_10027E70(); /*0x100110e0*/
if ( byte_10767140 != 0 && (v1 = 2, dword_10767144 == (CWnd *)2) && a1 != nullptr ) /*0x10011102*/
{
a1[2] = 2; /*0x1001110d*/
*a1 = 4390912; /*0x10011115*/
a1[1] = 7; /*0x1001111b*/
a1[3] = 4; /*0x10011122*/
a1[4] = 4; /*0x10011125*/
a1[5] = 3; /*0x10011128*/
a1[6] = 20000; /*0x1001112f*/
CWnd::UnlockRenderTarget(this: (CWnd *)4); /*0x10011136*/
return 0; /*0x1001113b*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10011104*/
return -1; /*0x10011109*/
}
}
