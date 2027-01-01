// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BB8A0
// address: 0x101bb8a0
// end: 0x101bb91e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BB8A0(int a1)
{
unsigned int v1; // esi
CWnd *v2; // ecx
CWnd *v4; // ecx

v1 = a1 + 1; /*0x101bb8a5*/
sub_10027E70(); /*0x101bb8a6*/
if ( byte_10787CA0 == 0 ) /*0x101bb8b2*/
goto LABEL_2; /*0x101bb8b2*/
if ( a1 == -1 || v1 > 2 ) /*0x101bb8c7*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x101bb912*/
return -2; /*0x101bb917*/
}
else
{
if ( dword_1078819C[12 * v1] != 2 ) /*0x101bb8df*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x101bb8b4*/
return -8; /*0x101bb8bf*/
}
sub_101CB9D0(a1: dword_105C9EE8[v1], a2: 0); /*0x101bb8fa*/
dword_1078819C[12 * v1] = 3; /*0x101bb902*/
CWnd::UnlockRenderTarget(this: v4); /*0x101bb908*/
return 0; /*0x101bb90e*/
}
}
