// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B9F20
// address: 0x101b9f20
// end: 0x101b9fbd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101B9F20()
{
CWnd *v0; // ecx
int *v2; // edi
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x101b9f21*/
if ( byte_10787CA0 != 0 && dword_10787CA4 == (CWnd *)2 ) /*0x101b9f38*/
{
v2 = &dword_10787F94; /*0x101b9f46*/
v3 = 0; /*0x101b9f4b*/
do /*0x101b9f92*/
{
sub_101CBA20(a1: dword_105C9DAC[v3]); /*0x101b9f58*/
sub_101CB980(a1: dword_105C9DAC[v3]); /*0x101b9f65*/
sub_101CB8E0(a1: dword_105C9DAC[v3]); /*0x101b9f72*/
*v2 = 1; /*0x101b9f77*/
dword_10787CF4[v3] = 0; /*0x101b9f7d*/
v2 += 8; /*0x101b9f83*/
++v3; /*0x101b9f89*/
}
while ( (int)v2 <= (int)&dword_10787FF4 ); /*0x101b9f92*/
BYTE2(dword_10787CBC) = 0; /*0x101b9f94*/
dword_10787FA4 = 0; /*0x101b9f9a*/
dword_10787FC4 = 0; /*0x101b9fa0*/
dword_10787FE4 = 0; /*0x101b9fa6*/
dword_10788004 = 0; /*0x101b9fac*/
CWnd::UnlockRenderTarget(this: v4); /*0x101b9fb2*/
return 0; /*0x101b9fb9*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x101b9f3a*/
return -1; /*0x101b9f3f*/
}
}
