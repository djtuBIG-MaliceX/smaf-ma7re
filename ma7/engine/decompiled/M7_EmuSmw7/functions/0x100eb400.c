// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB400
// address: 0x100eb400
// end: 0x100eb442
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB400(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x100eb405*/
sub_10027E70(); /*0x100eb406*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100eb424*/
{
v3 = dword_107779CC[8 * v1]; /*0x100eb429*/
CWnd::UnlockRenderTarget(this: v2); /*0x100eb42f*/
return v3; /*0x100eb434*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb438*/
return -1; /*0x100eb43d*/
}
}
