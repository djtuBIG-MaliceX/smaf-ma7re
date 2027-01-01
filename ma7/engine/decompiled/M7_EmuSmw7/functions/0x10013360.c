// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013360
// address: 0x10013360
// end: 0x100133f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013360(int a1)
{
int v1; // ebp
int v2; // edi
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
int v7; // [esp-8h] [ebp-18h]

v1 = dword_10767530[11 * a1]; /*0x1001336c*/
v2 = dword_1076752C[11 * a1]; /*0x10013373*/
sub_10027E70(); /*0x10013379*/
if ( byte_10767140 == 0 ) /*0x10013385*/
goto LABEL_5; /*0x10013385*/
if ( a1 <= 0 || a1 > 5 ) /*0x1001338e*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100133e8*/
return -2; /*0x100133f0*/
}
else
{
if ( dword_10767534[11 * a1] != 3 ) /*0x1001339d*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v3); /*0x1001339f*/
return -8; /*0x100133ad*/
}
v7 = dword_102957B8[4 * v2 + v2 + v1]; /*0x100133bd*/
dword_10767534[11 * a1] = 4; /*0x100133be*/
v6 = sub_10023670(a1: v7); /*0x100133cd*/
if ( v6 < 0 ) /*0x100133d4*/
dword_10767534[11 * a1] = 3; /*0x100133d6*/
CWnd::UnlockRenderTarget(this: v5); /*0x100133dc*/
return v6; /*0x100133e1*/
}
}
