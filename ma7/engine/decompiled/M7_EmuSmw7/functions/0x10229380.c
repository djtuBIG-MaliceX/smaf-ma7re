// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229380
// address: 0x10229380
// end: 0x10229400
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229380(int a1)
{
int v1; // esi
CWnd *v2; // ecx
CWnd *v3; // ecx
int v4; // esi
int v6; // [esp+4h] [ebp-4h] BYREF

v6 = 0; /*0x10229386*/
v1 = a1 + 1; /*0x1022938e*/
sub_10027E70(); /*0x1022938f*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10790240[8 * v1] != 1 ) /*0x102293bb*/
{
if ( sub_1023B630(a1: dword_10697DE0[v1], a2: 5, a3: 0, a4: (int)&v6) < 0 ) /*0x102293d8*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x102293eb*/
return -1; /*0x102293f0*/
}
else
{
v4 = v6; /*0x102293da*/
CWnd::UnlockRenderTarget(this: v3); /*0x102293de*/
return v4; /*0x102293e3*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x102293f5*/
return -1; /*0x102293fa*/
}
}
