// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011BD0
// address: 0x10011bd0
// end: 0x10011c97
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10011BD0(CWnd *a1)
{
int v1; // esi
CWnd *v2; // ecx
int v3; // eax
int v4; // esi

v1 = (int)a1 + 1; /*0x10011bd6*/
sub_10027E70(); /*0x10011bd9*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10011c03*/
{
v3 = 0; /*0x10011c09*/
if ( a1 != nullptr ) /*0x10011c0e*/
{
v2 = a1; /*0x10011c10*/
if ( ((1 << (char)a1) & dword_10767444) != 0 ) /*0x10011c1f*/
v3 = 16; /*0x10011c21*/
}
if ( a1 != (CWnd *)1 ) /*0x10011c29*/
{
v2 = a1; /*0x10011c2b*/
if ( ((1 << (char)a1) & dword_10767464) != 0 ) /*0x10011c3a*/
v3 = 16; /*0x10011c3c*/
}
if ( a1 != (CWnd *)2 ) /*0x10011c44*/
{
v2 = a1; /*0x10011c46*/
if ( ((1 << (char)a1) & dword_10767484) != 0 ) /*0x10011c55*/
v3 = 16; /*0x10011c57*/
}
if ( a1 != (CWnd *)3 ) /*0x10011c5f*/
{
v2 = a1; /*0x10011c61*/
if ( ((1 << (char)a1) & dword_107674A4) != 0 ) /*0x10011c70*/
v3 = 16; /*0x10011c72*/
}
v4 = v3 | dword_10767414[8 * v1]; /*0x10011c80*/
CWnd::UnlockRenderTarget(this: v2); /*0x10011c82*/
return v4; /*0x10011c88*/
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10011c8c*/
return -1; /*0x10011c92*/
}
}
