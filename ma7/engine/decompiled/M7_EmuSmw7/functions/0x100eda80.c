// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EDA80
// address: 0x100eda80
// end: 0x100edb47
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EDA80(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x100eda81*/
if ( byte_107776F0 == 0 ) /*0x100eda8f*/
goto LABEL_2; /*0x100eda8f*/
if ( a1 == 1 ) /*0x100edaa4*/
{
if ( dword_10777F38 != 1 ) /*0x100edac1*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x100eda91*/
return -8; /*0x100eda9c*/
}
v4 = sub_100FCFC0(a1: 1792); /*0x100edae0*/
if ( v4 >= 0 ) /*0x100edae7*/
{
dword_10777F30 = 0; /*0x100edae9*/
dword_10777F34 = 0; /*0x100edaef*/
dword_10777F38 = 0; /*0x100edaf5*/
dword_10777F40 = 0; /*0x100edafb*/
dword_10777F44 = 0; /*0x100edb01*/
dword_10777F48 = 2; /*0x100edb07*/
dword_10777F4C = 0; /*0x100edb11*/
dword_10777F50 = 8000; /*0x100edb17*/
unk_107777BC = 0; /*0x100edb21*/
LOBYTE(word_10777714) = word_10777714 - 1; /*0x100edb28*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100edb2e*/
return v4; /*0x100edb33*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100edb3a*/
return -2; /*0x100edb40*/
}
}
