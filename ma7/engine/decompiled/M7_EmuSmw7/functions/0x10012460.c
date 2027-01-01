// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012460
// address: 0x10012460
// end: 0x100124ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012460(int a1)
{
int v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10012460*/
if ( byte_10767140 == 0 ) /*0x1001246c*/
goto LABEL_2; /*0x1001246c*/
if ( dword_10767144 == (CWnd *)2 ) /*0x10012480*/
{
if ( a1 == 1 ) /*0x10012491*/
{
v1 = 28; /*0x1001249a*/
if ( dword_107674D0 != 3 ) /*0x100124a7*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x1001246e*/
return -8; /*0x10012478*/
}
dword_107674D0 = 4; /*0x100124c0*/
v4 = sub_10023670(a1: 512); /*0x100124cb*/
if ( v4 < 0 ) /*0x100124d2*/
dword_107674D0 = 3; /*0x100124d4*/
CWnd::UnlockRenderTarget(this: v3); /*0x100124da*/
return v4; /*0x100124df*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x100124e4*/
return -2; /*0x100124e9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10012482*/
return -1; /*0x10012487*/
}
}
