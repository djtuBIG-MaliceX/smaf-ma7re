// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10152EC0
// address: 0x10152ec0
// end: 0x10152f5d
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10152EC0()
{
CWnd *v0; // ecx
int *v2; // edi
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x10152ec1*/
if ( byte_1077F9C8 != 0 && dword_1077F9CC == (CWnd *)2 ) /*0x10152ed8*/
{
v2 = &dword_1077FCBC; /*0x10152ee6*/
v3 = 0; /*0x10152eeb*/
do /*0x10152f32*/
{
sub_101642E0(a1: dword_104FD1E4[v3]); /*0x10152ef8*/
sub_10164240(a1: dword_104FD1E4[v3]); /*0x10152f05*/
sub_101641A0(a1: dword_104FD1E4[v3]); /*0x10152f12*/
*v2 = 1; /*0x10152f17*/
dword_1077FA1C[v3] = 0; /*0x10152f1d*/
v2 += 8; /*0x10152f23*/
++v3; /*0x10152f29*/
}
while ( (int)v2 <= (int)&dword_1077FD1C ); /*0x10152f32*/
BYTE2(dword_1077F9E4) = 0; /*0x10152f34*/
dword_1077FCCC = 0; /*0x10152f3a*/
dword_1077FCEC = 0; /*0x10152f40*/
dword_1077FD0C = 0; /*0x10152f46*/
dword_1077FD2C = 0; /*0x10152f4c*/
CWnd::UnlockRenderTarget(this: v4); /*0x10152f52*/
return 0; /*0x10152f59*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x10152eda*/
return -1; /*0x10152edf*/
}
}
