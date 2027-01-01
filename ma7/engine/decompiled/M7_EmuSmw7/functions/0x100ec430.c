// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC430
// address: 0x100ec430
// end: 0x100ec4e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC430(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx

sub_10027E70(); /*0x100ec433*/
if ( byte_107776F0 == 0 ) /*0x100ec43f*/
goto LABEL_2; /*0x100ec43f*/
if ( a1 == 1 ) /*0x100ec456*/
{
if ( dword_10777AC0 != 2 ) /*0x100ec46b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ec441*/
return -8; /*0x100ec44e*/
}
sub_100FD0B0(a1: 768, a2: 0); /*0x100ec49c*/
sub_100FD080(a1: 768, a2: 52, a3: dword_10777AD0, a4: 0); /*0x100ec4b4*/
dword_10777AC0 = 3; /*0x100ec4bc*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ec4c6*/
return 0; /*0x100ec4cc*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ec4d3*/
return -2; /*0x100ec4d8*/
}
}
