// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229E70
// address: 0x10229e70
// end: 0x10229f20
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229E70(int a1, int a2)
{
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10229e73*/
if ( byte_1078FF78 == 0 ) /*0x10229e81*/
goto LABEL_2; /*0x10229e81*/
if ( dword_1078FF7C == (CWnd *)2 ) /*0x10229e98*/
{
if ( a1 != 1 ) /*0x10229eac*/
goto LABEL_9; /*0x10229eac*/
if ( dword_107902FC != 3 ) /*0x10229ec0*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10229e83*/
return -8; /*0x10229e90*/
}
if ( a2 != 0 ) /*0x10229ed5*/
{
LABEL_9:
CWnd::UnlockRenderTarget(this: nullptr); /*0x10229f12*/
return -2; /*0x10229f17*/
}
else
{
v3 = sub_1023B660(a1: 512, a2: 0); /*0x10229f04*/
CWnd::UnlockRenderTarget(this: v4); /*0x10229f06*/
return v3; /*0x10229f0b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: nullptr); /*0x10229e9a*/
return -1; /*0x10229e9f*/
}
}
