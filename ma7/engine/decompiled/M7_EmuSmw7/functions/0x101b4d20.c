// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B4D20
// address: 0x101b4d20
// end: 0x101b50c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B4D20(_BYTE *a1, unsigned int a2, int a3, int a4)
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
_BYTE *v20; // [esp+1Ch] [ebp-1Ch]
int v21; // [esp+20h] [ebp-18h] BYREF
int v22; // [esp+24h] [ebp-14h]
int v23; // [esp+28h] [ebp-10h] BYREF
int v24; // [esp+2Ch] [ebp-Ch]
_BYTE *v25; // [esp+30h] [ebp-8h]
unsigned int v26; // [esp+34h] [ebp-4h]
unsigned int v27; // [esp+3Ch] [ebp+4h]
int v28; // [esp+40h] [ebp+8h]

v6 = a3; /*0x101b4d36*/
v21 = 0; /*0x101b4d3a*/
v17 = 0; /*0x101b4d3e*/
v18 = 0; /*0x101b4d42*/
v23 = 0; /*0x101b4d46*/
v24 = 0; /*0x101b4d4a*/
v25 = nullptr; /*0x101b4d4e*/
v26 = 0; /*0x101b4d52*/
v19 = nullptr; /*0x101b4d56*/
v20 = a1; /*0x101b4d60*/
v27 = a2; /*0x101b4d64*/
v22 = dword_10787D90; /*0x101b4d68*/
v28 = -1; /*0x101b4d6c*/
sub_10027E70(); /*0x101b4d74*/
if ( byte_10787CA0 != 0 && dword_10787DA4 == nullptr ) /*0x101b4d87*/
{
if ( a1 != nullptr && a2 != 0 ) /*0x101b4da1*/
{
if ( a3 == 0 ) /*0x101b4db9*/
v6 = sub_101B2C40(result: 0, a2: &v21, a3: a1, a4: a2); /*0x101b4dca*/
switch ( v6 ) /*0x101b4dd8*/
{
case 1: /*0x101b4dd8*/
v24 = 5; /*0x101b4de3*/
v9 = sub_101CFC50(a1, a2, a3: 2); /*0x101b4deb*/
v10 = v9; /*0x101b4df0*/
if ( v9 >= 0 ) /*0x101b4df7*/
{
dword_10787DB0 = v9; /*0x101b4e04*/
v11 = sub_101CFFE0(a1: v9, a2: 1048832, a3: 0); /*0x101b4e0a*/
if ( v11 >= 0 && (v11 & 4) != 0 ) /*0x101b4e1c*/
sub_101CFFE0(a1: dword_10787DB0, a2: 269485824, a3: &v19); /*0x101b4e33*/
goto LABEL_27; /*0x101b4e3b*/
}
goto LABEL_50; /*0x101b4df7*/
case 2: /*0x101b4dd8*/
v24 = 6; /*0x101b4edd*/
v10 = 0; /*0x101b4ee5*/
goto LABEL_28; /*0x101b4ee7*/
case 3: /*0x101b4dd8*/
v24 = 7; /*0x101b4ee9*/
v10 = 0; /*0x101b4ef1*/
goto LABEL_28; /*0x101b4ef3*/
case 4: /*0x101b4dd8*/
v24 = 4; /*0x101b4e4f*/
v10 = 0; /*0x101b4e57*/
goto LABEL_28; /*0x101b4e59*/
case 6: /*0x101b4dd8*/
v24 = 1; /*0x101b4ead*/
v10 = 0; /*0x101b4eb5*/
goto LABEL_28; /*0x101b4eb7*/
case 8: /*0x101b4dd8*/
v24 = 3; /*0x101b4eb9*/
v10 = 0; /*0x101b4ec1*/
goto LABEL_28; /*0x101b4ec3*/
case 9: /*0x101b4dd8*/
v24 = 8; /*0x101b4ec5*/
v10 = 0; /*0x101b4ecd*/
goto LABEL_28; /*0x101b4ecf*/
case 10: /*0x101b4dd8*/
case 11: /*0x101b4dd8*/
v12 = sub_101D0370(a1: v22, a2: v6, a3: a1, a4: a2, a5: 2); /*0x101b4eff*/
v10 = v12; /*0x101b4f04*/
if ( v12 < 0 ) /*0x101b4f0b*/
goto LABEL_50; /*0x101b4f0b*/
dword_10787D94 = v12; /*0x101b4f11*/
v28 = v12; /*0x101b4f17*/
v10 = 0; /*0x101b4f1b*/
goto LABEL_28; /*0x101b4f1d*/
case 12: /*0x101b4dd8*/
v24 = 4; /*0x101b4e65*/
v10 = sub_101CF8F0(a1: &unk_107896A4, a2: a1, a3: a2); /*0x101b4e72*/
if ( v10 < 0 ) /*0x101b4e79*/
goto LABEL_50; /*0x101b4e79*/
v20 = &a1[sub_101CF940(a1: &unk_107896A4, a2: 3, a3: 0, a4: 0)]; /*0x101b4e98*/
v27 = sub_101CF940(a1: &unk_107896A4, a2: 4, a3: 0, a4: 0); /*0x101b4ea4*/
LABEL_27:
if ( v10 < 0 ) /*0x101b4f32*/
goto LABEL_50; /*0x101b4f32*/
LABEL_28:
if ( v6 == 1 || v6 > 9 && v6 <= 11 ) /*0x101b4f45*/
{
v13 = (int)v20; /*0x101b4f71*/
}
else
{
v13 = (int)v20; /*0x101b4f4b*/
v23 = 0; /*0x101b4f59*/
v25 = v20; /*0x101b4f5d*/
v26 = v27; /*0x101b4f61*/
v10 = sub_101CB8C0(a1: 2304, a2: (int)&v23); /*0x101b4f6d*/
}
if ( v10 < 0 ) /*0x101b4f77*/
goto LABEL_50; /*0x101b4f77*/
v14 = (CWnd *)v7; /*0x101b4f85*/
v7 = (unsigned __int8)byte_101B5114[v6 - 1]; /*0x101b4f85*/
switch ( v6 ) /*0x101b4f8c*/
{
case 1: /*0x101b4f8c*/
v10 = sub_101B2EE0(a1: v6, a2: dword_10787DB0); /*0x101b4f9e*/
if ( v10 >= 0 ) /*0x101b4fa2*/
goto LABEL_40; /*0x101b4fa2*/
sub_101CFCC0(a1: dword_10787DB0); /*0x101b4fab*/
dword_10787DB0 = 0; /*0x101b4fb3*/
break; /*0x101b4fb9*/
case 2: /*0x101b4f8c*/
case 3: /*0x101b4f8c*/
case 15: /*0x101b4f8c*/
v10 = sub_101B2EE0(a1: v6, a2: 2304); /*0x101b4fc5*/
break; /*0x101b4fc5*/
case 4: /*0x101b4f8c*/
case 5: /*0x101b4f8c*/
case 6: /*0x101b4f8c*/
case 7: /*0x101b4f8c*/
case 8: /*0x101b4f8c*/
case 9: /*0x101b4f8c*/
case 10: /*0x101b4f8c*/
case 11: /*0x101b4f8c*/
case 12: /*0x101b4f8c*/
case 13: /*0x101b4f8c*/
case 14: /*0x101b4f8c*/
break;
default:
v7 = (int)v14; /*0xf1c0000c*/
break; /*0xf1c0000c*/
}
if ( v10 < 0 ) /*0x101b4fc9*/
goto LABEL_50; /*0x101b4fc9*/
LABEL_40:
if ( a4 == 0 ) /*0x101b4fd3*/
goto LABEL_49; /*0x101b4fd3*/
if ( v6 == 1 ) /*0x101b4fdc*/
{
sub_101B28A0(a1: dword_10787DB0, a2: 1, a3: v13, a4: &v17, a5: v27); /*0x101b5051*/
v15 = sub_101CFFE0(a1: dword_10787DB0, a2: 269484037, a3: 0); /*0x101b5062*/
}
else
{
if ( v6 <= 9 || v6 > 11 ) /*0x101b4fe6*/
{
sub_101B28A0(a1: 2304, a2: v6, a3: v13, a4: &v17, a5: v27); /*0x101b5026*/
sub_101CB9A0(a1: 2304, a2: 5, a3: 0, a4: (int)&v18); /*0x101b5034*/
goto LABEL_48; /*0x101b503c*/
}
sub_101B28A0(a1: v28, a2: v6, a3: v13, a4: &v17, a5: v27); /*0x101b4ff8*/
v15 = sub_101D0CF0(a1: v22, a2: v28, a3: 269484037, a4: 0); /*0x101b500b*/
}
v18 = v15; /*0x101b506a*/
LABEL_48:
HIWORD(v7) = HIWORD(v17); /*0x101b506e*/
v16 = v18; /*0x101b5076*/
*(_DWORD *)(a4 + 4) = v17; /*0x101b507a*/
LOWORD(v7) = (_WORD)v19; /*0x101b507d*/
*(_DWORD *)(a4 + 8) = v16; /*0x101b5082*/
LOWORD(v16) = HIWORD(v19); /*0x101b5085*/
*(_DWORD *)a4 = v6; /*0x101b508a*/
*(_WORD *)(a4 + 12) = v7; /*0x101b508c*/
*(_WORD *)(a4 + 14) = v16; /*0x101b5090*/
LABEL_49:
v10 = 1; /*0x101b5094*/
dword_10787DA4 = (CWnd *)1; /*0x101b509d*/
dword_10787D9C = (CWnd *)v6; /*0x101b50a3*/
dword_10787DA0 = 0; /*0x101b50a9*/
dword_10787DA8 = v13; /*0x101b50af*/
dword_10787DAC = v27; /*0x101b50b5*/
LABEL_50:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b50ba*/
result = v10; /*0x101b50c0*/
break; /*0x101b50c0*/
case 13: /*0x101b4dd8*/
v24 = 9; /*0x101b4ed1*/
v10 = 0; /*0x101b4ed9*/
goto LABEL_28; /*0x101b4edb*/
case 15: /*0x101b4dd8*/
v24 = 5; /*0x101b4e40*/
v10 = 0; /*0x101b4e48*/
goto LABEL_28; /*0x101b4e4a*/
default:
v7 = 2 * (v21 == 0) - 18; /*0x101b4f2a*/
v10 = v7; /*0x101b4f2e*/
goto LABEL_27; /*0x101b4f2e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b4da3*/
return -2; /*0x101b4dab*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b4d89*/
return -8; /*0x101b4d91*/
}
return result; /*0x101b4d8e*/
}
