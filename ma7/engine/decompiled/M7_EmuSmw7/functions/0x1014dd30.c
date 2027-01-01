// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014DD30
// address: 0x1014dd30
// end: 0x1014e0d6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014DD30(int a1, unsigned int a2, int a3, int a4)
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

v6 = a3; /*0x1014dd46*/
v21 = 0; /*0x1014dd4a*/
v17 = 0; /*0x1014dd4e*/
v18 = 0; /*0x1014dd52*/
v23 = 0; /*0x1014dd56*/
v24 = 0; /*0x1014dd5a*/
v25 = 0; /*0x1014dd5e*/
v26 = 0; /*0x1014dd62*/
v19 = nullptr; /*0x1014dd66*/
v20 = a1; /*0x1014dd70*/
v27 = a2; /*0x1014dd74*/
v22 = dword_1077FAB8; /*0x1014dd78*/
v28 = -1; /*0x1014dd7c*/
sub_10027E70(); /*0x1014dd84*/
if ( byte_1077F9C8 != 0 && dword_1077FACC == nullptr ) /*0x1014dd97*/
{
if ( a1 != 0 && a2 != 0 ) /*0x1014ddb1*/
{
if ( a3 == 0 ) /*0x1014ddc9*/
v6 = sub_101B2C40(a1, a2: &v21); /*0x1014ddda*/
switch ( v6 ) /*0x1014dde8*/
{
case 1: /*0x1014dde8*/
v24 = 5; /*0x1014ddf3*/
v9 = sub_10168230(a1, a2, a3: 2); /*0x1014ddfb*/
v10 = v9; /*0x1014de00*/
if ( v9 >= 0 ) /*0x1014de07*/
{
dword_1077FAD8 = v9; /*0x1014de14*/
v11 = sub_101685C0(a1: v9, a2: 1048832, a3: 0); /*0x1014de1a*/
if ( v11 >= 0 && (v11 & 4) != 0 ) /*0x1014de2c*/
sub_101685C0(a1: dword_1077FAD8, a2: 269485824, a3: &v19); /*0x1014de43*/
goto LABEL_27; /*0x1014de4b*/
}
goto LABEL_50; /*0x1014de07*/
case 2: /*0x1014dde8*/
v24 = 6; /*0x1014deed*/
v10 = 0; /*0x1014def5*/
goto LABEL_28; /*0x1014def7*/
case 3: /*0x1014dde8*/
v24 = 7; /*0x1014def9*/
v10 = 0; /*0x1014df01*/
goto LABEL_28; /*0x1014df03*/
case 4: /*0x1014dde8*/
v24 = 4; /*0x1014de5f*/
v10 = 0; /*0x1014de67*/
goto LABEL_28; /*0x1014de69*/
case 6: /*0x1014dde8*/
v24 = 1; /*0x1014debd*/
v10 = 0; /*0x1014dec5*/
goto LABEL_28; /*0x1014dec7*/
case 8: /*0x1014dde8*/
v24 = 3; /*0x1014dec9*/
v10 = 0; /*0x1014ded1*/
goto LABEL_28; /*0x1014ded3*/
case 9: /*0x1014dde8*/
v24 = 8; /*0x1014ded5*/
v10 = 0; /*0x1014dedd*/
goto LABEL_28; /*0x1014dedf*/
case 10: /*0x1014dde8*/
case 11: /*0x1014dde8*/
v12 = sub_10168950(a1: v22, a2: v6, a3: a1, a4: a2, a5: 2); /*0x1014df0f*/
v10 = v12; /*0x1014df14*/
if ( v12 < 0 ) /*0x1014df1b*/
goto LABEL_50; /*0x1014df1b*/
dword_1077FABC = v12; /*0x1014df21*/
v28 = v12; /*0x1014df27*/
v10 = 0; /*0x1014df2b*/
goto LABEL_28; /*0x1014df2d*/
case 12: /*0x1014dde8*/
v24 = 4; /*0x1014de75*/
v10 = sub_10167ED0(a1: &unk_107813CC, a2: a1, a3: a2); /*0x1014de82*/
if ( v10 < 0 ) /*0x1014de89*/
goto LABEL_50; /*0x1014de89*/
v20 = a1 + sub_10167F20(a1: &unk_107813CC, a2: 3, a3: 0, a4: 0); /*0x1014dea8*/
v27 = sub_10167F20(a1: &unk_107813CC, a2: 4, a3: 0, a4: 0); /*0x1014deb4*/
LABEL_27:
if ( v10 < 0 ) /*0x1014df42*/
goto LABEL_50; /*0x1014df42*/
LABEL_28:
if ( v6 == 1 || v6 > 9 && v6 <= 11 ) /*0x1014df55*/
{
v13 = v20; /*0x1014df81*/
}
else
{
v13 = v20; /*0x1014df5b*/
v23 = 0; /*0x1014df69*/
v25 = v20; /*0x1014df6d*/
v26 = v27; /*0x1014df71*/
v10 = sub_10164180(a1: 2304, a2: (int)&v23); /*0x1014df7d*/
}
if ( v10 < 0 ) /*0x1014df87*/
goto LABEL_50; /*0x1014df87*/
v14 = (CWnd *)v7; /*0x1014df95*/
v7 = (unsigned __int8)byte_1014E120[v6 - 1]; /*0x1014df95*/
switch ( v6 ) /*0x1014df9c*/
{
case 1: /*0x1014df9c*/
v10 = sub_1014BBA0(a1: v6, a2: dword_1077FAD8); /*0x1014dfae*/
if ( v10 >= 0 ) /*0x1014dfb2*/
goto LABEL_40; /*0x1014dfb2*/
sub_101682A0(a1: dword_1077FAD8); /*0x1014dfbb*/
dword_1077FAD8 = 0; /*0x1014dfc3*/
break; /*0x1014dfc9*/
case 2: /*0x1014df9c*/
case 3: /*0x1014df9c*/
case 15: /*0x1014df9c*/
v10 = sub_1014BBA0(a1: v6, a2: 2304); /*0x1014dfd5*/
break; /*0x1014dfd5*/
case 4: /*0x1014df9c*/
case 5: /*0x1014df9c*/
case 6: /*0x1014df9c*/
case 7: /*0x1014df9c*/
case 8: /*0x1014df9c*/
case 9: /*0x1014df9c*/
case 10: /*0x1014df9c*/
case 11: /*0x1014df9c*/
case 12: /*0x1014df9c*/
case 13: /*0x1014df9c*/
case 14: /*0x1014df9c*/
break;
default:
v7 = (int)v14; /*0xf1c0000c*/
break; /*0xf1c0000c*/
}
if ( v10 < 0 ) /*0x1014dfd9*/
goto LABEL_50; /*0x1014dfd9*/
LABEL_40:
if ( a4 == 0 ) /*0x1014dfe3*/
goto LABEL_49; /*0x1014dfe3*/
if ( v6 == 1 ) /*0x1014dfec*/
{
sub_1014B820(a1: v27, a2: dword_1077FAD8, a3: 1, a4: v13, a5: &v17); /*0x1014e05e*/
v15 = sub_101685C0(a1: dword_1077FAD8, a2: 269484037, a3: 0); /*0x1014e06f*/
}
else
{
if ( v6 <= 9 || v6 > 11 ) /*0x1014dff6*/
{
sub_1014B820(a1: v27, a2: 2304, a3: v6, a4: v13, a5: &v17); /*0x1014e034*/
sub_10164260(a1: 2304, a2: 5, a3: 0, a4: (int)&v18); /*0x1014e042*/
goto LABEL_48; /*0x1014e04a*/
}
sub_1014B820(a1: v27, a2: v28, a3: v6, a4: v13, a5: &v17); /*0x1014e007*/
v15 = sub_101692D0(a1: v22, a2: v28, a3: 269484037, a4: 0); /*0x1014e01a*/
}
v18 = v15; /*0x1014e077*/
LABEL_48:
HIWORD(v7) = HIWORD(v17); /*0x1014e07b*/
v16 = v18; /*0x1014e083*/
*(_DWORD *)(a4 + 4) = v17; /*0x1014e087*/
LOWORD(v7) = (_WORD)v19; /*0x1014e08a*/
*(_DWORD *)(a4 + 8) = v16; /*0x1014e08f*/
LOWORD(v16) = HIWORD(v19); /*0x1014e092*/
*(_DWORD *)a4 = v6; /*0x1014e097*/
*(_WORD *)(a4 + 12) = v7; /*0x1014e099*/
*(_WORD *)(a4 + 14) = v16; /*0x1014e09d*/
LABEL_49:
v10 = 1; /*0x1014e0a1*/
dword_1077FACC = (CWnd *)1; /*0x1014e0aa*/
dword_1077FAC4 = (CWnd *)v6; /*0x1014e0b0*/
dword_1077FAC8 = 0; /*0x1014e0b6*/
dword_1077FAD0 = v13; /*0x1014e0bc*/
dword_1077FAD4 = v27; /*0x1014e0c2*/
LABEL_50:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1014e0c7*/
result = v10; /*0x1014e0cd*/
break; /*0x1014e0cd*/
case 13: /*0x1014dde8*/
v24 = 9; /*0x1014dee1*/
v10 = 0; /*0x1014dee9*/
goto LABEL_28; /*0x1014deeb*/
case 15: /*0x1014dde8*/
v24 = 5; /*0x1014de50*/
v10 = 0; /*0x1014de58*/
goto LABEL_28; /*0x1014de5a*/
default:
v7 = 2 * (v21 == 0) - 18; /*0x1014df3a*/
v10 = v7; /*0x1014df3e*/
goto LABEL_27; /*0x1014df3e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1014ddb3*/
return -2; /*0x1014ddbb*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1014dd99*/
return -8; /*0x1014dda1*/
}
return result; /*0x1014dd9e*/
}
