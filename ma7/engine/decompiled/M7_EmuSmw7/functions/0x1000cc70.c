// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000CC70
// address: 0x1000cc70
// end: 0x1000d016
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000CC70(int a1, unsigned int a2, int a3, int a4)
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

v6 = a3; /*0x1000cc86*/
v21 = 0; /*0x1000cc8a*/
v17 = 0; /*0x1000cc8e*/
v18 = 0; /*0x1000cc92*/
v23 = 0; /*0x1000cc96*/
v24 = 0; /*0x1000cc9a*/
v25 = 0; /*0x1000cc9e*/
v26 = 0; /*0x1000cca2*/
v19 = nullptr; /*0x1000cca6*/
v20 = a1; /*0x1000ccb0*/
v27 = a2; /*0x1000ccb4*/
v22 = dword_10767230; /*0x1000ccb8*/
v28 = -1; /*0x1000ccbc*/
sub_10027E70(); /*0x1000ccc4*/
if ( byte_10767140 != 0 && dword_10767244 == nullptr ) /*0x1000ccd7*/
{
if ( a1 != 0 && a2 != 0 ) /*0x1000ccf1*/
{
if ( a3 == 0 ) /*0x1000cd09*/
v6 = sub_101B2C40(a1, a2: &v21); /*0x1000cd1a*/
switch ( v6 ) /*0x1000cd28*/
{
case 1: /*0x1000cd28*/
v24 = 5; /*0x1000cd33*/
v9 = sub_10027860(a1, a2, a3: 2); /*0x1000cd3b*/
v10 = v9; /*0x1000cd40*/
if ( v9 >= 0 ) /*0x1000cd47*/
{
dword_10767250 = v9; /*0x1000cd54*/
v11 = sub_10027C10(a1: v9, a2: 1048832, a3: 0); /*0x1000cd5a*/
if ( v11 >= 0 && (v11 & 4) != 0 ) /*0x1000cd6c*/
sub_10027C10(a1: dword_10767250, a2: (char *)&loc_101006FF + 1, a3: &v19); /*0x1000cd83*/
goto LABEL_27; /*0x1000cd8b*/
}
goto LABEL_50; /*0x1000cd47*/
case 2: /*0x1000cd28*/
v24 = 6; /*0x1000ce2d*/
v10 = 0; /*0x1000ce35*/
goto LABEL_28; /*0x1000ce37*/
case 3: /*0x1000cd28*/
v24 = 7; /*0x1000ce39*/
v10 = 0; /*0x1000ce41*/
goto LABEL_28; /*0x1000ce43*/
case 4: /*0x1000cd28*/
v24 = 4; /*0x1000cd9f*/
v10 = 0; /*0x1000cda7*/
goto LABEL_28; /*0x1000cda9*/
case 6: /*0x1000cd28*/
v24 = 1; /*0x1000cdfd*/
v10 = 0; /*0x1000ce05*/
goto LABEL_28; /*0x1000ce07*/
case 8: /*0x1000cd28*/
v24 = 3; /*0x1000ce09*/
v10 = 0; /*0x1000ce11*/
goto LABEL_28; /*0x1000ce13*/
case 9: /*0x1000cd28*/
v24 = 8; /*0x1000ce15*/
v10 = 0; /*0x1000ce1d*/
goto LABEL_28; /*0x1000ce1f*/
case 10: /*0x1000cd28*/
case 11: /*0x1000cd28*/
v12 = sub_10027FC0(a1: v22, a2: v6, a3: a1, a4: a2, a5: 2); /*0x1000ce4f*/
v10 = v12; /*0x1000ce54*/
if ( v12 < 0 ) /*0x1000ce5b*/
goto LABEL_50; /*0x1000ce5b*/
dword_10767234 = v12; /*0x1000ce61*/
v28 = v12; /*0x1000ce67*/
v10 = 0; /*0x1000ce6b*/
goto LABEL_28; /*0x1000ce6d*/
case 12: /*0x1000cd28*/
v24 = 4; /*0x1000cdb5*/
v10 = sub_100274A0(a1: &unk_10768B44, a2: a1, a3: a2); /*0x1000cdc2*/
if ( v10 < 0 ) /*0x1000cdc9*/
goto LABEL_50; /*0x1000cdc9*/
v20 = a1 + sub_100274F0(a1: &unk_10768B44, a2: 3, a3: 0, a4: 0); /*0x1000cde8*/
v27 = sub_100274F0(a1: &unk_10768B44, a2: 4, a3: 0, a4: 0); /*0x1000cdf4*/
LABEL_27:
if ( v10 < 0 ) /*0x1000ce82*/
goto LABEL_50; /*0x1000ce82*/
LABEL_28:
if ( v6 == 1 || v6 > 9 && v6 <= 11 ) /*0x1000ce95*/
{
v13 = v20; /*0x1000cec1*/
}
else
{
v13 = v20; /*0x1000ce9b*/
v23 = 0; /*0x1000cea9*/
v25 = v20; /*0x1000cead*/
v26 = v27; /*0x1000ceb1*/
v10 = sub_10023530(a1: 2304, a2: (int)&v23); /*0x1000cebd*/
}
if ( v10 < 0 ) /*0x1000cec7*/
goto LABEL_50; /*0x1000cec7*/
v14 = (CWnd *)v7; /*0x1000ced5*/
v7 = (unsigned __int8)byte_1000D060[v6 - 1]; /*0x1000ced5*/
switch ( v6 ) /*0x1000cedc*/
{
case 1: /*0x1000cedc*/
v10 = sub_1000AF10(a1: v6, a2: dword_10767250); /*0x1000ceee*/
if ( v10 >= 0 ) /*0x1000cef2*/
goto LABEL_40; /*0x1000cef2*/
sub_100278D0(a1: dword_10767250); /*0x1000cefb*/
dword_10767250 = 0; /*0x1000cf03*/
break; /*0x1000cf09*/
case 2: /*0x1000cedc*/
case 3: /*0x1000cedc*/
case 15: /*0x1000cedc*/
v10 = sub_1000AF10(a1: v6, a2: 2304); /*0x1000cf15*/
break; /*0x1000cf15*/
case 4: /*0x1000cedc*/
case 5: /*0x1000cedc*/
case 6: /*0x1000cedc*/
case 7: /*0x1000cedc*/
case 8: /*0x1000cedc*/
case 9: /*0x1000cedc*/
case 10: /*0x1000cedc*/
case 11: /*0x1000cedc*/
case 12: /*0x1000cedc*/
case 13: /*0x1000cedc*/
case 14: /*0x1000cedc*/
break;
default:
v7 = (int)v14; /*0xf1c0000c*/
break; /*0xf1c0000c*/
}
if ( v10 < 0 ) /*0x1000cf19*/
goto LABEL_50; /*0x1000cf19*/
LABEL_40:
if ( a4 == 0 ) /*0x1000cf23*/
goto LABEL_49; /*0x1000cf23*/
if ( v6 == 1 ) /*0x1000cf2c*/
{
sub_1000AB90(a1: v27, a2: dword_10767250, a3: 1, a4: v13, a5: &v17); /*0x1000cf9e*/
v15 = sub_10027C10(a1: dword_10767250, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x1000cfaf*/
}
else
{
if ( v6 <= 9 || v6 > 11 ) /*0x1000cf36*/
{
sub_1000AB90(a1: v27, a2: 2304, a3: v6, a4: v13, a5: &v17); /*0x1000cf74*/
sub_10023610(a1: 2304, a2: 5, a3: 0, a4: (int)&v18); /*0x1000cf82*/
goto LABEL_48; /*0x1000cf8a*/
}
sub_1000AB90(a1: v27, a2: v28, a3: v6, a4: v13, a5: &v17); /*0x1000cf47*/
v15 = sub_10028940(a1: v22, a2: v28, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1000cf5a*/
}
v18 = v15; /*0x1000cfb7*/
LABEL_48:
HIWORD(v7) = HIWORD(v17); /*0x1000cfbb*/
v16 = v18; /*0x1000cfc3*/
*(_DWORD *)(a4 + 4) = v17; /*0x1000cfc7*/
LOWORD(v7) = (_WORD)v19; /*0x1000cfca*/
*(_DWORD *)(a4 + 8) = v16; /*0x1000cfcf*/
LOWORD(v16) = HIWORD(v19); /*0x1000cfd2*/
*(_DWORD *)a4 = v6; /*0x1000cfd7*/
*(_WORD *)(a4 + 12) = v7; /*0x1000cfd9*/
*(_WORD *)(a4 + 14) = v16; /*0x1000cfdd*/
LABEL_49:
v10 = 1; /*0x1000cfe1*/
dword_10767244 = (CWnd *)1; /*0x1000cfea*/
dword_1076723C = (CWnd *)v6; /*0x1000cff0*/
dword_10767240 = 0; /*0x1000cff6*/
dword_10767248 = v13; /*0x1000cffc*/
dword_1076724C = v27; /*0x1000d002*/
LABEL_50:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000d007*/
result = v10; /*0x1000d00d*/
break; /*0x1000d00d*/
case 13: /*0x1000cd28*/
v24 = 9; /*0x1000ce21*/
v10 = 0; /*0x1000ce29*/
goto LABEL_28; /*0x1000ce2b*/
case 15: /*0x1000cd28*/
v24 = 5; /*0x1000cd90*/
v10 = 0; /*0x1000cd98*/
goto LABEL_28; /*0x1000cd9a*/
default:
v7 = 2 * (v21 == 0) - 18; /*0x1000ce7a*/
v10 = v7; /*0x1000ce7e*/
goto LABEL_27; /*0x1000ce7e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000ccf3*/
return -2; /*0x1000ccfb*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000ccd9*/
return -8; /*0x1000cce1*/
}
return result; /*0x1000ccde*/
}
