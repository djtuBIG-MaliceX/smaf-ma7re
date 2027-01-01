// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10155100
// address: 0x10155100
// end: 0x101551c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10155100(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10155101*/
if ( byte_1077F9C8 == 0 ) /*0x1015510f*/
goto LABEL_2; /*0x1015510f*/
if ( a1 == 1 ) /*0x10155124*/
{
if ( dword_10780210 != 1 ) /*0x10155141*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10155111*/
return -8; /*0x1015511c*/
}
v4 = sub_101641A0(a1: 1792); /*0x10155160*/
if ( v4 >= 0 ) /*0x10155167*/
{
dword_10780208 = 0; /*0x10155169*/
dword_1078020C = 0; /*0x1015516f*/
dword_10780210 = 0; /*0x10155175*/
dword_10780218 = 0; /*0x1015517b*/
dword_1078021C = 0; /*0x10155181*/
dword_10780220 = 2; /*0x10155187*/
dword_10780224 = 0; /*0x10155191*/
dword_10780228 = 8000; /*0x10155197*/
unk_1077FA94 = 0; /*0x101551a1*/
LOBYTE(word_1077F9EC) = word_1077F9EC - 1; /*0x101551a8*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x101551ae*/
return v4; /*0x101551b3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101551ba*/
return -2; /*0x101551c0*/
}
}
