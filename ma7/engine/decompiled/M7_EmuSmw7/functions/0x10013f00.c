// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10013F00
// address: 0x10013f00
// end: 0x1001403e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10013F00(int a1, unsigned int a2, char a3)
{
int v3; // esi
CWnd *v4; // ecx
int v6; // eax
int v7; // ecx
int v8; // edi
int v9; // eax
int v10; // [esp-10h] [ebp-28h]
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
int v13; // [esp+10h] [ebp-8h]
unsigned int v14; // [esp+14h] [ebp-4h]

v3 = 0; /*0x10013f07*/
v11 = 0; /*0x10013f09*/
v12 = 0; /*0x10013f0d*/
v13 = 0; /*0x10013f11*/
v14 = 0; /*0x10013f15*/
sub_10027E70(); /*0x10013f19*/
if ( byte_10767140 != 0 ) /*0x10013f25*/
{
if ( a3 != 0 || a1 == 0 || a2 < 0x800 || (a2 & 3) != 0 ) /*0x10013f7d*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1001402c*/
return -2; /*0x10014034*/
}
else
{
if ( (_BYTE)word_10767164 != 0 ) /*0x10013f8a*/
goto LABEL_8; /*0x10013f8a*/
v4 = (CWnd *)dword_10767988; /*0x10013f9e*/
v6 = 0; /*0x10013fa4*/
if ( dword_10767988 == 0 ) /*0x10013fa8*/
{
v3 = 1; /*0x10013faa*/
v6 = 1; /*0x10013faf*/
}
if ( v6 != 1 ) /*0x10013fb4*/
{
LABEL_8:
CWnd::UnlockRenderTarget(this: v4); /*0x10013f8c*/
return -3; /*0x10013f94*/
}
else
{
v10 = dword_10295948[v3]; /*0x10013fc2*/
v11 = 0; /*0x10013fc3*/
v12 = 0; /*0x10013fc7*/
v13 = a1; /*0x10013fcb*/
v14 = a2; /*0x10013fcf*/
v8 = sub_10023530(a1: v10, a2: (int)&v11); /*0x10013fd8*/
if ( v8 >= 0 ) /*0x10013fdf*/
{
v9 = 9 * v3; /*0x10013fe4*/
v7 = 20; /*0x10013fe7*/
dword_1076795C[v9] = 20; /*0x10013fec*/
dword_10767960[v9] = v3; /*0x10013ff2*/
dword_10767964[v9] = 1; /*0x10013ff8*/
dword_1076796C[v9] = a1; /*0x10014002*/
dword_10767970[v9] = a2; /*0x10014008*/
dword_10767208[v3] = 20; /*0x1001400e*/
LOBYTE(word_10767164) = word_10767164 + 1; /*0x10014015*/
v8 = v3; /*0x1001401b*/
}
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1001401d*/
return v8; /*0x10014024*/
}
}
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10013f27*/
return -8; /*0x10013f2d*/
}
}
