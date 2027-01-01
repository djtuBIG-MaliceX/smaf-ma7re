// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10081AE0
// address: 0x10081ae0
// end: 0x1008235b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10081AE0(_BYTE *a1, int a2, int a3, int a4)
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

v4 = 0; /*0x10081aef*/
v6 = a3; /*0x10081aff*/
v33 = 0; /*0x10081b03*/
v31 = 0; /*0x10081b07*/
v30 = 0; /*0x10081b0b*/
v34 = 0; /*0x10081b0f*/
v35 = 0; /*0x10081b17*/
v36 = 0; /*0x10081b1b*/
v37 = nullptr; /*0x10081b1f*/
v38 = 0; /*0x10081b23*/
v32 = a1; /*0x10081b27*/
v45 = a2; /*0x10081b2b*/
v40 = dword_1076F508; /*0x10081b2f*/
v39 = -1; /*0x10081b33*/
sub_10027E70(); /*0x10081b3b*/
if ( byte_1076F418 == 0 ) /*0x10081b47*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10081b49*/
return -8; /*0x10081b62*/
}
if ( dword_1076F41C != (CWnd *)1 ) /*0x10081b6a*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10081b6c*/
return -1; /*0x10081b83*/
}
if ( (a4 & 0xD2) != 0 ) /*0x10081b89*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10081b8b*/
return -2; /*0x10081ba4*/
}
v9 = a2; /*0x10081ba8*/
if ( v6 != 0 || (a3 = sub_101B2C40(a1, a2: &v33)) != 0 ) /*0x10081bc1*/
{
if ( a3 != 7 && a1 == nullptr ) /*0x10081bd0*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10081bd2*/
return -2; /*0x10081bec*/
}
v10 = 0; /*0x10081bf3*/
if ( dword_1076F560 != 0 ) /*0x10081bf7*/
{
v11 = 0; /*0x10081c06*/
}
else
{
v11 = 1; /*0x10081bf9*/
v30 = 1; /*0x10081bfe*/
v10 = 1; /*0x10081c02*/
}
if ( dword_1076F58C == 0 && v10 == 0 ) /*0x10081c16*/
{
v11 = 2; /*0x10081c18*/
v30 = 2; /*0x10081c1d*/
v10 = 1; /*0x10081c21*/
}
if ( dword_1076F5B8 == 0 && v10 == 0 ) /*0x10081c32*/
{
v11 = 3; /*0x10081c34*/
v30 = 3; /*0x10081c39*/
v10 = 1; /*0x10081c3d*/
}
if ( dword_1076F5E4 == 0 && v10 == 0 ) /*0x10081c53*/
{
v11 = 4; /*0x10081c55*/
v30 = 4; /*0x10081c57*/
v10 = 1; /*0x10081c5b*/
}
if ( dword_1076F610 == 0 && v10 == 0 ) /*0x10081c6c*/
{
v11 = 5; /*0x10081c6e*/
v30 = 5; /*0x10081c73*/
v10 = 1; /*0x10081c77*/
}
if ( dword_1076F63C == 0 && v10 == 0 ) /*0x10081c88*/
{
v11 = 6; /*0x10081c8a*/
v30 = 6; /*0x10081c8f*/
v10 = 1; /*0x10081c93*/
}
if ( dword_1076F668 == 0 && v10 == 0 ) /*0x10081ca4*/
{
v11 = 7; /*0x10081ca6*/
v30 = 7; /*0x10081cab*/
v10 = 1; /*0x10081caf*/
}
if ( dword_1076F694 == 0 && v10 == 0 ) /*0x10081cc0*/
{
v11 = 8; /*0x10081cc2*/
v30 = 8; /*0x10081cc7*/
v10 = 1; /*0x10081ccb*/
}
v7 = 9; /*0x10081cd7*/
if ( dword_1076F6C0 != 0 || v10 != 0 ) /*0x10081ce0*/
{
if ( v10 != 1 ) /*0x10081d00*/
{
LABEL_41:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10081d02*/
return -3; /*0x10081d1c*/
}
}
else
{
v11 = 9; /*0x10081ce2*/
v30 = 9; /*0x10081ce4*/
}
switch ( a3 ) /*0x10081cf6*/
{
case 1: /*0x10081cf6*/
if ( *(_WORD *)((char *)&dword_1076F434 + 1) != 0 || (_BYTE)dword_1076F434 != 0 ) /*0x10081d36*/
goto LABEL_41; /*0x10081d36*/
v12 = sub_1009A040(a1, a2: v9, a3: a4); /*0x10081d3f*/
v13 = v12; /*0x10081d44*/
if ( v12 >= 0 ) /*0x10081d4b*/
{
dword_1076F420 = v12; /*0x10081d4d*/
dword_1076F424 = v11; /*0x10081d53*/
v36 = 5; /*0x10081d59*/
}
v4 = 1; /*0x10081d61*/
goto LABEL_89; /*0x10081d66*/
case 4: /*0x10081cf6*/
if ( *(_WORD *)((char *)&dword_1076F434 + 1) != 0 || (_BYTE)dword_1076F434 != 0 ) /*0x10081e15*/
goto LABEL_41; /*0x10081e15*/
v36 = 4; /*0x10081e1b*/
v4 = 1; /*0x10081e1f*/
goto LABEL_88; /*0x10081e24*/
case 5: /*0x10081cf6*/
if ( BYTE1(dword_1076F434) != 0 || BYTE2(dword_1076F434) >= 4u || (_BYTE)dword_1076F434 != 0 ) /*0x10081e4a*/
goto LABEL_41; /*0x10081e4a*/
v36 = 4; /*0x10081e50*/
v4 = 2; /*0x10081e54*/
goto LABEL_88; /*0x10081e59*/
case 6: /*0x10081cf6*/
if ( HIBYTE(dword_1076F434) >= 4u ) /*0x10081fb5*/
goto LABEL_41; /*0x10081fb5*/
v36 = 1; /*0x10081fbb*/
v4 = 3; /*0x10081fc3*/
goto LABEL_88; /*0x10081fc8*/
case 7: /*0x10081cf6*/
if ( BYTE1(dword_1076F434) != 0 || BYTE2(dword_1076F434) >= 4u || (_BYTE)dword_1076F434 != 0 ) /*0x10081f9d*/
goto LABEL_41; /*0x10081f9d*/
v4 = 2; /*0x10081fa3*/
v36 = 2; /*0x10081fa8*/
goto LABEL_88; /*0x10081fac*/
case 8: /*0x10081cf6*/
if ( BYTE1(dword_1076F434) != 0 || BYTE2(dword_1076F434) >= 4u || (_BYTE)dword_1076F434 != 0 ) /*0x10081f64*/
goto LABEL_41; /*0x10081f64*/
v36 = 3; /*0x10081f6a*/
v4 = 2; /*0x10081f72*/
goto LABEL_88; /*0x10081f77*/
case 10: /*0x10081cf6*/
case 11: /*0x10081cf6*/
if ( HIBYTE(word_1076F43C) != 0 ) /*0x10081fd1*/
goto LABEL_41; /*0x10081fd1*/
v15 = sub_1009A780(a1: v40, a2: a3, a3: a1, a4: v9, a5: a4 & 1); /*0x10081ff0*/
v13 = v15; /*0x10081ff5*/
if ( v15 >= 0 ) /*0x10081ffc*/
{
dword_1076F510 = v15; /*0x10081ffe*/
v39 = v15; /*0x10082004*/
v4 = 9; /*0x10082008*/
LABEL_88:
v13 = 0; /*0x1008200d*/
}
LABEL_89:
v7 = 5 * v4; /*0x1008200f*/
v16 = dword_1076F444[5 * v4]; /*0x10082012*/
v17 = 0; /*0x10082019*/
v33 = 5 * v4; /*0x1008201d*/
if ( v16 == 0 ) /*0x10082021*/
{
v17 = 1; /*0x10082023*/
v31 = 1; /*0x10082028*/
}
if ( dword_1076F448[5 * v4] == 0 && v17 == 0 ) /*0x10082039*/
{
v31 = 2; /*0x1008203b*/
v17 = 1; /*0x10082043*/
}
if ( dword_1076F44C[5 * v4] == 0 && v17 == 0 ) /*0x10082055*/
{
v31 = 3; /*0x10082057*/
v17 = 1; /*0x1008205f*/
}
if ( dword_1076F450[5 * v4] != 0 || v17 != 0 ) /*0x10082071*/
{
if ( v17 != 1 ) /*0x10082080*/
goto LABEL_41; /*0x10082080*/
}
else
{
v31 = 4; /*0x10082073*/
}
if ( v13 < 0 ) /*0x10082088*/
goto LABEL_132; /*0x10082088*/
v18 = a3; /*0x1008208e*/
v7 = (unsigned __int8)byte_100823A4[a3 - 1]; /*0x10082092*/
switch ( byte_100823A4[a3 - 1] ) /*0x10082099*/
{
case 0: /*0x10082099*/
break;
case 1: /*0x10082099*/
v35 = (4 * (a4 & 0xC)) | (2 * ((a4 & 1) == 0)); /*0x100820bd*/
v37 = v32; /*0x100820c5*/
v38 = v45; /*0x100820cd*/
v13 = sub_10095D00(a1: dword_10363A28[4 * a3 + a3 + v31], a2: (int)&v35); /*0x100820eb*/
break; /*0x100820eb*/
default:
abort(); /*0x10082099*/
}
if ( v13 < 0 ) /*0x100820ef*/
goto LABEL_132; /*0x100820ef*/
switch ( v18 ) /*0x100820f8*/
{
case 1: /*0x100820f8*/
case 16: /*0x100820f8*/
v13 = sub_1007D580(a1: a3, a2: dword_1076F420); /*0x10082106*/
if ( v13 >= 0 ) /*0x1008211b*/
goto LABEL_112; /*0x1008211b*/
sub_1009A0B0(a1: dword_1076F420); /*0x10082124*/
dword_1076F420 = 0; /*0x1008212c*/
dword_1076F424 = 0; /*0x10082132*/
break;
case 15: /*0x100820f8*/
v13 = sub_1007D580(a1: 15, a2: dword_10363B54[v31]); /*0x100821c8*/
break;
default:
break; /*0x100820f8*/
}
if ( v13 < 0 ) /*0x1008213a*/
goto LABEL_132; /*0x1008213a*/
LABEL_112:
v19 = a3; /*0x10082142*/
switch ( a3 ) /*0x10082149*/
{
case 7: /*0x10082149*/
goto LABEL_126; /*0x10082149*/
case 1: /*0x10082149*/
case 16: /*0x10082149*/
v21 = sub_1009A3D0(a1: dword_1076F420, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x10082219*/
if ( v21 > 0 ) /*0x10082220*/
goto LABEL_125; /*0x10082220*/
sub_1009A0B0(a1: dword_1076F420); /*0x10082229*/
dword_1076F420 = 0; /*0x10082231*/
dword_1076F424 = 0; /*0x10082237*/
break;
case 10: /*0x10082149*/
case 11: /*0x10082149*/
v21 = sub_1009B100(a1: v40, a2: v39, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100821e4*/
if ( v21 > 0 ) /*0x100821eb*/
goto LABEL_125; /*0x100821eb*/
sub_1009A920(a1: v40, a2: v39); /*0x100821f7*/
dword_1076F510 = 0; /*0x100821ff*/
break;
default:
v29 = dword_10363A28[4 * a3 + a3 + v31]; /*0x10082183*/
a2 = 0; /*0x10082184*/
LOWORD(v40) = 0; /*0x10082188*/
v41 = 0; /*0x10082192*/
v42 = 0; /*0x10082196*/
v43 = 0; /*0x1008219a*/
v44 = 0; /*0x1008219e*/
sub_10095DE0(a1: v29, a2: 5, a3: 0, a4: (int)&a2); /*0x100821a2*/
v21 = a2; /*0x100821a7*/
break;
}
if ( v21 <= 0 ) /*0x1008223f*/
{
CWnd::UnlockRenderTarget(this: v20); /*0x10082241*/
return -1; /*0x10082259*/
}
LABEL_125:
v19 = a3; /*0x1008225a*/
LABEL_126:
v22 = v19 - 1; /*0x1008225e*/
if ( v22 != 0 ) /*0x10082263*/
{
if ( v22 != 14 ) /*0x10082268*/
goto LABEL_131; /*0x10082268*/
sub_1007E000(a1: a4, a2: dword_10363B54[v31], a3: (int)v32, a4: v45, a5: 15, a6: &v34); /*0x10082286*/
v23 = sub_1007D6C0(a1: v45, a2: v32, a3: 15, a4: v31); /*0x10082297*/
v24 = v34 | v23; /*0x100822a3*/
}
else
{
sub_1007E000(a1: a4, a2: dword_1076F420, a3: (int)v32, a4: v45, a5: 1, a6: &v34); /*0x100822be*/
v24 = v34; /*0x100822c3*/
}
dword_1076F42C = v24; /*0x100822ca*/
LABEL_131:
v13 = v30; /*0x100822d3*/
v25 = v33; /*0x100822db*/
v26 = 11 * v30; /*0x100822e1*/
dword_1076F544[v26] = v45; /*0x100822e4*/
dword_1076F540[v26] = (int)v32; /*0x100822ea*/
dword_1076F534[v26] = 1; /*0x100822f0*/
++*((_BYTE *)&dword_1076F434 + v4); /*0x100822fa*/
v7 = v31; /*0x10082300*/
v27 = v25 + v31; /*0x10082304*/
v28 = a3; /*0x10082307*/
dword_1076F440[v27] = a3; /*0x1008230b*/
dword_1076F52C[v26] = v28; /*0x10082312*/
dword_1076F530[v26] = v31; /*0x10082318*/
LABEL_132:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1008231e*/
result = v13; /*0x10082323*/
break; /*0x10082335*/
case 12: /*0x10081cf6*/
if ( *(_WORD *)((char *)&dword_1076F434 + 1) != 0 || (_BYTE)dword_1076F434 != 0 ) /*0x10081e7f*/
goto LABEL_41; /*0x10081e7f*/
v36 = 4; /*0x10081e8c*/
v13 = sub_10099C90(a1: &unk_1076FD80, a2: a1, a3: v9); /*0x10081e99*/
if ( v13 >= 0 ) /*0x10081ea0*/
{
v32 = &a1[sub_10099D30(a1: &unk_1076FD80, a2: 3, a3: 0, a4: 0)]; /*0x10081ebf*/
v45 = sub_10099D30(a1: &unk_1076FD80, a2: 4, a3: 0, a4: 0); /*0x10081ecb*/
}
v4 = 1; /*0x10081ecf*/
goto LABEL_89; /*0x10081ed4*/
case 13: /*0x10081cf6*/
if ( *(_WORD *)((char *)&dword_1076F434 + 1) != 0 || (_BYTE)dword_1076F434 != 0 ) /*0x10081efa*/
goto LABEL_41; /*0x10081efa*/
v36 = 9; /*0x10081f00*/
v4 = 1; /*0x10081f04*/
goto LABEL_88; /*0x10081f09*/
case 14: /*0x10081cf6*/
if ( BYTE1(dword_1076F434) != 0 || BYTE2(dword_1076F434) >= 4u || (_BYTE)dword_1076F434 != 0 ) /*0x10081f2f*/
goto LABEL_41; /*0x10081f2f*/
v36 = 9; /*0x10081f35*/
v4 = 2; /*0x10081f39*/
goto LABEL_88; /*0x10081f3e*/
case 15: /*0x10081cf6*/
if ( *(_WORD *)((char *)&dword_1076F434 + 1) != 0 ) /*0x10081dcf*/
goto LABEL_41; /*0x10081dcf*/
v36 = 5; /*0x10081de2*/
v4 = 1; /*0x10081dea*/
goto LABEL_88; /*0x10081def*/
case 16: /*0x10081cf6*/
if ( BYTE2(dword_1076F434) != 0 /*0x10081d8d*/
|| (_BYTE)dword_1076F434 != 0
|| BYTE1(dword_1076F434) != 0 && dword_1076F458 != 15 )
{
goto LABEL_41; /*0x10081d8d*/
}
LOBYTE(a4) = a4 | 0x80; /*0x10081d93*/
v14 = sub_1009A040(a1, a2: v9, a3: a4); /*0x10081d9f*/
v13 = v14; /*0x10081da4*/
if ( v14 >= 0 ) /*0x10081dab*/
{
dword_1076F420 = v14; /*0x10081dad*/
dword_1076F424 = v11; /*0x10081db3*/
v36 = 5; /*0x10081db9*/
}
v4 = 0; /*0x10081dc1*/
goto LABEL_89; /*0x10081dc3*/
default:
goto LABEL_133;
}
}
else
{
LABEL_133:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10082336*/
return 2 * (v33 == 0) - 18; /*0x1008234e*/
}
return result; /*0x10081b4e*/
}
