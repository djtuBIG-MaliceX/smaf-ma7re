// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB5B0
// address: 0x100eb5b0
// end: 0x100eb60e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB5B0(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v5; // [esp+4h] [ebp-4h] BYREF

v5 = 0; /*0x100eb5b6*/
v1 = a1 + 1; /*0x100eb5be*/
sub_10027E70(); /*0x100eb5bf*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100eb5dd*/
{
sub_100FD080(a1: dword_10430618[v1], a2: 127, a3: 0, a4: (int)&v5); /*0x100eb5f0*/
CWnd::UnlockRenderTarget(this: v3); /*0x100eb5f8*/
return v5; /*0x100eb5fd*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb604*/
return 0; /*0x100eb609*/
}
}
