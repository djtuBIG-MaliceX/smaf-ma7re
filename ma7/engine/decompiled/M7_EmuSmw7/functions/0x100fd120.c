// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FD120
// address: 0x100fd120
// end: 0x100fd148
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FD120(__int16 a1, unsigned int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x100fd122*/
v3 = sub_100F9A00(a1, a2: a3, a3: a2); /*0x100fd13c*/
CWnd::UnlockRenderTarget(this: v4); /*0x100fd13e*/
return v3; /*0x100fd143*/
}
