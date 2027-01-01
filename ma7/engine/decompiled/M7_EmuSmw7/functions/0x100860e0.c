// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100860E0
// address: 0x100860e0
// end: 0x100861d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100860E0(int a1, __int16 a2)
{
CWnd *v2; // ecx
CWnd *v4; // ecx
int v5; // ebp
_DWORD v6[7]; // [esp+8h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x100860ea*/
if ( byte_1076F418 == 0 ) /*0x100860f8*/
goto LABEL_2; /*0x100860f8*/
if ( a1 != 0 || a2 != 0 ) /*0x10086120*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100861c1*/
return -2; /*0x100861c7*/
}
else if ( BYTE2(dword_1076F438) != 0 ) /*0x1008612d*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1008612f*/
return -3; /*0x10086135*/
}
else
{
if ( dword_1076FAEC[1] != 0 ) /*0x10086150*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x100860fa*/
return -8; /*0x10086109*/
}
memset(v6, 0, sizeof(v6)); /*0x10086175*/
v5 = sub_10095D90(a1: 1280, a2: (int)v6); /*0x10086192*/
if ( v5 >= 0 ) /*0x10086199*/
{
++BYTE2(dword_1076F438); /*0x1008619b*/
unk_1076F4BC = 19; /*0x100861a1*/
dword_1076FAEC[1] = 2; /*0x100861ac*/
}
CWnd::UnlockRenderTarget(this: v4); /*0x100861b2*/
return v5; /*0x100861b7*/
}
}
