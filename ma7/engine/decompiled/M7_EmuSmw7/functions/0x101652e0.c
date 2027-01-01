// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101652E0
// address: 0x101652e0
// end: 0x101653fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101652E0(unsigned int a1)
{
int v2; // esi
char v3; // al
char v4; // cl
char v5; // al
CWnd *v6; // ecx
_DWORD *v7; // eax
int v8; // edi
CWnd *v9; // ecx
int v10; // esi
unsigned __int8 v11; // bl

if ( a1 > 0x13FFF ) /*0x101652e9*/
return -2; /*0x101652eb*/
if ( a1 >= 0x80 ) /*0x101652fa*/
{
if ( a1 >= 0x4000 ) /*0x10165312*/
{
v4 = (a1 >> 7) & 0x7F; /*0x1016533b*/
v5 = (a1 >> 14) | 0x80; /*0x10165341*/
LOBYTE(a1) = a1 & 0x7F; /*0x10165343*/
BYTE1(a1) = v4; /*0x10165347*/
BYTE2(a1) = v5; /*0x1016534b*/
HIBYTE(a1) = 0x80; /*0x1016534f*/
v2 = 4; /*0x10165353*/
}
else
{
v3 = (a1 >> 7) | 0x80; /*0x1016531c*/
LOBYTE(a1) = a1 & 0x7F; /*0x1016531e*/
BYTE1(a1) = v3; /*0x10165322*/
BYTE2(a1) = 0x80; /*0x10165326*/
v2 = 3; /*0x1016532a*/
}
}
else
{
LOBYTE(a1) = a1 | 0x80; /*0x101652fe*/
BYTE1(a1) = 0x80; /*0x10165302*/
v2 = 2; /*0x10165306*/
}
sub_1014AC10(); /*0x10165358*/
v7 = (_DWORD *)dword_109F5E44; /*0x1016535d*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x10165365*/
{
sub_100DF850(); /*0x1016536b*/
v7 = (_DWORD *)dword_109F5E44; /*0x10165370*/
}
++*v7; /*0x10165379*/
CWnd::UnlockRenderTarget(this: v6); /*0x1016537b*/
v8 = sub_1021E9F0(a1: 0); /*0x10165387*/
if ( v8 != 0 ) /*0x1016538e*/
{
sub_1014AC10(); /*0x10165390*/
v9 = (CWnd *)dword_109F5E44; /*0x10165395*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x1016539f*/
--*(_DWORD *)dword_109F5E44; /*0x101653a2*/
if ( *(_DWORD *)v9 == 0 ) /*0x101653a7*/
sub_100DF850(); /*0x101653ac*/
CWnd::UnlockRenderTarget(this: v9); /*0x101653b4*/
return v8; /*0x101653b9*/
}
else
{
sub_101ADEC0(a1: 10, a2: &a1, a3: v2); /*0x101653c7*/
v10 = sub_10146ED0(); /*0x101653d4*/
if ( v10 != 0 ) /*0x101653d8*/
{
sub_10165020(); /*0x101653da*/
return v10; /*0x101653e0*/
}
else
{
v11 = sub_1021E9D0(a1: 3); /*0x101653ef*/
sub_10165020(); /*0x101653f1*/
return v11; /*0x101653f8*/
}
}
}
