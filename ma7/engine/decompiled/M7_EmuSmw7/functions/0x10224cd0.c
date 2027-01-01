// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10224CD0
// address: 0x10224cd0
// end: 0x10225009
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10224CD0(_BYTE *a1, unsigned int a2, int a3, int a4)
{
int v4; // edi
CWnd *v5; // ecx
int result; // eax
int v7; // eax
int v8; // esi
int v9; // eax
int v10; // edx
__int16 v11; // ax
int v12[2]; // [esp+10h] [ebp-20h] BYREF
int v13; // [esp+18h] [ebp-18h] BYREF
int v14; // [esp+1Ch] [ebp-14h] BYREF
int v15; // [esp+20h] [ebp-10h] BYREF
int v16; // [esp+24h] [ebp-Ch]
_BYTE *v17; // [esp+28h] [ebp-8h]
unsigned int v18; // [esp+2Ch] [ebp-4h]

v4 = a3; /*0x10224ce1*/
v14 = 0; /*0x10224ce5*/
v13 = 0; /*0x10224ced*/
v15 = 0; /*0x10224cf1*/
v16 = 0; /*0x10224cf5*/
v17 = nullptr; /*0x10224cf9*/
v18 = 0; /*0x10224cfd*/
memset(v12, 0, sizeof(v12)); /*0x10224d01*/
sub_10027E70(); /*0x10224d13*/
if ( byte_1078FF78 != 0 && dword_10790070 == nullptr ) /*0x10224d26*/
{
if ( a1 != nullptr && a2 != 0 ) /*0x10224d40*/
{
if ( a3 == 0 ) /*0x10224d58*/
v4 = sub_101B2C40(result: 0, a2: &v14, a3: a1, a4: a2); /*0x10224d69*/
switch ( v4 ) /*0x10224d77*/
{
case 1: /*0x10224d77*/
v16 = 5; /*0x10224d82*/
v7 = sub_1023EE10(a1, a2, a3: 2); /*0x10224d8a*/
v8 = v7; /*0x10224d8f*/
if ( v7 >= 0 ) /*0x10224d96*/
{
dword_1079007C = v7; /*0x10224da3*/
v9 = sub_1023F1A0(a1: v7, a2: 1048832, a3: 0); /*0x10224da9*/
if ( v9 >= 0 && (v9 & 4) != 0 ) /*0x10224dbb*/
sub_1023F1A0(a1: dword_1079007C, a2: 269485824, a3: v12); /*0x10224dd2*/
goto LABEL_25; /*0x10224dda*/
}
goto LABEL_42; /*0x10224d96*/
case 2: /*0x10224d77*/
v16 = 6; /*0x10224e79*/
v8 = 0; /*0x10224e81*/
goto LABEL_26; /*0x10224e83*/
case 3: /*0x10224d77*/
v16 = 7; /*0x10224e85*/
v8 = 0; /*0x10224e8d*/
goto LABEL_26; /*0x10224e8f*/
case 4: /*0x10224d77*/
v16 = 4; /*0x10224dee*/
v8 = 0; /*0x10224df6*/
goto LABEL_26; /*0x10224df8*/
case 6: /*0x10224d77*/
v16 = 1; /*0x10224e49*/
v8 = 0; /*0x10224e51*/
goto LABEL_26; /*0x10224e53*/
case 8: /*0x10224d77*/
v16 = 3; /*0x10224e55*/
v8 = 0; /*0x10224e5d*/
goto LABEL_26; /*0x10224e5f*/
case 9: /*0x10224d77*/
v16 = 8; /*0x10224e61*/
v8 = 0; /*0x10224e69*/
goto LABEL_26; /*0x10224e6b*/
case 12: /*0x10224d77*/
v16 = 4; /*0x10224e04*/
v8 = sub_1023EAB0(a1: dword_10791970, a2: a1, a3: a2); /*0x10224e11*/
if ( v8 < 0 ) /*0x10224e18*/
goto LABEL_42; /*0x10224e18*/
a1 += sub_1023EB00(a1: dword_10791970, a2: 3, a3: 0, a4: 0); /*0x10224e37*/
a2 = sub_1023EB00(a1: dword_10791970, a2: 4, a3: 0, a4: 0); /*0x10224e43*/
LABEL_25:
if ( v8 >= 0 ) /*0x10224ea4*/
{
LABEL_26:
if ( v4 != 1 && (v4 <= 9 || v4 > 11) ) /*0x10224eb7*/
{
v15 = 0; /*0x10224ecb*/
v17 = a1; /*0x10224ecf*/
v18 = a2; /*0x10224ed3*/
v8 = sub_1023B550(a1: 2304, a2: (int)&v15); /*0x10224edf*/
}
if ( v8 >= 0 ) /*0x10224ee3*/
{
switch ( v4 ) /*0x10224ef8*/
{
case 1: /*0x10224ef8*/
v8 = sub_102236A0(a1: v4, a2: dword_1079007C); /*0x10224f0a*/
if ( v8 >= 0 ) /*0x10224f0e*/
goto LABEL_36; /*0x10224f0e*/
sub_1023EE80(a1: dword_1079007C); /*0x10224f17*/
dword_1079007C = 0; /*0x10224f1f*/
break; /*0x10224f25*/
case 2: /*0x10224ef8*/
case 3: /*0x10224ef8*/
case 15: /*0x10224ef8*/
v8 = sub_102236A0(a1: v4, a2: 2304); /*0x10224f31*/
break; /*0x10224f31*/
default:
break;
}
if ( v8 >= 0 ) /*0x10224f35*/
{
LABEL_36:
if ( a4 != 0 ) /*0x10224f41*/
{
if ( v4 == 1 ) /*0x10224f4a*/
{
sub_10223300(a1: dword_1079007C, a2: 1, a3: (int)a1, a4: &v12[1], a5: a2); /*0x10224f90*/
v13 = sub_1023F1A0(a1: dword_1079007C, a2: 269484037, a3: 0); /*0x10224fa9*/
}
else
{
sub_10223300(a1: 2304, a2: v4, a3: (int)a1, a4: &v12[1], a5: a2); /*0x10224f61*/
sub_1023B630(a1: 2304, a2: 5, a3: 0, a4: (int)&v13); /*0x10224f6f*/
}
HIWORD(v5) = HIWORD(v12[1]); /*0x10224fad*/
v10 = v13; /*0x10224fb1*/
v11 = v12[0]; /*0x10224fb5*/
*(_DWORD *)(a4 + 4) = v12[1]; /*0x10224fba*/
LOWORD(v5) = HIWORD(v12[0]); /*0x10224fbd*/
*(_DWORD *)a4 = v4; /*0x10224fc2*/
*(_DWORD *)(a4 + 8) = v10; /*0x10224fc5*/
*(_WORD *)(a4 + 12) = v11; /*0x10224fc8*/
*(_WORD *)(a4 + 14) = (_WORD)v5; /*0x10224fcc*/
}
v8 = 1; /*0x10224fd8*/
dword_10790070 = (CWnd *)1; /*0x10224fdd*/
dword_10790068 = (CWnd *)v4; /*0x10224fe3*/
dword_1079006C = 0; /*0x10224fe9*/
dword_10790074 = (int)a1; /*0x10224fef*/
dword_10790078 = a2; /*0x10224ff5*/
}
}
}
LABEL_42:
CWnd::UnlockRenderTarget(this: v5); /*0x10224ffa*/
result = v8; /*0x10225000*/
break; /*0x10225000*/
case 13: /*0x10224d77*/
v16 = 9; /*0x10224e6d*/
v8 = 0; /*0x10224e75*/
goto LABEL_26; /*0x10224e77*/
case 15: /*0x10224d77*/
v16 = 5; /*0x10224ddf*/
v8 = 0; /*0x10224de7*/
goto LABEL_26; /*0x10224de9*/
default:
v8 = 2 * (v14 == 0) - 18; /*0x10224ea0*/
goto LABEL_25; /*0x10224ea0*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x10224d42*/
return -2; /*0x10224d4a*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v5); /*0x10224d28*/
return -8; /*0x10224d30*/
}
return result; /*0x10224d2d*/
}
