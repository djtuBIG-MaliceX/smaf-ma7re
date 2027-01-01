// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10150CB0
// address: 0x10150cb0
// end: 0x10150ef6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10150CB0(int a1)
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

v1 = dword_1077FAC0; /*0x10150cb2*/
v2 = dword_1077FAB8; /*0x10150cb9*/
sub_10027E70(); /*0x10150cbf*/
if ( byte_1077F9C8 == 0 ) /*0x10150ccb*/
goto LABEL_7; /*0x10150ccb*/
v3 = 1; /*0x10150cd2*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x10150cd9*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10150cdb*/
return -1; /*0x10150ce6*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x10150cf6*/
{
LABEL_29:
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10150ee8*/
return -2; /*0x10150eee*/
}
else
{
if ( dword_1077FAE4[11 * a1] != 1 ) /*0x10150d09*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: (CWnd *)v3); /*0x10150d0b*/
return -8; /*0x10150d18*/
}
v5 = dword_1077FAE0[11 * a1]; /*0x10150d1a*/
v6 = dword_1077FADC[11 * a1]; /*0x10150d21*/
switch ( v6 ) /*0x10150d3a*/
{
case 1: /*0x10150d3a*/
v8 = sub_101682A0(a1: dword_1077F9D0); /*0x10150d4d*/
v9 = 1; /*0x10150d56*/
if ( v8 < 0 ) /*0x10150d5b*/
goto LABEL_22; /*0x10150d5b*/
dword_1077F9D0 = 0; /*0x10150d61*/
dword_1077F9D4 = 0; /*0x10150d66*/
break; /*0x10150d6b*/
case 4: /*0x10150d3a*/
case 13: /*0x10150d3a*/
goto LABEL_15;
case 5: /*0x10150d3a*/
case 7: /*0x10150d3a*/
case 8: /*0x10150d3a*/
case 14: /*0x10150d3a*/
v8 = sub_101641A0(a1: dword_104FD1B8[4 * v6 + v6 + v5]); /*0x10150e57*/
v9 = 2; /*0x10150e59*/
break; /*0x10150e5e*/
case 6: /*0x10150d3a*/
v8 = sub_101641A0(a1: dword_104FD1B8[4 * v6 + v6 + v5]); /*0x10150ea2*/
v9 = 3; /*0x10150ea4*/
break; /*0x10150ea9*/
case 10: /*0x10150d3a*/
case 11: /*0x10150d3a*/
v8 = sub_10168AF0(a1: v2, a2: v1); /*0x10150eb5*/
v9 = 9; /*0x10150ebc*/
if ( v8 < 0 ) /*0x10150ec1*/
goto LABEL_22; /*0x10150ec1*/
dword_1077FAC0 = 0; /*0x10150ec7*/
break; /*0x10150ed1*/
case 12: /*0x10150d3a*/
v8 = sub_10099CE0(a1: dword_10780330); /*0x10150e6a*/
if ( v8 >= 0 ) /*0x10150e71*/
LABEL_15:
v8 = sub_101641A0(a1: dword_104FD1B8[4 * v6 + v6 + v5]); /*0x10150dc4*/
v9 = 1; /*0x10150ddd*/
break; /*0x10150ddd*/
case 15: /*0x10150d3a*/
v8 = sub_101641A0(a1: dword_104FD1B8[4 * v6 + v6 + v5]); /*0x10150daa*/
v9 = 1; /*0x10150db1*/
if ( v8 < 0 ) /*0x10150db6*/
goto LABEL_22; /*0x10150db6*/
dword_1077F9DC = 0; /*0x10150db8*/
break; /*0x10150dc2*/
case 16: /*0x10150d3a*/
v8 = sub_101682A0(a1: dword_1077F9D0); /*0x10150d79*/
v9 = 0; /*0x10150d80*/
if ( v8 < 0 ) /*0x10150d84*/
goto LABEL_22; /*0x10150d84*/
dword_1077F9D0 = 0; /*0x10150d8a*/
dword_1077F9D4 = 0; /*0x10150d8f*/
break; /*0x10150d94*/
default:
goto LABEL_29;
}
if ( v8 >= 0 ) /*0x10150de4*/
{
v10 = v6 - 1; /*0x10150de6*/
if ( v10 == 0 || v10 == 14 ) /*0x10150dec*/
sub_1014CB40(); /*0x10150dee*/
v7 = nullptr; /*0x10150df7*/
dword_1077FAF0[11 * a1] = 0; /*0x10150df9*/
dword_1077FAF4[11 * a1] = 0; /*0x10150dff*/
dword_1077FAE4[11 * a1] = 0; /*0x10150e05*/
--*((_BYTE *)&dword_1077F9E4 + v9); /*0x10150e0b*/
dword_1077F9F0[4 * v9 + v9 + v5] = 0; /*0x10150e16*/
dword_1077FADC[11 * a1] = 0; /*0x10150e1d*/
dword_1077FAE0[11 * a1] = 0; /*0x10150e23*/
*(&off_1077FB04 + 11 * a1) = (int (*)())nullsub_1; /*0x10150e29*/
}
LABEL_22:
CWnd::UnlockRenderTarget(this: v7); /*0x10150e33*/
return v8; /*0x10150e3a*/
}
}
