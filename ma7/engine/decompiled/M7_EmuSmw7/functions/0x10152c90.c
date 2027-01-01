// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152C90
// address: 0x10152c90
// end: 0x10152d57
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10152C90(CWnd *a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
int v4; // esi

v1 = (int)a1 + 1; /*0x10152c96*/
sub_10027E70(); /*0x10152c99*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10152cc3*/
{
v3 = 0; /*0x10152cc9*/
if ( a1 != nullptr ) /*0x10152cce*/
{
v2 = a1; /*0x10152cd0*/
if ( ((1 << (char)a1) & dword_1077FCCC) != 0 ) /*0x10152cdf*/
v3 = 16; /*0x10152ce1*/
}
if ( a1 != (CWnd *)1 ) /*0x10152ce9*/
{
v2 = a1; /*0x10152ceb*/
if ( ((1 << (char)a1) & dword_1077FCEC) != 0 ) /*0x10152cfa*/
v3 = 16; /*0x10152cfc*/
}
if ( a1 != (CWnd *)2 ) /*0x10152d04*/
{
v2 = a1; /*0x10152d06*/
if ( ((1 << (char)a1) & dword_1077FD0C) != 0 ) /*0x10152d15*/
v3 = 16; /*0x10152d17*/
}
if ( a1 != (CWnd *)3 ) /*0x10152d1f*/
{
v2 = a1; /*0x10152d21*/
if ( ((1 << (char)a1) & dword_1077FD2C) != 0 ) /*0x10152d30*/
v3 = 16; /*0x10152d32*/
}
v4 = v3 | dword_1077FC9C[8 * v1]; /*0x10152d40*/
CWnd::UnlockRenderTarget(this: v2); /*0x10152d42*/
return v4; /*0x10152d48*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10152d4c*/
return -1; /*0x10152d52*/
}
}
