// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10082D90
// address: 0x10082d90
// end: 0x10082ecf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10082D90(int a1)
{
int v1; // ebx
int v2; // ebp
CWnd *v3; // ecx
int result; // eax
CWnd *v5; // ecx
int v6; // esi
int v7; // eax
CWnd *v8; // ecx
int v9; // ebx
int v10; // esi

v1 = dword_1076F508; /*0x10082d91*/
v2 = dword_1076F510; /*0x10082d98*/
sub_10027E70(); /*0x10082d9e*/
if ( byte_1076F418 == 0 ) /*0x10082daa*/
goto LABEL_2; /*0x10082daa*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x10082dc0*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10082dc2*/
return -1; /*0x10082dcc*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x10082ddd*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x10082ec1*/
return -2; /*0x10082ec8*/
}
if ( dword_1076F534[11 * a1] != 3 ) /*0x10082ded*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10082dac*/
return -8; /*0x10082db8*/
}
v5 = (CWnd *)dword_1076F530[11 * a1]; /*0x10082dfd*/
v6 = dword_1076F52C[11 * a1]; /*0x10082e04*/
dword_1076F534[11 * a1] = 4; /*0x10082e0d*/
if ( v6 == 1 || v6 == 16 ) /*0x10082e1c*/
{
v7 = sub_1009A310(a1: dword_1076F420); /*0x10082e84*/
LABEL_17:
v9 = v7; /*0x10082e8c*/
if ( v7 >= 0 ) /*0x10082e90*/
{
v10 = v6 - 1; /*0x10082ea8*/
if ( v10 == 0 || v10 == 14 ) /*0x10082eae*/
sub_1007E4B0(); /*0x10082eb0*/
CWnd::UnlockRenderTarget(this: v8); /*0x10082eb5*/
return v9; /*0x10082ebd*/
}
else
{
dword_1076F534[11 * a1] = 3; /*0x10082e92*/
CWnd::UnlockRenderTarget(this: v8); /*0x10082e9c*/
return v9; /*0x10082ea4*/
}
}
if ( v6 == 10 || v6 == 11 ) /*0x10082e26*/
{
v7 = sub_1009B000(a1: v1, a2: v2); /*0x10082e74*/
goto LABEL_17; /*0x10082e7c*/
}
switch ( v6 ) /*0x10082e37*/
{
case 4: /*0x10082e37*/
case 5: /*0x10082e37*/
case 6: /*0x10082e37*/
case 7: /*0x10082e37*/
case 8: /*0x10082e37*/
case 12: /*0x10082e37*/
case 13: /*0x10082e37*/
case 14: /*0x10082e37*/
case 15: /*0x10082e37*/
v7 = sub_10095E40(a1: dword_10363A28[(_DWORD)v5 + 4 * v6 + v6]); /*0x10082e4d*/
goto LABEL_17; /*0x10082e55*/
default:
dword_1076F534[11 * a1] = 3; /*0x10082e5c*/
CWnd::UnlockRenderTarget(this: v5); /*0x10082e66*/
result = -2; /*0x10082e6e*/
break; /*0x10082e71*/
}
return result; /*0x10082db1*/
}
