// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10227D80
// address: 0x10227d80
// end: 0x10227efa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10227D80(int a1)
{
int v1; // ecx
int v3; // edi
int *v4; // edi
_DWORD *v5; // eax
CWnd *v6; // ecx
int v7; // ebp
bool v8; // cc
int v9; // [esp+4h] [ebp-4h] BYREF

v9 = 0; /*0x10227d84*/
sub_10027E70(); /*0x10227d88*/
if ( byte_1078FF78 == 0 ) /*0x10227d93*/
goto LABEL_2; /*0x10227d93*/
v1 = 1; /*0x10227da7*/
if ( dword_1078FF7C != (CWnd *)1 ) /*0x10227dae*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10227db0*/
return -1; /*0x10227dba*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x10227dcb*/
{
if ( dword_10790088[11 * a1] <= 1 ) /*0x10227dda*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10227d95*/
return -8; /*0x10227da1*/
}
v3 = dword_10790080[11 * a1]; /*0x10227df2*/
if ( v3 != 1 && v3 != 16 ) /*0x10227e03*/
{
v1 = (unsigned __int8)byte_10227F04[v3 - 4]; /*0x10227e15*/
switch ( v3 ) /*0x10227e1c*/
{
case 4: /*0x10227e1c*/
case 5: /*0x10227e1c*/
case 6: /*0x10227e1c*/
case 7: /*0x10227e1c*/
case 8: /*0x10227e1c*/
case 12: /*0x10227e1c*/
case 13: /*0x10227e1c*/
case 14: /*0x10227e1c*/
case 15: /*0x10227e1c*/
v4 = &dword_10697DB8[4 * v3 + v3 + dword_10790084[11 * a1]]; /*0x10227e2f*/
sub_1023B6B0(a1: *v4); /*0x10227e38*/
sub_1023B630(a1: *v4, a2: 43, a3: 0, a4: (int)&v9); /*0x10227e48*/
v5 = (_DWORD *)dword_1079008C[11 * a1]; /*0x10227e4d*/
if ( v5 != nullptr ) /*0x10227e58*/
*v5 = v9; /*0x10227e5e*/
v7 = sub_1023B610(a1: *v4); /*0x10227e69*/
v8 = v7 < 0; /*0x10227e6e*/
goto LABEL_15; /*0x10227e6e*/
case 9: /*0x10227e1c*/
case 10: /*0x10227e1c*/
case 11: /*0x10227e1c*/
goto LABEL_21;
default:
v1 = v3 - 4; /*0xf1c00008*/
goto LABEL_21; /*0x10227eba*/
}
}
v7 = sub_1023EF30(a1: dword_1078FF80); /*0x10227ed2*/
v8 = v7 < 0; /*0x10227ed7*/
if ( v7 != 0 ) /*0x10227ed9*/
{
LABEL_15:
if ( v8 ) /*0x10227e70*/
{
LABEL_17:
CWnd::UnlockRenderTarget(this: v6); /*0x10227ea8*/
return v7; /*0x10227eb4*/
}
}
else if ( v3 == 16 ) /*0x10227ede*/
{
dword_1078FF90 = 100; /*0x10227ee0*/
}
dword_10790088[11 * a1] = 1; /*0x10227e72*/
dword_1079008C[11 * a1] = 0; /*0x10227e7c*/
*(&off_10790090 + 11 * a1) = sub_100E40C0; /*0x10227e82*/
dword_1079009C[11 * a1] = 0; /*0x10227e8c*/
dword_1078FF88 = -1; /*0x10227e92*/
dword_107900A0[11 * a1] = 0; /*0x10227e9c*/
dword_107900A4[11 * a1] = 0; /*0x10227ea2*/
goto LABEL_17; /*0x10227ea2*/
}
LABEL_21:
CWnd::UnlockRenderTarget(this: (CWnd *)v1); /*0x10227eec*/
return -2; /*0x10227d9f*/
}
