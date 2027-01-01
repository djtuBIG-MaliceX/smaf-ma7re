// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000FBF0
// address: 0x1000fbf0
// end: 0x1000fe36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000FBF0(int a1)
{
int v1; // ebp
int v2; // esi
int v3; // ecx
int v5; // ebx
int v6; // edi
CWnd *v7; // ecx
int v8; // esi
int v9; // ebp
int v10; // edi

v1 = dword_10767238; /*0x1000fbf2*/
v2 = dword_10767230; /*0x1000fbf9*/
sub_10027E70(); /*0x1000fbff*/
if ( byte_10767140 == 0 ) /*0x1000fc0b*/
goto LABEL_7; /*0x1000fc0b*/
v3 = 1; /*0x1000fc12*/
if ( dword_10767144 != (CWnd *)1 ) /*0x1000fc19*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1000fc1b*/
return -1; /*0x1000fc26*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x1000fc36*/
{
LABEL_29:
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1000fe28*/
return -2; /*0x1000fe2e*/
}
else
{
if ( dword_1076725C[11 * a1] != 1 ) /*0x1000fc49*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x1000fc4b*/
return -8; /*0x1000fc58*/
}
v5 = dword_10767258[11 * a1]; /*0x1000fc5a*/
v6 = dword_10767254[11 * a1]; /*0x1000fc61*/
switch ( v6 ) /*0x1000fc7a*/
{
case 1: /*0x1000fc7a*/
v8 = sub_100278D0(a1: dword_10767148); /*0x1000fc8d*/
v9 = 1; /*0x1000fc96*/
if ( v8 < 0 ) /*0x1000fc9b*/
goto LABEL_22; /*0x1000fc9b*/
dword_10767148 = 0; /*0x1000fca1*/
dword_1076714C = 0; /*0x1000fca6*/
break; /*0x1000fcab*/
case 4: /*0x1000fc7a*/
case 13: /*0x1000fc7a*/
goto LABEL_15;
case 5: /*0x1000fc7a*/
case 7: /*0x1000fc7a*/
case 8: /*0x1000fc7a*/
case 14: /*0x1000fc7a*/
v8 = sub_10023550(a1: dword_102957B8[4 * v6 + v6 + v5]); /*0x1000fd97*/
v9 = 2; /*0x1000fd99*/
break; /*0x1000fd9e*/
case 6: /*0x1000fc7a*/
v8 = sub_10023550(a1: dword_102957B8[4 * v6 + v6 + v5]); /*0x1000fde2*/
v9 = 3; /*0x1000fde4*/
break; /*0x1000fde9*/
case 10: /*0x1000fc7a*/
case 11: /*0x1000fc7a*/
v8 = sub_10028160(a1: v2, a2: v1); /*0x1000fdf5*/
v9 = 9; /*0x1000fdfc*/
if ( v8 < 0 ) /*0x1000fe01*/
goto LABEL_22; /*0x1000fe01*/
dword_10767238 = 0; /*0x1000fe07*/
break; /*0x1000fe11*/
case 12: /*0x1000fc7a*/
v8 = sub_10099CE0(a1: &unk_10767AA8); /*0x1000fdaa*/
if ( v8 >= 0 ) /*0x1000fdb1*/
LABEL_15:
v8 = sub_10023550(a1: dword_102957B8[4 * v6 + v6 + v5]); /*0x1000fd04*/
v9 = 1; /*0x1000fd1d*/
break; /*0x1000fd1d*/
case 15: /*0x1000fc7a*/
v8 = sub_10023550(a1: dword_102957B8[4 * v6 + v6 + v5]); /*0x1000fcea*/
v9 = 1; /*0x1000fcf1*/
if ( v8 < 0 ) /*0x1000fcf6*/
goto LABEL_22; /*0x1000fcf6*/
dword_10767154 = 0; /*0x1000fcf8*/
break; /*0x1000fd02*/
case 16: /*0x1000fc7a*/
v8 = sub_100278D0(a1: dword_10767148); /*0x1000fcb9*/
v9 = 0; /*0x1000fcc0*/
if ( v8 < 0 ) /*0x1000fcc4*/
goto LABEL_22; /*0x1000fcc4*/
dword_10767148 = 0; /*0x1000fcca*/
dword_1076714C = 0; /*0x1000fccf*/
break; /*0x1000fcd4*/
default:
goto LABEL_29;
}
if ( v8 >= 0 ) /*0x1000fd24*/
{
v10 = v6 - 1; /*0x1000fd26*/
if ( v10 == 0 || v10 == 14 ) /*0x1000fd2c*/
sub_1000BA90(); /*0x1000fd2e*/
v7 = nullptr; /*0x1000fd37*/
dword_10767268[11 * a1] = 0; /*0x1000fd39*/
dword_1076726C[11 * a1] = 0; /*0x1000fd3f*/
dword_1076725C[11 * a1] = 0; /*0x1000fd45*/
--*((_BYTE *)&dword_1076715C + v9); /*0x1000fd4b*/
dword_10767168[4 * v9 + v9 + v5] = 0; /*0x1000fd56*/
dword_10767254[11 * a1] = 0; /*0x1000fd5d*/
dword_10767258[11 * a1] = 0; /*0x1000fd63*/
*(&off_1076727C + 11 * a1) = nullsub_1; /*0x1000fd69*/
}
LABEL_22:
CWnd::UnlockRenderTarget(this: v7); /*0x1000fd73*/
return v8; /*0x1000fd7a*/
}
}
