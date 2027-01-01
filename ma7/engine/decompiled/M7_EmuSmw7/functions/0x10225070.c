// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10225070
// address: 0x10225070
// end: 0x1022512e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10225070(int a1)
{
CWnd *v1; // ecx
int result; // eax
int v3; // eax
int v4; // esi

sub_10027E70(); /*0x10225071*/
if ( byte_1078FF78 != 0 && (v1 = dword_10790070, dword_10790070 == (CWnd *)1) ) /*0x1022508e*/
{
if ( a1 == 1 ) /*0x102250a0*/
{
switch ( (unsigned int)dword_10790068 ) /*0x102250c1*/
{
case 1u: /*0x102250c1*/
v3 = sub_1023EE80(a1: dword_1079007C); /*0x102250cf*/
goto LABEL_11; /*0x102250d7*/
case 0xAu: /*0x102250c1*/
case 0xBu: /*0x102250c1*/
v4 = 0; /*0x102250e8*/
goto LABEL_12; /*0x102250ea*/
case 0xCu: /*0x102250c1*/
v3 = sub_10099CE0(a1: dword_10791970); /*0x102250de*/
goto LABEL_11; /*0x102250e6*/
default:
v3 = sub_1023B570(a1: 2304); /*0x102250f2*/
LABEL_11:
v4 = v3; /*0x102250fa*/
if ( v3 >= 0 ) /*0x102250fe*/
{
LABEL_12:
dword_10790070 = nullptr; /*0x10225100*/
dword_10790068 = nullptr; /*0x10225106*/
dword_1079006C = 0; /*0x1022510c*/
dword_10790074 = 0; /*0x10225112*/
dword_10790078 = 0; /*0x10225118*/
dword_1079007C = 0; /*0x1022511e*/
}
CWnd::UnlockRenderTarget(this: v1); /*0x10225124*/
result = v4; /*0x10225129*/
break; /*0x10225129*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x102250a2*/
return -2; /*0x102250a7*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x10225090*/
return -8; /*0x10225095*/
}
return result; /*0x1022509a*/
}
