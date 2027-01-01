// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085B20
// address: 0x10085b20
// end: 0x10085bb7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085B20(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
int v7; // [esp-8h] [ebp-18h]

v1 = dword_1076F808[11 * a1]; /*0x10085b2c*/
v2 = dword_1076F804[11 * a1]; /*0x10085b33*/
sub_10027E70(); /*0x10085b39*/
if ( byte_1076F418 == 0 ) /*0x10085b45*/
goto LABEL_5; /*0x10085b45*/
if ( a1 <= 0 || a1 > 5 ) /*0x10085b4e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10085ba8*/
return -2; /*0x10085bb0*/
}
else
{
if ( dword_1076F80C[11 * a1] != 3 ) /*0x10085b5d*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x10085b5f*/
return -8; /*0x10085b6d*/
}
v7 = dword_10363A28[4 * v2 + v2 + v1]; /*0x10085b7d*/
dword_1076F80C[11 * a1] = 4; /*0x10085b7e*/
v6 = sub_10095E40(a1: v7); /*0x10085b8d*/
if ( v6 < 0 ) /*0x10085b94*/
dword_1076F80C[11 * a1] = 3; /*0x10085b96*/
CWnd::UnlockRenderTarget(this: v5); /*0x10085b9c*/
return v6; /*0x10085ba1*/
}
}
