// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EBEA0
// address: 0x100ebea0
// end: 0x100ebf2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EBEA0(int a1)
{
int v1; // ecx
CWnd *v3; // ecx
int v4; // edi

sub_10027E70(); /*0x100ebea0*/
if ( byte_107776F0 == 0 ) /*0x100ebeac*/
goto LABEL_2; /*0x100ebeac*/
if ( dword_107776F4 == (CWnd *)2 ) /*0x100ebec0*/
{
if ( a1 == 1 ) /*0x100ebed1*/
{
v1 = 28; /*0x100ebeda*/
if ( dword_10777A80 != 3 ) /*0x100ebee7*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x100ebeae*/
return -8; /*0x100ebeb8*/
}
dword_10777A80 = 4; /*0x100ebf00*/
v4 = sub_100FD0E0(a1: 512); /*0x100ebf0b*/
if ( v4 < 0 ) /*0x100ebf12*/
dword_10777A80 = 3; /*0x100ebf14*/
CWnd::UnlockRenderTarget(this: v3); /*0x100ebf1a*/
return v4; /*0x100ebf1f*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x100ebf24*/
return -2; /*0x100ebf29*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x100ebec2*/
return -1; /*0x100ebec7*/
}
}
