// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10085270
// address: 0x10085270
// end: 0x1008530a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10085270(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10085273*/
if ( byte_1076F418 == 0 ) /*0x10085281*/
goto LABEL_2; /*0x10085281*/
if ( a1 != 1 ) /*0x10085297*/
goto LABEL_7; /*0x10085297*/
if ( dword_1076F7E8 != 3 ) /*0x100852aa*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10085283*/
return -8; /*0x10085290*/
}
if ( a2 != 0 ) /*0x100852bf*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: nullptr); /*0x100852fc*/
return -2; /*0x10085301*/
}
else
{
v3 = sub_10095E10(a1: 768, a2: 0); /*0x100852ee*/
CWnd::UnlockRenderTarget(this: v4); /*0x100852f0*/
return v3; /*0x100852f5*/
}
}
