// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10095E80
// address: 0x10095e80
// end: 0x10095ea8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10095E80(__int16 a1, unsigned int a2, _DWORD *a3)
{
int v3; // esi
CWnd *v4; // ecx

sub_1014ABF0(); /*0x10095e82*/
v3 = sub_10092760(a1, a2: a3, a3: a2); /*0x10095e9c*/
CWnd::UnlockRenderTarget(this: v4); /*0x10095e9e*/
return v3; /*0x10095ea3*/
}
