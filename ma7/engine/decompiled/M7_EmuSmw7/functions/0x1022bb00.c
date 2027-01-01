// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022BB00
// address: 0x1022bb00
// end: 0x1022bbc7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022BB00(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x1022bb01*/
if ( byte_1078FF78 == 0 ) /*0x1022bb0f*/
goto LABEL_2; /*0x1022bb0f*/
if ( a1 == 1 ) /*0x1022bb24*/
{
if ( dword_107907B4 != 1 ) /*0x1022bb41*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x1022bb11*/
return -8; /*0x1022bb1c*/
}
v4 = sub_1023B570(a1: 1792); /*0x1022bb60*/
if ( v4 >= 0 ) /*0x1022bb67*/
{
dword_107907AC = 0; /*0x1022bb69*/
dword_107907B0 = 0; /*0x1022bb6f*/
dword_107907B4 = 0; /*0x1022bb75*/
dword_107907BC = 0; /*0x1022bb7b*/
dword_107907C0 = 0; /*0x1022bb81*/
dword_107907C4 = 2; /*0x1022bb87*/
dword_107907C8 = 0; /*0x1022bb91*/
dword_107907CC = 8000; /*0x1022bb97*/
unk_10790044 = 0; /*0x1022bba1*/
LOBYTE(word_1078FF9C) = word_1078FF9C - 1; /*0x1022bba8*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x1022bbae*/
return v4; /*0x1022bbb3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1022bbba*/
return -2; /*0x1022bbc0*/
}
}
