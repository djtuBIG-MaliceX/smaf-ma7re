// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10150420
// address: 0x10150420
// end: 0x10150c50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10150420(_BYTE *a1, int a2, int a3, int a4)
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
int v29; // [esp-14h] [ebp-5Ch]
int v30; // [esp+Ch] [ebp-3Ch]
int v31; // [esp+10h] [ebp-38h]
_BYTE *v32; // [esp+14h] [ebp-34h]
int v33; // [esp+18h] [ebp-30h] BYREF
int v34; // [esp+1Ch] [ebp-2Ch]
int v35; // [esp+20h] [ebp-28h]
int v36; // [esp+24h] [ebp-24h]
_DWORD v37[4]; // [esp+28h] [ebp-20h] BYREF
int v38; // [esp+38h] [ebp-10h] BYREF
int v39; // [esp+3Ch] [ebp-Ch]
_BYTE *v40; // [esp+40h] [ebp-8h]
int v41; // [esp+44h] [ebp-4h]
int v42; // [esp+4Ch] [ebp+4h]

v4 = 0; /*0x1015042e*/
v6 = a3; /*0x10150436*/
v37[0] = 0; /*0x1015043a*/
v31 = 0; /*0x1015043e*/
v30 = 0; /*0x10150442*/
v33 = 0; /*0x10150446*/
v38 = 0; /*0x1015044e*/
v39 = 0; /*0x10150452*/
v40 = nullptr; /*0x10150456*/
v41 = 0; /*0x1015045a*/
v32 = a1; /*0x1015045e*/
v42 = a2; /*0x10150462*/
v35 = dword_1077FAB8; /*0x10150466*/
v34 = -1; /*0x1015046a*/
sub_10027E70(); /*0x10150472*/
if ( byte_1077F9C8 == 0 ) /*0x1015047e*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10150480*/
return -8; /*0x10150490*/
}
if ( dword_1077F9CC != (CWnd *)1 ) /*0x10150498*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1015049a*/
return -1; /*0x101504a8*/
}
if ( (a4 & 0xD2) != 0 ) /*0x101504ae*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101504b0*/
return -2; /*0x101504c0*/
}
v9 = a2; /*0x101504c4*/
if ( v6 != 0 || (a3 = sub_101B2C40(a1, a2: v37)) != 0 ) /*0x101504dd*/
{
if ( a3 != 7 && a1 == nullptr ) /*0x101504ec*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x101504ee*/
return -2; /*0x101504ff*/
}
v10 = 0; /*0x10150506*/
if ( dword_1077FB10 != 0 ) /*0x1015050a*/
{
v11 = 0; /*0x10150519*/
}
else
{
v11 = 1; /*0x1015050c*/
v30 = 1; /*0x10150511*/
v10 = 1; /*0x10150515*/
}
if ( dword_1077FB3C == 0 && v10 == 0 ) /*0x10150529*/
{
v11 = 2; /*0x1015052b*/
v30 = 2; /*0x10150530*/
v10 = 1; /*0x10150534*/
}
if ( dword_1077FB68 == 0 && v10 == 0 ) /*0x10150545*/
{
v11 = 3; /*0x10150547*/
v30 = 3; /*0x1015054c*/
v10 = 1; /*0x10150550*/
}
if ( dword_1077FB94 == 0 && v10 == 0 ) /*0x10150566*/
{
v11 = 4; /*0x10150568*/
v30 = 4; /*0x1015056a*/
v10 = 1; /*0x1015056e*/
}
if ( dword_1077FBC0 == 0 && v10 == 0 ) /*0x1015057f*/
{
v11 = 5; /*0x10150581*/
v30 = 5; /*0x10150586*/
v10 = 1; /*0x1015058a*/
}
if ( dword_1077FBEC == 0 && v10 == 0 ) /*0x1015059b*/
{
v11 = 6; /*0x1015059d*/
v30 = 6; /*0x101505a2*/
v10 = 1; /*0x101505a6*/
}
if ( dword_1077FC18 == 0 && v10 == 0 ) /*0x101505b7*/
{
v11 = 7; /*0x101505b9*/
v30 = 7; /*0x101505be*/
v10 = 1; /*0x101505c2*/
}
if ( dword_1077FC44 == 0 && v10 == 0 ) /*0x101505d3*/
{
v11 = 8; /*0x101505d5*/
v30 = 8; /*0x101505da*/
v10 = 1; /*0x101505de*/
}
v7 = 9; /*0x101505ea*/
if ( dword_1077FC70 != 0 || v10 != 0 ) /*0x101505f3*/
{
if ( v10 != 1 ) /*0x10150613*/
{
LABEL_41:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10150615*/
return -3; /*0x10150626*/
}
}
else
{
v11 = 9; /*0x101505f5*/
v30 = 9; /*0x101505f7*/
}
switch ( a3 ) /*0x10150609*/
{
case 1: /*0x10150609*/
if ( *(_WORD *)((char *)&dword_1077F9E4 + 1) != 0 || (_BYTE)dword_1077F9E4 != 0 ) /*0x10150640*/
goto LABEL_41; /*0x10150640*/
v12 = sub_10168230(a1, a2: v9, a3: a4); /*0x10150649*/
v13 = v12; /*0x1015064e*/
if ( v12 >= 0 ) /*0x10150655*/
{
dword_1077F9D0 = v12; /*0x10150657*/
dword_1077F9D4 = v11; /*0x1015065d*/
v39 = 5; /*0x10150663*/
}
v4 = 1; /*0x1015066b*/
goto LABEL_89; /*0x10150670*/
case 4: /*0x10150609*/
if ( *(_WORD *)((char *)&dword_1077F9E4 + 1) != 0 || (_BYTE)dword_1077F9E4 != 0 ) /*0x1015071f*/
goto LABEL_41; /*0x1015071f*/
v39 = 4; /*0x10150725*/
v4 = 1; /*0x10150729*/
goto LABEL_88; /*0x1015072e*/
case 5: /*0x10150609*/
if ( BYTE1(dword_1077F9E4) != 0 || BYTE2(dword_1077F9E4) >= 4u || (_BYTE)dword_1077F9E4 != 0 ) /*0x10150754*/
goto LABEL_41; /*0x10150754*/
v39 = 4; /*0x1015075a*/
v4 = 2; /*0x1015075e*/
goto LABEL_88; /*0x10150763*/
case 6: /*0x10150609*/
if ( HIBYTE(dword_1077F9E4) >= 4u ) /*0x101508bf*/
goto LABEL_41; /*0x101508bf*/
v39 = 1; /*0x101508c5*/
v4 = 3; /*0x101508cd*/
goto LABEL_88; /*0x101508d2*/
case 7: /*0x10150609*/
if ( BYTE1(dword_1077F9E4) != 0 || BYTE2(dword_1077F9E4) >= 4u || (_BYTE)dword_1077F9E4 != 0 ) /*0x101508a7*/
goto LABEL_41; /*0x101508a7*/
v4 = 2; /*0x101508ad*/
v39 = 2; /*0x101508b2*/
goto LABEL_88; /*0x101508b6*/
case 8: /*0x10150609*/
if ( BYTE1(dword_1077F9E4) != 0 || BYTE2(dword_1077F9E4) >= 4u || (_BYTE)dword_1077F9E4 != 0 ) /*0x1015086e*/
goto LABEL_41; /*0x1015086e*/
v39 = 3; /*0x10150874*/
v4 = 2; /*0x1015087c*/
goto LABEL_88; /*0x10150881*/
case 10: /*0x10150609*/
case 11: /*0x10150609*/
if ( HIBYTE(word_1077F9EC) != 0 ) /*0x101508db*/
goto LABEL_41; /*0x101508db*/
v15 = sub_10168950(a1: v35, a2: a3, a3: a1, a4: v9, a5: a4 & 1); /*0x101508fa*/
v13 = v15; /*0x101508ff*/
if ( v15 >= 0 ) /*0x10150906*/
{
dword_1077FAC0 = v15; /*0x10150908*/
v34 = v15; /*0x1015090e*/
v4 = 9; /*0x10150912*/
LABEL_88:
v13 = 0; /*0x10150917*/
}
LABEL_89:
v7 = 5 * v4; /*0x10150919*/
v16 = dword_1077F9F4[5 * v4]; /*0x1015091c*/
v17 = 0; /*0x10150923*/
v37[0] = 5 * v4; /*0x10150927*/
if ( v16 == 0 ) /*0x1015092b*/
{
v17 = 1; /*0x1015092d*/
v31 = 1; /*0x10150932*/
}
if ( dword_1077F9F8[5 * v4] == 0 && v17 == 0 ) /*0x10150943*/
{
v31 = 2; /*0x10150945*/
v17 = 1; /*0x1015094d*/
}
if ( dword_1077F9FC[5 * v4] == 0 && v17 == 0 ) /*0x1015095f*/
{
v31 = 3; /*0x10150961*/
v17 = 1; /*0x10150969*/
}
if ( dword_1077FA00[5 * v4] != 0 || v17 != 0 ) /*0x1015097b*/
{
if ( v17 != 1 ) /*0x1015098a*/
goto LABEL_41; /*0x1015098a*/
}
else
{
v31 = 4; /*0x1015097d*/
}
if ( v13 < 0 ) /*0x10150992*/
goto LABEL_132; /*0x10150992*/
v18 = a3; /*0x10150998*/
v7 = (unsigned __int8)byte_10150C98[a3 - 1]; /*0x1015099c*/
switch ( byte_10150C98[a3 - 1] ) /*0x101509a3*/
{
case 0: /*0x101509a3*/
break;
case 1: /*0x101509a3*/
v38 = (4 * (a4 & 0xC)) | (2 * ((a4 & 1) == 0)); /*0x101509c7*/
v40 = v32; /*0x101509cf*/
v41 = v42; /*0x101509d7*/
v13 = sub_10164180(a1: dword_104FD1B8[4 * a3 + a3 + v31], a2: (int)&v38); /*0x101509f5*/
break; /*0x101509f5*/
default:
abort(); /*0x101509a3*/
}
if ( v13 < 0 ) /*0x101509f9*/
goto LABEL_132; /*0x101509f9*/
switch ( v18 ) /*0x10150a02*/
{
case 1: /*0x10150a02*/
case 16: /*0x10150a02*/
v13 = sub_1014BBA0(a1: a3, a2: dword_1077F9D0); /*0x10150a10*/
if ( v13 >= 0 ) /*0x10150a25*/
goto LABEL_112; /*0x10150a25*/
sub_101682A0(a1: dword_1077F9D0); /*0x10150a2e*/
dword_1077F9D0 = 0; /*0x10150a36*/
dword_1077F9D4 = 0; /*0x10150a3c*/
break;
case 15: /*0x10150a02*/
v13 = sub_1014BBA0(a1: 15, a2: dword_104FD2E4[v31]); /*0x10150ad2*/
break;
default:
break; /*0x10150a02*/
}
if ( v13 < 0 ) /*0x10150a44*/
goto LABEL_132; /*0x10150a44*/
LABEL_112:
v19 = a3; /*0x10150a4c*/
switch ( a3 ) /*0x10150a53*/
{
case 7: /*0x10150a53*/
goto LABEL_126; /*0x10150a53*/
case 1: /*0x10150a53*/
case 16: /*0x10150a53*/
v21 = sub_101685C0(a1: dword_1077F9D0, a2: 269484037, a3: 0); /*0x10150b23*/
if ( v21 > 0 ) /*0x10150b2a*/
goto LABEL_125; /*0x10150b2a*/
sub_101682A0(a1: dword_1077F9D0); /*0x10150b33*/
dword_1077F9D0 = 0; /*0x10150b3b*/
dword_1077F9D4 = 0; /*0x10150b41*/
break;
case 10: /*0x10150a53*/
case 11: /*0x10150a53*/
v21 = sub_101692D0(a1: v35, a2: v34, a3: 269484037, a4: 0); /*0x10150aee*/
if ( v21 > 0 ) /*0x10150af5*/
goto LABEL_125; /*0x10150af5*/
sub_10168AF0(a1: v35, a2: v34); /*0x10150b01*/
dword_1077FAC0 = 0; /*0x10150b09*/
break;
default:
v29 = dword_104FD1B8[4 * a3 + a3 + v31]; /*0x10150a8d*/
a2 = 0; /*0x10150a8e*/
LOWORD(v35) = 0; /*0x10150a92*/
v36 = 0; /*0x10150a9c*/
memset(&v37[1], 0, 12); /*0x10150aa0*/
sub_10164260(a1: v29, a2: 5, a3: 0, a4: (int)&a2); /*0x10150aac*/
v21 = a2; /*0x10150ab1*/
break;
}
if ( v21 <= 0 ) /*0x10150b49*/
{
CWnd::UnlockRenderTarget(this: v20); /*0x10150b4b*/
return -1; /*0x10150b5a*/
}
LABEL_125:
v19 = a3; /*0x10150b5b*/
LABEL_126:
v22 = v19 - 1; /*0x10150b5f*/
if ( v22 != 0 ) /*0x10150b64*/
{
if ( v22 != 14 ) /*0x10150b69*/
goto LABEL_131; /*0x10150b69*/
sub_1014C980(a1: 15, a2: a4, a3: dword_104FD2E4[v31], a4: (int)v32, a5: v42, a6: &v33); /*0x10150b8a*/
v23 = sub_1014BCC0(a1: v42, a2: v32, a3: 15, a4: v31); /*0x10150b9b*/
v24 = v33 | v23; /*0x10150ba7*/
}
else
{
sub_1014C980(a1: 1, a2: a4, a3: dword_1077F9D0, a4: (int)v32, a5: v42, a6: &v33); /*0x10150bc5*/
v24 = v33; /*0x10150bca*/
}
dword_1077F9DC = v24; /*0x10150bd1*/
LABEL_131:
v13 = v30; /*0x10150bda*/
v25 = v37[0]; /*0x10150be2*/
v26 = 11 * v30; /*0x10150be8*/
dword_1077FAF4[v26] = v42; /*0x10150beb*/
dword_1077FAF0[v26] = (int)v32; /*0x10150bf1*/
dword_1077FAE4[v26] = 1; /*0x10150bf7*/
++*((_BYTE *)&dword_1077F9E4 + v4); /*0x10150c01*/
v7 = v31; /*0x10150c07*/
v27 = v25 + v31; /*0x10150c0b*/
v28 = a3; /*0x10150c0e*/
dword_1077F9F0[v27] = a3; /*0x10150c12*/
dword_1077FADC[v26] = v28; /*0x10150c19*/
dword_1077FAE0[v26] = v31; /*0x10150c1f*/
LABEL_132:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10150c25*/
result = v13; /*0x10150c2a*/
break; /*0x10150c33*/
case 12: /*0x10150609*/
if ( *(_WORD *)((char *)&dword_1077F9E4 + 1) != 0 || (_BYTE)dword_1077F9E4 != 0 ) /*0x10150789*/
goto LABEL_41; /*0x10150789*/
v39 = 4; /*0x10150796*/
v13 = sub_10167ED0(a1: &unk_10780330, a2: a1, a3: v9); /*0x101507a3*/
if ( v13 >= 0 ) /*0x101507aa*/
{
v32 = &a1[sub_10167F20(a1: &unk_10780330, a2: 3, a3: 0, a4: 0)]; /*0x101507c9*/
v42 = sub_10167F20(a1: &unk_10780330, a2: 4, a3: 0, a4: 0); /*0x101507d5*/
}
v4 = 1; /*0x101507d9*/
goto LABEL_89; /*0x101507de*/
case 13: /*0x10150609*/
if ( *(_WORD *)((char *)&dword_1077F9E4 + 1) != 0 || (_BYTE)dword_1077F9E4 != 0 ) /*0x10150804*/
goto LABEL_41; /*0x10150804*/
v39 = 9; /*0x1015080a*/
v4 = 1; /*0x1015080e*/
goto LABEL_88; /*0x10150813*/
case 14: /*0x10150609*/
if ( BYTE1(dword_1077F9E4) != 0 || BYTE2(dword_1077F9E4) >= 4u || (_BYTE)dword_1077F9E4 != 0 ) /*0x10150839*/
goto LABEL_41; /*0x10150839*/
v39 = 9; /*0x1015083f*/
v4 = 2; /*0x10150843*/
goto LABEL_88; /*0x10150848*/
case 15: /*0x10150609*/
if ( *(_WORD *)((char *)&dword_1077F9E4 + 1) != 0 ) /*0x101506d9*/
goto LABEL_41; /*0x101506d9*/
v39 = 5; /*0x101506ec*/
v4 = 1; /*0x101506f4*/
goto LABEL_88; /*0x101506f9*/
case 16: /*0x10150609*/
if ( BYTE2(dword_1077F9E4) != 0 /*0x10150697*/
|| (_BYTE)dword_1077F9E4 != 0
|| BYTE1(dword_1077F9E4) != 0 && dword_1077FA08 != 15 )
{
goto LABEL_41; /*0x10150697*/
}
LOBYTE(a4) = a4 | 0x80; /*0x1015069d*/
v14 = sub_10168230(a1, a2: v9, a3: a4); /*0x101506a9*/
v13 = v14; /*0x101506ae*/
if ( v14 >= 0 ) /*0x101506b5*/
{
dword_1077F9D0 = v14; /*0x101506b7*/
dword_1077F9D4 = v11; /*0x101506bd*/
v39 = 5; /*0x101506c3*/
}
v4 = 0; /*0x101506cb*/
goto LABEL_89; /*0x101506cd*/
default:
goto LABEL_133;
}
}
else
{
LABEL_133:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x10150c34*/
return 2 * (v37[0] == 0) - 18; /*0x10150c48*/
}
return result; /*0x10150485*/
}
