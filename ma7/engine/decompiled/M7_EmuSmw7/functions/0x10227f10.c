// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10227F10
// address: 0x10227f10
// end: 0x102280cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10227F10(int a1, int a2, unsigned int a3)
{
CWnd *v3; // ecx
int v5; // esi
int v6; // edi
int v7; // eax
int *v8; // edi
int v9; // eax
CWnd *v10; // ecx
int v11; // esi
unsigned int v12; // eax
int v13; // ecx
int v14; // [esp-18h] [ebp-24h]
_DWORD v15[3]; // [esp+0h] [ebp-Ch] BYREF

v15[0] = 0; /*0x10227f13*/
sub_10027E70(); /*0x10227f1a*/
if ( byte_1078FF78 == 0 ) /*0x10227f26*/
goto LABEL_2; /*0x10227f26*/
if ( dword_1078FF7C == (CWnd *)1 ) /*0x10227f3d*/
{
if ( a1 <= 0 || a1 > 9 ) /*0x10227f5b*/
{
LABEL_27:
CWnd::UnlockRenderTarget(this: v3); /*0x102280be*/
return -2; /*0x102280c3*/
}
else
{
if ( dword_10790088[11 * a1] != 2 ) /*0x10227f6b*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v3); /*0x10227f28*/
return -8; /*0x10227f35*/
}
v5 = dword_10790080[11 * a1]; /*0x10227f83*/
if ( v5 != 1 && v5 != 16 ) /*0x10227f95*/
{
v3 = (CWnd *)(unsigned __int8)byte_102280D8[v5 - 4]; /*0x10227fa7*/
switch ( v5 ) /*0x10227fae*/
{
case 4: /*0x10227fae*/
case 5: /*0x10227fae*/
case 6: /*0x10227fae*/
case 7: /*0x10227fae*/
case 8: /*0x10227fae*/
case 12: /*0x10227fae*/
case 13: /*0x10227fae*/
case 14: /*0x10227fae*/
case 15: /*0x10227fae*/
v6 = v5 + dword_10790084[11 * a1] + 4 * v5; /*0x10227fbe*/
v7 = dword_10697DB8[v6]; /*0x10227fc0*/
v8 = &dword_10697DB8[v6]; /*0x10227fc9*/
sub_1023B630(a1: v7, a2: 5, a3: 0, a4: (int)v15); /*0x10227fd3*/
v9 = a3; /*0x10227fdc*/
if ( v15[0] <= a3 ) /*0x10227fe5*/
v9 = v15[0] - 1; /*0x10227fe7*/
if ( v5 == 15 && v15[0] == 0 ) /*0x10227ff1*/
v9 = -1; /*0x10227ff3*/
v14 = *v8; /*0x10227ffe*/
v15[1] = 0; /*0x10227fff*/
v15[2] = 0; /*0x10228007*/
sub_1023B660(a1: v14, a2: v9); /*0x1022800f*/
sub_1023B630(a1: *v8, a2: 52, a3: dword_1079009C[11 * a1], a4: 0); /*0x10228022*/
v11 = 0; /*0x1022802a*/
goto LABEL_25; /*0x1022802d*/
case 9: /*0x10227fae*/
case 10: /*0x10227fae*/
case 11: /*0x10227fae*/
goto LABEL_27;
default:
v3 = (CWnd *)(v5 - 4); /*0xf1c00008*/
goto LABEL_27; /*0x10228034*/
}
}
v12 = sub_1023F1A0(a1: dword_1078FF80, a2: 269484037, a3: 0); /*0x1022804f*/
v13 = a3; /*0x10228054*/
v15[0] = v12; /*0x1022805d*/
if ( v12 <= a3 ) /*0x10228061*/
v13 = v12 - 1; /*0x10228063*/
if ( v5 == 1 && v12 == 0 ) /*0x1022806d*/
v13 = -1; /*0x1022806f*/
v11 = sub_1023EFB0(a1: dword_1078FF80, a2, a3: v13); /*0x10228084*/
if ( v11 >= 0 ) /*0x1022808b*/
{
sub_1023F1A0(a1: dword_1078FF80, a2: (char *)&loc_10110015 + 6, a3: dword_1078FF88); /*0x1022809f*/
LABEL_25:
dword_10790088[11 * a1] = 3; /*0x102280a7*/
}
CWnd::UnlockRenderTarget(this: v10); /*0x102280b1*/
return v11; /*0x102280b6*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v3); /*0x10227f3f*/
return -1; /*0x10227f44*/
}
}
