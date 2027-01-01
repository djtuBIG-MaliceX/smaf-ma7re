// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD370
// address: 0x101bd370
// end: 0x101bd450
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BD370(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x101bd373*/
if ( byte_10787CA0 == 0 ) /*0x101bd37f*/
goto LABEL_2; /*0x101bd37f*/
if ( a1 == 1 ) /*0x101bd395*/
{
if ( dword_10788070 != 1 ) /*0x101bd3b2*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101bd381*/
return -8; /*0x101bd38e*/
}
v7[2] = dword_10788078; /*0x101bd3da*/
v7[0] = a2 & 0xFF00; /*0x101bd3e3*/
v7[1] = 8; /*0x101bd3ef*/
v7[3] = dword_1078807C; /*0x101bd3f7*/
v7[4] = sub_101BC6F0; /*0x101bd3fb*/
v7[5] = 0; /*0x101bd403*/
v7[6] = 0; /*0x101bd40b*/
v6 = sub_101CB950(a1: 768, a2: (int)v7); /*0x101bd418*/
if ( v6 >= 0 ) /*0x101bd41f*/
{
v5 = a3; /*0x101bd421*/
off_10788074 = (int (*)())a3; /*0x101bd425*/
dword_10788070 = 2; /*0x101bd42b*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x101bd435*/
return v6; /*0x101bd43a*/
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bd442*/
return -2; /*0x101bd447*/
}
}
