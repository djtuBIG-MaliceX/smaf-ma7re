// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E9D70
// address: 0x100e9d70
// end: 0x100e9ff1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E9D70(int a1, unsigned int a2)
{
int v2; // ebp
int v3; // edi
CWnd *v4; // ecx
int v6; // esi
char *v7; // ebp
int v8; // edx
int *v9; // ebp
unsigned int v10; // edi
int v11; // eax
CWnd *v12; // ecx
int v13; // ecx
CWnd *v14; // ecx
int v15; // esi
_DWORD *v16; // eax
unsigned int v17; // eax
unsigned int v18; // ecx
unsigned int v19; // eax
unsigned int v20; // edi
int v21; // eax
unsigned int v22; // [esp+Ch] [ebp-10h] BYREF
_DWORD v23[3]; // [esp+10h] [ebp-Ch] BYREF

v2 = dword_107777E8; /*0x100e9d74*/
v3 = dword_107777E0; /*0x100e9d7e*/
v22 = 0; /*0x100e9d84*/
v23[0] = 0; /*0x100e9d88*/
sub_10027E70(); /*0x100e9d8c*/
if ( byte_107776F0 == 0 ) /*0x100e9d98*/
goto LABEL_2; /*0x100e9d98*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100e9db2*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100e9db4*/
return -1; /*0x100e9dc2*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100e9dd2*/
{
if ( dword_1077780C[11 * a1] != 3 ) /*0x100e9de5*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x100e9d9a*/
return -8; /*0x100e9daa*/
}
v6 = dword_10777804[11 * a1]; /*0x100e9df9*/
v4 = (CWnd *)dword_10777808[11 * a1]; /*0x100e9e02*/
switch ( v6 ) /*0x100e9e11*/
{
case 1: /*0x100e9e11*/
case 16: /*0x100e9e11*/
v19 = sub_101016F0(a1: dword_107776F8, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100e9f7b*/
v20 = a2; /*0x100e9f80*/
v22 = v19; /*0x100e9f89*/
if ( v19 <= a2 ) /*0x100e9f8d*/
v20 = v19 - 1; /*0x100e9f8f*/
if ( v6 == 1 ) /*0x100e9f95*/
{
v21 = sub_100E56A0(a1: v20); /*0x100e9f99*/
if ( v21 < 0 ) /*0x100e9fa0*/
{
LABEL_24:
CWnd::UnlockRenderTarget(this: v12); /*0x100e9eee*/
return -1; /*0x100e9efd*/
}
if ( v22 > v21 ) /*0x100e9fac*/
{
if ( v20 < v21 ) /*0x100e9fb5*/
v20 = v21; /*0x100e9fb7*/
}
else
{
v20 = v22 - 1; /*0x100e9fae*/
}
}
v15 = sub_10101590(a1: dword_107776F8, a2: v20); /*0x100e9fc9*/
break;
case 4: /*0x100e9e11*/
case 5: /*0x100e9e11*/
case 6: /*0x100e9e11*/
case 7: /*0x100e9e11*/
case 8: /*0x100e9e11*/
case 12: /*0x100e9e11*/
case 13: /*0x100e9e11*/
case 14: /*0x100e9e11*/
case 15: /*0x100e9e11*/
v7 = (char *)v4 + 4 * v6 + v6; /*0x100e9e4b*/
v8 = dword_104305F0[(_DWORD)v7]; /*0x100e9e4d*/
v9 = &dword_104305F0[(_DWORD)v7]; /*0x100e9e56*/
sub_100FD080(a1: v8, a2: 5, a3: 0, a4: (int)&v22); /*0x100e9e60*/
v10 = a2; /*0x100e9e69*/
if ( v22 <= a2 ) /*0x100e9e72*/
v10 = v22 - 1; /*0x100e9e74*/
if ( v6 == 15 ) /*0x100e9e7a*/
{
v11 = sub_100E56A0(a1: v10); /*0x100e9e7e*/
if ( v11 < 0 ) /*0x100e9e85*/
goto LABEL_24; /*0x100e9e85*/
if ( v22 > v11 ) /*0x100e9e8d*/
{
if ( v10 < v11 ) /*0x100e9ee8*/
v10 = v11; /*0x100e9eea*/
}
else
{
v10 = v22 - 1; /*0x100e9e8f*/
}
}
v13 = *v9; /*0x100e9e92*/
v23[1] = 0; /*0x100e9e97*/
v23[2] = 0; /*0x100e9e9b*/
v15 = sub_100FD0B0(a1: v13, a2: v10); /*0x100e9eab*/
if ( v15 < 0 ) /*0x100e9eb2*/
goto LABEL_41; /*0x100e9eb2*/
sub_100FD080(a1: *v9, a2: 43, a3: 0, a4: (int)v23); /*0x100e9ec5*/
v16 = (_DWORD *)dword_10777810[11 * a1]; /*0x100e9eca*/
if ( v16 != nullptr ) /*0x100e9ed5*/
{
v14 = (CWnd *)v23[0]; /*0x100e9edb*/
*v16 = v23[0]; /*0x100e9edf*/
}
break; /*0x100e9ee1*/
case 10: /*0x100e9e11*/
case 11: /*0x100e9e11*/
v17 = sub_10102400(a1: v3, a2: v2, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100e9f1b*/
v18 = a2; /*0x100e9f20*/
v22 = v17; /*0x100e9f29*/
if ( v17 <= a2 ) /*0x100e9f2d*/
v18 = v17 - 1; /*0x100e9f2f*/
v15 = sub_10102180(a1: v3, a2: v2, a3: v18); /*0x100e9f3c*/
if ( v15 < 0 ) /*0x100e9f43*/
goto LABEL_41; /*0x100e9f43*/
if ( dword_10777810[11 * a1] != 0 ) /*0x100e9f51*/
*(_DWORD *)dword_10777810[11 * a1] = sub_10102400(a1: v3, a2: v2, a3: 286326827, a4: 0); /*0x100e9f6a*/
break;
default:
goto LABEL_42;
}
if ( v15 >= 0 ) /*0x100e9fcd*/
v15 = 0; /*0x100e9fcf*/
LABEL_41:
CWnd::UnlockRenderTarget(this: v14); /*0x100e9fd1*/
return v15; /*0x100e9fdf*/
}
LABEL_42:
CWnd::UnlockRenderTarget(this: v4); /*0x100e9fe0*/
return -2; /*0x100e9d9f*/
}
