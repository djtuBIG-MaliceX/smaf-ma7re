// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A640
// address: 0x1001a640
// end: 0x1001a6ae
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1001A640(int a1)
{
unsigned int i; // esi
int v2; // edi
CWnd *v3; // ecx
void (__cdecl *v4)(int, int); // ebp

for ( i = 0; i < 4; ++i ) /*0x1001a643*/
{
if ( byte_1079A24C[8 * i] == 1 && ((1 << i) & a1) != 0 ) /*0x1001a65e*/
{
v2 = dword_1079A248[2 * i]; /*0x1001a660*/
v3 = (CWnd *)(140 * (unsigned __int8)byte_10295B20[4 * BYTE1(dword_1079A248[2 * i]) + (unsigned __int8)v2]); /*0x1001a684*/
v4 = *(void (__cdecl **)(int, int))((char *)dword_107CBBA4 + (_DWORD)v3 + 92); /*0x1001a68a*/
if ( v4 != nullptr ) /*0x1001a690*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1001a692*/
v4(a1: v2, a2: 124); /*0x1001a69a*/
sub_1014ABF0(); /*0x1001a69f*/
}
}
}
}
