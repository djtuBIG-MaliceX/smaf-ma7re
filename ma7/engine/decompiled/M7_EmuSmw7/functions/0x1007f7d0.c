// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007F7D0
// address: 0x1007f7d0
// end: 0x1007f88e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007F7D0(int a1)
{
CWnd *v1; // ecx
int result; // eax
int v3; // eax
int v4; // esi

sub_10027E70(); /*0x1007f7d1*/
if ( byte_1076F418 != 0 && (v1 = dword_1076F51C, dword_1076F51C == (CWnd *)1) ) /*0x1007f7ee*/
{
if ( a1 == 1 ) /*0x1007f800*/
{
switch ( (unsigned int)dword_1076F514 ) /*0x1007f821*/
{
case 1u: /*0x1007f821*/
v3 = sub_1009A0B0(a1: dword_1076F528); /*0x1007f82f*/
goto LABEL_11; /*0x1007f837*/
case 0xAu: /*0x1007f821*/
case 0xBu: /*0x1007f821*/
v4 = 0; /*0x1007f848*/
goto LABEL_12; /*0x1007f84a*/
case 0xCu: /*0x1007f821*/
v3 = sub_10099CE0(a1: &unk_10770E1C); /*0x1007f83e*/
goto LABEL_11; /*0x1007f846*/
default:
v3 = sub_10095D20(a1: 2304); /*0x1007f852*/
LABEL_11:
v4 = v3; /*0x1007f85a*/
if ( v3 >= 0 ) /*0x1007f85e*/
{
LABEL_12:
dword_1076F51C = nullptr; /*0x1007f860*/
dword_1076F514 = nullptr; /*0x1007f866*/
dword_1076F518 = 0; /*0x1007f86c*/
dword_1076F520 = 0; /*0x1007f872*/
dword_1076F524 = 0; /*0x1007f878*/
dword_1076F528 = 0; /*0x1007f87e*/
}
CWnd::UnlockRenderTarget(this: v1); /*0x1007f884*/
result = v4; /*0x1007f889*/
break; /*0x1007f889*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1007f802*/
return -2; /*0x1007f807*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1007f7f0*/
return -8; /*0x1007f7f5*/
}
return result; /*0x1007f7fa*/
}
