// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152B50
// address: 0x10152b50
// end: 0x10152b92
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152B50(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10152b55*/
sub_10027E70(); /*0x10152b56*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10152b74*/
{
v3 = dword_1077FCA8[8 * v1]; /*0x10152b79*/
CWnd::UnlockRenderTarget(this: v2); /*0x10152b7f*/
return v3; /*0x10152b84*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10152b88*/
return -1; /*0x10152b8d*/
}
}
