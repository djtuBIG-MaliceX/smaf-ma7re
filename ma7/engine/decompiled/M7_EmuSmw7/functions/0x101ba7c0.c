// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA7C0
// address: 0x101ba7c0
// end: 0x101ba859
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA7C0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x101ba7c1*/
if ( byte_10787CA0 == 0 ) /*0x101ba7cf*/
goto LABEL_2; /*0x101ba7cf*/
if ( a1 == 1 ) /*0x101ba7e4*/
{
if ( dword_10788070 != 1 ) /*0x101ba7f9*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101ba7d1*/
return -8; /*0x101ba7dc*/
}
v4 = sub_101CB8E0(a1: 768); /*0x101ba818*/
if ( v4 >= 0 ) /*0x101ba81f*/
{
dword_10788078 = 0; /*0x101ba821*/
dword_1078807C = 0; /*0x101ba827*/
LOBYTE(dword_10787CC0) = dword_10787CC0 - 1; /*0x101ba82d*/
unk_10787D1C = 0; /*0x101ba833*/
dword_10788070 = 0; /*0x101ba83a*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101ba840*/
return v4; /*0x101ba845*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101ba84c*/
return -2; /*0x101ba852*/
}
}
