// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B550
// address: 0x1015b550
// end: 0x1015b5a5
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1015B550()
{
char *v0; // esi
int v1; // eax
CWnd *v2; // ecx
void (__cdecl *v3)(int, int); // esi

v0 = (char *)dword_109F20EC + 2800; /*0x1015b55d*/
*((_DWORD *)dword_109F20EC + 717) += 20; /*0x1015b568*/
v1 = sub_10025ED0(a1: 0); /*0x1015b56b*/
if ( (v1 & 0x20) != 0 ) /*0x1015b575*/
{
sub_10025EE0(a1: 0, a2: v1 & 0xFFFFFFB9); /*0x1015b57d*/
v3 = *((void (__cdecl **)(int, int))v0 + 23); /*0x1015b582*/
if ( v3 != nullptr ) /*0x1015b58a*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1015b58c*/
v3(a1: 1792, a2: 121); /*0x1015b598*/
sub_1014ABF0(); /*0x1015b59e*/
}
}
}
