// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011A90
// address: 0x10011a90
// end: 0x10011ad2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011A90(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10011a95*/
sub_10027E70(); /*0x10011a96*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10011ab4*/
{
v3 = dword_10767420[8 * v1]; /*0x10011ab9*/
CWnd::UnlockRenderTarget(this: v2); /*0x10011abf*/
return v3; /*0x10011ac4*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10011ac8*/
return -1; /*0x10011acd*/
}
}
