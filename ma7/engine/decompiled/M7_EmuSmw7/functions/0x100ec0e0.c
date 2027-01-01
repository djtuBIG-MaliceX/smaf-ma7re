// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EC0E0
// address: 0x100ec0e0
// end: 0x100ec179
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EC0E0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x100ec0e1*/
if ( byte_107776F0 == 0 ) /*0x100ec0ef*/
goto LABEL_2; /*0x100ec0ef*/
if ( a1 == 1 ) /*0x100ec104*/
{
if ( dword_10777AC0 != 1 ) /*0x100ec119*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ec0f1*/
return -8; /*0x100ec0fc*/
}
v4 = sub_100FCFC0(a1: 768); /*0x100ec138*/
if ( v4 >= 0 ) /*0x100ec13f*/
{
dword_10777AC8 = 0; /*0x100ec141*/
dword_10777ACC = 0; /*0x100ec147*/
LOBYTE(dword_10777710) = dword_10777710 - 1; /*0x100ec14d*/
unk_1077776C = 0; /*0x100ec153*/
dword_10777AC0 = 0; /*0x100ec15a*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100ec160*/
return v4; /*0x100ec165*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ec16c*/
return -2; /*0x100ec172*/
}
}
