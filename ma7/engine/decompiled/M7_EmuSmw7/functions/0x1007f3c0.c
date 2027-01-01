// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007F3C0
// address: 0x1007f3c0
// end: 0x1007f769
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007F3C0(int a1, unsigned int a2, int a3, int a4)
{
int v6; // edi
int v7; // ecx
int result; // eax
int v9; // eax
int v10; // esi
int v11; // eax
int v12; // eax
int v13; // ebp
CWnd *v14; // kr00_4
int v15; // eax
int v16; // edx
int v17; // [esp+10h] [ebp-28h] BYREF
int v18; // [esp+14h] [ebp-24h] BYREF
CWnd *v19; // [esp+18h] [ebp-20h] BYREF
int v20; // [esp+1Ch] [ebp-1Ch]
int v21; // [esp+20h] [ebp-18h] BYREF
int v22; // [esp+24h] [ebp-14h]
int v23; // [esp+28h] [ebp-10h] BYREF
int v24; // [esp+2Ch] [ebp-Ch]
int v25; // [esp+30h] [ebp-8h]
unsigned int v26; // [esp+34h] [ebp-4h]
unsigned int v27; // [esp+3Ch] [ebp+4h]
int v28; // [esp+40h] [ebp+8h]

v6 = a3; /*0x1007f3d6*/
v21 = 0; /*0x1007f3da*/
v17 = 0; /*0x1007f3de*/
v18 = 0; /*0x1007f3e2*/
v23 = 0; /*0x1007f3e6*/
v24 = 0; /*0x1007f3ea*/
v25 = 0; /*0x1007f3ee*/
v26 = 0; /*0x1007f3f2*/
v19 = nullptr; /*0x1007f3f6*/
v20 = a1; /*0x1007f400*/
v27 = a2; /*0x1007f404*/
v22 = dword_1076F508; /*0x1007f408*/
v28 = -1; /*0x1007f40c*/
sub_10027E70(); /*0x1007f414*/
if ( byte_1076F418 != 0 && dword_1076F51C == nullptr ) /*0x1007f427*/
{
if ( a1 != 0 && a2 != 0 ) /*0x1007f441*/
{
if ( a3 == 0 ) /*0x1007f459*/
v6 = sub_101B2C40(a1, a2: &v21); /*0x1007f46a*/
switch ( v6 ) /*0x1007f478*/
{
case 1: /*0x1007f478*/
v24 = 5; /*0x1007f483*/
v9 = sub_1009A040(a1, a2, a3: 2); /*0x1007f48b*/
v10 = v9; /*0x1007f490*/
if ( v9 >= 0 ) /*0x1007f497*/
{
dword_1076F528 = v9; /*0x1007f4a4*/
v11 = sub_1009A3D0(a1: v9, a2: 1048832, a3: 0); /*0x1007f4aa*/
if ( v11 >= 0 && (v11 & 4) != 0 ) /*0x1007f4bc*/
sub_1009A3D0(a1: dword_1076F528, a2: (char *)&loc_101006FF + 1, a3: &v19); /*0x1007f4d3*/
goto LABEL_27; /*0x1007f4db*/
}
goto LABEL_50; /*0x1007f497*/
case 2: /*0x1007f478*/
v24 = 6; /*0x1007f57d*/
v10 = 0; /*0x1007f585*/
goto LABEL_28; /*0x1007f587*/
case 3: /*0x1007f478*/
v24 = 7; /*0x1007f589*/
v10 = 0; /*0x1007f591*/
goto LABEL_28; /*0x1007f593*/
case 4: /*0x1007f478*/
v24 = 4; /*0x1007f4ef*/
v10 = 0; /*0x1007f4f7*/
goto LABEL_28; /*0x1007f4f9*/
case 6: /*0x1007f478*/
v24 = 1; /*0x1007f54d*/
v10 = 0; /*0x1007f555*/
goto LABEL_28; /*0x1007f557*/
case 8: /*0x1007f478*/
v24 = 3; /*0x1007f559*/
v10 = 0; /*0x1007f561*/
goto LABEL_28; /*0x1007f563*/
case 9: /*0x1007f478*/
v24 = 8; /*0x1007f565*/
v10 = 0; /*0x1007f56d*/
goto LABEL_28; /*0x1007f56f*/
case 10: /*0x1007f478*/
case 11: /*0x1007f478*/
v12 = sub_1009A780(a1: v22, a2: v6, a3: a1, a4: a2, a5: 2); /*0x1007f59f*/
v10 = v12; /*0x1007f5a4*/
if ( v12 < 0 ) /*0x1007f5ab*/
goto LABEL_50; /*0x1007f5ab*/
dword_1076F50C = v12; /*0x1007f5b1*/
v28 = v12; /*0x1007f5b7*/
v10 = 0; /*0x1007f5bb*/
goto LABEL_28; /*0x1007f5bd*/
case 12: /*0x1007f478*/
v24 = 4; /*0x1007f505*/
v10 = sub_10099C90(a1: &unk_10770E1C, a2: a1, a3: a2); /*0x1007f512*/
if ( v10 < 0 ) /*0x1007f519*/
goto LABEL_50; /*0x1007f519*/
v20 = a1 + sub_10099D30(a1: &unk_10770E1C, a2: 3, a3: 0, a4: 0); /*0x1007f538*/
v27 = sub_10099D30(a1: &unk_10770E1C, a2: 4, a3: 0, a4: 0); /*0x1007f544*/
LABEL_27:
if ( v10 < 0 ) /*0x1007f5d2*/
goto LABEL_50; /*0x1007f5d2*/
LABEL_28:
if ( v6 == 1 || v6 > 9 && v6 <= 11 ) /*0x1007f5e5*/
{
v13 = v20; /*0x1007f611*/
}
else
{
v13 = v20; /*0x1007f5eb*/
v23 = 0; /*0x1007f5f9*/
v25 = v20; /*0x1007f5fd*/
v26 = v27; /*0x1007f601*/
v10 = sub_10095D00(a1: 2304, a2: (int)&v23); /*0x1007f60d*/
}
if ( v10 < 0 ) /*0x1007f617*/
goto LABEL_50; /*0x1007f617*/
v14 = (CWnd *)v7; /*0x1007f625*/
v7 = (unsigned __int8)byte_1007F7B4[v6 - 1]; /*0x1007f625*/
switch ( v6 ) /*0x1007f62c*/
{
case 1: /*0x1007f62c*/
v10 = sub_1007D580(a1: v6, a2: dword_1076F528); /*0x1007f63e*/
if ( v10 >= 0 ) /*0x1007f642*/
goto LABEL_40; /*0x1007f642*/
sub_1009A0B0(a1: dword_1076F528); /*0x1007f64b*/
dword_1076F528 = 0; /*0x1007f653*/
break; /*0x1007f659*/
case 2: /*0x1007f62c*/
case 3: /*0x1007f62c*/
case 15: /*0x1007f62c*/
v10 = sub_1007D580(a1: v6, a2: 2304); /*0x1007f665*/
break; /*0x1007f665*/
case 4: /*0x1007f62c*/
case 5: /*0x1007f62c*/
case 6: /*0x1007f62c*/
case 7: /*0x1007f62c*/
case 8: /*0x1007f62c*/
case 9: /*0x1007f62c*/
case 10: /*0x1007f62c*/
case 11: /*0x1007f62c*/
case 12: /*0x1007f62c*/
case 13: /*0x1007f62c*/
case 14: /*0x1007f62c*/
break;
default:
v7 = (int)v14; /*0xf1c0000c*/
break; /*0xf1c0000c*/
}
if ( v10 < 0 ) /*0x1007f669*/
goto LABEL_50; /*0x1007f669*/
LABEL_40:
if ( a4 == 0 ) /*0x1007f673*/
goto LABEL_49; /*0x1007f673*/
if ( v6 == 1 ) /*0x1007f67c*/
{
sub_1007D1E0(a1: dword_1076F528, a2: 1, a3: v13, a4: &v17, a5: v27); /*0x1007f6f1*/
v15 = sub_1009A3D0(a1: dword_1076F528, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x1007f702*/
}
else
{
if ( v6 <= 9 || v6 > 11 ) /*0x1007f686*/
{
sub_1007D1E0(a1: 2304, a2: v6, a3: v13, a4: &v17, a5: v27); /*0x1007f6c6*/
sub_10095DE0(a1: 2304, a2: 5, a3: 0, a4: (int)&v18); /*0x1007f6d4*/
goto LABEL_48; /*0x1007f6dc*/
}
sub_1007D1E0(a1: v28, a2: v6, a3: v13, a4: &v17, a5: v27); /*0x1007f698*/
v15 = sub_1009B100(a1: v22, a2: v28, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1007f6ab*/
}
v18 = v15; /*0x1007f70a*/
LABEL_48:
HIWORD(v7) = HIWORD(v17); /*0x1007f70e*/
v16 = v18; /*0x1007f716*/
*(_DWORD *)(a4 + 4) = v17; /*0x1007f71a*/
LOWORD(v7) = (_WORD)v19; /*0x1007f71d*/
*(_DWORD *)(a4 + 8) = v16; /*0x1007f722*/
LOWORD(v16) = HIWORD(v19); /*0x1007f725*/
*(_DWORD *)a4 = v6; /*0x1007f72a*/
*(_WORD *)(a4 + 12) = v7; /*0x1007f72c*/
*(_WORD *)(a4 + 14) = v16; /*0x1007f730*/
LABEL_49:
v10 = 1; /*0x1007f734*/
dword_1076F51C = (CWnd *)1; /*0x1007f73d*/
dword_1076F514 = (CWnd *)v6; /*0x1007f743*/
dword_1076F518 = 0; /*0x1007f749*/
dword_1076F520 = v13; /*0x1007f74f*/
dword_1076F524 = v27; /*0x1007f755*/
LABEL_50:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1007f75a*/
result = v10; /*0x1007f760*/
break; /*0x1007f760*/
case 13: /*0x1007f478*/
v24 = 9; /*0x1007f571*/
v10 = 0; /*0x1007f579*/
goto LABEL_28; /*0x1007f57b*/
case 15: /*0x1007f478*/
v24 = 5; /*0x1007f4e0*/
v10 = 0; /*0x1007f4e8*/
goto LABEL_28; /*0x1007f4ea*/
default:
v7 = 2 * (v21 == 0) - 18; /*0x1007f5ca*/
v10 = v7; /*0x1007f5ce*/
goto LABEL_27; /*0x1007f5ce*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1007f443*/
return -2; /*0x1007f44b*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1007f429*/
return -8; /*0x1007f431*/
}
return result; /*0x1007f42e*/
}
