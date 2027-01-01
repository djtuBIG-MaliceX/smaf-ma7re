// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10228C00
// address: 0x10228c00
// end: 0x10228cb3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10228C00(int a1, int a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // [esp+4h] [ebp-10h] BYREF
int v6; // [esp+8h] [ebp-Ch]
int v7; // [esp+Ch] [ebp-8h]
int v8; // [esp+10h] [ebp-4h]

v5 = 0; /*0x10228c06*/
v6 = 0; /*0x10228c0a*/
v7 = 0; /*0x10228c0e*/
v8 = 0; /*0x10228c12*/
sub_10027E70(); /*0x10228c16*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && a1 != 0 ) /*0x10228c53*/
{
v7 = a1; /*0x10228c5a*/
v5 = 0; /*0x10228c68*/
v6 = 6; /*0x10228c6c*/
v8 = a2; /*0x10228c74*/
if ( sub_1023B550(a1: 2305, a2: (int)&v5) < 0 || sub_102236A0(a1: 2, a2: 2305) < 0 ) /*0x10228c90*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10228ca5*/
return -1; /*0x10228caa*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10228c94*/
return 0; /*0x10228c99*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10228c23*/
return -1; /*0x10228c28*/
}
}
