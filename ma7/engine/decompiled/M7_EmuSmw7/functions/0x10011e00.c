// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011E00
// address: 0x10011e00
// end: 0x10011e9d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10011E00()
{
CWnd *v0; // ecx
int *v2; // edi
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10011e01*/
if ( byte_10767140 != 0 && dword_10767144 == (CWnd *)2 ) /*0x10011e18*/
{
v2 = &dword_10767434; /*0x10011e26*/
v3 = 0; /*0x10011e2b*/
do /*0x10011e72*/
{
sub_10023690(a1: dword_102957E4[v3]); /*0x10011e38*/
sub_100235F0(a1: dword_102957E4[v3]); /*0x10011e45*/
sub_10023550(a1: dword_102957E4[v3]); /*0x10011e52*/
*v2 = 1; /*0x10011e57*/
dword_10767194[v3] = 0; /*0x10011e5d*/
v2 += 8; /*0x10011e63*/
++v3; /*0x10011e69*/
}
while ( (int)v2 <= (int)&dword_10767494 ); /*0x10011e72*/
BYTE2(dword_1076715C) = 0; /*0x10011e74*/
dword_10767444 = 0; /*0x10011e7a*/
dword_10767464 = 0; /*0x10011e80*/
dword_10767484 = 0; /*0x10011e86*/
dword_107674A4 = 0; /*0x10011e8c*/
CWnd::UnlockRenderTarget(this: v4); /*0x10011e92*/
return 0; /*0x10011e99*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x10011e1a*/
return -1; /*0x10011e1f*/
}
}
