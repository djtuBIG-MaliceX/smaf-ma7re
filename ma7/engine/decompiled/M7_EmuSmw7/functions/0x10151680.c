// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10151680
// address: 0x10151680
// end: 0x101517bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10151680(int a1)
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

v1 = dword_1077FAB8; /*0x10151681*/
v2 = dword_1077FAC0; /*0x10151688*/
sub_10027E70(); /*0x1015168e*/
if ( byte_1077F9C8 == 0 ) /*0x1015169a*/
goto LABEL_2; /*0x1015169a*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x101516b0*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101516b2*/
return -1; /*0x101516bc*/
}
if ( a1 <= 0 || a1 > 9 ) /*0x101516cd*/
{
CWnd::UnlockRenderTarget(this: v3); /*0x101517b1*/
return -2; /*0x101517b8*/
}
if ( dword_1077FAE4[11 * a1] != 3 ) /*0x101516dd*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x1015169c*/
return -8; /*0x101516a8*/
}
v5 = (CWnd *)dword_1077FAE0[11 * a1]; /*0x101516ed*/
v6 = dword_1077FADC[11 * a1]; /*0x101516f4*/
dword_1077FAE4[11 * a1] = 4; /*0x101516fd*/
if ( v6 == 1 || v6 == 16 ) /*0x1015170c*/
{
v7 = sub_10168500(a1: dword_1077F9D0); /*0x10151774*/
LABEL_17:
v9 = v7; /*0x1015177c*/
if ( v7 >= 0 ) /*0x10151780*/
{
v10 = v6 - 1; /*0x10151798*/
if ( v10 == 0 || v10 == 14 ) /*0x1015179e*/
sub_1014CE10(); /*0x101517a0*/
CWnd::UnlockRenderTarget(this: v8); /*0x101517a5*/
return v9; /*0x101517ad*/
}
else
{
dword_1077FAE4[11 * a1] = 3; /*0x10151782*/
CWnd::UnlockRenderTarget(this: v8); /*0x1015178c*/
return v9; /*0x10151794*/
}
}
if ( v6 == 10 || v6 == 11 ) /*0x10151716*/
{
v7 = sub_101691D0(a1: v1, a2: v2); /*0x10151764*/
goto LABEL_17; /*0x1015176c*/
}
switch ( v6 ) /*0x10151727*/
{
case 4: /*0x10151727*/
case 5: /*0x10151727*/
case 6: /*0x10151727*/
case 7: /*0x10151727*/
case 8: /*0x10151727*/
case 12: /*0x10151727*/
case 13: /*0x10151727*/
case 14: /*0x10151727*/
case 15: /*0x10151727*/
v7 = sub_101642C0(a1: dword_104FD1B8[(_DWORD)v5 + 4 * v6 + v6]); /*0x1015173d*/
goto LABEL_17; /*0x10151745*/
default:
dword_1077FAE4[11 * a1] = 3; /*0x1015174c*/
CWnd::UnlockRenderTarget(this: v5); /*0x10151756*/
result = -2; /*0x1015175e*/
break; /*0x10151761*/
}
return result; /*0x101516a1*/
}
