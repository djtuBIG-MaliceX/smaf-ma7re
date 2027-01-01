// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B7440
// address: 0x101b7440
// end: 0x101b7cbb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B7440(_BYTE *a1, unsigned int a2, int a3, int a4)
{
int v4; // ebx
int v6; // esi
int v7; // ecx
int result; // eax
unsigned int v9; // edi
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

v4 = 0; /*0x101b744f*/
v6 = a3; /*0x101b745f*/
v33 = 0; /*0x101b7463*/
v31 = 0; /*0x101b7467*/
v30 = 0; /*0x101b746b*/
v34 = 0; /*0x101b746f*/
v35 = 0; /*0x101b7477*/
v36 = 0; /*0x101b747b*/
v37 = nullptr; /*0x101b747f*/
v38 = 0; /*0x101b7483*/
v32 = a1; /*0x101b7487*/
v45 = a2; /*0x101b748b*/
v40 = dword_10787D90; /*0x101b748f*/
v39 = -1; /*0x101b7493*/
sub_10027E70(); /*0x101b749b*/
if ( byte_10787CA0 == 0 ) /*0x101b74a7*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b74a9*/
return -8; /*0x101b74c2*/
}
if ( dword_10787CA4 != (CWnd *)1 ) /*0x101b74ca*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b74cc*/
return -1; /*0x101b74e3*/
}
if ( (a4 & 0xD2) != 0 ) /*0x101b74e9*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b74eb*/
return -2; /*0x101b7504*/
}
v9 = a2; /*0x101b7508*/
if ( v6 != 0 || (a3 = sub_101B2C40(result: 0, a2: &v33, a3: a1, a4: a2)) != 0 ) /*0x101b7521*/
{
if ( a3 != 7 && a1 == nullptr ) /*0x101b7530*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b7532*/
return -2; /*0x101b754c*/
}
v10 = 0; /*0x101b7553*/
if ( dword_10787DE8 != 0 ) /*0x101b7557*/
{
v11 = 0; /*0x101b7566*/
}
else
{
v11 = 1; /*0x101b7559*/
v30 = 1; /*0x101b755e*/
v10 = 1; /*0x101b7562*/
}
if ( dword_10787E14 == 0 && v10 == 0 ) /*0x101b7576*/
{
v11 = 2; /*0x101b7578*/
v30 = 2; /*0x101b757d*/
v10 = 1; /*0x101b7581*/
}
if ( dword_10787E40 == 0 && v10 == 0 ) /*0x101b7592*/
{
v11 = 3; /*0x101b7594*/
v30 = 3; /*0x101b7599*/
v10 = 1; /*0x101b759d*/
}
if ( dword_10787E6C == 0 && v10 == 0 ) /*0x101b75b3*/
{
v11 = 4; /*0x101b75b5*/
v30 = 4; /*0x101b75b7*/
v10 = 1; /*0x101b75bb*/
}
if ( dword_10787E98 == 0 && v10 == 0 ) /*0x101b75cc*/
{
v11 = 5; /*0x101b75ce*/
v30 = 5; /*0x101b75d3*/
v10 = 1; /*0x101b75d7*/
}
if ( dword_10787EC4 == 0 && v10 == 0 ) /*0x101b75e8*/
{
v11 = 6; /*0x101b75ea*/
v30 = 6; /*0x101b75ef*/
v10 = 1; /*0x101b75f3*/
}
if ( dword_10787EF0 == 0 && v10 == 0 ) /*0x101b7604*/
{
v11 = 7; /*0x101b7606*/
v30 = 7; /*0x101b760b*/
v10 = 1; /*0x101b760f*/
}
if ( dword_10787F1C == 0 && v10 == 0 ) /*0x101b7620*/
{
v11 = 8; /*0x101b7622*/
v30 = 8; /*0x101b7627*/
v10 = 1; /*0x101b762b*/
}
v7 = 9; /*0x101b7637*/
if ( dword_10787F48 != 0 || v10 != 0 ) /*0x101b7640*/
{
if ( v10 != 1 ) /*0x101b7660*/
{
LABEL_41:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b7662*/
return -3; /*0x101b767c*/
}
}
else
{
v11 = 9; /*0x101b7642*/
v30 = 9; /*0x101b7644*/
}
switch ( a3 ) /*0x101b7656*/
{
case 1: /*0x101b7656*/
if ( *(_WORD *)((char *)&dword_10787CBC + 1) != 0 || (_BYTE)dword_10787CBC != 0 ) /*0x101b7696*/
goto LABEL_41; /*0x101b7696*/
v12 = sub_101CFC50(a1, a2: v9, a3: a4); /*0x101b769f*/
v13 = v12; /*0x101b76a4*/
if ( v12 >= 0 ) /*0x101b76ab*/
{
dword_10787CA8 = v12; /*0x101b76ad*/
dword_10787CAC = v11; /*0x101b76b3*/
v36 = 5; /*0x101b76b9*/
}
v4 = 1; /*0x101b76c1*/
goto LABEL_89; /*0x101b76c6*/
case 4: /*0x101b7656*/
if ( *(_WORD *)((char *)&dword_10787CBC + 1) != 0 || (_BYTE)dword_10787CBC != 0 ) /*0x101b7775*/
goto LABEL_41; /*0x101b7775*/
v36 = 4; /*0x101b777b*/
v4 = 1; /*0x101b777f*/
goto LABEL_88; /*0x101b7784*/
case 5: /*0x101b7656*/
if ( BYTE1(dword_10787CBC) != 0 || BYTE2(dword_10787CBC) >= 4u || (_BYTE)dword_10787CBC != 0 ) /*0x101b77aa*/
goto LABEL_41; /*0x101b77aa*/
v36 = 4; /*0x101b77b0*/
v4 = 2; /*0x101b77b4*/
goto LABEL_88; /*0x101b77b9*/
case 6: /*0x101b7656*/
if ( HIBYTE(dword_10787CBC) >= 4u ) /*0x101b7915*/
goto LABEL_41; /*0x101b7915*/
v36 = 1; /*0x101b791b*/
v4 = 3; /*0x101b7923*/
goto LABEL_88; /*0x101b7928*/
case 7: /*0x101b7656*/
if ( BYTE1(dword_10787CBC) != 0 || BYTE2(dword_10787CBC) >= 4u || (_BYTE)dword_10787CBC != 0 ) /*0x101b78fd*/
goto LABEL_41; /*0x101b78fd*/
v4 = 2; /*0x101b7903*/
v36 = 2; /*0x101b7908*/
goto LABEL_88; /*0x101b790c*/
case 8: /*0x101b7656*/
if ( BYTE1(dword_10787CBC) != 0 || BYTE2(dword_10787CBC) >= 4u || (_BYTE)dword_10787CBC != 0 ) /*0x101b78c4*/
goto LABEL_41; /*0x101b78c4*/
v36 = 3; /*0x101b78ca*/
v4 = 2; /*0x101b78d2*/
goto LABEL_88; /*0x101b78d7*/
case 10: /*0x101b7656*/
case 11: /*0x101b7656*/
if ( HIBYTE(word_10787CC4) != 0 ) /*0x101b7931*/
goto LABEL_41; /*0x101b7931*/
v15 = sub_101D0370(a1: v40, a2: a3, a3: a1, a4: v9, a5: a4 & 1); /*0x101b7950*/
v13 = v15; /*0x101b7955*/
if ( v15 >= 0 ) /*0x101b795c*/
{
dword_10787D98 = v15; /*0x101b795e*/
v39 = v15; /*0x101b7964*/
v4 = 9; /*0x101b7968*/
LABEL_88:
v13 = 0; /*0x101b796d*/
}
LABEL_89:
v7 = 5 * v4; /*0x101b796f*/
v16 = dword_10787CCC[5 * v4]; /*0x101b7972*/
v17 = 0; /*0x101b7979*/
v33 = 5 * v4; /*0x101b797d*/
if ( v16 == 0 ) /*0x101b7981*/
{
v17 = 1; /*0x101b7983*/
v31 = 1; /*0x101b7988*/
}
if ( dword_10787CD0[5 * v4] == 0 && v17 == 0 ) /*0x101b7999*/
{
v31 = 2; /*0x101b799b*/
v17 = 1; /*0x101b79a3*/
}
if ( dword_10787CD4[5 * v4] == 0 && v17 == 0 ) /*0x101b79b5*/
{
v31 = 3; /*0x101b79b7*/
v17 = 1; /*0x101b79bf*/
}
if ( dword_10787CD8[5 * v4] != 0 || v17 != 0 ) /*0x101b79d1*/
{
if ( v17 != 1 ) /*0x101b79e0*/
goto LABEL_41; /*0x101b79e0*/
}
else
{
v31 = 4; /*0x101b79d3*/
}
if ( v13 < 0 ) /*0x101b79e8*/
goto LABEL_132; /*0x101b79e8*/
v18 = a3; /*0x101b79ee*/
v7 = (unsigned __int8)byte_101B7D04[a3 - 1]; /*0x101b79f2*/
switch ( byte_101B7D04[a3 - 1] ) /*0x101b79f9*/
{
case 0: /*0x101b79f9*/
break;
case 1: /*0x101b79f9*/
v35 = (4 * (a4 & 0xC)) | (2 * ((a4 & 1) == 0)); /*0x101b7a1d*/
v37 = v32; /*0x101b7a25*/
v38 = v45; /*0x101b7a2d*/
v13 = sub_101CB8C0(a1: dword_105C9D80[4 * a3 + a3 + v31], a2: (int)&v35); /*0x101b7a4b*/
break; /*0x101b7a4b*/
default:
abort(); /*0x101b79f9*/
}
if ( v13 < 0 ) /*0x101b7a4f*/
goto LABEL_132; /*0x101b7a4f*/
switch ( v18 ) /*0x101b7a58*/
{
case 1: /*0x101b7a58*/
case 16: /*0x101b7a58*/
v13 = sub_101B2EE0(a1: a3, a2: dword_10787CA8); /*0x101b7a66*/
if ( v13 >= 0 ) /*0x101b7a7b*/
goto LABEL_112; /*0x101b7a7b*/
sub_101CFCC0(a1: dword_10787CA8); /*0x101b7a84*/
dword_10787CA8 = 0; /*0x101b7a8c*/
dword_10787CAC = 0; /*0x101b7a92*/
break;
case 15: /*0x101b7a58*/
v13 = sub_101B2EE0(a1: 15, a2: dword_105C9EAC[v31]); /*0x101b7b28*/
break;
default:
break; /*0x101b7a58*/
}
if ( v13 < 0 ) /*0x101b7a9a*/
goto LABEL_132; /*0x101b7a9a*/
LABEL_112:
v19 = a3; /*0x101b7aa2*/
switch ( a3 ) /*0x101b7aa9*/
{
case 7: /*0x101b7aa9*/
goto LABEL_126; /*0x101b7aa9*/
case 1: /*0x101b7aa9*/
case 16: /*0x101b7aa9*/
v21 = sub_101CFFE0(a1: dword_10787CA8, a2: 269484037, a3: 0); /*0x101b7b79*/
if ( v21 > 0 ) /*0x101b7b80*/
goto LABEL_125; /*0x101b7b80*/
sub_101CFCC0(a1: dword_10787CA8); /*0x101b7b89*/
dword_10787CA8 = 0; /*0x101b7b91*/
dword_10787CAC = 0; /*0x101b7b97*/
break;
case 10: /*0x101b7aa9*/
case 11: /*0x101b7aa9*/
v21 = sub_101D0CF0(a1: v40, a2: v39, a3: 269484037, a4: 0); /*0x101b7b44*/
if ( v21 > 0 ) /*0x101b7b4b*/
goto LABEL_125; /*0x101b7b4b*/
sub_101D0510(a1: v40, a2: v39); /*0x101b7b57*/
dword_10787D98 = 0; /*0x101b7b5f*/
break;
default:
v29 = dword_105C9D80[4 * a3 + a3 + v31]; /*0x101b7ae3*/
a2 = 0; /*0x101b7ae4*/
LOWORD(v40) = 0; /*0x101b7ae8*/
v41 = 0; /*0x101b7af2*/
v42 = 0; /*0x101b7af6*/
v43 = 0; /*0x101b7afa*/
v44 = 0; /*0x101b7afe*/
sub_101CB9A0(a1: v29, a2: 5, a3: 0, a4: (int)&a2); /*0x101b7b02*/
v21 = a2; /*0x101b7b07*/
break;
}
if ( v21 <= 0 ) /*0x101b7b9f*/
{
CWnd::UnlockRenderTarget(this: v20); /*0x101b7ba1*/
return -1; /*0x101b7bb9*/
}
LABEL_125:
v19 = a3; /*0x101b7bba*/
LABEL_126:
v22 = v19 - 1; /*0x101b7bbe*/
if ( v22 != 0 ) /*0x101b7bc3*/
{
if ( v22 != 14 ) /*0x101b7bc8*/
goto LABEL_131; /*0x101b7bc8*/
sub_101B3960(a1: a4, a2: dword_105C9EAC[v31], a3: (int)v32, a4: v45, a5: 15, a6: &v34); /*0x101b7be6*/
v23 = sub_101B3020(a1: v45, a2: v32, a3: 15, a4: v31); /*0x101b7bf7*/
v24 = v34 | v23; /*0x101b7c03*/
}
else
{
sub_101B3960(a1: a4, a2: dword_10787CA8, a3: (int)v32, a4: v45, a5: 1, a6: &v34); /*0x101b7c1e*/
v24 = v34; /*0x101b7c23*/
}
dword_10787CB4 = v24; /*0x101b7c2a*/
LABEL_131:
v13 = v30; /*0x101b7c33*/
v25 = v33; /*0x101b7c3b*/
v26 = 11 * v30; /*0x101b7c41*/
dword_10787DCC[v26] = v45; /*0x101b7c44*/
dword_10787DC8[v26] = (int)v32; /*0x101b7c4a*/
dword_10787DBC[v26] = 1; /*0x101b7c50*/
++*((_BYTE *)&dword_10787CBC + v4); /*0x101b7c5a*/
v7 = v31; /*0x101b7c60*/
v27 = v25 + v31; /*0x101b7c64*/
v28 = a3; /*0x101b7c67*/
dword_10787CC8[v27] = a3; /*0x101b7c6b*/
dword_10787DB4[v26] = v28; /*0x101b7c72*/
dword_10787DB8[v26] = v31; /*0x101b7c78*/
LABEL_132:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b7c7e*/
result = v13; /*0x101b7c83*/
break; /*0x101b7c95*/
case 12: /*0x101b7656*/
if ( *(_WORD *)((char *)&dword_10787CBC + 1) != 0 || (_BYTE)dword_10787CBC != 0 ) /*0x101b77df*/
goto LABEL_41; /*0x101b77df*/
v36 = 4; /*0x101b77ec*/
v13 = sub_101CF8F0(a1: &unk_10788608, a2: a1, a3: v9); /*0x101b77f9*/
if ( v13 >= 0 ) /*0x101b7800*/
{
v32 = &a1[sub_101CF940(a1: &unk_10788608, a2: 3, a3: 0, a4: 0)]; /*0x101b781f*/
v45 = sub_101CF940(a1: &unk_10788608, a2: 4, a3: 0, a4: 0); /*0x101b782b*/
}
v4 = 1; /*0x101b782f*/
goto LABEL_89; /*0x101b7834*/
case 13: /*0x101b7656*/
if ( *(_WORD *)((char *)&dword_10787CBC + 1) != 0 || (_BYTE)dword_10787CBC != 0 ) /*0x101b785a*/
goto LABEL_41; /*0x101b785a*/
v36 = 9; /*0x101b7860*/
v4 = 1; /*0x101b7864*/
goto LABEL_88; /*0x101b7869*/
case 14: /*0x101b7656*/
if ( BYTE1(dword_10787CBC) != 0 || BYTE2(dword_10787CBC) >= 4u || (_BYTE)dword_10787CBC != 0 ) /*0x101b788f*/
goto LABEL_41; /*0x101b788f*/
v36 = 9; /*0x101b7895*/
v4 = 2; /*0x101b7899*/
goto LABEL_88; /*0x101b789e*/
case 15: /*0x101b7656*/
if ( *(_WORD *)((char *)&dword_10787CBC + 1) != 0 ) /*0x101b772f*/
goto LABEL_41; /*0x101b772f*/
v36 = 5; /*0x101b7742*/
v4 = 1; /*0x101b774a*/
goto LABEL_88; /*0x101b774f*/
case 16: /*0x101b7656*/
if ( BYTE2(dword_10787CBC) != 0 /*0x101b76ed*/
|| (_BYTE)dword_10787CBC != 0
|| BYTE1(dword_10787CBC) != 0 && dword_10787CE0 != 15 )
{
goto LABEL_41; /*0x101b76ed*/
}
LOBYTE(a4) = a4 | 0x80; /*0x101b76f3*/
v14 = sub_101CFC50(a1, a2: v9, a3: a4); /*0x101b76ff*/
v13 = v14; /*0x101b7704*/
if ( v14 >= 0 ) /*0x101b770b*/
{
dword_10787CA8 = v14; /*0x101b770d*/
dword_10787CAC = v11; /*0x101b7713*/
v36 = 5; /*0x101b7719*/
}
v4 = 0; /*0x101b7721*/
goto LABEL_89; /*0x101b7723*/
default:
goto LABEL_133;
}
}
else
{
LABEL_133:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101b7c96*/
return 2 * (v33 == 0) - 18; /*0x101b7cae*/
}
return result; /*0x101b74ae*/
}
