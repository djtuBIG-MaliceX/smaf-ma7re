// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C27B0
// address: 0x101c27b0
// end: 0x101c281e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_101C27B0(int a1)
{
unsigned int i; // esi
int v2; // edi
CWnd *v3; // ecx
void (__cdecl *v4)(int, int); // ebp

for ( i = 0; i < 4; ++i ) /*0x101c27b3*/
{
if ( byte_10A1AB8C[8 * i] == 1 && ((1 << i) & a1) != 0 ) /*0x101c27ce*/
{
v2 = dword_10A1AB88[2 * i]; /*0x101c27d0*/
v3 = (CWnd *)(140 * (unsigned __int8)byte_105CA0E8[4 * BYTE1(dword_10A1AB88[2 * i]) + (unsigned __int8)v2]); /*0x101c27f4*/
v4 = *(void (__cdecl **)(int, int))((char *)dword_10A4C4E4 + (_DWORD)v3 + 92); /*0x101c27fa*/
if ( v4 != nullptr ) /*0x101c2800*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101c2802*/
v4(a1: v2, a2: 124); /*0x101c280a*/
sub_1014ABF0(); /*0x101c280f*/
}
}
}
}
