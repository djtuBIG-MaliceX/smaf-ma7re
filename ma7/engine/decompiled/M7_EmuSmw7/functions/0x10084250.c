// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10084250
// address: 0x10084250
// end: 0x10084292
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10084250(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10084255*/
sub_10027E70(); /*0x10084256*/
if ( byte_1076F418 != 0 && dword_1076F41C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10084274*/
{
v3 = dword_1076F6F8[8 * v1]; /*0x10084279*/
CWnd::UnlockRenderTarget(this: v2); /*0x1008427f*/
return v3; /*0x10084284*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10084288*/
return -1; /*0x1008428d*/
}
}
