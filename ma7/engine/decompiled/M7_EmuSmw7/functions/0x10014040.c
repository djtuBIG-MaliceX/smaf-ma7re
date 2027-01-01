// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10014040
// address: 0x10014040
// end: 0x10014107
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10014040(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10014041*/
if ( byte_10767140 == 0 ) /*0x1001404f*/
goto LABEL_2; /*0x1001404f*/
if ( a1 == 1 ) /*0x10014064*/
{
if ( dword_10767988 != 1 ) /*0x10014081*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10014051*/
return -8; /*0x1001405c*/
}
v4 = sub_10023550(a1: 1792); /*0x100140a0*/
if ( v4 >= 0 ) /*0x100140a7*/
{
dword_10767980 = 0; /*0x100140a9*/
dword_10767984 = 0; /*0x100140af*/
dword_10767988 = 0; /*0x100140b5*/
dword_10767990 = 0; /*0x100140bb*/
dword_10767994 = 0; /*0x100140c1*/
dword_10767998 = 2; /*0x100140c7*/
dword_1076799C = 0; /*0x100140d1*/
dword_107679A0 = 8000; /*0x100140d7*/
unk_1076720C = 0; /*0x100140e1*/
LOBYTE(word_10767164) = word_10767164 - 1; /*0x100140e8*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100140ee*/
return v4; /*0x100140f3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100140fa*/
return -2; /*0x10014100*/
}
}
