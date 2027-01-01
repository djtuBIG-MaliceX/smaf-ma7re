// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085420
// address: 0x10085420
// end: 0x10085526
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085420(CWnd *a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // eax

v3 = 0; /*0x10085421*/
sub_10027E70(); /*0x10085423*/
if ( byte_1076F418 == 0 ) /*0x1008542f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10085431*/
return -8; /*0x1008543c*/
}
if ( a3 != 0 || (v4 = a1, a1 == nullptr) || a2 < 0x800 ) /*0x10085457*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10085459*/
return -2; /*0x10085464*/
}
if ( HIBYTE(dword_1076F438) + (unsigned int)HIBYTE(word_1076F43C) >= 5 ) /*0x10085479*/
goto LABEL_8; /*0x10085479*/
v6 = 0; /*0x1008548e*/
if ( dword_1076F838 == 0 ) /*0x10085492*/
{
v3 = 1; /*0x10085494*/
v6 = 1; /*0x10085499*/
}
if ( dword_1076F864 == 0 && v6 == 0 ) /*0x100854a7*/
{
v3 = 2; /*0x100854a9*/
v6 = 1; /*0x100854ae*/
}
if ( dword_1076F890 == 0 && v6 == 0 ) /*0x100854bf*/
{
v3 = 3; /*0x100854c1*/
v6 = 1; /*0x100854c6*/
}
if ( dword_1076F8BC == 0 && v6 == 0 ) /*0x100854d7*/
{
v3 = 4; /*0x100854d9*/
v6 = 1; /*0x100854de*/
}
if ( dword_1076F8E8 != 0 || v6 != 0 ) /*0x100854ef*/
{
if ( v6 != 1 ) /*0x100854fb*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: a1); /*0x1008547b*/
return -3; /*0x10085487*/
}
}
else
{
v3 = 5; /*0x100854f1*/
}
v7 = 11 * v3; /*0x10085503*/
dword_1076F814[v7] = (int)a1; /*0x10085506*/
dword_1076F818[v7] = a2; /*0x1008550c*/
dword_1076F80C[v7] = 1; /*0x10085512*/
CWnd::UnlockRenderTarget(this: a1); /*0x1008551c*/
return v3; /*0x1008543b*/
}
