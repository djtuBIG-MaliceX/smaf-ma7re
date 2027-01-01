// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087A10
// address: 0x10087a10
// end: 0x10087af0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087A10(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x10087a13*/
if ( byte_1076F418 == 0 ) /*0x10087a1f*/
goto LABEL_2; /*0x10087a1f*/
if ( a1 == 1 ) /*0x10087a35*/
{
if ( dword_1076F7E8 != 1 ) /*0x10087a52*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10087a21*/
return -8; /*0x10087a2e*/
}
v7[2] = dword_1076F7F0; /*0x10087a7a*/
v7[0] = a2 & 0xFF00; /*0x10087a83*/
v7[1] = 8; /*0x10087a8f*/
v7[3] = dword_1076F7F4; /*0x10087a97*/
v7[4] = sub_10086D90; /*0x10087a9b*/
v7[5] = 0; /*0x10087aa3*/
v7[6] = 0; /*0x10087aab*/
v6 = sub_10095D90(a1: 768, a2: (int)v7); /*0x10087ab8*/
if ( v6 >= 0 ) /*0x10087abf*/
{
v5 = a3; /*0x10087ac1*/
off_1076F7EC = (int (*)())a3; /*0x10087ac5*/
dword_1076F7E8 = 2; /*0x10087acb*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x10087ad5*/
return v6; /*0x10087ada*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10087ae2*/
return -2; /*0x10087ae7*/
}
}
