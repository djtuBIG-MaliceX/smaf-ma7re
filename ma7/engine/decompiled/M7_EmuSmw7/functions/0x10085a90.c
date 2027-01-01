// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085A90
// address: 0x10085a90
// end: 0x10085b12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085A90(int a1, int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
CWnd *v7; // ecx

v2 = dword_1076F808[11 * a1]; /*0x10085a9c*/
v3 = dword_1076F804[11 * a1]; /*0x10085aa3*/
sub_10027E70(); /*0x10085aa9*/
if ( byte_1076F418 == 0 ) /*0x10085ab5*/
goto LABEL_5; /*0x10085ab5*/
if ( a1 <= 0 || a1 > 5 ) /*0x10085abe*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10085b03*/
return -2; /*0x10085b0b*/
}
else
{
if ( dword_1076F80C[11 * a1] != 3 ) /*0x10085ac7*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v4); /*0x10085ac9*/
return -8; /*0x10085ad7*/
}
v6 = sub_10095E10(a1: dword_10363A28[4 * v3 + v3 + v2], a2); /*0x10085af5*/
CWnd::UnlockRenderTarget(this: v7); /*0x10085af7*/
return v6; /*0x10085afd*/
}
}
