// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3E90
// address: 0x100f3e90
// end: 0x100f3efe
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_100F3E90(int a1)
{
unsigned int i; // esi
int v2; // edi
CWnd *v3; // ecx
void (__cdecl *v4)(int, int); // ebp

for ( i = 0; i < 4; ++i ) /*0x100f3e93*/
{
if ( byte_1099A6BC[8 * i] == 1 && ((1 << i) & a1) != 0 ) /*0x100f3eae*/
{
v2 = dword_1099A6B8[2 * i]; /*0x100f3eb0*/
v3 = (CWnd *)(140 * (unsigned __int8)byte_10430958[4 * BYTE1(dword_1099A6B8[2 * i]) + (unsigned __int8)v2]); /*0x100f3ed4*/
v4 = *(void (__cdecl **)(int, int))((char *)dword_109B1E84 + (_DWORD)v3 + 92); /*0x100f3eda*/
if ( v4 != nullptr ) /*0x100f3ee0*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100f3ee2*/
v4(a1: v2, a2: 124); /*0x100f3eea*/
sub_1014ABF0(); /*0x100f3eef*/
}
}
}
}
