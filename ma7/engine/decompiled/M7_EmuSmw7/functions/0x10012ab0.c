// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012AB0
// address: 0x10012ab0
// end: 0x10012b4a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012AB0(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10012ab3*/
if ( byte_10767140 == 0 ) /*0x10012ac1*/
goto LABEL_2; /*0x10012ac1*/
if ( a1 != 1 ) /*0x10012ad7*/
goto LABEL_7; /*0x10012ad7*/
if ( dword_10767510 != 3 ) /*0x10012aea*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10012ac3*/
return -8; /*0x10012ad0*/
}
if ( a2 != 0 ) /*0x10012aff*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10012b3c*/
return -2; /*0x10012b41*/
}
else
{
v3 = sub_10023640(a1: 768, a2: 0); /*0x10012b2e*/
CWnd::UnlockRenderTarget(this: v4); /*0x10012b30*/
return v3; /*0x10012b35*/
}
}
