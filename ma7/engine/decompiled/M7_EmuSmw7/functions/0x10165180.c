// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10165180
// address: 0x10165180
// end: 0x1016525b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10165180(int a1, unsigned int a2)
{
int v2; // ebx
CWnd **v4; // eax
CWnd *v5; // ecx
unsigned int v6; // edi
int v7; // esi
int v8; // esi
CWnd *v9; // ecx
CWnd *v10; // ecx

v2 = a1; /*0x10165181*/
if ( a1 == 0 ) /*0x10165187*/
return -2; /*0x10165189*/
sub_1014AC10(); /*0x10165190*/
v4 = (CWnd **)dword_109F5E44; /*0x10165195*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016519d*/
{
sub_100DF850(); /*0x101651a3*/
v4 = (CWnd **)dword_109F5E44; /*0x101651a8*/
}
v5 = (CWnd *)((char *)*v4 + 1); /*0x101651b3*/
*v4 = v5; /*0x101651b5*/
CWnd::UnlockRenderTarget(this: v5); /*0x101651b7*/
v6 = a2; /*0x101651bc*/
if ( a2 != 0 ) /*0x101651c2*/
{
while ( 1 ) /*0x101651cb*/
{
v7 = sub_1021E9F0(a1: 0); /*0x101651cb*/
if ( v7 != 0 ) /*0x101651d2*/
break; /*0x101651d2*/
v8 = 128; /*0x101651da*/
if ( v6 <= 0x80 ) /*0x101651df*/
v8 = v6; /*0x101651e1*/
sub_101ADEC0(a1: 3, a2: v2, a3: v8); /*0x101651e7*/
v2 += v8; /*0x101651ef*/
v6 -= v8; /*0x101651f1*/
if ( v6 == 0 ) /*0x101651f3*/
goto LABEL_10; /*0x101651f3*/
}
sub_1014AC10(); /*0x10165228*/
v10 = (CWnd *)dword_109F5E44; /*0x1016522d*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165237*/
--*(_DWORD *)dword_109F5E44; /*0x1016523a*/
if ( *(_DWORD *)v10 == 0 ) /*0x1016523f*/
sub_100DF850(); /*0x10165248*/
CWnd::UnlockRenderTarget(this: v10); /*0x10165250*/
return v7; /*0x10165256*/
}
else
{
LABEL_10:
sub_1014AC10(); /*0x101651f5*/
v9 = (CWnd *)dword_109F5E44; /*0x101651fa*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10165204*/
--*(_DWORD *)dword_109F5E44; /*0x10165207*/
if ( *(_DWORD *)v9 == 0 ) /*0x1016520c*/
sub_100DF850(); /*0x10165215*/
CWnd::UnlockRenderTarget(this: v9); /*0x1016521d*/
return 0; /*0x10165224*/
}
}
