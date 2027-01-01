// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000F360
// address: 0x1000f360
// end: 0x1000fb90
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000F360(int a1, int a2, int a3, int a4)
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
int v32; // [esp+14h] [ebp-34h]
int v33; // [esp+18h] [ebp-30h] BYREF
int v34; // [esp+1Ch] [ebp-2Ch]
int v35; // [esp+20h] [ebp-28h]
int v36; // [esp+24h] [ebp-24h]
_DWORD v37[4]; // [esp+28h] [ebp-20h] BYREF
int v38; // [esp+38h] [ebp-10h] BYREF
int v39; // [esp+3Ch] [ebp-Ch]
int v40; // [esp+40h] [ebp-8h]
int v41; // [esp+44h] [ebp-4h]
int v42; // [esp+4Ch] [ebp+4h]

v4 = 0; /*0x1000f36e*/
v6 = a3; /*0x1000f376*/
v37[0] = 0; /*0x1000f37a*/
v31 = 0; /*0x1000f37e*/
v30 = 0; /*0x1000f382*/
v33 = 0; /*0x1000f386*/
v38 = 0; /*0x1000f38e*/
v39 = 0; /*0x1000f392*/
v40 = 0; /*0x1000f396*/
v41 = 0; /*0x1000f39a*/
v32 = a1; /*0x1000f39e*/
v42 = a2; /*0x1000f3a2*/
v35 = dword_10767230; /*0x1000f3a6*/
v34 = -1; /*0x1000f3aa*/
sub_10027E70(); /*0x1000f3b2*/
if ( byte_10767140 == 0 ) /*0x1000f3be*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000f3c0*/
return -8; /*0x1000f3d0*/
}
if ( dword_10767144 != (CWnd *)1 ) /*0x1000f3d8*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000f3da*/
return -1; /*0x1000f3e8*/
}
if ( (a4 & 0xD2) != 0 ) /*0x1000f3ee*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000f3f0*/
return -2; /*0x1000f400*/
}
v9 = a2; /*0x1000f404*/
if ( v6 != 0 || (a3 = sub_101B2C40(a1, a2: v37)) != 0 ) /*0x1000f41d*/
{
if ( a3 != 7 && a1 == 0 ) /*0x1000f42c*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000f42e*/
return -2; /*0x1000f43f*/
}
v10 = 0; /*0x1000f446*/
if ( dword_10767288 != 0 ) /*0x1000f44a*/
{
v11 = 0; /*0x1000f459*/
}
else
{
v11 = 1; /*0x1000f44c*/
v30 = 1; /*0x1000f451*/
v10 = 1; /*0x1000f455*/
}
if ( dword_107672B4 == 0 && v10 == 0 ) /*0x1000f469*/
{
v11 = 2; /*0x1000f46b*/
v30 = 2; /*0x1000f470*/
v10 = 1; /*0x1000f474*/
}
if ( dword_107672E0 == 0 && v10 == 0 ) /*0x1000f485*/
{
v11 = 3; /*0x1000f487*/
v30 = 3; /*0x1000f48c*/
v10 = 1; /*0x1000f490*/
}
if ( dword_1076730C == 0 && v10 == 0 ) /*0x1000f4a6*/
{
v11 = 4; /*0x1000f4a8*/
v30 = 4; /*0x1000f4aa*/
v10 = 1; /*0x1000f4ae*/
}
if ( dword_10767338 == 0 && v10 == 0 ) /*0x1000f4bf*/
{
v11 = 5; /*0x1000f4c1*/
v30 = 5; /*0x1000f4c6*/
v10 = 1; /*0x1000f4ca*/
}
if ( dword_10767364 == 0 && v10 == 0 ) /*0x1000f4db*/
{
v11 = 6; /*0x1000f4dd*/
v30 = 6; /*0x1000f4e2*/
v10 = 1; /*0x1000f4e6*/
}
if ( dword_10767390 == 0 && v10 == 0 ) /*0x1000f4f7*/
{
v11 = 7; /*0x1000f4f9*/
v30 = 7; /*0x1000f4fe*/
v10 = 1; /*0x1000f502*/
}
if ( dword_107673BC == 0 && v10 == 0 ) /*0x1000f513*/
{
v11 = 8; /*0x1000f515*/
v30 = 8; /*0x1000f51a*/
v10 = 1; /*0x1000f51e*/
}
v7 = 9; /*0x1000f52a*/
if ( dword_107673E8 != 0 || v10 != 0 ) /*0x1000f533*/
{
if ( v10 != 1 ) /*0x1000f553*/
{
LABEL_41:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000f555*/
return -3; /*0x1000f566*/
}
}
else
{
v11 = 9; /*0x1000f535*/
v30 = 9; /*0x1000f537*/
}
switch ( a3 ) /*0x1000f549*/
{
case 1: /*0x1000f549*/
if ( *(_WORD *)((char *)&dword_1076715C + 1) != 0 || (_BYTE)dword_1076715C != 0 ) /*0x1000f580*/
goto LABEL_41; /*0x1000f580*/
v12 = sub_10027860(a1, a2: v9, a3: a4); /*0x1000f589*/
v13 = v12; /*0x1000f58e*/
if ( v12 >= 0 ) /*0x1000f595*/
{
dword_10767148 = v12; /*0x1000f597*/
dword_1076714C = v11; /*0x1000f59d*/
v39 = 5; /*0x1000f5a3*/
}
v4 = 1; /*0x1000f5ab*/
goto LABEL_89; /*0x1000f5b0*/
case 4: /*0x1000f549*/
if ( *(_WORD *)((char *)&dword_1076715C + 1) != 0 || (_BYTE)dword_1076715C != 0 ) /*0x1000f65f*/
goto LABEL_41; /*0x1000f65f*/
v39 = 4; /*0x1000f665*/
v4 = 1; /*0x1000f669*/
goto LABEL_88; /*0x1000f66e*/
case 5: /*0x1000f549*/
if ( BYTE1(dword_1076715C) != 0 || BYTE2(dword_1076715C) >= 4u || (_BYTE)dword_1076715C != 0 ) /*0x1000f694*/
goto LABEL_41; /*0x1000f694*/
v39 = 4; /*0x1000f69a*/
v4 = 2; /*0x1000f69e*/
goto LABEL_88; /*0x1000f6a3*/
case 6: /*0x1000f549*/
if ( HIBYTE(dword_1076715C) >= 4u ) /*0x1000f7ff*/
goto LABEL_41; /*0x1000f7ff*/
v39 = 1; /*0x1000f805*/
v4 = 3; /*0x1000f80d*/
goto LABEL_88; /*0x1000f812*/
case 7: /*0x1000f549*/
if ( BYTE1(dword_1076715C) != 0 || BYTE2(dword_1076715C) >= 4u || (_BYTE)dword_1076715C != 0 ) /*0x1000f7e7*/
goto LABEL_41; /*0x1000f7e7*/
v4 = 2; /*0x1000f7ed*/
v39 = 2; /*0x1000f7f2*/
goto LABEL_88; /*0x1000f7f6*/
case 8: /*0x1000f549*/
if ( BYTE1(dword_1076715C) != 0 || BYTE2(dword_1076715C) >= 4u || (_BYTE)dword_1076715C != 0 ) /*0x1000f7ae*/
goto LABEL_41; /*0x1000f7ae*/
v39 = 3; /*0x1000f7b4*/
v4 = 2; /*0x1000f7bc*/
goto LABEL_88; /*0x1000f7c1*/
case 10: /*0x1000f549*/
case 11: /*0x1000f549*/
if ( HIBYTE(word_10767164) != 0 ) /*0x1000f81b*/
goto LABEL_41; /*0x1000f81b*/
v15 = sub_10027FC0(a1: v35, a2: a3, a3: a1, a4: v9, a5: a4 & 1); /*0x1000f83a*/
v13 = v15; /*0x1000f83f*/
if ( v15 >= 0 ) /*0x1000f846*/
{
dword_10767238 = v15; /*0x1000f848*/
v34 = v15; /*0x1000f84e*/
v4 = 9; /*0x1000f852*/
LABEL_88:
v13 = 0; /*0x1000f857*/
}
LABEL_89:
v7 = 5 * v4; /*0x1000f859*/
v16 = dword_1076716C[5 * v4]; /*0x1000f85c*/
v17 = 0; /*0x1000f863*/
v37[0] = 5 * v4; /*0x1000f867*/
if ( v16 == 0 ) /*0x1000f86b*/
{
v17 = 1; /*0x1000f86d*/
v31 = 1; /*0x1000f872*/
}
if ( dword_10767170[5 * v4] == 0 && v17 == 0 ) /*0x1000f883*/
{
v31 = 2; /*0x1000f885*/
v17 = 1; /*0x1000f88d*/
}
if ( dword_10767174[5 * v4] == 0 && v17 == 0 ) /*0x1000f89f*/
{
v31 = 3; /*0x1000f8a1*/
v17 = 1; /*0x1000f8a9*/
}
if ( dword_10767178[5 * v4] != 0 || v17 != 0 ) /*0x1000f8bb*/
{
if ( v17 != 1 ) /*0x1000f8ca*/
goto LABEL_41; /*0x1000f8ca*/
}
else
{
v31 = 4; /*0x1000f8bd*/
}
if ( v13 < 0 ) /*0x1000f8d2*/
goto LABEL_132; /*0x1000f8d2*/
v18 = a3; /*0x1000f8d8*/
v7 = (unsigned __int8)byte_1000FBD8[a3 - 1]; /*0x1000f8dc*/
switch ( byte_1000FBD8[a3 - 1] ) /*0x1000f8e3*/
{
case 0: /*0x1000f8e3*/
break;
case 1: /*0x1000f8e3*/
v38 = (4 * (a4 & 0xC)) | (2 * ((a4 & 1) == 0)); /*0x1000f907*/
v40 = v32; /*0x1000f90f*/
v41 = v42; /*0x1000f917*/
v13 = sub_10023530(a1: dword_102957B8[4 * a3 + a3 + v31], a2: (int)&v38); /*0x1000f935*/
break; /*0x1000f935*/
default:
abort(); /*0x1000f8e3*/
}
if ( v13 < 0 ) /*0x1000f939*/
goto LABEL_132; /*0x1000f939*/
switch ( v18 ) /*0x1000f942*/
{
case 1: /*0x1000f942*/
case 16: /*0x1000f942*/
v13 = sub_1000AF10(a1: a3, a2: dword_10767148); /*0x1000f950*/
if ( v13 >= 0 ) /*0x1000f965*/
goto LABEL_112; /*0x1000f965*/
sub_100278D0(a1: dword_10767148); /*0x1000f96e*/
dword_10767148 = 0; /*0x1000f976*/
dword_1076714C = 0; /*0x1000f97c*/
break;
case 15: /*0x1000f942*/
v13 = sub_1000AF10(a1: 15, a2: dword_102958E4[v31]); /*0x1000fa12*/
break;
default:
break; /*0x1000f942*/
}
if ( v13 < 0 ) /*0x1000f984*/
goto LABEL_132; /*0x1000f984*/
LABEL_112:
v19 = a3; /*0x1000f98c*/
switch ( a3 ) /*0x1000f993*/
{
case 7: /*0x1000f993*/
goto LABEL_126; /*0x1000f993*/
case 1: /*0x1000f993*/
case 16: /*0x1000f993*/
v21 = sub_10027C10(a1: dword_10767148, a2: (char *)&loc_10100004 + 1, a3: 0); /*0x1000fa63*/
if ( v21 > 0 ) /*0x1000fa6a*/
goto LABEL_125; /*0x1000fa6a*/
sub_100278D0(a1: dword_10767148); /*0x1000fa73*/
dword_10767148 = 0; /*0x1000fa7b*/
dword_1076714C = 0; /*0x1000fa81*/
break;
case 10: /*0x1000f993*/
case 11: /*0x1000f993*/
v21 = sub_10028940(a1: v35, a2: v34, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x1000fa2e*/
if ( v21 > 0 ) /*0x1000fa35*/
goto LABEL_125; /*0x1000fa35*/
sub_10028160(a1: v35, a2: v34); /*0x1000fa41*/
dword_10767238 = 0; /*0x1000fa49*/
break;
default:
v29 = dword_102957B8[4 * a3 + a3 + v31]; /*0x1000f9cd*/
a2 = 0; /*0x1000f9ce*/
LOWORD(v35) = 0; /*0x1000f9d2*/
v36 = 0; /*0x1000f9dc*/
memset(&v37[1], 0, 12); /*0x1000f9e0*/
sub_10023610(a1: v29, a2: 5, a3: 0, a4: (int)&a2); /*0x1000f9ec*/
v21 = a2; /*0x1000f9f1*/
break;
}
if ( v21 <= 0 ) /*0x1000fa89*/
{
CWnd::UnlockRenderTarget(this: v20); /*0x1000fa8b*/
return -1; /*0x1000fa9a*/
}
LABEL_125:
v19 = a3; /*0x1000fa9b*/
LABEL_126:
v22 = v19 - 1; /*0x1000fa9f*/
if ( v22 != 0 ) /*0x1000faa4*/
{
if ( v22 != 14 ) /*0x1000faa9*/
goto LABEL_131; /*0x1000faa9*/
sub_1000B8D0(a1: 15, a2: a4, a3: dword_102958E4[v31], a4: v32, a5: v42, a6: &v33); /*0x1000faca*/
v23 = sub_1000B030(a1: v42, a2: v32, a3: 15, a4: v31); /*0x1000fadb*/
v24 = v33 | v23; /*0x1000fae7*/
}
else
{
sub_1000B8D0(a1: 1, a2: a4, a3: dword_10767148, a4: v32, a5: v42, a6: &v33); /*0x1000fb05*/
v24 = v33; /*0x1000fb0a*/
}
dword_10767154 = v24; /*0x1000fb11*/
LABEL_131:
v13 = v30; /*0x1000fb1a*/
v25 = v37[0]; /*0x1000fb22*/
v26 = 11 * v30; /*0x1000fb28*/
dword_1076726C[v26] = v42; /*0x1000fb2b*/
dword_10767268[v26] = v32; /*0x1000fb31*/
dword_1076725C[v26] = 1; /*0x1000fb37*/
++*((_BYTE *)&dword_1076715C + v4); /*0x1000fb41*/
v7 = v31; /*0x1000fb47*/
v27 = v25 + v31; /*0x1000fb4b*/
v28 = a3; /*0x1000fb4e*/
dword_10767168[v27] = a3; /*0x1000fb52*/
dword_10767254[v26] = v28; /*0x1000fb59*/
dword_10767258[v26] = v31; /*0x1000fb5f*/
LABEL_132:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000fb65*/
result = v13; /*0x1000fb6a*/
break; /*0x1000fb73*/
case 12: /*0x1000f549*/
if ( *(_WORD *)((char *)&dword_1076715C + 1) != 0 || (_BYTE)dword_1076715C != 0 ) /*0x1000f6c9*/
goto LABEL_41; /*0x1000f6c9*/
v39 = 4; /*0x1000f6d6*/
v13 = sub_100274A0(a1: &unk_10767AA8, a2: a1, a3: v9); /*0x1000f6e3*/
if ( v13 >= 0 ) /*0x1000f6ea*/
{
v32 = a1 + sub_100274F0(a1: &unk_10767AA8, a2: 3, a3: 0, a4: 0); /*0x1000f709*/
v42 = sub_100274F0(a1: &unk_10767AA8, a2: 4, a3: 0, a4: 0); /*0x1000f715*/
}
v4 = 1; /*0x1000f719*/
goto LABEL_89; /*0x1000f71e*/
case 13: /*0x1000f549*/
if ( *(_WORD *)((char *)&dword_1076715C + 1) != 0 || (_BYTE)dword_1076715C != 0 ) /*0x1000f744*/
goto LABEL_41; /*0x1000f744*/
v39 = 9; /*0x1000f74a*/
v4 = 1; /*0x1000f74e*/
goto LABEL_88; /*0x1000f753*/
case 14: /*0x1000f549*/
if ( BYTE1(dword_1076715C) != 0 || BYTE2(dword_1076715C) >= 4u || (_BYTE)dword_1076715C != 0 ) /*0x1000f779*/
goto LABEL_41; /*0x1000f779*/
v39 = 9; /*0x1000f77f*/
v4 = 2; /*0x1000f783*/
goto LABEL_88; /*0x1000f788*/
case 15: /*0x1000f549*/
if ( *(_WORD *)((char *)&dword_1076715C + 1) != 0 ) /*0x1000f619*/
goto LABEL_41; /*0x1000f619*/
v39 = 5; /*0x1000f62c*/
v4 = 1; /*0x1000f634*/
goto LABEL_88; /*0x1000f639*/
case 16: /*0x1000f549*/
if ( BYTE2(dword_1076715C) != 0 /*0x1000f5d7*/
|| (_BYTE)dword_1076715C != 0
|| BYTE1(dword_1076715C) != 0 && dword_10767180 != 15 )
{
goto LABEL_41; /*0x1000f5d7*/
}
LOBYTE(a4) = a4 | 0x80; /*0x1000f5dd*/
v14 = sub_10027860(a1, a2: v9, a3: a4); /*0x1000f5e9*/
v13 = v14; /*0x1000f5ee*/
if ( v14 >= 0 ) /*0x1000f5f5*/
{
dword_10767148 = v14; /*0x1000f5f7*/
dword_1076714C = v11; /*0x1000f5fd*/
v39 = 5; /*0x1000f603*/
}
v4 = 0; /*0x1000f60b*/
goto LABEL_89; /*0x1000f60d*/
default:
goto LABEL_133;
}
}
else
{
LABEL_133:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x1000fb74*/
return 2 * (v37[0] == 0) - 18; /*0x1000fb88*/
}
return result; /*0x1000f3c5*/
}
