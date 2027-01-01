// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10150F60
// address: 0x10150f60
// end: 0x10151159
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10150F60(int a1)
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

v1 = dword_1077FAC0; /*0x10150f62*/
v2 = dword_1077FAB8; /*0x10150f69*/
v15 = 0; /*0x10150f6f*/
sub_10027E70(); /*0x10150f77*/
if ( byte_1077F9C8 == 0 ) /*0x10150f83*/
goto LABEL_2; /*0x10150f83*/
v3 = dword_1077F9CC; /*0x10150f93*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x10150fa0*/
{
CWnd::UnlockRenderTarget(this: dword_1077F9CC); /*0x10150fa2*/
return -1; /*0x10150fad*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x10150fbe*/
{
if ( dword_1077FAE4[11 * a1] <= 1 ) /*0x10150fcd*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10150f85*/
return -8; /*0x10150f92*/
}
v3 = (CWnd *)dword_1077FAE0[11 * a1]; /*0x10150fde*/
v5 = dword_1077FADC[11 * a1]; /*0x10150fe5*/
switch ( v5 ) /*0x10150ff6*/
{
case 1: /*0x10150ff6*/
case 16: /*0x10150ff6*/
v12 = sub_10168350(a1: dword_1077F9D0); /*0x10151125*/
v13 = v12 < 0; /*0x1015112a*/
if ( v12 == 0 ) /*0x1015112c*/
{
if ( v5 == 16 ) /*0x10151135*/
dword_1077F9E0 = 100; /*0x1015113b*/
goto LABEL_18; /*0x10151145*/
}
break;
case 4: /*0x10150ff6*/
case 5: /*0x10150ff6*/
case 6: /*0x10150ff6*/
case 7: /*0x10150ff6*/
case 8: /*0x10150ff6*/
case 12: /*0x10150ff6*/
case 13: /*0x10150ff6*/
case 14: /*0x10150ff6*/
case 15: /*0x10150ff6*/
v6 = (char *)v3 + 4 * v5 + v5; /*0x1015102b*/
v7 = dword_104FD1B8[(_DWORD)v6]; /*0x1015102d*/
v8 = &dword_104FD1B8[(_DWORD)v6]; /*0x10151034*/
sub_101642E0(a1: v7); /*0x1015103e*/
sub_10164260(a1: *v8, a2: 43, a3: 0, a4: (int)&v15); /*0x10151050*/
v9 = (_DWORD *)dword_1077FAE8[11 * a1]; /*0x10151055*/
if ( v9 != nullptr ) /*0x10151060*/
*v9 = v15; /*0x10151066*/
v10 = sub_10164240(a1: *v8); /*0x1015106e*/
goto LABEL_16; /*0x1015106e*/
case 10: /*0x10150ff6*/
case 11: /*0x10150ff6*/
sub_10169270(a1: v2, a2: v1); /*0x101510e2*/
if ( dword_1077FAE8[11 * a1] != 0 ) /*0x101510f2*/
*(_DWORD *)dword_1077FAE8[11 * a1] = sub_101692D0(a1: v2, a2: v1, a3: 286326827, a4: 0); /*0x1015110b*/
v10 = sub_10168ED0(a1: v2, a2: v1); /*0x1015110f*/
LABEL_16:
v12 = v10; /*0x10151073*/
v13 = v10 < 0; /*0x10151078*/
break;
default:
goto LABEL_29;
}
if ( v13 ) /*0x1015107a*/
{
LABEL_22:
CWnd::UnlockRenderTarget(this: v11); /*0x101510c1*/
return v12; /*0x101510cd*/
}
LABEL_18:
v14 = v5 - 1; /*0x1015107c*/
if ( v14 == 0 || v14 == 14 ) /*0x10151082*/
sub_1014CC30(); /*0x10151084*/
dword_1077FAE4[11 * a1] = 1; /*0x1015108b*/
dword_1077FAE8[11 * a1] = 0; /*0x10151095*/
*(&off_1077FAEC + 11 * a1) = sub_100E40C0; /*0x1015109b*/
dword_1077FAF8[11 * a1] = 0; /*0x101510a5*/
dword_1077F9D8 = -1; /*0x101510ab*/
dword_1077FAFC[11 * a1] = 0; /*0x101510b5*/
dword_1077FB00[11 * a1] = 0; /*0x101510bb*/
goto LABEL_22; /*0x101510bb*/
}
LABEL_29:
CWnd::UnlockRenderTarget(this: v3); /*0x1015114a*/
return -2; /*0x10150f8a*/
}
