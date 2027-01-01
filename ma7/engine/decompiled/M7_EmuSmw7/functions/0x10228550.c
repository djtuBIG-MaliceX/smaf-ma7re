// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10228550
// address: 0x10228550
// end: 0x102285d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10228550(int a1)
{
int v1; // esi
CWnd *v2; // ecx
int v4; // eax

v1 = 0; /*0x10228551*/
sub_10027E70(); /*0x10228553*/
if ( byte_1078FF78 == 0 ) /*0x1022855f*/
goto LABEL_7; /*0x1022855f*/
if ( dword_1078FF7C != (CWnd *)1 ) /*0x10228568*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022856a*/
return -1; /*0x10228573*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x1022857f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x102285c8*/
return -2; /*0x102285cd*/
}
else
{
if ( dword_10790088[11 * a1] < 2 ) /*0x1022858b*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v2); /*0x1022858d*/
return -8; /*0x10228598*/
}
v4 = dword_10790080[11 * a1]; /*0x10228599*/
if ( v4 == 1 || v4 == 16 ) /*0x102285a7*/
v1 = sub_10027BF0(); /*0x102285bd*/
CWnd::UnlockRenderTarget(this: v2); /*0x102285bf*/
return v1; /*0x102285c4*/
}
}
