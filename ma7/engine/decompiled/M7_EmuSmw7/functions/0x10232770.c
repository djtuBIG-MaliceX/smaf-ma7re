// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10232770
// address: 0x10232770
// end: 0x102327c5
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_10232770()
{
char *v0; // esi
int v1; // eax
CWnd *v2; // ecx
void (__cdecl *v3)(int, int); // esi

v0 = (char *)dword_10A8CC74 + 2800; /*0x1023277d*/
*((_DWORD *)dword_10A8CC74 + 717) += 20; /*0x10232788*/
v1 = sub_10025ED0(a1: 0); /*0x1023278b*/
if ( (v1 & 0x20) != 0 ) /*0x10232795*/
{
sub_10025EE0(a1: 0, a2: v1 & 0xFFFFFFB9); /*0x1023279d*/
v3 = *((void (__cdecl **)(int, int))v0 + 23); /*0x102327a2*/
if ( v3 != nullptr ) /*0x102327aa*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x102327ac*/
v3(a1: 1792, a2: 121); /*0x102327b8*/
sub_1014ABF0(); /*0x102327be*/
}
}
}
