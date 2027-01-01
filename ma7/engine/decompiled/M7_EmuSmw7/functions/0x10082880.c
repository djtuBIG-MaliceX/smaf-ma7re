// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10082880
// address: 0x10082880
// end: 0x10082ace
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10082880(int a1, int a2, unsigned int a3)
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

v3 = dword_1076F510; /*0x10082884*/
v4 = dword_1076F508; /*0x1008288b*/
v22 = 0; /*0x10082891*/
sub_10027E70(); /*0x10082899*/
if ( byte_1076F418 == 0 ) /*0x100828a5*/
goto LABEL_7; /*0x100828a5*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x100828ae*/
{
CWnd::UnlockRenderTarget(this: v5); /*0x100828b0*/
return -1; /*0x100828bd*/
}
if ( a1 > 0 && a1 <= 9 ) /*0x100828cd*/
{
v7 = dword_1076F534[11 * a1] == 2; /*0x100828d6*/
v23 = 44 * a1; /*0x100828dd*/
if ( !v7 ) /*0x100828e1*/
{
LABEL_7:
CWnd::UnlockRenderTarget(this: v5); /*0x100828e3*/
return -8; /*0x100828f2*/
}
v8 = dword_1076F52C[11 * a1]; /*0x100828f4*/
if ( v8 == 1 || v8 == 16 ) /*0x1008290d*/
{
v18 = sub_1009A3D0(a1: dword_1076F420, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x10082a32*/
v19 = a3; /*0x10082a37*/
v22 = v18; /*0x10082a40*/
if ( v18 <= a3 ) /*0x10082a44*/
v19 = v18 - 1; /*0x10082a46*/
if ( v8 == 1 ) /*0x10082a4c*/
{
v20 = sub_1007E300(a1: v19); /*0x10082a50*/
if ( v20 >= 0 ) /*0x10082a57*/
{
if ( v22 > v20 ) /*0x10082a5f*/
{
if ( v19 < v20 ) /*0x10082a68*/
v19 = v20; /*0x10082a6a*/
}
else
{
v19 = v22 - 1; /*0x10082a61*/
}
}
}
v14 = sub_1009A1E0(a1: dword_1076F420, a2, a3: v19); /*0x10082a7e*/
if ( v14 < 0 ) /*0x10082a85*/
goto LABEL_38; /*0x10082a85*/
sub_1009A3D0(a1: dword_1076F420, a2: (char *)&loc_10110015 + 6, a3: dword_1076F428); /*0x10082a99*/
}
else
{
if ( v8 != 10 && v8 != 11 ) /*0x1008291f*/
{
v5 = (CWnd *)(unsigned __int8)byte_10082AD8[v8 - 4]; /*0x10082931*/
switch ( v8 ) /*0x10082938*/
{
case 4: /*0x10082938*/
case 5: /*0x10082938*/
case 6: /*0x10082938*/
case 7: /*0x10082938*/
case 8: /*0x10082938*/
case 12: /*0x10082938*/
case 13: /*0x10082938*/
case 14: /*0x10082938*/
case 15: /*0x10082938*/
v9 = v8 + dword_1076F530[11 * a1] + 4 * v8; /*0x10082947*/
v10 = dword_10363A28[v9]; /*0x10082949*/
v11 = &dword_10363A28[v9]; /*0x10082952*/
sub_10095DE0(a1: v10, a2: 5, a3: 0, a4: (int)&v22); /*0x1008295c*/
v12 = a3; /*0x10082965*/
if ( v22 <= a3 ) /*0x1008296e*/
v12 = v22 - 1; /*0x10082970*/
if ( v8 == 15 ) /*0x10082976*/
{
v13 = sub_1007E300(a1: v12); /*0x1008297a*/
if ( v13 >= 0 ) /*0x10082981*/
{
if ( v22 > v13 ) /*0x10082989*/
{
if ( v12 < v13 ) /*0x10082992*/
v12 = v13; /*0x10082994*/
}
else
{
v12 = v22 - 1; /*0x1008298b*/
}
}
}
v14 = 0; /*0x1008299e*/
v21 = *v11; /*0x100829a1*/
v24 = 0; /*0x100829a2*/
v25 = 0; /*0x100829a6*/
sub_10095E10(a1: v21, a2: v12); /*0x100829aa*/
sub_10095DE0(a1: *v11, a2: 52, a3: dword_1076F548[v23 / 4], a4: 0); /*0x100829c1*/
goto LABEL_37; /*0x100829c9*/
case 9: /*0x10082938*/
goto LABEL_39;
default:
v5 = (CWnd *)(v8 - 4); /*0xf1c00008*/
goto LABEL_39; /*0x100829d3*/
}
}
v16 = sub_1009B100(a1: v4, a2: v3, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100829eb*/
v17 = a3; /*0x100829f0*/
v22 = v16; /*0x100829f9*/
if ( v16 <= a3 ) /*0x100829fd*/
v17 = v16 - 1; /*0x100829ff*/
v14 = sub_1009ADD0(a1: v4, a2: v3); /*0x10082a09*/
if ( v14 < 0 ) /*0x10082a10*/
goto LABEL_38; /*0x10082a10*/
sub_1009AE80(a1: v4, a2: v3, a3: v17); /*0x10082a1b*/
}
LABEL_37:
dword_1076F534[v23 / 4] = 3; /*0x10082aa1*/
LABEL_38:
CWnd::UnlockRenderTarget(this: v15); /*0x10082aaf*/
return v14; /*0x10082abd*/
}
LABEL_39:
CWnd::UnlockRenderTarget(this: v5); /*0x10082abe*/
return -2; /*0x100828b5*/
}
