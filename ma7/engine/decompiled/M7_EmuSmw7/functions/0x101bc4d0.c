// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BC4D0
// address: 0x101bc4d0
// end: 0x101bc554
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BC4D0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x101bc4d0*/
if ( byte_10787CA0 == 0 ) /*0x101bc4dc*/
goto LABEL_2; /*0x101bc4dc*/
if ( a1 == 1 ) /*0x101bc4ef*/
{
if ( dword_107884E8 != 3 ) /*0x101bc502*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101bc4de*/
return -8; /*0x101bc4e8*/
}
dword_107884E8 = 4; /*0x101bc51b*/
v4 = sub_101CBA00(a1: 1792); /*0x101bc52b*/
if ( v4 < 0 ) /*0x101bc532*/
dword_107884E8 = 3; /*0x101bc534*/
CWnd::UnlockRenderTarget(this: v3); /*0x101bc53f*/
return v4; /*0x101bc544*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101bc549*/
return -2; /*0x101bc54e*/
}
}
