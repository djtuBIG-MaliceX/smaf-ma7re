// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EEB90
// address: 0x100eeb90
// end: 0x100eec8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EEB90(int a1, CWnd *a2, int (*a3)())
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x100eeb93*/
if ( byte_107776F0 == 0 ) /*0x100eeb9f*/
goto LABEL_2; /*0x100eeb9f*/
if ( dword_107776F4 == (CWnd *)2 ) /*0x100eebb6*/
{
if ( a1 != 1 || (v3 = a2, a2 != nullptr) ) /*0x100eebdf*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eec7c*/
return -2; /*0x100eec81*/
}
else
{
if ( dword_10777A80 != 1 ) /*0x100eebf2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x100eeba1*/
return -8; /*0x100eebae*/
}
v7[2] = dword_10777A88; /*0x100eec0f*/
v7[3] = dword_10777A8C; /*0x100eec18*/
v7[1] = 7; /*0x100eec25*/
v7[0] = 0; /*0x100eec2d*/
v7[4] = sub_100EE010; /*0x100eec35*/
v7[5] = 0; /*0x100eec3d*/
v7[6] = 0; /*0x100eec45*/
v6 = sub_100FD030(a1: 512, a2: (int)v7); /*0x100eec52*/
if ( v6 >= 0 ) /*0x100eec59*/
{
off_10777A84 = a3; /*0x100eec5f*/
dword_10777A80 = 2; /*0x100eec65*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x100eec6f*/
return v6; /*0x100eec74*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x100eebb8*/
return -1; /*0x100eebbd*/
}
}
