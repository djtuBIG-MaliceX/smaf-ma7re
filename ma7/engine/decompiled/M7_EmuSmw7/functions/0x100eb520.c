// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB520
// address: 0x100eb520
// end: 0x100eb5ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB520(int a1, int a2)
{
int v2; // esi
CWnd *v3; // ecx
int v4; // edi
int v5; // esi

v2 = a1 + 1; /*0x100eb525*/
sub_10027E70(); /*0x100eb526*/
if ( byte_107776F0 != 0 /*0x100eb583*/
&& (v3 = dword_107776F4, dword_107776F4 == (CWnd *)2)
&& v2 > 0
&& v2 <= 4
&& (v4 = 8 * v2, dword_107779C4[8 * v2] == 2)
&& (v5 = sub_100FD080(a1: dword_10430618[v2], a2: 126, a3: a2, a4: 0)) >= 0 )
{
dword_107779D4[v4] = a2; /*0x100eb585*/
CWnd::UnlockRenderTarget(this: v3); /*0x100eb58b*/
return v5; /*0x100eb592*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eb5a4*/
return -1; /*0x100eb5a9*/
}
}
