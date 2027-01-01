// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101517E0
// address: 0x101517e0
// end: 0x10151a16
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101517E0(int a1)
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

v1 = dword_1077FAB8; /*0x101517e9*/
v13 = nullptr; /*0x101517f2*/
v14 = dword_1077FAC0; /*0x101517f6*/
sub_10027E70(); /*0x101517fa*/
if ( byte_1077F9C8 == 0 ) /*0x10151806*/
goto LABEL_2; /*0x10151806*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x1015181f*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x10151821*/
return -1; /*0x1015182e*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x1015183f*/
{
if ( dword_1077FAE4[11 * a1] != 4 ) /*0x1015184f*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x10151808*/
return -8; /*0x10151817*/
}
v2 = (CWnd *)dword_1077FAE0[11 * a1]; /*0x10151862*/
v4 = dword_1077FADC[11 * a1]; /*0x10151869*/
v15 = v2; /*0x10151872*/
v16 = 0; /*0x10151876*/
v17 = 0; /*0x1015187a*/
switch ( v4 ) /*0x10151887*/
{
case 1: /*0x10151887*/
case 16: /*0x10151887*/
v9 = sub_10168540(a1: dword_1077F9D0); /*0x10151968*/
v13 = (CWnd *)sub_101685C0(a1: dword_1077F9D0, a2: &loc_10100004, a3: 0); /*0x1015197a*/
break;
case 4: /*0x10151887*/
case 5: /*0x10151887*/
case 6: /*0x10151887*/
case 7: /*0x10151887*/
case 8: /*0x10151887*/
case 12: /*0x10151887*/
case 13: /*0x10151887*/
case 14: /*0x10151887*/
case 15: /*0x10151887*/
v5 = (char *)v2 + 4 * v4 + v4; /*0x101518b4*/
v6 = dword_104FD1B8[(_DWORD)v5]; /*0x101518b6*/
v7 = &dword_104FD1B8[(_DWORD)v5]; /*0x101518bd*/
v9 = sub_101642E0(a1: v6); /*0x101518cc*/
if ( v9 < 0 ) /*0x101518d3*/
goto LABEL_31; /*0x101518d3*/
sub_10164260(a1: *v7, a2: 43, a3: 0, a4: (int)&v13); /*0x101518e6*/
v10 = (CWnd **)dword_1077FAE8[11 * a1]; /*0x101518eb*/
if ( v10 != nullptr ) /*0x101518f6*/
{
v8 = v13; /*0x101518fc*/
*v10 = v13; /*0x10151900*/
}
break; /*0x10151902*/
case 10: /*0x10151887*/
case 11: /*0x10151887*/
v9 = sub_10169270(a1: v1, a2: v14); /*0x10151923*/
if ( v9 < 0 ) /*0x1015192a*/
{
LABEL_31:
CWnd::UnlockRenderTarget(this: v8); /*0x101519f6*/
return v9; /*0x10151a04*/
}
if ( dword_1077FAE8[11 * a1] != 0 ) /*0x10151938*/
{
v11 = sub_101692D0(a1: v1, a2: v14, a3: 286326827, a4: 0); /*0x10151947*/
v8 = (CWnd *)dword_1077FAE8[11 * a1]; /*0x1015194c*/
v13 = (CWnd *)v11; /*0x10151952*/
*(_DWORD *)v8 = v11; /*0x10151956*/
}
break;
default:
goto LABEL_32;
}
if ( v9 >= 0 ) /*0x10151983*/
{
if ( v4 == 1 || v4 == 15 ) /*0x1015198d*/
{
sub_1014CE80(); /*0x1015198f*/
if ( byte_109DA8E8 == 1 ) /*0x1015199b*/
{
v12 = sub_1014CD90(a1: (unsigned int)v13); /*0x101519a1*/
if ( v12 >= 0 && (unsigned int)v13 < v12 ) /*0x101519ae*/
{
v13 = (CWnd *)v12; /*0x101519b3*/
if ( v4 == 1 ) /*0x101519b7*/
sub_10168460(a1: dword_1077F9D0, a2: v12); /*0x101519c1*/
else
sub_10164290(a1: dword_104FD1B8[(_DWORD)v15 + 4 * v4 + v4], a2: v12); /*0x101519e2*/
}
v9 = 0; /*0x101519ea*/
}
}
dword_1077FAE4[11 * a1] = 3; /*0x101519ec*/
}
goto LABEL_31; /*0x101519ec*/
}
LABEL_32:
CWnd::UnlockRenderTarget(this: v2); /*0x10151a05*/
return -2; /*0x1015180d*/
}
