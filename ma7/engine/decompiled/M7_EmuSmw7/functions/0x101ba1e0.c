// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BA1E0
// address: 0x101ba1e0
// end: 0x101ba290
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BA1E0(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x101ba1e0*/
if ( byte_10787CA0 == 0 ) /*0x101ba1ec*/
goto LABEL_2; /*0x101ba1ec*/
if ( dword_10787CA4 == (CWnd *)2 ) /*0x101ba200*/
{
if ( a1 == 1 ) /*0x101ba212*/
{
if ( dword_10788030 <= 1 ) /*0x101ba226*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x101ba1ee*/
return -8; /*0x101ba1f8*/
}
sub_101CBA20(a1: 512); /*0x101ba23f*/
v4 = sub_101CB980(a1: 512); /*0x101ba253*/
if ( v4 >= 0 ) /*0x101ba25a*/
{
off_10788034 = sub_100E40C0; /*0x101ba25c*/
dword_10788030 = 1; /*0x101ba266*/
dword_10788040 = 0; /*0x101ba270*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101ba27a*/
return v4; /*0x101ba280*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101ba284*/
return -2; /*0x101ba289*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101ba202*/
return -1; /*0x101ba207*/
}
}
