// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155470
// address: 0x10155470
// end: 0x101554f4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10155470(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10155470*/
if ( byte_1077F9C8 == 0 ) /*0x1015547c*/
goto LABEL_2; /*0x1015547c*/
if ( a1 == 1 ) /*0x1015548f*/
{
if ( dword_10780210 != 3 ) /*0x101554a2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1015547e*/
return -8; /*0x10155488*/
}
dword_10780210 = 4; /*0x101554bb*/
v4 = sub_101642C0(a1: 1792); /*0x101554cb*/
if ( v4 < 0 ) /*0x101554d2*/
dword_10780210 = 3; /*0x101554d4*/
CWnd::UnlockRenderTarget(this: v3); /*0x101554df*/
return v4; /*0x101554e4*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101554e9*/
return -2; /*0x101554ee*/
}
}
