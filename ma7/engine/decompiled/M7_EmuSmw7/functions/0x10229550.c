// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229550
// address: 0x10229550
// end: 0x10229592
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229550(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // esi

v1 = a1 + 1; /*0x10229555*/
sub_10027E70(); /*0x10229556*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10229574*/
{
v3 = dword_1079024C[8 * v1]; /*0x10229579*/
CWnd::UnlockRenderTarget(this: v2); /*0x1022957f*/
return v3; /*0x10229584*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10229588*/
return -1; /*0x1022958d*/
}
}
