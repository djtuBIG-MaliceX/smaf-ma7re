// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012740
// address: 0x10012740
// end: 0x100127fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012740(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x10012740*/
if ( byte_10767140 == 0 ) /*0x1001274c*/
goto LABEL_2; /*0x1001274c*/
if ( a1 == 1 ) /*0x10012760*/
{
if ( dword_10767510 <= 1 ) /*0x1001277d*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1001274e*/
return -8; /*0x10012758*/
}
sub_10023690(a1: 768); /*0x10012796*/
v4 = sub_100235F0(a1: 768); /*0x100127aa*/
if ( v4 >= 0 ) /*0x100127b1*/
{
off_10767514 = sub_100E40C0; /*0x100127b3*/
dword_10767510 = 1; /*0x100127bd*/
dword_10767520 = 0; /*0x100127c7*/
dword_10767524 = 0; /*0x100127d1*/
dword_10767528 = 0; /*0x100127db*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100127e5*/
return v4; /*0x100127eb*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100127ef*/
return -2; /*0x100127f4*/
}
}
