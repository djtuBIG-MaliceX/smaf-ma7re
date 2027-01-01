// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10082670
// address: 0x10082670
// end: 0x10082869
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10082670(int a1)
{
int v1; // ebx
int v2; // ebp
CWnd *v3; // ecx
int v5; // edi
char *v6; // ebp
int v7; // ecx
int *v8; // ebp
_DWORD *v9; // eax
int v10; // eax
CWnd *v11; // ecx
int v12; // ebp
bool v13; // cc
int v14; // edi
int v15; // [esp+8h] [ebp-4h] BYREF

v1 = dword_1076F510; /*0x10082672*/
v2 = dword_1076F508; /*0x10082679*/
v15 = 0; /*0x1008267f*/
sub_10027E70(); /*0x10082687*/
if ( byte_1076F418 == 0 ) /*0x10082693*/
goto LABEL_2; /*0x10082693*/
v3 = dword_1076F41C; /*0x100826a3*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x100826b0*/
{
CWnd::UnlockRenderTarget(this: dword_1076F41C); /*0x100826b2*/
return -1; /*0x100826bd*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100826ce*/
{
if ( dword_1076F534[11 * a1] <= 1 ) /*0x100826dd*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10082695*/
return -8; /*0x100826a2*/
}
v3 = (CWnd *)dword_1076F530[11 * a1]; /*0x100826ee*/
v5 = dword_1076F52C[11 * a1]; /*0x100826f5*/
switch ( v5 ) /*0x10082706*/
{
case 1: /*0x10082706*/
case 16: /*0x10082706*/
v12 = sub_1009A160(a1: dword_1076F420); /*0x10082835*/
v13 = v12 < 0; /*0x1008283a*/
if ( v12 == 0 ) /*0x1008283c*/
{
if ( v5 == 16 ) /*0x10082845*/
dword_1076F430 = 100; /*0x1008284b*/
goto LABEL_18; /*0x10082855*/
}
break;
case 4: /*0x10082706*/
case 5: /*0x10082706*/
case 6: /*0x10082706*/
case 7: /*0x10082706*/
case 8: /*0x10082706*/
case 12: /*0x10082706*/
case 13: /*0x10082706*/
case 14: /*0x10082706*/
case 15: /*0x10082706*/
v6 = (char *)v3 + 4 * v5 + v5; /*0x1008273b*/
v7 = dword_10363A28[(_DWORD)v6]; /*0x1008273d*/
v8 = &dword_10363A28[(_DWORD)v6]; /*0x10082744*/
sub_10095E60(a1: v7); /*0x1008274e*/
sub_10095DE0(a1: *v8, a2: 43, a3: 0, a4: (int)&v15); /*0x10082760*/
v9 = (_DWORD *)dword_1076F538[11 * a1]; /*0x10082765*/
if ( v9 != nullptr ) /*0x10082770*/
*v9 = v15; /*0x10082776*/
v10 = sub_10095DC0(a1: *v8); /*0x1008277e*/
goto LABEL_16; /*0x1008277e*/
case 10: /*0x10082706*/
case 11: /*0x10082706*/
sub_1009B0A0(a1: v2, a2: v1); /*0x100827f2*/
if ( dword_1076F538[11 * a1] != 0 ) /*0x10082802*/
*(_DWORD *)dword_1076F538[11 * a1] = sub_1009B100(a1: v2, a2: v1, a3: 286326827, a4: 0); /*0x1008281b*/
v10 = sub_1009AD00(a1: v2, a2: v1); /*0x1008281f*/
LABEL_16:
v12 = v10; /*0x10082783*/
v13 = v10 < 0; /*0x10082788*/
break;
default:
goto LABEL_29;
}
if ( v13 ) /*0x1008278a*/
{
LABEL_22:
CWnd::UnlockRenderTarget(this: v11); /*0x100827d1*/
return v12; /*0x100827dd*/
}
LABEL_18:
v14 = v5 - 1; /*0x1008278c*/
if ( v14 == 0 || v14 == 14 ) /*0x10082792*/
sub_1007E2D0(); /*0x10082794*/
dword_1076F534[11 * a1] = 1; /*0x1008279b*/
dword_1076F538[11 * a1] = 0; /*0x100827a5*/
*(&off_1076F53C + 11 * a1) = sub_100E40C0; /*0x100827ab*/
dword_1076F548[11 * a1] = 0; /*0x100827b5*/
dword_1076F428 = -1; /*0x100827bb*/
dword_1076F54C[11 * a1] = 0; /*0x100827c5*/
dword_1076F550[11 * a1] = 0; /*0x100827cb*/
goto LABEL_22; /*0x100827cb*/
}
LABEL_29:
CWnd::UnlockRenderTarget(this: v3); /*0x1008285a*/
return -2; /*0x1008269a*/
}
