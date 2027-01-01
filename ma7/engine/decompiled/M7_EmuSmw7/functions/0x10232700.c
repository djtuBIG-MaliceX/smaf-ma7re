// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10232700
// address: 0x10232700
// end: 0x1023276e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10232700(int a1)
{
unsigned int i; // esi
int v2; // edi
CWnd *v3; // ecx
void (__cdecl *v4)(int, int); // ebp

for ( i = 0; i < 4; ++i ) /*0x10232703*/
{
if ( byte_10A754AC[8 * i] == 1 && ((1 << i) & a1) != 0 ) /*0x1023271e*/
{
v2 = dword_10A754A8[2 * i]; /*0x10232720*/
v3 = (CWnd *)(140 * (unsigned __int8)byte_10698120[4 * BYTE1(dword_10A754A8[2 * i]) + (unsigned __int8)v2]); /*0x10232744*/
v4 = *(void (__cdecl **)(int, int))((char *)dword_10A8CC74 + (_DWORD)v3 + 92); /*0x1023274a*/
if ( v4 != nullptr ) /*0x10232750*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10232752*/
v4(a1: v2, a2: 124); /*0x1023275a*/
sub_1014ABF0(); /*0x1023275f*/
}
}
}
}
