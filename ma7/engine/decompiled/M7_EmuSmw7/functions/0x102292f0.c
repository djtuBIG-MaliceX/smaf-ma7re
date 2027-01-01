// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102292F0
// address: 0x102292f0
// end: 0x10229377
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102292F0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // esi
int v7; // [esp+4h] [ebp-4h] BYREF

v7 = 0; /*0x102292f6*/
v1 = a1 + 1; /*0x102292fe*/
sub_10027E70(); /*0x102292ff*/
if ( byte_1078FF78 != 0 /*0x10229332*/
&& dword_1078FF7C == (CWnd *)2
&& v1 > 0
&& v1 <= 4
&& (v3 = dword_10790240[8 * v1]) >= 3
&& v3 != 4 )
{
if ( sub_1023B630(a1: dword_10697DE0[v1], a2: 43, a3: 0, a4: (int)&v7) < 0 ) /*0x1022934f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10229362*/
return -1; /*0x10229367*/
}
else
{
v5 = v7; /*0x10229351*/
CWnd::UnlockRenderTarget(this: v4); /*0x10229355*/
return v5; /*0x1022935a*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022936c*/
return -1; /*0x10229371*/
}
}
