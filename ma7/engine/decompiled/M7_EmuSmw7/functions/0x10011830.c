// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011830
// address: 0x10011830
// end: 0x100118b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011830(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // esi
int v7; // [esp+4h] [ebp-4h] BYREF

v7 = 0; /*0x10011836*/
v1 = a1 + 1; /*0x1001183e*/
sub_10027E70(); /*0x1001183f*/
if ( byte_10767140 != 0 /*0x10011872*/
&& dword_10767144 == (CWnd *)2
&& v1 > 0
&& v1 <= 4
&& (v3 = dword_10767414[8 * v1]) >= 3
&& v3 != 4 )
{
if ( sub_10023610(a1: dword_102957E0[v1], a2: 43, a3: 0, a4: (int)&v7) < 0 ) /*0x1001188f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100118a2*/
return -1; /*0x100118a7*/
}
else
{
v5 = v7; /*0x10011891*/
CWnd::UnlockRenderTarget(this: v4); /*0x10011895*/
return v5; /*0x1001189a*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100118ac*/
return -1; /*0x100118b1*/
}
}
