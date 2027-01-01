// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012C60
// address: 0x10012c60
// end: 0x10012d66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012C60(CWnd *a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // eax

v3 = 0; /*0x10012c61*/
sub_10027E70(); /*0x10012c63*/
if ( byte_10767140 == 0 ) /*0x10012c6f*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10012c71*/
return -8; /*0x10012c7c*/
}
if ( a3 != 0 || (v4 = a1, a1 == nullptr) || a2 < 0x800 ) /*0x10012c97*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10012c99*/
return -2; /*0x10012ca4*/
}
if ( HIBYTE(dword_10767160) + (unsigned int)HIBYTE(word_10767164) >= 5 ) /*0x10012cb9*/
goto LABEL_8; /*0x10012cb9*/
v6 = 0; /*0x10012cce*/
if ( dword_10767560 == 0 ) /*0x10012cd2*/
{
v3 = 1; /*0x10012cd4*/
v6 = 1; /*0x10012cd9*/
}
if ( dword_1076758C == 0 && v6 == 0 ) /*0x10012ce7*/
{
v3 = 2; /*0x10012ce9*/
v6 = 1; /*0x10012cee*/
}
if ( dword_107675B8 == 0 && v6 == 0 ) /*0x10012cff*/
{
v3 = 3; /*0x10012d01*/
v6 = 1; /*0x10012d06*/
}
if ( dword_107675E4 == 0 && v6 == 0 ) /*0x10012d17*/
{
v3 = 4; /*0x10012d19*/
v6 = 1; /*0x10012d1e*/
}
if ( dword_10767610 != 0 || v6 != 0 ) /*0x10012d2f*/
{
if ( v6 != 1 ) /*0x10012d3b*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: a1); /*0x10012cbb*/
return -3; /*0x10012cc7*/
}
}
else
{
v3 = 5; /*0x10012d31*/
}
v7 = 11 * v3; /*0x10012d43*/
dword_1076753C[v7] = (int)a1; /*0x10012d46*/
dword_10767540[v7] = a2; /*0x10012d4c*/
dword_10767534[v7] = 1; /*0x10012d52*/
CWnd::UnlockRenderTarget(this: a1); /*0x10012d5c*/
return v3; /*0x10012c7b*/
}
