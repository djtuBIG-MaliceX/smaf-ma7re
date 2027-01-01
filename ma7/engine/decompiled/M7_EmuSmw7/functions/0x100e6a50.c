// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E6A50
// address: 0x100e6a50
// end: 0x100e6b0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E6A50(int a1)
{
CWnd *v1; // ecx
int result; // eax
int v3; // eax
int v4; // esi

sub_10027E70(); /*0x100e6a51*/
if ( byte_107776F0 != 0 && (v1 = dword_107777F4, dword_107777F4 == (CWnd *)1) ) /*0x100e6a6e*/
{
if ( a1 == 1 ) /*0x100e6a80*/
{
switch ( (unsigned int)dword_107777EC ) /*0x100e6aa1*/
{
case 1u: /*0x100e6aa1*/
v3 = sub_101013D0(a1: dword_10777800); /*0x100e6aaf*/
goto LABEL_11; /*0x100e6ab7*/
case 0xAu: /*0x100e6aa1*/
case 0xBu: /*0x100e6aa1*/
v4 = 0; /*0x100e6ac8*/
goto LABEL_12; /*0x100e6aca*/
case 0xCu: /*0x100e6aa1*/
v3 = sub_10099CE0(a1: dword_107790F4); /*0x100e6abe*/
goto LABEL_11; /*0x100e6ac6*/
default:
v3 = sub_100FCFC0(a1: 2304); /*0x100e6ad2*/
LABEL_11:
v4 = v3; /*0x100e6ada*/
if ( v3 >= 0 ) /*0x100e6ade*/
{
LABEL_12:
dword_107777F4 = nullptr; /*0x100e6ae0*/
dword_107777EC = nullptr; /*0x100e6ae6*/
dword_107777F0 = 0; /*0x100e6aec*/
dword_107777F8 = 0; /*0x100e6af2*/
dword_107777FC = 0; /*0x100e6af8*/
dword_10777800 = 0; /*0x100e6afe*/
}
CWnd::UnlockRenderTarget(this: v1); /*0x100e6b04*/
result = v4; /*0x100e6b09*/
break; /*0x100e6b09*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100e6a82*/
return -2; /*0x100e6a87*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x100e6a70*/
return -8; /*0x100e6a75*/
}
return result; /*0x100e6a7a*/
}
