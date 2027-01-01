// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3F00
// address: 0x100f3f00
// end: 0x100f3f55
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_100F3F00()
{
char *v0; // esi
int v1; // eax
CWnd *v2; // ecx
void (__cdecl *v3)(int, int); // esi

v0 = (char *)dword_109B1E84 + 2800; /*0x100f3f0d*/
*((_DWORD *)dword_109B1E84 + 717) += 20; /*0x100f3f18*/
v1 = sub_10025ED0(a1: 0); /*0x100f3f1b*/
if ( (v1 & 0x20) != 0 ) /*0x100f3f25*/
{
sub_10025EE0(a1: 0, a2: v1 & 0xFFFFFFB9); /*0x100f3f2d*/
v3 = *((void (__cdecl **)(int, int))v0 + 23); /*0x100f3f32*/
if ( v3 != nullptr ) /*0x100f3f3a*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100f3f3c*/
v3(a1: 1792, a2: 121); /*0x100f3f48*/
sub_1014ABF0(); /*0x100f3f4e*/
}
}
}
