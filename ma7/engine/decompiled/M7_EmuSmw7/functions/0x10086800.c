// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10086800
// address: 0x10086800
// end: 0x100868c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10086800(int a1)
{
CWnd *v1; // ecx
CWnd *v3; // ecx
int v4; // ebp

sub_10027E70(); /*0x10086801*/
if ( byte_1076F418 == 0 ) /*0x1008680f*/
goto LABEL_2; /*0x1008680f*/
if ( a1 == 1 ) /*0x10086824*/
{
if ( dword_1076FC60 != 1 ) /*0x10086841*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v1); /*0x10086811*/
return -8; /*0x1008681c*/
}
v4 = sub_10095D20(a1: 1792); /*0x10086860*/
if ( v4 >= 0 ) /*0x10086867*/
{
dword_1076FC58 = 0; /*0x10086869*/
dword_1076FC5C = 0; /*0x1008686f*/
dword_1076FC60 = 0; /*0x10086875*/
dword_1076FC68 = 0; /*0x1008687b*/
dword_1076FC6C = 0; /*0x10086881*/
dword_1076FC70 = 2; /*0x10086887*/
dword_1076FC74 = 0; /*0x10086891*/
dword_1076FC78 = 8000; /*0x10086897*/
unk_1076F4E4 = 0; /*0x100868a1*/
LOBYTE(word_1076F43C) = word_1076F43C - 1; /*0x100868a8*/
}
CWnd::UnlockRenderTarget(this: v3); /*0x100868ae*/
return v4; /*0x100868b3*/
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100868ba*/
return -2; /*0x100868c0*/
}
}
