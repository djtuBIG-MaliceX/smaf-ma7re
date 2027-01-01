// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E8D60
// address: 0x100e8d60
// end: 0x100e95db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E8D60(_BYTE *a1, int a2, int a3, int a4)
{
int v4; // ebx
int v6; // esi
int v7; // ecx
int result; // eax
int v9; // edi
int v10; // eax
int v11; // esi
int v12; // eax
int v13; // edi
int v14; // eax
int v15; // eax
int v16; // edx
int v17; // eax
int v18; // esi
int v19; // eax
CWnd *v20; // ecx
int v21; // esi
int v22; // eax
unsigned int v23; // eax
int v24; // eax
int v25; // edx
int v26; // eax
int v27; // esi
int v28; // edx
int v29; // [esp-14h] [ebp-60h]
int v30; // [esp+Ch] [ebp-40h]
int v31; // [esp+10h] [ebp-3Ch]
_BYTE *v32; // [esp+14h] [ebp-38h]
int v33; // [esp+18h] [ebp-34h] BYREF
int v34; // [esp+1Ch] [ebp-30h] BYREF
int v35; // [esp+20h] [ebp-2Ch] BYREF
int v36; // [esp+24h] [ebp-28h]
_BYTE *v37; // [esp+28h] [ebp-24h]
int v38; // [esp+2Ch] [ebp-20h]
int v39; // [esp+30h] [ebp-1Ch]
int v40; // [esp+34h] [ebp-18h]
int v41; // [esp+38h] [ebp-14h]
int v42; // [esp+3Ch] [ebp-10h]
int v43; // [esp+40h] [ebp-Ch]
int v44; // [esp+44h] [ebp-8h]
int v45; // [esp+50h] [ebp+4h]

v4 = 0; /*0x100e8d6f*/
v6 = a3; /*0x100e8d7f*/
v33 = 0; /*0x100e8d83*/
v31 = 0; /*0x100e8d87*/
v30 = 0; /*0x100e8d8b*/
v34 = 0; /*0x100e8d8f*/
v35 = 0; /*0x100e8d97*/
v36 = 0; /*0x100e8d9b*/
v37 = nullptr; /*0x100e8d9f*/
v38 = 0; /*0x100e8da3*/
v32 = a1; /*0x100e8da7*/
v45 = a2; /*0x100e8dab*/
v40 = dword_107777E0; /*0x100e8daf*/
v39 = -1; /*0x100e8db3*/
sub_10027E70(); /*0x100e8dbb*/
if ( byte_107776F0 == 0 ) /*0x100e8dc7*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e8dc9*/
return -8; /*0x100e8de2*/
}
if ( dword_107776F4 != (CWnd *)1 ) /*0x100e8dea*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e8dec*/
return -1; /*0x100e8e03*/
}
if ( (a4 & 0xD2) != 0 ) /*0x100e8e09*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e8e0b*/
return -2; /*0x100e8e24*/
}
v9 = a2; /*0x100e8e28*/
if ( v6 != 0 || (a3 = sub_101B2C40(a1, a2: &v33)) != 0 ) /*0x100e8e41*/
{
if ( a3 != 7 && a1 == nullptr ) /*0x100e8e50*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e8e52*/
return -2; /*0x100e8e6c*/
}
v10 = 0; /*0x100e8e73*/
if ( dword_10777838 != 0 ) /*0x100e8e77*/
{
v11 = 0; /*0x100e8e86*/
}
else
{
v11 = 1; /*0x100e8e79*/
v30 = 1; /*0x100e8e7e*/
v10 = 1; /*0x100e8e82*/
}
if ( dword_10777864 == 0 && v10 == 0 ) /*0x100e8e96*/
{
v11 = 2; /*0x100e8e98*/
v30 = 2; /*0x100e8e9d*/
v10 = 1; /*0x100e8ea1*/
}
if ( dword_10777890 == 0 && v10 == 0 ) /*0x100e8eb2*/
{
v11 = 3; /*0x100e8eb4*/
v30 = 3; /*0x100e8eb9*/
v10 = 1; /*0x100e8ebd*/
}
if ( dword_107778BC == 0 && v10 == 0 ) /*0x100e8ed3*/
{
v11 = 4; /*0x100e8ed5*/
v30 = 4; /*0x100e8ed7*/
v10 = 1; /*0x100e8edb*/
}
if ( dword_107778E8 == 0 && v10 == 0 ) /*0x100e8eec*/
{
v11 = 5; /*0x100e8eee*/
v30 = 5; /*0x100e8ef3*/
v10 = 1; /*0x100e8ef7*/
}
if ( dword_10777914 == 0 && v10 == 0 ) /*0x100e8f08*/
{
v11 = 6; /*0x100e8f0a*/
v30 = 6; /*0x100e8f0f*/
v10 = 1; /*0x100e8f13*/
}
if ( dword_10777940 == 0 && v10 == 0 ) /*0x100e8f24*/
{
v11 = 7; /*0x100e8f26*/
v30 = 7; /*0x100e8f2b*/
v10 = 1; /*0x100e8f2f*/
}
if ( dword_1077796C == 0 && v10 == 0 ) /*0x100e8f40*/
{
v11 = 8; /*0x100e8f42*/
v30 = 8; /*0x100e8f47*/
v10 = 1; /*0x100e8f4b*/
}
v7 = 9; /*0x100e8f57*/
if ( dword_10777998 != 0 || v10 != 0 ) /*0x100e8f60*/
{
if ( v10 != 1 ) /*0x100e8f80*/
{
LABEL_41:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e8f82*/
return -3; /*0x100e8f9c*/
}
}
else
{
v11 = 9; /*0x100e8f62*/
v30 = 9; /*0x100e8f64*/
}
switch ( a3 ) /*0x100e8f76*/
{
case 1: /*0x100e8f76*/
if ( *(_WORD *)((char *)&dword_1077770C + 1) != 0 || (_BYTE)dword_1077770C != 0 ) /*0x100e8fb6*/
goto LABEL_41; /*0x100e8fb6*/
v12 = sub_10101360(a1, a2: v9, a3: a4); /*0x100e8fbf*/
v13 = v12; /*0x100e8fc4*/
if ( v12 >= 0 ) /*0x100e8fcb*/
{
dword_107776F8 = v12; /*0x100e8fcd*/
dword_107776FC = v11; /*0x100e8fd3*/
v36 = 5; /*0x100e8fd9*/
}
v4 = 1; /*0x100e8fe1*/
goto LABEL_89; /*0x100e8fe6*/
case 4: /*0x100e8f76*/
if ( *(_WORD *)((char *)&dword_1077770C + 1) != 0 || (_BYTE)dword_1077770C != 0 ) /*0x100e9095*/
goto LABEL_41; /*0x100e9095*/
v36 = 4; /*0x100e909b*/
v4 = 1; /*0x100e909f*/
goto LABEL_88; /*0x100e90a4*/
case 5: /*0x100e8f76*/
if ( BYTE1(dword_1077770C) != 0 || BYTE2(dword_1077770C) >= 4u || (_BYTE)dword_1077770C != 0 ) /*0x100e90ca*/
goto LABEL_41; /*0x100e90ca*/
v36 = 4; /*0x100e90d0*/
v4 = 2; /*0x100e90d4*/
goto LABEL_88; /*0x100e90d9*/
case 6: /*0x100e8f76*/
if ( HIBYTE(dword_1077770C) >= 4u ) /*0x100e9235*/
goto LABEL_41; /*0x100e9235*/
v36 = 1; /*0x100e923b*/
v4 = 3; /*0x100e9243*/
goto LABEL_88; /*0x100e9248*/
case 7: /*0x100e8f76*/
if ( BYTE1(dword_1077770C) != 0 || BYTE2(dword_1077770C) >= 4u || (_BYTE)dword_1077770C != 0 ) /*0x100e921d*/
goto LABEL_41; /*0x100e921d*/
v4 = 2; /*0x100e9223*/
v36 = 2; /*0x100e9228*/
goto LABEL_88; /*0x100e922c*/
case 8: /*0x100e8f76*/
if ( BYTE1(dword_1077770C) != 0 || BYTE2(dword_1077770C) >= 4u || (_BYTE)dword_1077770C != 0 ) /*0x100e91e4*/
goto LABEL_41; /*0x100e91e4*/
v36 = 3; /*0x100e91ea*/
v4 = 2; /*0x100e91f2*/
goto LABEL_88; /*0x100e91f7*/
case 10: /*0x100e8f76*/
case 11: /*0x100e8f76*/
if ( HIBYTE(word_10777714) != 0 ) /*0x100e9251*/
goto LABEL_41; /*0x100e9251*/
v15 = sub_10101A80(a1: v40, a2: a3, a3: a1, a4: v9, a5: a4 & 1); /*0x100e9270*/
v13 = v15; /*0x100e9275*/
if ( v15 >= 0 ) /*0x100e927c*/
{
dword_107777E8 = v15; /*0x100e927e*/
v39 = v15; /*0x100e9284*/
v4 = 9; /*0x100e9288*/
LABEL_88:
v13 = 0; /*0x100e928d*/
}
LABEL_89:
v7 = 5 * v4; /*0x100e928f*/
v16 = dword_1077771C[5 * v4]; /*0x100e9292*/
v17 = 0; /*0x100e9299*/
v33 = 5 * v4; /*0x100e929d*/
if ( v16 == 0 ) /*0x100e92a1*/
{
v17 = 1; /*0x100e92a3*/
v31 = 1; /*0x100e92a8*/
}
if ( dword_10777720[5 * v4] == 0 && v17 == 0 ) /*0x100e92b9*/
{
v31 = 2; /*0x100e92bb*/
v17 = 1; /*0x100e92c3*/
}
if ( dword_10777724[5 * v4] == 0 && v17 == 0 ) /*0x100e92d5*/
{
v31 = 3; /*0x100e92d7*/
v17 = 1; /*0x100e92df*/
}
if ( dword_10777728[5 * v4] != 0 || v17 != 0 ) /*0x100e92f1*/
{
if ( v17 != 1 ) /*0x100e9300*/
goto LABEL_41; /*0x100e9300*/
}
else
{
v31 = 4; /*0x100e92f3*/
}
if ( v13 < 0 ) /*0x100e9308*/
goto LABEL_132; /*0x100e9308*/
v18 = a3; /*0x100e930e*/
v7 = (unsigned __int8)byte_100E9624[a3 - 1]; /*0x100e9312*/
switch ( byte_100E9624[a3 - 1] ) /*0x100e9319*/
{
case 0: /*0x100e9319*/
break;
case 1: /*0x100e9319*/
v35 = (4 * (a4 & 0xC)) | (2 * ((a4 & 1) == 0)); /*0x100e933d*/
v37 = v32; /*0x100e9345*/
v38 = v45; /*0x100e934d*/
v13 = sub_100FCFA0(a1: dword_104305F0[4 * a3 + a3 + v31], a2: (int)&v35); /*0x100e936b*/
break; /*0x100e936b*/
default:
abort(); /*0x100e9319*/
}
if ( v13 < 0 ) /*0x100e936f*/
goto LABEL_132; /*0x100e936f*/
switch ( v18 ) /*0x100e9378*/
{
case 1: /*0x100e9378*/
case 16: /*0x100e9378*/
v13 = sub_100E4640(a1: a3, a2: dword_107776F8); /*0x100e9386*/
if ( v13 >= 0 ) /*0x100e939b*/
goto LABEL_112; /*0x100e939b*/
sub_101013D0(a1: dword_107776F8); /*0x100e93a4*/
dword_107776F8 = 0; /*0x100e93ac*/
dword_107776FC = 0; /*0x100e93b2*/
break;
case 15: /*0x100e9378*/
v13 = sub_100E4640(a1: 15, a2: dword_1043071C[v31]); /*0x100e9448*/
break;
default:
break; /*0x100e9378*/
}
if ( v13 < 0 ) /*0x100e93ba*/
goto LABEL_132; /*0x100e93ba*/
LABEL_112:
v19 = a3; /*0x100e93c2*/
switch ( a3 ) /*0x100e93c9*/
{
case 7: /*0x100e93c9*/
goto LABEL_126; /*0x100e93c9*/
case 1: /*0x100e93c9*/
case 16: /*0x100e93c9*/
v21 = sub_101016F0(a1: dword_107776F8, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x100e9499*/
if ( v21 > 0 ) /*0x100e94a0*/
goto LABEL_125; /*0x100e94a0*/
sub_101013D0(a1: dword_107776F8); /*0x100e94a9*/
dword_107776F8 = 0; /*0x100e94b1*/
dword_107776FC = 0; /*0x100e94b7*/
break;
case 10: /*0x100e93c9*/
case 11: /*0x100e93c9*/
v21 = sub_10102400(a1: v40, a2: v39, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100e9464*/
if ( v21 > 0 ) /*0x100e946b*/
goto LABEL_125; /*0x100e946b*/
sub_10101C20(a1: v40, a2: v39); /*0x100e9477*/
dword_107777E8 = 0; /*0x100e947f*/
break;
default:
v29 = dword_104305F0[4 * a3 + a3 + v31]; /*0x100e9403*/
a2 = 0; /*0x100e9404*/
LOWORD(v40) = 0; /*0x100e9408*/
v41 = 0; /*0x100e9412*/
v42 = 0; /*0x100e9416*/
v43 = 0; /*0x100e941a*/
v44 = 0; /*0x100e941e*/
sub_100FD080(a1: v29, a2: 5, a3: 0, a4: (int)&a2); /*0x100e9422*/
v21 = a2; /*0x100e9427*/
break;
}
if ( v21 <= 0 ) /*0x100e94bf*/
{
CWnd::UnlockRenderTarget(this: v20); /*0x100e94c1*/
return -1; /*0x100e94d9*/
}
LABEL_125:
v19 = a3; /*0x100e94da*/
LABEL_126:
v22 = v19 - 1; /*0x100e94de*/
if ( v22 != 0 ) /*0x100e94e3*/
{
if ( v22 != 14 ) /*0x100e94e8*/
goto LABEL_131; /*0x100e94e8*/
sub_100E5270(a1: a4, a2: dword_1043071C[v31], a3: (int)v32, a4: v45, a5: 15, a6: &v34); /*0x100e9506*/
v23 = sub_100E4780(a1: v45, a2: v32, a3: 15, a4: v31); /*0x100e9517*/
v24 = v34 | v23; /*0x100e9523*/
}
else
{
sub_100E5270(a1: a4, a2: dword_107776F8, a3: (int)v32, a4: v45, a5: 1, a6: &v34); /*0x100e953e*/
v24 = v34; /*0x100e9543*/
}
dword_10777704 = v24; /*0x100e954a*/
LABEL_131:
v13 = v30; /*0x100e9553*/
v25 = v33; /*0x100e955b*/
v26 = 11 * v30; /*0x100e9561*/
dword_1077781C[v26] = v45; /*0x100e9564*/
dword_10777818[v26] = (int)v32; /*0x100e956a*/
dword_1077780C[v26] = 1; /*0x100e9570*/
++*((_BYTE *)&dword_1077770C + v4); /*0x100e957a*/
v7 = v31; /*0x100e9580*/
v27 = v25 + v31; /*0x100e9584*/
v28 = a3; /*0x100e9587*/
dword_10777718[v27] = a3; /*0x100e958b*/
dword_10777804[v26] = v28; /*0x100e9592*/
dword_10777808[v26] = v31; /*0x100e9598*/
LABEL_132:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e959e*/
result = v13; /*0x100e95a3*/
break; /*0x100e95b5*/
case 12: /*0x100e8f76*/
if ( *(_WORD *)((char *)&dword_1077770C + 1) != 0 || (_BYTE)dword_1077770C != 0 ) /*0x100e90ff*/
goto LABEL_41; /*0x100e90ff*/
v36 = 4; /*0x100e910c*/
v13 = sub_10100F80(a1: &unk_10778058, a2: a1, a3: v9); /*0x100e9119*/
if ( v13 >= 0 ) /*0x100e9120*/
{
v32 = &a1[sub_10100FD0(a1: &unk_10778058, a2: 3, a3: 0, a4: 0)]; /*0x100e913f*/
v45 = sub_10100FD0(a1: &unk_10778058, a2: 4, a3: 0, a4: 0); /*0x100e914b*/
}
v4 = 1; /*0x100e914f*/
goto LABEL_89; /*0x100e9154*/
case 13: /*0x100e8f76*/
if ( *(_WORD *)((char *)&dword_1077770C + 1) != 0 || (_BYTE)dword_1077770C != 0 ) /*0x100e917a*/
goto LABEL_41; /*0x100e917a*/
v36 = 9; /*0x100e9180*/
v4 = 1; /*0x100e9184*/
goto LABEL_88; /*0x100e9189*/
case 14: /*0x100e8f76*/
if ( BYTE1(dword_1077770C) != 0 || BYTE2(dword_1077770C) >= 4u || (_BYTE)dword_1077770C != 0 ) /*0x100e91af*/
goto LABEL_41; /*0x100e91af*/
v36 = 9; /*0x100e91b5*/
v4 = 2; /*0x100e91b9*/
goto LABEL_88; /*0x100e91be*/
case 15: /*0x100e8f76*/
if ( *(_WORD *)((char *)&dword_1077770C + 1) != 0 ) /*0x100e904f*/
goto LABEL_41; /*0x100e904f*/
v36 = 5; /*0x100e9062*/
v4 = 1; /*0x100e906a*/
goto LABEL_88; /*0x100e906f*/
case 16: /*0x100e8f76*/
if ( BYTE2(dword_1077770C) != 0 /*0x100e900d*/
|| (_BYTE)dword_1077770C != 0
|| BYTE1(dword_1077770C) != 0 && dword_10777730 != 15 )
{
goto LABEL_41; /*0x100e900d*/
}
LOBYTE(a4) = a4 | 0x80; /*0x100e9013*/
v14 = sub_10101360(a1, a2: v9, a3: a4); /*0x100e901f*/
v13 = v14; /*0x100e9024*/
if ( v14 >= 0 ) /*0x100e902b*/
{
dword_107776F8 = v14; /*0x100e902d*/
dword_107776FC = v11; /*0x100e9033*/
v36 = 5; /*0x100e9039*/
}
v4 = 0; /*0x100e9041*/
goto LABEL_89; /*0x100e9043*/
default:
goto LABEL_133;
}
}
else
{
LABEL_133:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100e95b6*/
return 2 * (v33 == 0) - 18; /*0x100e95ce*/
}
return result; /*0x100e8dce*/
}
