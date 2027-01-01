// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022B3E0
// address: 0x1022b3e0
// end: 0x1022b4d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022B3E0(int a1, __int16 a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp
_DWORD v6[7]; // [esp+8h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x1022b3ea*/
if ( byte_1078FF78 == 0 ) /*0x1022b3f8*/
goto LABEL_2; /*0x1022b3f8*/
if ( a1 != 0 || a2 != 0 ) /*0x1022b420*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022b4c1*/
return -2; /*0x1022b4c7*/
}
else if ( BYTE2(dword_1078FF98) != 0 ) /*0x1022b42d*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022b42f*/
return -3; /*0x1022b435*/
}
else
{
if ( dword_10790640[1] != 0 ) /*0x1022b450*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x1022b3fa*/
return -8; /*0x1022b409*/
}
memset(v6, 0, sizeof(v6)); /*0x1022b475*/
v5 = sub_1023B5E0(a1: 1280, a2: (int)v6); /*0x1022b492*/
if ( v5 >= 0 ) /*0x1022b499*/
{
++BYTE2(dword_1078FF98); /*0x1022b49b*/
*(_DWORD *)algn_1079001C = 19; /*0x1022b4a1*/
dword_10790640[1] = 2; /*0x1022b4ac*/
}
CWnd::UnlockRenderTarget(this: v4); /*0x1022b4b2*/
return v5; /*0x1022b4b7*/
}
}
