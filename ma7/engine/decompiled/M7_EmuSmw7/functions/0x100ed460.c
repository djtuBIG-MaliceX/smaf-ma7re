// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100ED460
// address: 0x100ed460
// end: 0x100ed541
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100ED460(int a1)
{
CWnd *v1; // ecx
int i; // ecx
int v4; // ebp
_DWORD *v5; // eax

sub_10027E70(); /*0x100ed467*/
if ( byte_107776F0 == 0 ) /*0x100ed475*/
goto LABEL_2; /*0x100ed475*/
if ( a1 != 0 ) /*0x100ed486*/
{
CWnd::UnlockRenderTarget(this: v1); /*0x100ed534*/
return -2; /*0x100ed53a*/
}
else
{
if ( dword_10777DC4[1] == 0 ) /*0x100ed4a4*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100ed477*/
return -8; /*0x100ed483*/
}
sub_100FD100(a1: 1280); /*0x100ed4be*/
v4 = sub_100FD060(a1: 1280); /*0x100ed4d1*/
if ( v4 >= 0 ) /*0x100ed4d8*/
{
v4 = sub_100FCFC0(a1: 1280); /*0x100ed4e8*/
if ( v4 >= 0 ) /*0x100ed4ef*/
{
--BYTE2(dword_10777710); /*0x100ed4f1*/
unk_10777794 = 0; /*0x100ed4f7*/
dword_10777DC4[1] = 0; /*0x100ed4fe*/
v5 = &dword_10777DC4[3]; /*0x100ed504*/
for ( i = 16; i != 0; --i ) /*0x100ed50a*/
{
*(v5 - 1) = 0; /*0x100ed514*/
*v5 = 1000; /*0x100ed517*/
v5[1] = 1000; /*0x100ed519*/
v5[2] = 0; /*0x100ed51c*/
v5[3] = 0; /*0x100ed51f*/
v5 += 5; /*0x100ed522*/
}
}
}
CWnd::UnlockRenderTarget(this: (CWnd *)i); /*0x100ed528*/
return v4; /*0x100ed52d*/
}
}
