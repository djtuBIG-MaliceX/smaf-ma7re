// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102280F0
// address: 0x102280f0
// end: 0x1022829e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102280F0(int a1, unsigned int a2)
{
CWnd *v2; // ecx
int v4; // esi
int v5; // edi
int v6; // eax
int *v7; // edi
int v8; // eax
CWnd *v9; // ecx
int v10; // esi
_DWORD *v11; // ebp
unsigned int v12; // eax
int v13; // ecx
int v14; // [esp-18h] [ebp-2Ch]
unsigned int v15; // [esp+4h] [ebp-10h] BYREF
_DWORD v16[3]; // [esp+8h] [ebp-Ch] BYREF

v15 = 0; /*0x102280f6*/
v16[0] = 0; /*0x102280fa*/
sub_10027E70(); /*0x102280fe*/
if ( byte_1078FF78 == 0 ) /*0x10228109*/
goto LABEL_2; /*0x10228109*/
if ( dword_1078FF7C == (CWnd *)1 ) /*0x10228121*/
{
if ( a1 <= 0 || a1 > 9 ) /*0x10228140*/
{
LABEL_29:
CWnd::UnlockRenderTarget(this: v2); /*0x1022828e*/
return -2; /*0x10228294*/
}
else
{
if ( dword_10790088[11 * a1] != 3 ) /*0x10228150*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v2); /*0x1022810b*/
return -8; /*0x10228119*/
}
v4 = dword_10790080[11 * a1]; /*0x10228169*/
if ( v4 == 1 || v4 == 16 ) /*0x1022817c*/
{
v12 = sub_1023F1A0(a1: dword_1078FF80, a2: 269484037, a3: 0); /*0x10228244*/
v13 = a2; /*0x10228249*/
v15 = v12; /*0x10228252*/
if ( v12 <= a2 ) /*0x10228256*/
v13 = v12 - 1; /*0x10228258*/
if ( v4 == 1 && v12 == 0 ) /*0x10228262*/
v13 = -1; /*0x10228264*/
v10 = sub_1023F040(a1: dword_1078FF80, a2: v13); /*0x10228277*/
}
else
{
v2 = (CWnd *)(unsigned __int8)byte_102282A8[v4 - 4]; /*0x1022818e*/
switch ( v4 ) /*0x10228195*/
{
case 4: /*0x10228195*/
case 5: /*0x10228195*/
case 6: /*0x10228195*/
case 7: /*0x10228195*/
case 8: /*0x10228195*/
case 12: /*0x10228195*/
case 13: /*0x10228195*/
case 14: /*0x10228195*/
case 15: /*0x10228195*/
v5 = v4 + dword_10790084[11 * a1] + 4 * v4; /*0x102281a4*/
v6 = dword_10697DB8[v5]; /*0x102281a6*/
v7 = &dword_10697DB8[v5]; /*0x102281ae*/
sub_1023B630(a1: v6, a2: 5, a3: 0, a4: (int)&v15); /*0x102281b8*/
v8 = a2; /*0x102281c1*/
if ( v15 <= a2 ) /*0x102281ca*/
v8 = v15 - 1; /*0x102281cc*/
if ( v4 == 15 && v15 == 0 ) /*0x102281d6*/
v8 = -1; /*0x102281d8*/
v14 = *v7; /*0x102281e3*/
v16[1] = 0; /*0x102281e4*/
v16[2] = 0; /*0x102281e8*/
v10 = sub_1023B660(a1: v14, a2: v8); /*0x102281f1*/
if ( v10 < 0 ) /*0x102281f8*/
goto LABEL_28; /*0x102281f8*/
sub_1023B630(a1: *v7, a2: 43, a3: 0, a4: (int)v16); /*0x10228209*/
v11 = (_DWORD *)dword_1079008C[11 * a1]; /*0x1022820e*/
if ( v11 != nullptr ) /*0x10228219*/
*v11 = v16[0]; /*0x1022821f*/
break; /*0x10228222*/
case 9: /*0x10228195*/
case 10: /*0x10228195*/
case 11: /*0x10228195*/
goto LABEL_29;
default:
v2 = (CWnd *)(v4 - 4); /*0xf1c00008*/
goto LABEL_29; /*0x10228229*/
}
}
if ( v10 >= 0 ) /*0x1022827b*/
v10 = 0; /*0x1022827d*/
LABEL_28:
CWnd::UnlockRenderTarget(this: v9); /*0x1022827f*/
return v10; /*0x10228285*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v2); /*0x10228123*/
return -1; /*0x10228128*/
}
}
