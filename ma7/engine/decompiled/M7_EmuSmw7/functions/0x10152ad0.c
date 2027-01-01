// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152AD0
// address: 0x10152ad0
// end: 0x10152b46
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10152AD0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi

v2 = a1 + 1; /*0x10152ad5*/
sub_10027E70(); /*0x10152ad6*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v2 > 0 && v2 <= 4 ) /*0x10152b00*/
{
v4 = a2; /*0x10152b03*/
if ( a2 >= -1 && a2 <= 127 ) /*0x10152b0f*/
{
if ( a2 == -1 ) /*0x10152b14*/
v4 = 64; /*0x10152b16*/
sub_10164260(a1: dword_104FD1E0[v2], a2: 46, a3: v4, a4: 0); /*0x10152b28*/
dword_1077FCA8[8 * v2] = v4; /*0x10152b33*/
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x10152ae5*/
}
