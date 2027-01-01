// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229630
// address: 0x10229630
// end: 0x1022968e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229630(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v5 = 0; /*0x10229636*/
v1 = a1 + 1; /*0x1022963e*/
sub_10027E70(); /*0x1022963f*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x1022965d*/
{
sub_1023B630(a1: dword_10697DE0[v1], a2: 127, a3: 0, a4: (int)&v5); /*0x10229670*/
CWnd::UnlockRenderTarget(this: v3); /*0x10229678*/
return v5; /*0x1022967d*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10229684*/
return 0; /*0x10229689*/
}
}
