// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B4E0
// address: 0x1015b4e0
// end: 0x1015b54e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1015B4E0(int a1)
{
unsigned int i; // esi
int v2; // edi
CWnd *v3; // ecx
void (__cdecl *v4)(int, int); // ebp

for ( i = 0; i < 4; ++i ) /*0x1015b4e3*/
{
if ( byte_109DA924[8 * i] == 1 && ((1 << i) & a1) != 0 ) /*0x1015b4fe*/
{
v2 = dword_109DA920[2 * i]; /*0x1015b500*/
v3 = (CWnd *)(140 * (unsigned __int8)byte_104FD520[4 * BYTE1(dword_109DA920[2 * i]) + (unsigned __int8)v2]); /*0x1015b524*/
v4 = *(void (__cdecl **)(int, int))((char *)dword_109F20EC + (_DWORD)v3 + 92); /*0x1015b52a*/
if ( v4 != nullptr ) /*0x1015b530*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1015b532*/
v4(a1: v2, a2: 124); /*0x1015b53a*/
sub_1014ABF0(); /*0x1015b53f*/
}
}
}
}
