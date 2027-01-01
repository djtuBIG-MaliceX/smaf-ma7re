// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102295A0
// address: 0x102295a0
// end: 0x1022962e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102295A0(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi
int v5; // esi

v2 = a1 + 1; /*0x102295a5*/
sub_10027E70(); /*0x102295a6*/
if ( byte_1078FF78 != 0 /*0x10229603*/
&& (v3 = dword_1078FF7C, dword_1078FF7C == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& (v4 = 8 * v2, dword_10790240[8 * v2] == 2)
&& (v5 = sub_1023B630(a1: dword_10697DE0[v2], a2: 126, a3: a2, a4: 0)) >= 0 )
{
dword_10790250[v4] = a2; /*0x10229605*/
CWnd::UnlockRenderTarget(this: v3); /*0x1022960b*/
return v5; /*0x10229612*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10229624*/
return -1; /*0x10229629*/
}
}
