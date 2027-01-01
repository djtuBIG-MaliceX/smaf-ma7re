// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008CBF0
// address: 0x1008cbf0
// end: 0x1008cc5e
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1008CBF0(int a1)
{
unsigned int i; // esi
int v2; // edi
CWnd *v3; // ecx
void (__cdecl *v4)(int, int); // ebp

for ( i = 0; i < 4; ++i ) /*0x1008cbf3*/
{
if ( byte_1095A454[8 * i] == 1 && ((1 << i) & a1) != 0 ) /*0x1008cc0e*/
{
v2 = dword_1095A450[2 * i]; /*0x1008cc10*/
v3 = (CWnd *)(140 * (unsigned __int8)byte_10363D90[4 * BYTE1(dword_1095A450[2 * i]) + (unsigned __int8)v2]); /*0x1008cc34*/
v4 = *(void (__cdecl **)(int, int))((char *)dword_10971C1C + (_DWORD)v3 + 92); /*0x1008cc3a*/
if ( v4 != nullptr ) /*0x1008cc40*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1008cc42*/
v4(a1: v2, a2: 124); /*0x1008cc4a*/
sub_1014ABF0(); /*0x1008cc4f*/
}
}
}
}
