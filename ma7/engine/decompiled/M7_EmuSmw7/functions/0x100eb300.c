// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB300
// address: 0x100eb300
// end: 0x100eb380
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB300(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v4; // esi
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x100eb306*/
v1 = a1 + 1; /*0x100eb30e*/
sub_10027E70(); /*0x100eb30f*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_107779C4[8 * v1] != 1 ) /*0x100eb33b*/
{
if ( sub_100FD080(a1: dword_10430618[v1], a2: 5, a3: 0, a4: (int)&v6) < 0 ) /*0x100eb358*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eb36b*/
return -1; /*0x100eb370*/
}
else
{
v4 = v6; /*0x100eb35a*/
CWnd::UnlockRenderTarget(this: v3); /*0x100eb35e*/
return v4; /*0x100eb363*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb375*/
return -1; /*0x100eb37a*/
}
}
