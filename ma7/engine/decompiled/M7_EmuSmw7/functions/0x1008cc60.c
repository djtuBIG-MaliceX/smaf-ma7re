// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008CC60
// address: 0x1008cc60
// end: 0x1008ccb5
// pseudocode: provider-specific Hex-Rays C (not original source)

void sub_1008CC60()
{
char *v0; // esi
int v1; // eax
CWnd *v2; // ecx
void (__cdecl *v3)(int, int); // esi

v0 = (char *)dword_10971C1C + 2800; /*0x1008cc6d*/
*((_DWORD *)dword_10971C1C + 717) += 20; /*0x1008cc78*/
v1 = sub_10025ED0(a1: 0); /*0x1008cc7b*/
if ( (v1 & 0x20) != 0 ) /*0x1008cc85*/
{
sub_10025EE0(a1: 0, a2: v1 & 0xFFFFFFB9); /*0x1008cc8d*/
v3 = *((void (__cdecl **)(int, int))v0 + 23); /*0x1008cc92*/
if ( v3 != nullptr ) /*0x1008cc9a*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1008cc9c*/
v3(a1: 1792, a2: 121); /*0x1008cca8*/
sub_1014ABF0(); /*0x1008ccae*/
}
}
}
