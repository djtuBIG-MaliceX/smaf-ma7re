// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E6640
// address: 0x100e6640
// end: 0x100e69e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E6640(int a1, unsigned int a2, int a3, int a4)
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

v6 = a3; /*0x100e6656*/
v21 = 0; /*0x100e665a*/
v17 = 0; /*0x100e665e*/
v18 = 0; /*0x100e6662*/
v23 = 0; /*0x100e6666*/
v24 = 0; /*0x100e666a*/
v25 = 0; /*0x100e666e*/
v26 = 0; /*0x100e6672*/
v19 = nullptr; /*0x100e6676*/
v20 = a1; /*0x100e6680*/
v27 = a2; /*0x100e6684*/
v22 = dword_107777E0; /*0x100e6688*/
v28 = -1; /*0x100e668c*/
sub_10027E70(); /*0x100e6694*/
if ( byte_107776F0 != 0 && dword_107777F4 == nullptr ) /*0x100e66a7*/
{
if ( a1 != 0 && a2 != 0 ) /*0x100e66c1*/
{
if ( a3 == 0 ) /*0x100e66d9*/
v6 = sub_101B2C40(a1, a2: &v21); /*0x100e66ea*/
switch ( v6 ) /*0x100e66f8*/
{
case 1: /*0x100e66f8*/
v24 = 5; /*0x100e6703*/
v9 = sub_10101360(a1, a2, a3: 2); /*0x100e670b*/
v10 = v9; /*0x100e6710*/
if ( v9 >= 0 ) /*0x100e6717*/
{
dword_10777800 = v9; /*0x100e6724*/
v11 = sub_101016F0(a1: v9, a2: 1048832, a3: 0); /*0x100e672a*/
if ( v11 >= 0 && (v11 & 4) != 0 ) /*0x100e673c*/
sub_101016F0(a1: dword_10777800, a2: (char *)&loc_101006FF + 1, a3: &v19); /*0x100e6753*/
goto LABEL_27; /*0x100e675b*/
}
goto LABEL_50; /*0x100e6717*/
case 2: /*0x100e66f8*/
v24 = 6; /*0x100e67fd*/
v10 = 0; /*0x100e6805*/
goto LABEL_28; /*0x100e6807*/
case 3: /*0x100e66f8*/
v24 = 7; /*0x100e6809*/
v10 = 0; /*0x100e6811*/
goto LABEL_28; /*0x100e6813*/
case 4: /*0x100e66f8*/
v24 = 4; /*0x100e676f*/
v10 = 0; /*0x100e6777*/
goto LABEL_28; /*0x100e6779*/
case 6: /*0x100e66f8*/
v24 = 1; /*0x100e67cd*/
v10 = 0; /*0x100e67d5*/
goto LABEL_28; /*0x100e67d7*/
case 8: /*0x100e66f8*/
v24 = 3; /*0x100e67d9*/
v10 = 0; /*0x100e67e1*/
goto LABEL_28; /*0x100e67e3*/
case 9: /*0x100e66f8*/
v24 = 8; /*0x100e67e5*/
v10 = 0; /*0x100e67ed*/
goto LABEL_28; /*0x100e67ef*/
case 10: /*0x100e66f8*/
case 11: /*0x100e66f8*/
v12 = sub_10101A80(a1: v22, a2: v6, a3: a1, a4: a2, a5: 2); /*0x100e681f*/
v10 = v12; /*0x100e6824*/
if ( v12 < 0 ) /*0x100e682b*/
goto LABEL_50; /*0x100e682b*/
dword_107777E4 = v12; /*0x100e6831*/
v28 = v12; /*0x100e6837*/
v10 = 0; /*0x100e683b*/
goto LABEL_28; /*0x100e683d*/
case 12: /*0x100e66f8*/
v24 = 4; /*0x100e6785*/
v10 = sub_10100F80(a1: &unk_107790F4, a2: a1, a3: a2); /*0x100e6792*/
if ( v10 < 0 ) /*0x100e6799*/
goto LABEL_50; /*0x100e6799*/
v20 = a1 + sub_10100FD0(a1: &unk_107790F4, a2: 3, a3: 0, a4: 0); /*0x100e67b8*/
v27 = sub_10100FD0(a1: &unk_107790F4, a2: 4, a3: 0, a4: 0); /*0x100e67c4*/
LABEL_27:
if ( v10 < 0 ) /*0x100e6852*/
goto LABEL_50; /*0x100e6852*/
LABEL_28:
if ( v6 == 1 || v6 > 9 && v6 <= 11 ) /*0x100e6865*/
{
v13 = v20; /*0x100e6891*/
}
else
{
v13 = v20; /*0x100e686b*/
v23 = 0; /*0x100e6879*/
v25 = v20; /*0x100e687d*/
v26 = v27; /*0x100e6881*/
v10 = sub_100FCFA0(a1: 2304, a2: (int)&v23); /*0x100e688d*/
}
if ( v10 < 0 ) /*0x100e6897*/
goto LABEL_50; /*0x100e6897*/
v14 = (CWnd *)v7; /*0x100e68a5*/
v7 = (unsigned __int8)byte_100E6A34[v6 - 1]; /*0x100e68a5*/
switch ( v6 ) /*0x100e68ac*/
{
case 1: /*0x100e68ac*/
v10 = sub_100E4640(a1: v6, a2: dword_10777800); /*0x100e68be*/
if ( v10 >= 0 ) /*0x100e68c2*/
goto LABEL_40; /*0x100e68c2*/
sub_101013D0(a1: dword_10777800); /*0x100e68cb*/
dword_10777800 = 0; /*0x100e68d3*/
break; /*0x100e68d9*/
case 2: /*0x100e68ac*/
case 3: /*0x100e68ac*/
case 15: /*0x100e68ac*/
v10 = sub_100E4640(a1: v6, a2: 2304); /*0x100e68e5*/
break; /*0x100e68e5*/
case 4: /*0x100e68ac*/
case 5: /*0x100e68ac*/
case 6: /*0x100e68ac*/
case 7: /*0x100e68ac*/
case 8: /*0x100e68ac*/
case 9: /*0x100e68ac*/
case 10: /*0x100e68ac*/
case 11: /*0x100e68ac*/
case 12: /*0x100e68ac*/
case 13: /*0x100e68ac*/
case 14: /*0x100e68ac*/
break;
default:
v7 = (int)v14; /*0xf1c0000c*/
break; /*0xf1c0000c*/
}
if ( v10 < 0 ) /*0x100e68e9*/
goto LABEL_50; /*0x100e68e9*/
LABEL_40:
if ( a4 == 0 ) /*0x100e68f3*/
goto LABEL_49; /*0x100e68f3*/
if ( v6 == 1 ) /*0x100e68fc*/
{
sub_100E42A0(a1: dword_10777800, a2: 1, a3: v13, a4: &v17, a5: v27); /*0x100e6971*/
v15 = sub_101016F0(a1: dword_10777800, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100e6982*/
}
else
{
if ( v6 <= 9 || v6 > 11 ) /*0x100e6906*/
{
sub_100E42A0(a1: 2304, a2: v6, a3: v13, a4: &v17, a5: v27); /*0x100e6946*/
sub_100FD080(a1: 2304, a2: 5, a3: 0, a4: (int)&v18); /*0x100e6954*/
goto LABEL_48; /*0x100e695c*/
}
sub_100E42A0(a1: v28, a2: v6, a3: v13, a4: &v17, a5: v27); /*0x100e6918*/
v15 = sub_10102400(a1: v22, a2: v28, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100e692b*/
}
v18 = v15; /*0x100e698a*/
LABEL_48:
HIWORD(v7) = HIWORD(v17); /*0x100e698e*/
v16 = v18; /*0x100e6996*/
*(_DWORD *)(a4 + 4) = v17; /*0x100e699a*/
LOWORD(v7) = (_WORD)v19; /*0x100e699d*/
*(_DWORD *)(a4 + 8) = v16; /*0x100e69a2*/
LOWORD(v16) = HIWORD(v19); /*0x100e69a5*/
*(_DWORD *)a4 = v6; /*0x100e69aa*/
*(_WORD *)(a4 + 12) = v7; /*0x100e69ac*/
*(_WORD *)(a4 + 14) = v16; /*0x100e69b0*/
LABEL_49:
v10 = 1; /*0x100e69b4*/
dword_107777F4 = (CWnd *)1; /*0x100e69bd*/
dword_107777EC = (CWnd *)v6; /*0x100e69c3*/
dword_107777F0 = 0; /*0x100e69c9*/
dword_107777F8 = v13; /*0x100e69cf*/
dword_107777FC = v27; /*0x100e69d5*/
LABEL_50:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e69da*/
result = v10; /*0x100e69e0*/
break; /*0x100e69e0*/
case 13: /*0x100e66f8*/
v24 = 9; /*0x100e67f1*/
v10 = 0; /*0x100e67f9*/
goto LABEL_28; /*0x100e67fb*/
case 15: /*0x100e66f8*/
v24 = 5; /*0x100e6760*/
v10 = 0; /*0x100e6768*/
goto LABEL_28; /*0x100e676a*/
default:
v7 = 2 * (v21 == 0) - 18; /*0x100e684a*/
v10 = v7; /*0x100e684e*/
goto LABEL_27; /*0x100e684e*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e66c3*/
return -2; /*0x100e66cb*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e66a9*/
return -8; /*0x100e66b1*/
}
return result; /*0x100e66ae*/
}
