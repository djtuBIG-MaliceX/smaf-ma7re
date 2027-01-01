// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2820
// address: 0x101c2820
// end: 0x101c2875
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_101C2820()
{
char *v0; // esi
int v1; // eax
CWnd *v2; // ecx
void (__cdecl *v3)(int, int); // esi

v0 = (char *)dword_10A4C4E4 + 2800; /*0x101c282d*/
*((_DWORD *)dword_10A4C4E4 + 717) += 20; /*0x101c2838*/
v1 = sub_10025ED0(a1: 0); /*0x101c283b*/
if ( (v1 & 0x20) != 0 ) /*0x101c2845*/
{
sub_10025EE0(a1: 0, a2: v1 & 0xFFFFFFB9); /*0x101c284d*/
v3 = *((void (__cdecl **)(int, int))v0 + 23); /*0x101c2852*/
if ( v3 != nullptr ) /*0x101c285a*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101c285c*/
v3(a1: 1792, a2: 121); /*0x101c2868*/
sub_1014ABF0(); /*0x101c286e*/
}
}
}
