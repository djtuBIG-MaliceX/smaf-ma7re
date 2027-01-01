// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023B880
// address: 0x1023b880
// end: 0x1023b8f4
// pseudocode: provider-specific Hex-Rays C (not original source)

char sub_1023B880()
{
CWnd **v0; // eax
CWnd *v1; // ecx
char v2; // bl
CWnd *v3; // ecx

sub_1014AC10(); /*0x1023b880*/
v0 = (CWnd **)dword_10A909CC; /*0x1023b885*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023b88d*/
{
sub_100DF850(); /*0x1023b893*/
v0 = (CWnd **)dword_10A909CC; /*0x1023b898*/
}
v1 = (CWnd *)((char *)*v0 + 1); /*0x1023b8a2*/
*v0 = v1; /*0x1023b8a4*/
CWnd::UnlockRenderTarget(this: v1); /*0x1023b8a6*/
sub_100DF850(); /*0x1023b8b2*/
v2 = sub_1021E9D0(); /*0x1023b8c1*/
sub_1014AC10(); /*0x1023b8c3*/
v3 = (CWnd *)dword_10A909CC; /*0x1023b8c8*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023b8d2*/
--*(_DWORD *)dword_10A909CC; /*0x1023b8d5*/
if ( *(_DWORD *)v3 == 0 ) /*0x1023b8da*/
sub_100DF850(); /*0x1023b8e3*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023b8eb*/
return v2; /*0x1023b8f3*/
}
