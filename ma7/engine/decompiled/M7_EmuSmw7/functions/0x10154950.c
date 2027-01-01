// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10154950
// address: 0x10154950
// end: 0x101549d2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10154950(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
int *v4; // edi
CWnd *v5; // ecx
int v6; // esi

v1 = a1 + 1; /*0x10154955*/
sub_10027E70(); /*0x10154956*/
if ( byte_1077F9C8 == 0 ) /*0x10154962*/
goto LABEL_2; /*0x10154962*/
if ( a1 == -1 || v1 > 2 ) /*0x10154977*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101549c6*/
return -2; /*0x101549cb*/
}
else
{
v4 = &dword_1077FEC4[12 * v1]; /*0x10154989*/
if ( *v4 != 4 ) /*0x1015498f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10154964*/
return -8; /*0x1015496f*/
}
v6 = sub_101642E0(a1: dword_104FD320[v1]); /*0x101549ad*/
if ( v6 >= 0 ) /*0x101549b4*/
*v4 = 3; /*0x101549b6*/
CWnd::UnlockRenderTarget(this: v5); /*0x101549bc*/
return v6; /*0x101549c2*/
}
}
