// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10151170
// address: 0x10151170
// end: 0x101513be
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10151170(int a1, int a2, unsigned int a3)
{
int v3; // ebx
int v4; // ebp
CWnd *v5; // ecx
bool v7; // zf
int v8; // esi
int v9; // ebp
int v10; // eax
int *v11; // ebp
unsigned int v12; // edi
int v13; // eax
int v14; // esi
CWnd *v15; // ecx
unsigned int v16; // eax
unsigned int v17; // edi
unsigned int v18; // eax
unsigned int v19; // edi
int v20; // eax
int v21; // [esp-14h] [ebp-2Ch]
unsigned int v22; // [esp+8h] [ebp-10h] BYREF
unsigned int v23; // [esp+Ch] [ebp-Ch]
int v24; // [esp+10h] [ebp-8h]
int v25; // [esp+14h] [ebp-4h]

v3 = dword_1077FAC0; /*0x10151174*/
v4 = dword_1077FAB8; /*0x1015117b*/
v22 = 0; /*0x10151181*/
sub_10027E70(); /*0x10151189*/
if ( byte_1077F9C8 == 0 ) /*0x10151195*/
goto LABEL_7; /*0x10151195*/
if ( dword_1077F9CC != (CWnd *)1 ) /*0x1015119e*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x101511a0*/
return -1; /*0x101511ad*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x101511bd*/
{
v7 = dword_1077FAE4[11 * a1] == 2; /*0x101511c6*/
v23 = 44 * a1; /*0x101511cd*/
if ( !v7 ) /*0x101511d1*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v5); /*0x101511d3*/
return -8; /*0x101511e2*/
}
v8 = dword_1077FADC[11 * a1]; /*0x101511e4*/
if ( v8 == 1 || v8 == 16 ) /*0x101511fd*/
{
v18 = sub_101685C0(a1: dword_1077F9D0, a2: 269484037, a3: 0); /*0x10151322*/
v19 = a3; /*0x10151327*/
v22 = v18; /*0x10151330*/
if ( v18 <= a3 ) /*0x10151334*/
v19 = v18 - 1; /*0x10151336*/
if ( v8 == 1 ) /*0x1015133c*/
{
v20 = sub_1014CC60(a1: v19); /*0x10151340*/
if ( v20 >= 0 ) /*0x10151347*/
{
if ( v22 > v20 ) /*0x1015134f*/
{
if ( v19 < v20 ) /*0x10151358*/
v19 = v20; /*0x1015135a*/
}
else
{
v19 = v22 - 1; /*0x10151351*/
}
}
}
v14 = sub_101683D0(a1: dword_1077F9D0, a2, a3: v19); /*0x1015136e*/
if ( v14 < 0 ) /*0x10151375*/
goto LABEL_38; /*0x10151375*/
sub_101685C0(a1: dword_1077F9D0, a2: (char *)&loc_10110015 + 6, a3: dword_1077F9D8); /*0x10151389*/
}
else
{
if ( v8 != 10 && v8 != 11 ) /*0x1015120f*/
{
v5 = (CWnd *)(unsigned __int8)byte_101513C8[v8 - 4]; /*0x10151221*/
switch ( v8 ) /*0x10151228*/
{
case 4: /*0x10151228*/
case 5: /*0x10151228*/
case 6: /*0x10151228*/
case 7: /*0x10151228*/
case 8: /*0x10151228*/
case 12: /*0x10151228*/
case 13: /*0x10151228*/
case 14: /*0x10151228*/
case 15: /*0x10151228*/
v9 = v8 + dword_1077FAE0[11 * a1] + 4 * v8; /*0x10151237*/
v10 = dword_104FD1B8[v9]; /*0x10151239*/
v11 = &dword_104FD1B8[v9]; /*0x10151242*/
sub_10164260(a1: v10, a2: 5, a3: 0, a4: (int)&v22); /*0x1015124c*/
v12 = a3; /*0x10151255*/
if ( v22 <= a3 ) /*0x1015125e*/
v12 = v22 - 1; /*0x10151260*/
if ( v8 == 15 ) /*0x10151266*/
{
v13 = sub_1014CC60(a1: v12); /*0x1015126a*/
if ( v13 >= 0 ) /*0x10151271*/
{
if ( v22 > v13 ) /*0x10151279*/
{
if ( v12 < v13 ) /*0x10151282*/
v12 = v13; /*0x10151284*/
}
else
{
v12 = v22 - 1; /*0x1015127b*/
}
}
}
v14 = 0; /*0x1015128e*/
v21 = *v11; /*0x10151291*/
v24 = 0; /*0x10151292*/
v25 = 0; /*0x10151296*/
sub_10164290(a1: v21, a2: v12); /*0x1015129a*/
sub_10164260(a1: *v11, a2: 52, a3: dword_1077FAF8[v23 / 4], a4: 0); /*0x101512b1*/
goto LABEL_37; /*0x101512b9*/
case 9: /*0x10151228*/
goto LABEL_39;
default:
v5 = (CWnd *)(v8 - 4); /*0xf1c00008*/
goto LABEL_39; /*0x101512c3*/
}
}
v16 = sub_101692D0(a1: v4, a2: v3, a3: 269484037, a4: 0); /*0x101512db*/
v17 = a3; /*0x101512e0*/
v22 = v16; /*0x101512e9*/
if ( v16 <= a3 ) /*0x101512ed*/
v17 = v16 - 1; /*0x101512ef*/
v14 = sub_10168FA0(a1: v4, a2: v3); /*0x101512f9*/
if ( v14 < 0 ) /*0x10151300*/
goto LABEL_38; /*0x10151300*/
sub_10169050(a1: v4, a2: v3, a3: v17); /*0x1015130b*/
}
LABEL_37:
dword_1077FAE4[v23 / 4] = 3; /*0x10151391*/
LABEL_38:
CWnd::UnlockRenderTarget(this: v15); /*0x1015139f*/
return v14; /*0x101513ad*/
}
LABEL_39:
CWnd::UnlockRenderTarget(this: v5); /*0x101513ae*/
return -2; /*0x101511a5*/
}
