// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229690
// address: 0x10229690
// end: 0x10229757
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229690(CWnd *a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
int v4; // esi

v1 = (int)a1 + 1; /*0x10229696*/
sub_10027E70(); /*0x10229699*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x102296c3*/
{
v3 = 0; /*0x102296c9*/
if ( a1 != nullptr ) /*0x102296ce*/
{
v2 = a1; /*0x102296d0*/
if ( ((1 << (char)a1) & dword_10790270) != 0 ) /*0x102296df*/
v3 = 16; /*0x102296e1*/
}
if ( a1 != (CWnd *)1 ) /*0x102296e9*/
{
v2 = a1; /*0x102296eb*/
if ( ((1 << (char)a1) & dword_10790290) != 0 ) /*0x102296fa*/
v3 = 16; /*0x102296fc*/
}
if ( a1 != (CWnd *)2 ) /*0x10229704*/
{
v2 = a1; /*0x10229706*/
if ( ((1 << (char)a1) & dword_107902B0) != 0 ) /*0x10229715*/
v3 = 16; /*0x10229717*/
}
if ( a1 != (CWnd *)3 ) /*0x1022971f*/
{
v2 = a1; /*0x10229721*/
if ( ((1 << (char)a1) & dword_107902D0) != 0 ) /*0x10229730*/
v3 = 16; /*0x10229732*/
}
v4 = v3 | dword_10790240[8 * v1]; /*0x10229740*/
CWnd::UnlockRenderTarget(this: v2); /*0x10229742*/
return v4; /*0x10229748*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022974c*/
return -1; /*0x10229752*/
}
}
