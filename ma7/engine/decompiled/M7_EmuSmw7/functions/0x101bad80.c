// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BAD80
// address: 0x101bad80
// end: 0x101bae86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BAD80(CWnd *a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // eax

v3 = 0; /*0x101bad81*/
sub_10027E70(); /*0x101bad83*/
if ( byte_10787CA0 == 0 ) /*0x101bad8f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101bad91*/
return -8; /*0x101bad9c*/
}
if ( a3 != 0 || (v4 = a1, a1 == nullptr) || a2 < 0x800 ) /*0x101badb7*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101badb9*/
return -2; /*0x101badc4*/
}
if ( HIBYTE(dword_10787CC0) + (unsigned int)HIBYTE(word_10787CC4) >= 5 ) /*0x101badd9*/
goto LABEL_8; /*0x101badd9*/
v6 = 0; /*0x101badee*/
if ( dword_107880C0 == 0 ) /*0x101badf2*/
{
v3 = 1; /*0x101badf4*/
v6 = 1; /*0x101badf9*/
}
if ( dword_107880EC == 0 && v6 == 0 ) /*0x101bae07*/
{
v3 = 2; /*0x101bae09*/
v6 = 1; /*0x101bae0e*/
}
if ( dword_10788118 == 0 && v6 == 0 ) /*0x101bae1f*/
{
v3 = 3; /*0x101bae21*/
v6 = 1; /*0x101bae26*/
}
if ( dword_10788144 == 0 && v6 == 0 ) /*0x101bae37*/
{
v3 = 4; /*0x101bae39*/
v6 = 1; /*0x101bae3e*/
}
if ( dword_10788170 != 0 || v6 != 0 ) /*0x101bae4f*/
{
if ( v6 != 1 ) /*0x101bae5b*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: a1); /*0x101baddb*/
return -3; /*0x101bade7*/
}
}
else
{
v3 = 5; /*0x101bae51*/
}
v7 = 11 * v3; /*0x101bae63*/
dword_1078809C[v7] = (int)a1; /*0x101bae66*/
dword_107880A0[v7] = a2; /*0x101bae6c*/
dword_10788094[v7] = 1; /*0x101bae72*/
CWnd::UnlockRenderTarget(this: a1); /*0x101bae7c*/
return v3; /*0x101bad9b*/
}
