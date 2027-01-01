// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102298C0
// address: 0x102298c0
// end: 0x1022995d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102298C0()
{
CWnd *v0; // ecx
int *v2; // edi
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x102298c1*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 ) /*0x102298d8*/
{
v2 = &dword_10790260; /*0x102298e6*/
v3 = 0; /*0x102298eb*/
do /*0x10229932*/
{
sub_1023B6B0(a1: dword_10697DE4[v3]); /*0x102298f8*/
sub_1023B610(a1: dword_10697DE4[v3]); /*0x10229905*/
sub_1023B570(a1: dword_10697DE4[v3]); /*0x10229912*/
*v2 = 1; /*0x10229917*/
dword_1078FFCC[v3] = 0; /*0x1022991d*/
v2 += 8; /*0x10229923*/
++v3; /*0x10229929*/
}
while ( (int)v2 <= (int)&dword_107902C0 ); /*0x10229932*/
BYTE2(dword_1078FF94) = 0; /*0x10229934*/
dword_10790270 = 0; /*0x1022993a*/
dword_10790290 = 0; /*0x10229940*/
dword_107902B0 = 0; /*0x10229946*/
dword_107902D0 = 0; /*0x1022994c*/
CWnd::UnlockRenderTarget(this: v4); /*0x10229952*/
return 0; /*0x10229959*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x102298da*/
return -1; /*0x102298df*/
}
}
