// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101528F0
// address: 0x101528f0
// end: 0x10152977
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101528F0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // esi
int v7; // [esp+4h] [ebp-4h] BYREF

v7 = 0; /*0x101528f6*/
v1 = a1 + 1; /*0x101528fe*/
sub_10027E70(); /*0x101528ff*/
if ( byte_1077F9C8 != 0 /*0x10152932*/
&& dword_1077F9CC == (CWnd *)2
&& v1 > 0
&& v1 <= 4
&& (v3 = dword_1077FC9C[8 * v1]) >= 3
&& v3 != 4 )
{
if ( sub_10164260(a1: dword_104FD1E0[v1], a2: 43, a3: 0, a4: (int)&v7) < 0 ) /*0x1015294f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10152962*/
return -1; /*0x10152967*/
}
else
{
v5 = v7; /*0x10152951*/
CWnd::UnlockRenderTarget(this: v4); /*0x10152955*/
return v5; /*0x1015295a*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1015296c*/
return -1; /*0x10152971*/
}
}
