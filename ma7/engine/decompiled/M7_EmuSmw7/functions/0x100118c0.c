// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100118C0
// address: 0x100118c0
// end: 0x10011940
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100118C0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v4; // esi
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x100118c6*/
v1 = a1 + 1; /*0x100118ce*/
sub_10027E70(); /*0x100118cf*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10767414[8 * v1] != 1 ) /*0x100118fb*/
{
if ( sub_10023610(a1: dword_102957E0[v1], a2: 5, a3: 0, a4: (int)&v6) < 0 ) /*0x10011918*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x1001192b*/
return -1; /*0x10011930*/
}
else
{
v4 = v6; /*0x1001191a*/
CWnd::UnlockRenderTarget(this: v3); /*0x1001191e*/
return v4; /*0x10011923*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10011935*/
return -1; /*0x1001193a*/
}
}
