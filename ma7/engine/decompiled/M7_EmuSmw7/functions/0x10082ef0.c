// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10082EF0
// address: 0x10082ef0
// end: 0x10083126
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10082EF0(int a1)
{
int v1; // ebp
CWnd *v2; // ecx
int v4; // esi
char *v5; // ebp
int v6; // eax
int *v7; // ebp
CWnd *v8; // ecx
int v9; // edi
CWnd **v10; // eax
unsigned int v11; // eax
int v12; // eax
CWnd *v13; // [esp+8h] [ebp-14h] BYREF
int v14; // [esp+Ch] [ebp-10h]
CWnd *v15; // [esp+10h] [ebp-Ch]
int v16; // [esp+14h] [ebp-8h]
int v17; // [esp+18h] [ebp-4h]

v1 = dword_1076F508; /*0x10082ef9*/
v13 = nullptr; /*0x10082f02*/
v14 = dword_1076F510; /*0x10082f06*/
sub_10027E70(); /*0x10082f0a*/
if ( byte_1076F418 == 0 ) /*0x10082f16*/
goto LABEL_2; /*0x10082f16*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x10082f2f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10082f31*/
return -1; /*0x10082f3e*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x10082f4f*/
{
if ( dword_1076F534[11 * a1] != 4 ) /*0x10082f5f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10082f18*/
return -8; /*0x10082f27*/
}
v2 = (CWnd *)dword_1076F530[11 * a1]; /*0x10082f72*/
v4 = dword_1076F52C[11 * a1]; /*0x10082f79*/
v15 = v2; /*0x10082f82*/
v16 = 0; /*0x10082f86*/
v17 = 0; /*0x10082f8a*/
switch ( v4 ) /*0x10082f97*/
{
case 1: /*0x10082f97*/
case 16: /*0x10082f97*/
v9 = sub_1009A350(a1: dword_1076F420); /*0x10083078*/
v13 = (CWnd *)sub_1009A3D0(a1: dword_1076F420, a2: &loc_10100004, a3: 0); /*0x1008308a*/
break;
case 4: /*0x10082f97*/
case 5: /*0x10082f97*/
case 6: /*0x10082f97*/
case 7: /*0x10082f97*/
case 8: /*0x10082f97*/
case 12: /*0x10082f97*/
case 13: /*0x10082f97*/
case 14: /*0x10082f97*/
case 15: /*0x10082f97*/
v5 = (char *)v2 + 4 * v4 + v4; /*0x10082fc4*/
v6 = dword_10363A28[(_DWORD)v5]; /*0x10082fc6*/
v7 = &dword_10363A28[(_DWORD)v5]; /*0x10082fcd*/
v9 = sub_10095E60(a1: v6); /*0x10082fdc*/
if ( v9 < 0 ) /*0x10082fe3*/
goto LABEL_31; /*0x10082fe3*/
sub_10095DE0(a1: *v7, a2: 43, a3: 0, a4: (int)&v13); /*0x10082ff6*/
v10 = (CWnd **)dword_1076F538[11 * a1]; /*0x10082ffb*/
if ( v10 != nullptr ) /*0x10083006*/
{
v8 = v13; /*0x1008300c*/
*v10 = v13; /*0x10083010*/
}
break; /*0x10083012*/
case 10: /*0x10082f97*/
case 11: /*0x10082f97*/
v9 = sub_1009B0A0(a1: v1, a2: v14); /*0x10083033*/
if ( v9 < 0 ) /*0x1008303a*/
{
LABEL_31:
CWnd::UnlockRenderTarget(this: v8); /*0x10083106*/
return v9; /*0x10083114*/
}
if ( dword_1076F538[11 * a1] != 0 ) /*0x10083048*/
{
v11 = sub_1009B100(a1: v1, a2: v14, a3: 286326827, a4: 0); /*0x10083057*/
v8 = (CWnd *)dword_1076F538[11 * a1]; /*0x1008305c*/
v13 = (CWnd *)v11; /*0x10083062*/
*(_DWORD *)v8 = v11; /*0x10083066*/
}
break;
default:
goto LABEL_32;
}
if ( v9 >= 0 ) /*0x10083093*/
{
if ( v4 == 1 || v4 == 15 ) /*0x1008309d*/
{
sub_1007E520(); /*0x1008309f*/
if ( byte_1095A418 == 1 ) /*0x100830ab*/
{
v12 = sub_1007E430(a1: (unsigned int)v13); /*0x100830b1*/
if ( v12 >= 0 && (unsigned int)v13 < v12 ) /*0x100830be*/
{
v13 = (CWnd *)v12; /*0x100830c3*/
if ( v4 == 1 ) /*0x100830c7*/
sub_1009A270(a1: dword_1076F420, a2: v12); /*0x100830d1*/
else
sub_10095E10(a1: dword_10363A28[(_DWORD)v15 + 4 * v4 + v4], a2: v12); /*0x100830f2*/
}
v9 = 0; /*0x100830fa*/
}
}
dword_1076F534[11 * a1] = 3; /*0x100830fc*/
}
goto LABEL_31; /*0x100830fc*/
}
LABEL_32:
CWnd::UnlockRenderTarget(this: v2); /*0x10083115*/
return -2; /*0x10082f1d*/
}
