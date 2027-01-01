// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB270
// address: 0x100eb270
// end: 0x100eb2f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB270(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
CWnd *v4; // ecx
int v5; // esi
int v7; // [esp+4h] [ebp-4h] BYREF

v7 = 0; /*0x100eb276*/
v1 = a1 + 1; /*0x100eb27e*/
sub_10027E70(); /*0x100eb27f*/
if ( byte_107776F0 != 0 /*0x100eb2b2*/
&& dword_107776F4 == (CWnd *)2
&& v1 > 0
&& v1 <= 4
&& (v3 = dword_107779C4[8 * v1]) >= 3
&& v3 != 4 )
{
if ( sub_100FD080(a1: dword_10430618[v1], a2: 43, a3: 0, a4: (int)&v7) < 0 ) /*0x100eb2cf*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100eb2e2*/
return -1; /*0x100eb2e7*/
}
else
{
v5 = v7; /*0x100eb2d1*/
CWnd::UnlockRenderTarget(this: v4); /*0x100eb2d5*/
return v5; /*0x100eb2da*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb2ec*/
return -1; /*0x100eb2f1*/
}
}
