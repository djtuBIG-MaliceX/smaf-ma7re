// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A6B0
// address: 0x1001a6b0
// end: 0x1001a705
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1001A6B0()
{
char *v0; // esi
int v1; // eax
CWnd *v2; // ecx
void (__cdecl *v3)(int, int); // esi

v0 = (char *)dword_107CBBA4 + 2800; /*0x1001a6bd*/
*((_DWORD *)dword_107CBBA4 + 717) += 20; /*0x1001a6c8*/
v1 = sub_10025ED0(a1: 0); /*0x1001a6cb*/
if ( (v1 & 0x20) != 0 ) /*0x1001a6d5*/
{
sub_10025EE0(a1: 0, a2: v1 & 0xFFFFFFB9); /*0x1001a6dd*/
v3 = *((void (__cdecl **)(int, int))v0 + 23); /*0x1001a6e2*/
if ( v3 != nullptr ) /*0x1001a6ea*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1001a6ec*/
v3(a1: 1792, a2: 121); /*0x1001a6f8*/
sub_1014ABF0(); /*0x1001a6fe*/
}
}
}
