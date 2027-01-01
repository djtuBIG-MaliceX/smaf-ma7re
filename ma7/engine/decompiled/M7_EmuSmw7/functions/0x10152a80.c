// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152A80
// address: 0x10152a80
// end: 0x10152ac2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152A80(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10152a85*/
sub_10027E70(); /*0x10152a86*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10152aa4*/
{
v3 = dword_1077FCA4[8 * v1]; /*0x10152aa9*/
CWnd::UnlockRenderTarget(this: v2); /*0x10152aaf*/
return v3; /*0x10152ab4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10152ab8*/
return -1; /*0x10152abd*/
}
}
