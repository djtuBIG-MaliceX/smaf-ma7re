// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096E60
// address: 0x10096e60
// end: 0x10096f7d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10096E60(unsigned int a1)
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

if ( a1 > 0x13FFF ) /*0x10096e69*/
return -2; /*0x10096e6b*/
if ( a1 >= 0x80 ) /*0x10096e7a*/
{
if ( a1 >= 0x4000 ) /*0x10096e92*/
{
v4 = (a1 >> 7) & 0x7F; /*0x10096ebb*/
v5 = (a1 >> 14) | 0x80; /*0x10096ec1*/
LOBYTE(a1) = a1 & 0x7F; /*0x10096ec3*/
BYTE1(a1) = v4; /*0x10096ec7*/
BYTE2(a1) = v5; /*0x10096ecb*/
HIBYTE(a1) = 0x80; /*0x10096ecf*/
v2 = 4; /*0x10096ed3*/
}
else
{
v3 = (a1 >> 7) | 0x80; /*0x10096e9c*/
LOBYTE(a1) = a1 & 0x7F; /*0x10096e9e*/
BYTE1(a1) = v3; /*0x10096ea2*/
BYTE2(a1) = 0x80; /*0x10096ea6*/
v2 = 3; /*0x10096eaa*/
}
}
else
{
LOBYTE(a1) = a1 | 0x80; /*0x10096e7e*/
BYTE1(a1) = 0x80; /*0x10096e82*/
v2 = 2; /*0x10096e86*/
}
sub_1014AC10(); /*0x10096ed8*/
v7 = (_DWORD *)dword_10975974; /*0x10096edd*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10096ee5*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10096eeb*/
v7 = (_DWORD *)dword_10975974; /*0x10096ef0*/
}
++*v7; /*0x10096ef9*/
CWnd::UnlockRenderTarget(this: v6); /*0x10096efb*/
v8 = sub_1021E9F0(a1: 0); /*0x10096f07*/
if ( v8 != 0 ) /*0x10096f0e*/
{
sub_1014AC10(); /*0x10096f10*/
v9 = (CWnd *)dword_10975974; /*0x10096f15*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10096f1f*/
--*(_DWORD *)dword_10975974; /*0x10096f22*/
if ( *(_DWORD *)v9 == 0 ) /*0x10096f27*/
sub_100DF850(a1: 0, a2: 128); /*0x10096f2c*/
CWnd::UnlockRenderTarget(this: v9); /*0x10096f34*/
return v8; /*0x10096f39*/
}
else
{
sub_101ADEC0(a1: 10, a2: &a1, a3: v2); /*0x10096f47*/
v10 = sub_10146ED0(); /*0x10096f54*/
if ( v10 != 0 ) /*0x10096f58*/
{
sub_10096BA0(); /*0x10096f5a*/
return v10; /*0x10096f60*/
}
else
{
v11 = sub_1021E9D0(a1: 3); /*0x10096f6f*/
sub_10096BA0(); /*0x10096f71*/
return v11; /*0x10096f78*/
}
}
}
