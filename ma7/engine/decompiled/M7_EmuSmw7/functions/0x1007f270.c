// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007F270
// address: 0x1007f270
// end: 0x1007f389
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007F270(CWnd *a1)
{
CWnd *v1; // ecx
int *v3; // eax
int *v4; // eax
int *v5; // eax

sub_10027E70(); /*0x1007f270*/
if ( byte_1076F418 != 0 ) /*0x1007f27e*/
{
if ( a1 != nullptr && (unsigned int)a1 <= 2 ) /*0x1007f29b*/
{
v3 = &dword_1076F534; /*0x1007f2a1*/
while ( *v3 == 0 ) /*0x1007f2a8*/
{
v3 += 11; /*0x1007f2ae*/
if ( (int)v3 > (int)&dword_1076F6C0 ) /*0x1007f2b6*/
{
v4 = &dword_1076F6EC; /*0x1007f2b8*/
while ( *v4 == 1 ) /*0x1007f2c3*/
{
v4 += 8; /*0x1007f2c9*/
if ( (int)v4 > (int)&dword_1076F76C ) /*0x1007f2d1*/
{
v5 = &dword_1076F78C; /*0x1007f2d3*/
while ( *v5 == 0 ) /*0x1007f2da*/
{
v5 += 7; /*0x1007f2e0*/
if ( (int)v5 > (int)&dword_1076F7A8 ) /*0x1007f2e8*/
{
dword_1076F41C = a1; /*0x1007f2ef*/
dword_1076F6F4 = 100; /*0x1007f2fa*/
dword_1076F6F8 = 64; /*0x1007f300*/
dword_1076F6FC = 0; /*0x1007f305*/
dword_1076F700 = 0; /*0x1007f30b*/
dword_1076F714 = 100; /*0x1007f311*/
dword_1076F718 = 64; /*0x1007f317*/
dword_1076F71C = 0; /*0x1007f31c*/
dword_1076F720 = 0; /*0x1007f322*/
dword_1076F734 = 100; /*0x1007f328*/
dword_1076F738 = 64; /*0x1007f32e*/
dword_1076F73C = 0; /*0x1007f333*/
dword_1076F740 = 0; /*0x1007f339*/
dword_1076F754 = 100; /*0x1007f33f*/
dword_1076F758 = 64; /*0x1007f345*/
dword_1076F75C = 0; /*0x1007f34a*/
dword_1076F760 = 0; /*0x1007f350*/
dword_1076F774 = 100; /*0x1007f356*/
dword_1076F778 = 64; /*0x1007f35c*/
dword_1076F77C = 0; /*0x1007f361*/
dword_1076F780 = 0; /*0x1007f367*/
CWnd::UnlockRenderTarget(this: (CWnd *)0x64); /*0x1007f36d*/
return 0; /*0x1007f374*/
}
}
goto LABEL_15; /*0x1007f2da*/
}
}
break; /*0x1007f2c3*/
}
}
LABEL_15:
CWnd::UnlockRenderTarget(this: a1); /*0x1007f375*/
return -1; /*0x1007f37a*/
}
else
{
CWnd::UnlockRenderTarget(this: a1); /*0x1007f37e*/
return -2; /*0x1007f383*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x1007f280*/
return -8; /*0x1007f285*/
}
}
