// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD710
// address: 0x101bd710
// end: 0x101bd7f8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101BD710(int a1, __int16 a2, CWnd *a3)
{
CWnd *v3; // ecx
CWnd *v5; // ecx
int v6; // edi
_DWORD v7[7]; // [esp+0h] [ebp-1Ch] BYREF

sub_10027E70(); /*0x101bd713*/
if ( byte_10787CA0 == 0 ) /*0x101bd71f*/
goto LABEL_2; /*0x101bd71f*/
if ( a1 != 1 || a2 != 0 ) /*0x101bd74a*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101bd7ea*/
return -2; /*0x101bd7ef*/
}
else
{
if ( dword_107884E8 != 1 ) /*0x101bd75e*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x101bd721*/
return -8; /*0x101bd72e*/
}
v7[3] = dword_107884F4; /*0x101bd782*/
v7[2] = dword_107884F0; /*0x101bd78b*/
v7[1] = 0; /*0x101bd797*/
v7[0] = 0; /*0x101bd79f*/
v7[4] = sub_101BC6F0; /*0x101bd7a7*/
v7[5] = 0; /*0x101bd7af*/
v7[6] = &dword_107884F8; /*0x101bd7b7*/
v6 = sub_101CB950(a1: 1792, a2: (int)v7); /*0x101bd7c0*/
if ( v6 >= 0 ) /*0x101bd7c7*/
{
v5 = a3; /*0x101bd7c9*/
off_107884EC = (int (*)())a3; /*0x101bd7cd*/
dword_107884E8 = 2; /*0x101bd7d3*/
}
CWnd::UnlockRenderTarget(this: v5); /*0x101bd7dd*/
return v6; /*0x101bd7e2*/
}
}
