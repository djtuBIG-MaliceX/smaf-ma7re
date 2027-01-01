// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10156940
// address: 0x10156940
// end: 0x10158255
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10156940@<eax>(__int16 a1@<ax>, int a2@<edx>, int a3, int a4, unsigned int a5, int a6)
{
int v6; // ebx
int v7; // eax
int v8; // ebp
int v9; // esi
unsigned int v10; // eax
char *v11; // esi
int v12; // edi
CWnd *v13; // ecx
int v14; // ebx
_BYTE *v15; // ebx
char v16; // al
int v17; // eax
_BYTE *v18; // ebx
unsigned __int8 v19; // al
unsigned __int8 v20; // bl
int v21; // eax
_BYTE *v22; // ebx
unsigned __int8 v23; // al
unsigned __int8 v24; // bl
_BYTE *v25; // ebx
unsigned __int8 v26; // al
unsigned __int8 v27; // bl
int v28; // eax
_BYTE *v29; // ebx
int v30; // eax
int v31; // eax
_BYTE *v32; // ebx
int v33; // eax
int v34; // eax
_BYTE *v35; // ecx
unsigned __int8 v36; // al
int v37; // eax
bool v38; // zf
int v39; // eax
_BYTE *v40; // ebp
char v41; // al
int v42; // edi
unsigned int v43; // ecx
int v44; // eax
int v45; // eax
int v46; // eax
int v47; // eax
unsigned int v49; // ecx
int v50; // edi
int v51; // edi
int v52; // eax
int v53; // eax
int v54; // edx
_BYTE *v55; // ebx
char v56; // al
char v57; // al
int v58; // eax
int v59; // eax
_BYTE *v60; // eax
_DWORD *v61; // ebx
unsigned int v62; // edi
CWnd *v63; // ecx
int v64; // esi
char v65; // al
_BYTE *v66; // eax
_BYTE *v67; // eax
void *v68; // eax
int v69; // ecx
int v70; // eax
_BYTE *v71; // eax
_BYTE *v72; // ecx
int v73; // [esp-4h] [ebp-58h]
int v74; // [esp+10h] [ebp-44h]
int v75; // [esp+10h] [ebp-44h]
char v76; // [esp+10h] [ebp-44h]
char v77; // [esp+10h] [ebp-44h]
unsigned int v78; // [esp+10h] [ebp-44h]
unsigned int v79; // [esp+10h] [ebp-44h]
char v80; // [esp+10h] [ebp-44h]
char v81; // [esp+10h] [ebp-44h]
char v82; // [esp+10h] [ebp-44h]
int v83; // [esp+14h] [ebp-40h]
int v84; // [esp+14h] [ebp-40h]
unsigned int v85; // [esp+18h] [ebp-3Ch]
int v86; // [esp+18h] [ebp-3Ch]
int v87; // [esp+18h] [ebp-3Ch]
_BYTE *v88; // [esp+18h] [ebp-3Ch]
unsigned __int8 *v89; // [esp+18h] [ebp-3Ch]
int v90; // [esp+1Ch] [ebp-38h] BYREF
char v91; // [esp+20h] [ebp-34h] BYREF
char v92; // [esp+21h] [ebp-33h]
char v93; // [esp+22h] [ebp-32h]
unsigned __int8 v94; // [esp+23h] [ebp-31h]
int v95; // [esp+24h] [ebp-30h] BYREF
void *v96; // [esp+28h] [ebp-2Ch] BYREF
int v97; // [esp+2Ch] [ebp-28h] BYREF
int v98; // [esp+30h] [ebp-24h] BYREF
int v99; // [esp+34h] [ebp-20h]
int i; // [esp+38h] [ebp-1Ch]
int v101; // [esp+3Ch] [ebp-18h]
int v102; // [esp+40h] [ebp-14h] BYREF
char v103[4]; // [esp+44h] [ebp-10h] BYREF
char v104[12]; // [esp+48h] [ebp-Ch] BYREF

v6 = (unsigned __int8)a1; /*0x1015694f*/
v101 = HIBYTE(a1); /*0x10156955*/
v7 = (unsigned __int8)byte_104FD520[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x10156959*/
v8 = a3; /*0x10156962*/
v9 = 140 * v7; /*0x10156969*/
v83 = v7; /*0x1015696f*/
v10 = 552 * v7; /*0x10156973*/
v11 = (char *)dword_109F20EC + v9; /*0x10156979*/
v13 = (CWnd *)dword_109F20E8; /*0x1015697b*/
v12 = 0; /*0x10156982*/
v96 = nullptr; /*0x10156987*/
LOBYTE(v13) = *(_BYTE *)(v10 + dword_109F20E8 + 29); /*0x1015698f*/
v85 = v10; /*0x10156993*/
switch ( a2 ) /*0x1015699d*/
{
case 0: /*0x1015699d*/
v12 = sub_10186B50(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x101569c1*/
goto LABEL_270; /*0x101569c3*/
case 1: /*0x1015699d*/
v12 = sub_10184DB0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156a28*/
goto LABEL_270; /*0x10156a2a*/
case 2: /*0x1015699d*/
v12 = sub_10185160(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x10156a8a*/
goto LABEL_270; /*0x10156a8c*/
case 3: /*0x1015699d*/
v12 = sub_10185210(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156aa9*/
goto LABEL_270; /*0x10156aab*/
case 4: /*0x1015699d*/
v12 = sub_101852F0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156ac8*/
goto LABEL_270; /*0x10156aca*/
case 5: /*0x1015699d*/
v12 = sub_101853E0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156ae9*/
if ( a3 > 0 ) /*0x10156aeb*/
v8 = 0; /*0x10156aed*/
v14 = *(int *)((char *)dword_109F22B4 + v85); /*0x10156af3*/
if ( v14 != 0 ) /*0x10156afb*/
{
v15 = (_BYTE *)(v14 + 22); /*0x10156b01*/
for ( i = 2; i != 0; --i ) /*0x10156b04*/
{
if ( *(v15 - 3) == (_BYTE)a4 && *v15 == 0xFF && v15[1] == 1 && *(v15 - 6) == (_BYTE)v83 ) /*0x10156b2b*/
{
v16 = v15[2]; /*0x10156b2d*/
if ( (unsigned __int8)v16 < 4u ) /*0x10156b32*/
v12 += sub_1004D090(a1: v16, a2: v8, a3: a5, a4: v12 + *((_DWORD *)v11 + 24)); /*0x10156b4c*/
}
v15 += 20; /*0x10156b52*/
}
}
goto LABEL_270; /*0x10156b5a*/
case 6: /*0x1015699d*/
v12 = sub_101854D0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156b79*/
goto LABEL_270; /*0x10156b7b*/
case 7: /*0x1015699d*/
v12 = sub_101855C0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156b98*/
goto LABEL_270; /*0x10156b9a*/
case 8: /*0x1015699d*/
v12 = sub_101856B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156bb7*/
goto LABEL_270; /*0x10156bb9*/
case 9: /*0x1015699d*/
v12 = sub_10185780(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156bd6*/
goto LABEL_270; /*0x10156bd8*/
case 10: /*0x1015699d*/
if ( (v11[58] & 1) == 0 && (v11[59] & 1) == 0 ) /*0x10156be7*/
goto LABEL_211; /*0x10156be7*/
v17 = sub_10185850(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156bfd*/
v18 = *(_BYTE **)((char *)dword_109F22B4 + v85); /*0x10156c06*/
v12 = v17; /*0x10156c11*/
if ( v18 != nullptr ) /*0x10156c13*/
{
if ( v18[19] == (_BYTE)a4 && v18[16] == (_BYTE)v83 ) /*0x10156c29*/
{
v19 = v18[24]; /*0x10156c2b*/
if ( v19 < 4u ) /*0x10156c30*/
{
if ( a3 < 0 ) /*0x10156c37*/
{
sub_10165080(a1: 160, a2: v19); /*0x10156c5b*/
sub_10165080(a1: 163, a2: byte_104FE038[a5] & 0x7C); /*0x10156c77*/
}
else
{
v12 += sub_101850E0(a1: 0, a2: v19, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10156c51*/
}
}
}
if ( v18[39] == (_BYTE)a4 && v18[36] == (_BYTE)v83 ) /*0x10156c93*/
{
v20 = v18[44]; /*0x10156c99*/
if ( v20 < 4u ) /*0x10156c9f*/
{
if ( a3 < 0 ) /*0x10156caa*/
{
sub_10165080(a1: 160, a2: v20); /*0x10156cd1*/
sub_10165080(a1: 163, a2: byte_104FE038[a5] & 0x7C); /*0x10156cee*/
}
else
{
v12 += sub_101850E0(a1: 0, a2: v20, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10156cc4*/
}
}
}
}
goto LABEL_270; /*0x10156cc6*/
case 11: /*0x1015699d*/
v73 = *((_DWORD *)v11 + 24); /*0x10156d02*/
if ( (v11[58] & 1) == 0 ) /*0x10156d03*/
goto LABEL_212; /*0x10156d03*/
v21 = sub_10185950(a1: v6, a2: a3, a3: a4, a4: a5, a5: v73); /*0x10156d15*/
v22 = *(_BYTE **)((char *)dword_109F22B4 + v85); /*0x10156d1e*/
v12 = v21; /*0x10156d29*/
if ( v22 != nullptr ) /*0x10156d2b*/
{
if ( v22[19] == (_BYTE)a4 && v22[16] == (_BYTE)v83 ) /*0x10156d41*/
{
v23 = v22[24]; /*0x10156d43*/
if ( v23 < 4u ) /*0x10156d48*/
{
if ( a3 < 0 ) /*0x10156d4f*/
{
sub_10165080(a1: 160, a2: v23); /*0x10156d73*/
sub_10165080(a1: 161, a2: byte_104FE038[a5] & 0x7C); /*0x10156d8f*/
}
else
{
v12 += sub_101850E0(a1: 0, a2: v23, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10156d69*/
}
}
}
if ( v22[39] == (_BYTE)a4 && v22[36] == (_BYTE)v83 ) /*0x10156dab*/
{
v24 = v22[44]; /*0x10156db1*/
if ( v24 < 4u ) /*0x10156db7*/
{
if ( a3 < 0 ) /*0x10156dc2*/
{
sub_10165080(a1: 160, a2: v24); /*0x10156de9*/
sub_10165080(a1: 161, a2: byte_104FE038[a5] & 0x7C); /*0x10156e06*/
}
else
{
v12 += sub_101850E0(a1: 0, a2: v24, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10156ddc*/
}
}
}
}
goto LABEL_270; /*0x10156dde*/
case 12: /*0x1015699d*/
if ( (v11[59] & 1) == 0 ) /*0x10156e17*/
goto LABEL_176; /*0x10156e17*/
v12 = sub_10185A50(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156e32*/
v25 = *(_BYTE **)((char *)dword_109F22B4 + v85); /*0x10156e38*/
if ( v25 != nullptr ) /*0x10156e43*/
{
if ( v25[19] == (_BYTE)a4 && v25[16] == (_BYTE)v83 ) /*0x10156e59*/
{
v26 = v25[24]; /*0x10156e5b*/
if ( v26 < 4u ) /*0x10156e60*/
{
if ( a3 < 0 ) /*0x10156e67*/
{
sub_10165080(a1: 160, a2: v26); /*0x10156e8b*/
sub_10165080(a1: 162, a2: byte_104FE038[a5] & 0x7C); /*0x10156ea8*/
}
else
{
v12 += sub_101850E0(a1: 0, a2: v26, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10156e81*/
}
}
}
if ( v25[39] == (_BYTE)a4 && v25[36] == (_BYTE)v83 ) /*0x10156ec4*/
{
v27 = v25[44]; /*0x10156eca*/
if ( v27 < 4u ) /*0x10156ed0*/
{
if ( a3 < 0 ) /*0x10156edb*/
{
sub_10165080(a1: 160, a2: v27); /*0x10156f02*/
sub_10165080(a1: 162, a2: byte_104FE038[a5] & 0x7C); /*0x10156f1f*/
}
else
{
v12 += sub_101850E0(a1: 0, a2: v27, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x10156ef5*/
}
}
}
}
goto LABEL_270; /*0x10156ef7*/
case 13: /*0x1015699d*/
v12 = sub_10185B50(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156f5a*/
goto LABEL_270; /*0x10156f5c*/
case 14: /*0x1015699d*/
v12 = sub_10185BC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156f79*/
goto LABEL_270; /*0x10156f7b*/
case 15: /*0x1015699d*/
v12 = sub_10185D30(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156f98*/
goto LABEL_270; /*0x10156f9a*/
case 16: /*0x1015699d*/
v12 = sub_10185EA0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10156fb3*/
v86 = *(int *)((char *)dword_109F22B4 + v85); /*0x10156fc0*/
v28 = v86; /*0x10156fb5*/
if ( v86 != 0 ) /*0x10156fc4*/
{
v74 = 0; /*0x10156fca*/
v29 = (_BYTE *)(v86 + 19); /*0x10156fd2*/
while ( 1 ) /*0x10156fe0*/
{
if ( *(v29 - 3) == (_BYTE)v83 && *v29 == (_BYTE)a4 && v29[4] == 1 && v29[5] < 4u ) /*0x10156ffb*/
{
*(v29 - 1) = 33; /*0x10157001*/
v29[4] = 0; /*0x10157005*/
*(_BYTE *)(v28 + 1) = v74; /*0x10157009*/
v12 += sub_101F3980(a1: a3, a2: v29[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x10157026*/
v30 = 0x10000 << v29[5]; /*0x1015702d*/
if ( (v30 & *(_DWORD *)dword_109DB0C8) != 0 ) /*0x10157036*/
{
*(_DWORD *)dword_109DB0C8 &= ~v30; /*0x1015703c*/
sub_10166A10(); /*0x1015703e*/
}
}
v29 += 20; /*0x10157048*/
if ( (unsigned int)++v74 >= 2 ) /*0x10157052*/
break; /*0x10157052*/
v28 = v86; /*0x10156fd7*/
}
}
goto LABEL_270; /*0x10157052*/
case 17: /*0x1015699d*/
v12 = sub_10187000(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x1015706c*/
goto LABEL_270; /*0x1015706e*/
case 18: /*0x1015699d*/
v12 = sub_101863C0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10157087*/
v87 = *(int *)((char *)dword_109F22B4 + v85); /*0x10157094*/
v31 = v87; /*0x10157089*/
if ( v87 != 0 ) /*0x10157098*/
{
v75 = 0; /*0x1015709e*/
v32 = (_BYTE *)(v87 + 19); /*0x101570a6*/
while ( 1 ) /*0x101570b0*/
{
if ( *(v32 - 3) == (_BYTE)v83 && *v32 == (_BYTE)a4 && v32[4] == 1 && v32[5] < 4u ) /*0x101570cb*/
{
*(v32 - 1) = 33; /*0x101570d1*/
v32[4] = 0; /*0x101570d5*/
*(_BYTE *)(v31 + 1) = v75; /*0x101570d9*/
v12 += sub_101F3980(a1: a3, a2: v32[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x101570f6*/
v33 = 0x10000 << v32[5]; /*0x101570fd*/
if ( (v33 & *(_DWORD *)dword_109DB0C8) != 0 ) /*0x10157106*/
{
*(_DWORD *)dword_109DB0C8 &= ~v33; /*0x1015710c*/
sub_10166A10(); /*0x1015710e*/
}
}
v32 += 20; /*0x10157118*/
if ( (unsigned int)++v75 >= 2 ) /*0x10157122*/
break; /*0x10157122*/
v31 = v87; /*0x101570ab*/
}
}
goto LABEL_270; /*0x10157122*/
case 19: /*0x1015699d*/
v12 = sub_10186650(a1: v6, a2: a3, a3: a4); /*0x1015713c*/
goto LABEL_270; /*0x1015713e*/
case 20: /*0x1015699d*/
v12 = sub_10186690(a1: v6, a2: a3, a3: a4); /*0x10157156*/
goto LABEL_270; /*0x10157158*/
case 21: /*0x1015699d*/
v12 = sub_101866C0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10157175*/
goto LABEL_270; /*0x10157177*/
case 22: /*0x1015699d*/
v12 = sub_10183720(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x1015718f*/
goto LABEL_270; /*0x10157191*/
case 23: /*0x1015699d*/
v12 = sub_10183930(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101571a9*/
goto LABEL_270; /*0x101571ab*/
case 24: /*0x1015699d*/
v12 = sub_101837D0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101571c3*/
goto LABEL_270; /*0x101571c5*/
case 25: /*0x1015699d*/
v12 = sub_10183A90(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101571dd*/
goto LABEL_270; /*0x101571df*/
case 26: /*0x1015699d*/
v12 = sub_10186800(a1: v6, a2: a3, a3: v11[58] & 1, a4: v11[59] & 1, a5: *((_DWORD *)v11 + 24)); /*0x10157204*/
goto LABEL_270; /*0x10157206*/
case 27: /*0x1015699d*/
v12 = sub_1004D720(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x1015721d*/
goto LABEL_270; /*0x1015721f*/
case 28: /*0x1015699d*/
v12 = sub_101848E0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x101569e5*/
goto LABEL_270; /*0x101569e7*/
case 29: /*0x1015699d*/
v12 = sub_10184BB0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x10156a09*/
goto LABEL_270; /*0x10156a0b*/
case 30: /*0x1015699d*/
v12 = sub_10184EC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156a47*/
goto LABEL_270; /*0x10156a49*/
case 31: /*0x1015699d*/
v12 = sub_10184FC0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10156a66*/
goto LABEL_270; /*0x10156a68*/
case 32: /*0x1015699d*/
v39 = dword_109F22B4[v10 / 4]; /*0x101572c0*/
v88 = (_BYTE *)v39; /*0x101572c8*/
if ( v39 == 0 ) /*0x101572cc*/
return v12; /*0x101572cc*/
v40 = (_BYTE *)(v39 + 8); /*0x101572e9*/
v12 = sub_1018D450(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x101572f1*/
if ( v12 < 0 ) /*0x101572f8*/
{
v8 = a3; /*0x10158230*/
goto LABEL_270; /*0x10158230*/
}
v12 = 0; /*0x10157305*/
if ( v88[3] >= 0x20u ) /*0x1015730e*/
{
if ( (v90 & 0x40) != 0 ) /*0x10157317*/
{
v41 = v40[16]; /*0x1015731d*/
if ( (unsigned __int8)v41 >= 4u || v40[36] >= 4u ) /*0x1015732c*/
return v12; /*0x1015732c*/
if ( v40[15] == 1 ) /*0x10157336*/
{
v76 = v40[16]; /*0x10157345*/
v12 = sub_101F3980(a1: a3, a2: v41, a3: *((_DWORD *)v11 + 24)); /*0x10157358*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v76)) != 0 ) /*0x10157368*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v76); /*0x1015736e*/
sub_10166A10(); /*0x10157370*/
}
}
if ( v40[35] == 1 ) /*0x10157379*/
{
v77 = v40[36]; /*0x1015738b*/
v12 += sub_101F3980(a1: a3, a2: v77, a3: v12 + *((_DWORD *)v11 + 24)); /*0x1015739e*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v77)) != 0 ) /*0x101573ae*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v77); /*0x101573b4*/
sub_10166A10(); /*0x101573b6*/
}
v40[30] = 33; /*0x101573bb*/
v40[35] = 0; /*0x101573bf*/
}
v78 = (unsigned __int8)v40[16]; /*0x101573db*/
v42 = sub_10182FA0( /*0x1015740b*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v40[16],
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v40[8] = v83; /*0x10157414*/
v40[10] = a5; /*0x10157417*/
v40[11] = a4; /*0x1015741a*/
v40[15] = 1; /*0x10157421*/
v40[18] = (v90 & 0x80) == 0x80; /*0x10157435*/
v88[1] = 0; /*0x10157438*/
}
else
{
v99 = (unsigned __int8)v88[1]; /*0x10157445*/
v43 = (unsigned __int8)v40[20 * v99 + 16]; /*0x1015744f*/
i = 20 * v99; /*0x10157457*/
v78 = v43; /*0x1015745b*/
if ( v43 >= 4 ) /*0x1015745f*/
return v12; /*0x1015745f*/
if ( v40[20 * v99 + 15] == 1 ) /*0x1015746a*/
{
v12 = sub_101F3980(a1: a3, a2: v43, a3: *((_DWORD *)v11 + 24)); /*0x10157489*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v78)) != 0 ) /*0x10157499*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v78); /*0x1015749f*/
sub_10166A10(); /*0x101574a1*/
}
}
v42 = sub_10182FA0( /*0x101574ea*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v78,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v44 = i; /*0x101574ec*/
v40[i + 8] = v83; /*0x101574f0*/
v40[v44 + 10] = a5; /*0x101574fb*/
v40[v44 + 11] = a4; /*0x101574ff*/
v40[v44 + 14] = v95; /*0x10157507*/
v40[v44 + 15] = 1; /*0x1015750b*/
v40[v44 + 18] = (v90 & 0x80) == 0x80; /*0x10157520*/
if ( v40[-v44 + 36] < 4u ) /*0x1015752a*/
v88[1] = 1 - v99; /*0x10157538*/
}
v45 = sub_100B5AC0(a1: v78 + 4, a2: v11[32], a3: (_BYTE *)(v42 + *((_DWORD *)v11 + 24))); /*0x1015754e*/
sub_10165180(a1: *((_DWORD *)v11 + 24), a2: v45 + v42); /*0x1015755a*/
sub_101836E0(a1: v6, a2: a4, a3: &v91); /*0x1015756c*/
sub_10165080(a1: 160, a2: v78); /*0x10157577*/
if ( (v11[58] & 2) != 0 ) /*0x10157584*/
{
sub_10165080(a1: 161, a2: (unsigned __int8)byte_104FE038[(unsigned __int8)v11[36]]); /*0x10157598*/
sub_10165080(a1: 162, a2: (unsigned __int8)byte_104FE038[(unsigned __int8)v11[37]]); /*0x101575af*/
v46 = (unsigned __int8)byte_104FE038[(unsigned __int8)v11[35]]; /*0x101575ba*/
}
else
{
sub_10165080(a1: 161, a2: v92 & 0x7C); /*0x101575d4*/
sub_10165080(a1: 162, a2: v93 & 0x7C); /*0x101575eb*/
v46 = v91 & 0x7C; /*0x101575f6*/
}
sub_10165080(a1: 163, a2: v46); /*0x10157601*/
v47 = sub_101567A0(a1: v11[34], a2: v11[31]); /*0x10157611*/
sub_10165080(a1: v78 + 168, a2: v47 & 0xFFFFFF7C | 2); /*0x10157626*/
sub_1018D4B0(a1: v78, a2: v6, a3: a5, a4: v94, a5: v97); /*0x1015763d*/
*(_DWORD *)dword_109DB0C8 |= 0x10000 << v78; /*0x10157657*/
sub_10166990(); /*0x10157659*/
return 0; /*0x10157667*/
}
if ( (v90 & 0x40) != 0 ) /*0x1015766b*/
{
v88[3] = 33; /*0x1015766d*/
return 0; /*0x1015767a*/
}
v99 = (unsigned __int8)v88[1]; /*0x1015767f*/
v49 = (unsigned __int8)v40[20 * v99 + 16]; /*0x10157689*/
i = 20 * v99; /*0x10157691*/
v79 = v49; /*0x10157695*/
if ( v49 < 4 ) /*0x10157699*/
{
if ( v40[20 * v99 + 15] == 1 ) /*0x101576a4*/
{
v12 = sub_101F3980(a1: a3, a2: v49, a3: *((_DWORD *)v11 + 24)); /*0x101576c3*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v79)) != 0 ) /*0x101576d3*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v79); /*0x101576d9*/
sub_10166A10(); /*0x101576db*/
}
}
v50 = sub_10183480( /*0x10157720*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v79,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v51 = sub_100B5AC0(a1: v40[16] + 4, a2: v11[32], a3: (_BYTE *)(v50 + *((_DWORD *)v11 + 24))) + v50; /*0x1015773a*/
v52 = sub_100B5AC0(a1: v40[36] + 4, a2: v11[32], a3: (_BYTE *)(v51 + *((_DWORD *)v11 + 24))); /*0x10157748*/
sub_10165180(a1: *((_DWORD *)v11 + 24), a2: v52 + v51); /*0x10157757*/
v53 = i; /*0x1015775c*/
v40[i + 8] = v83; /*0x10157768*/
v40[v53 + 10] = a5; /*0x1015776c*/
v40[v53 + 11] = a4; /*0x10157774*/
v40[v53 + 14] = v95; /*0x1015777c*/
v40[v53 + 15] = 1; /*0x10157780*/
v40[v53 + 18] = (v90 & 0x80) == 0x80; /*0x10157794*/
v88[1] = 1 - v99; /*0x101577a4*/
v88[3] = 33; /*0x101577a7*/
v88[4] = 33; /*0x101577ab*/
sub_101836E0(a1: v6, a2: a4, a3: &v91); /*0x101577b6*/
LOBYTE(v101) = sub_101567A0(a1: v11[34], a2: v11[31]) & 0x7C | 2; /*0x101577cf*/
v99 = (int)(v40 + 16); /*0x101577d6*/
v84 = 2; /*0x101577da*/
do /*0x101578b1*/
{
sub_10165080(a1: 160, a2: *(unsigned __int8 *)v99); /*0x101577f0*/
if ( (v11[58] & 2) != 0 ) /*0x101577fd*/
{
sub_10165080(a1: 161, a2: (unsigned __int8)byte_104FE038[(unsigned __int8)v11[36]]); /*0x10157811*/
sub_10165080(a1: 162, a2: (unsigned __int8)byte_104FE038[(unsigned __int8)v11[37]]); /*0x10157828*/
v54 = (unsigned __int8)byte_104FE038[(unsigned __int8)v11[35]]; /*0x10157833*/
}
else
{
sub_10165080(a1: 161, a2: v92 & 0x7C); /*0x1015784c*/
sub_10165080(a1: 162, a2: v93 & 0x7C); /*0x10157863*/
v54 = v91 & 0x7C; /*0x1015786e*/
}
sub_10165080(a1: 163, a2: v54); /*0x1015787a*/
sub_10165080(a1: *(unsigned __int8 *)v99 + 168, a2: v101); /*0x10157895*/
v38 = v84 == 1; /*0x101578a8*/
v99 += 20; /*0x101578a9*/
--v84; /*0x101578ad*/
}
while ( !v38 ); /*0x101578b1*/
sub_1018D640(a1: v79, a2: v6, a3: (unsigned __int8)v88[4], a4: v94, a5: v40[-i + 33]); /*0x101578d7*/
sub_1018D7B0(a1: v79, a2: v6, a3: a5, a4: v94, a5: v97); /*0x101578ee*/
if ( v79 < 2 ) /*0x101578f8*/
*(_DWORD *)dword_109DB0C8 |= 0x30000u; /*0x10157923*/
else
*(_DWORD *)dword_109DB0C8 |= 0xC0000u; /*0x10157904*/
sub_10166990(); /*0x1015790a*/
sub_10166990(); /*0x1015790f*/
return 0; /*0x1015791d*/
}
return v12; /*0x10157699*/
case 33: /*0x1015699d*/
v55 = (_BYTE *)dword_109F22B4[v10 / 4]; /*0x1015793d*/
if ( v55 == nullptr ) /*0x10157945*/
return v12; /*0x10157945*/
if ( v55[16] == (_BYTE)v83 /*0x10157971*/
&& v55[18] == (_BYTE)a5
&& v55[19] == (_BYTE)a4
&& v55[23] == 1
&& (unsigned __int8)(v56 = v55[24]) < 4u )
{
v80 = v55[24]; /*0x1015797c*/
v12 = sub_101F3980(a1: a3, a2: v56, a3: *((_DWORD *)v11 + 24)); /*0x1015798f*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v80)) != 0 ) /*0x1015799f*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v80); /*0x101579a5*/
sub_10166A10(); /*0x101579a7*/
}
v55[18] = 33; /*0x101579ac*/
v55[23] = 0; /*0x101579b0*/
v55[1] = 0; /*0x101579b4*/
}
else
{
if ( v55[36] != (_BYTE)v83 ) /*0x101579c0*/
return v12; /*0x101579c0*/
if ( v55[38] != (_BYTE)a5 ) /*0x101579cd*/
return v12; /*0x101579cd*/
if ( v55[39] != (_BYTE)a4 ) /*0x101579da*/
return v12; /*0x101579da*/
if ( v55[43] != 1 ) /*0x101579e4*/
return v12; /*0x101579e4*/
v57 = v55[44]; /*0x101579ea*/
if ( (unsigned __int8)v57 >= 4u ) /*0x101579ef*/
return v12; /*0x101579ef*/
v81 = v55[44]; /*0x101579fe*/
v12 = sub_101F3980(a1: a3, a2: v57, a3: *((_DWORD *)v11 + 24)); /*0x10157a11*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v81)) != 0 ) /*0x10157a21*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v81); /*0x10157a27*/
sub_10166A10(); /*0x10157a29*/
}
v55[38] = 33; /*0x10157a2e*/
v55[43] = 0; /*0x10157a32*/
v55[1] = 1; /*0x10157a36*/
}
goto LABEL_270; /*0x101579b8*/
case 34: /*0x1015699d*/
v89 = (unsigned __int8 *)dword_109F22B4[v10 / 4]; /*0x10157ade*/
if ( v89 == nullptr ) /*0x10157ae2*/
return v12; /*0x10157ae2*/
v12 = sub_1018D450(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x10157b02*/
if ( v12 < 0 ) /*0x10157b09*/
return v12; /*0x10157b09*/
v12 = 0; /*0x10157b13*/
if ( (v90 & 0x40) != 0 || v89[24] >= 4u || v89[44] >= 4u ) /*0x10157b2f*/
return v12; /*0x10157b2f*/
v58 = v89[1]; /*0x10157b35*/
v99 = v58; /*0x10157b3c*/
v59 = (int)&v89[20 * v58 + 8]; /*0x10157b40*/
v82 = *(_BYTE *)(v59 + 16); /*0x10157b48*/
v38 = *(_BYTE *)(v59 + 15) == 1; /*0x10157b4c*/
v101 = v59; /*0x10157b50*/
if ( v38 ) /*0x10157b54*/
{
v12 = sub_101F3980(a1: a3, a2: v82, a3: *((_DWORD *)v11 + 24)); /*0x10157b6f*/
if ( (*(_DWORD *)dword_109DB0C8 & (0x10000 << v82)) != 0 ) /*0x10157b7f*/
{
*(_DWORD *)dword_109DB0C8 &= ~(0x10000 << v82); /*0x10157b85*/
sub_10166A10(); /*0x10157b87*/
}
}
v12 += sub_10183260( /*0x10157bcc*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v82,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97);
v60 = (_BYTE *)v101; /*0x10157bce*/
*(_BYTE *)(v101 + 8) = v83; /*0x10157bd2*/
v60[11] = a4; /*0x10157bdc*/
v60[10] = a5; /*0x10157bdf*/
v60[13] = v97; /*0x10157be6*/
v60[14] = v95; /*0x10157bed*/
v60[15] = 1; /*0x10157bf0*/
v60[18] = (v90 & 0x80) == 0x80; /*0x10157c04*/
v89[1] = 1 - v99; /*0x10157c13*/
v89[3] = a5; /*0x10157c16*/
goto LABEL_270; /*0x10157c19*/
case 35: /*0x1015699d*/
sub_1018DAE0(a1: v6, a2: a5, a3: a6); /*0x10157abb*/
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x10157acf*/
goto LABEL_270; /*0x10157ad1*/
case 36: /*0x1015699d*/
v12 = sub_10184310(a1: v6, a2: 5, a3, a4, a5, a6: *((_DWORD *)v11 + 24)); /*0x10157240*/
if ( a3 > 0 ) /*0x10157242*/
v8 = 0; /*0x10157244*/
v34 = *(int *)((char *)dword_109F22B4 + v85); /*0x1015724a*/
if ( v34 != 0 ) /*0x10157252*/
{
v35 = (_BYTE *)(v34 + 23); /*0x10157258*/
i = v34 + 23; /*0x1015725b*/
v99 = 2; /*0x1015725f*/
do /*0x101572b9*/
{
if ( *(v35 - 4) == (_BYTE)a4 && *v35 == 1 && *(v35 - 7) == (_BYTE)v83 ) /*0x1015727c*/
{
v36 = v35[1]; /*0x1015727e*/
if ( v36 < 4u ) /*0x10157283*/
{
v37 = sub_10184310(a1: v6, a2: v36, a3: v8, a4, a5, a6: v12 + *((_DWORD *)v11 + 24)); /*0x1015729b*/
v35 = (_BYTE *)i; /*0x101572a0*/
v12 += v37; /*0x101572a7*/
}
}
v35 += 20; /*0x101572ad*/
v38 = v99 == 1; /*0x101572b0*/
i = (int)v35; /*0x101572b1*/
--v99; /*0x101572b5*/
}
while ( !v38 ); /*0x101572b9*/
}
goto LABEL_270; /*0x101572b9*/
case 37: /*0x1015699d*/
if ( a3 >= 0 ) /*0x10157a45*/
{
if ( a5 < 0x10 || a5 == 17 ) /*0x10157a4f*/
{
v12 = sub_10259380(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x10157a7a*/
goto LABEL_270; /*0x10157a7c*/
}
goto LABEL_176; /*0x10157a4f*/
}
if ( a5 < 0x10 || a5 == 17 ) /*0x10157a89*/
{
sub_100EF120(a1: v13, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | 0x100, a4: a5); /*0x10157a9e*/
return 0; /*0x10157aaf*/
}
return v12; /*0x10157a89*/
case 38: /*0x1015699d*/
if ( (v11[46] & 1) == 0 ) /*0x10157c22*/
return v12; /*0x10157c22*/
v12 = sub_101869B0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10157c40*/
goto LABEL_270; /*0x10157c42*/
case 39: /*0x1015699d*/
if ( (v11[46] & 2) == 0 ) /*0x10157c4b*/
return v12; /*0x10157c4b*/
v12 = sub_10186A20(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x10157c69*/
goto LABEL_270; /*0x10157c6b*/
case 40: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157c73*/
return v12; /*0x10157c73*/
v12 = (*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 0, a2: 0, a3: a5); /*0x10157c92*/
goto LABEL_270; /*0x10157c94*/
case 41: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157c9c*/
return v12; /*0x10157c9c*/
v12 = (*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x10157cb8*/
goto LABEL_270; /*0x10157cba*/
case 42: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157cc2*/
return v12; /*0x10157cc2*/
v12 = (*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 3, a2: 0, a3: a6); /*0x10157ce1*/
goto LABEL_270; /*0x10157ce3*/
case 43: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157ceb*/
return v12; /*0x10157ceb*/
v12 = (*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 4, a2: 0, a3: a5); /*0x10157d0a*/
goto LABEL_270; /*0x10157d0c*/
case 44: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157d14*/
return v12; /*0x10157d14*/
v12 = (*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 5, a2: 0, a3: a5); /*0x10157d33*/
goto LABEL_270; /*0x10157d35*/
case 45: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157d3d*/
return v12; /*0x10157d3d*/
v12 = (*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 6, a2: 0, a3: a5); /*0x10157d5c*/
goto LABEL_270; /*0x10157d5e*/
case 46: /*0x1015699d*/
if ( (_BYTE)v13 == 0xFF ) /*0x10157d66*/
return v12; /*0x10157d66*/
(*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x10157d78*/
v12 = sub_1004D560(a1: a3, a2: *((_BYTE **)v11 + 24)); /*0x10157d8c*/
goto LABEL_270; /*0x10157d8e*/
case 47: /*0x1015699d*/
if ( a3 < 0 ) /*0x10157d95*/
{
if ( (_BYTE)v13 == 0xFF ) /*0x10157de9*/
return v12; /*0x10157de9*/
if ( (a5 & 0x40) == 0 ) /*0x10157df4*/
{
sub_101567D0(a1: v83, a2: a5); /*0x10157e61*/
return 0; /*0x10157e72*/
}
v61 = (_DWORD *)((char *)dword_109F20EC + 2520); /*0x10157e02*/
if ( *((_DWORD *)dword_109F20EC + 630) == 4 ) /*0x10157e0b*/
{
(*(&funcs_10156826 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x10157e19*/
v12 = sub_1004D560(a1: -1, a2: *((_BYTE **)v11 + 24)); /*0x10157e2e*/
*v61 = 3; /*0x10157e30*/
}
if ( (*(_DWORD *)dword_109DB0C8 & 0x1000) != 0 ) /*0x10157e41*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x1000u; /*0x10157e4c*/
sub_10166A10(); /*0x10157e4e*/
}
}
else
{
if ( (_BYTE)v13 == 0xFF ) /*0x10157d9a*/
goto LABEL_211; /*0x10157d9a*/
if ( (a5 & 0x40) != 0 ) /*0x10157db7*/
v12 = sub_101F3FA0(a1: a3, a2: *((_DWORD *)v11 + 24)); /*0x10157dc6*/
else
v12 = sub_1004D6D0(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x10157ddf*/
}
goto LABEL_270; /*0x10157dc8*/
case 48: /*0x1015699d*/
v62 = a6 & 0x3FF; /*0x10157e82*/
if ( (v11[(a5 & 3) + 54] & 0x40) == 0 ) /*0x10157e8f*/
goto LABEL_176; /*0x10157e8f*/
if ( a3 >= 0 ) /*0x10157e97*/
{
v12 = sub_1004D770(a1: a3, a2: v62, a3: *((_DWORD *)v11 + 24)); /*0x10157f7e*/
goto LABEL_270; /*0x10157f80*/
}
if ( sub_10004250() == 0 ) /*0x10157ea4*/
{
sub_100EF120(a1: v63, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | (v101 << 8), a4: v62 | 0x10000); /*0x10157ebb*/
return 0; /*0x10157ece*/
}
if ( ((int (__cdecl *)(int *, int, unsigned int, int *))off_104FEC30[10 * *((_DWORD *)v11 + 1)])( /*0x10157efc*/
a1: &dword_109F20F0[2 * v83],
a2: 256,
a3: v62,
a4: &v102) >= 0 )
{
v64 = v11[(v102 & 3) + 54] & 3; /*0x10157f17*/
if ( (int)sub_1018B260(a1: 1, a2: 134, a3: v64, a4: v104) >= 0 /*0x10157f48*/
&& (int)sub_1018B260(a1: 1, a2: 129, a3: v64, a4: v103) >= 0 )
{
sub_1018B260(a1: 1, a2: 164, a3: v64, a4: 0); /*0x10157f58*/
return 0; /*0x10157f6b*/
}
}
return 0; /*0x10157f48*/
case 49: /*0x1015699d*/
if ( a3 < 0 ) /*0x10157fe5*/
{
if ( a5 == 0 ) /*0x10157ff1*/
{
if ( v11[58] == 1 ) /*0x10157ffb*/
{
v66 = (_BYTE *)(v10 + dword_109F20E8 + 32); /*0x1015800e*/
if ( *v66 != (_BYTE)a6 ) /*0x10158014*/
{
*v66 = a6; /*0x10158020*/
if ( a6 == 255 ) /*0x10158022*/
{
v96 = &unk_104FEBF8; /*0x10158037*/
sub_10189500(a1: 0, a2: 131358, a3: 3, a4: &unk_104FEBF8); /*0x1015803b*/
return 0; /*0x1015804e*/
}
if ( a6 == 254 ) /*0x10158055*/
{
v96 = &unk_104FEBB8; /*0x1015806a*/
sub_10189500(a1: 0, a2: 131358, a3: 3, a4: &unk_104FEBB8); /*0x1015806e*/
return 0; /*0x10158081*/
}
if ( ((int (__cdecl *)(int *, int, int, void **))off_104FEC30[10 * *((_DWORD *)v11 + 1)])( /*0x101580c0*/
a1: &dword_109F20F0[2 * v83],
a2: 257,
a3: a6,
a4: &v96) >= 0
&& v96 != nullptr )
{
sub_10189500(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v96); /*0x101580cf*/
return 0; /*0x101580e2*/
}
}
}
return 0; /*0x101580c0*/
}
if ( a5 == 1 && v11[59] == 1 ) /*0x101580f0*/
{
v67 = (_BYTE *)(v10 + dword_109F20E8 + 33); /*0x10158100*/
if ( *v67 != (_BYTE)a6 ) /*0x1015810a*/
{
*v67 = a6; /*0x10158116*/
if ( a6 == 255 ) /*0x10158118*/
{
v68 = &unk_104FEBF8; /*0x1015811a*/
v96 = &unk_104FEBF8; /*0x1015811f*/
v69 = 3; /*0x10158123*/
}
else if ( a6 == 254 ) /*0x10158130*/
{
v68 = &unk_104FEBD8; /*0x10158132*/
v96 = &unk_104FEBD8; /*0x10158137*/
v69 = 3; /*0x1015813b*/
}
else
{
v70 = ((int (__cdecl *)(int *, int, int, void **))off_104FEC30[10 * *((_DWORD *)v11 + 1)])( /*0x10158163*/
a1: &dword_109F20F0[2 * v83],
a2: 257,
a3: a6,
a4: &v96);
v69 = 0x7FFFFFFF; /*0x1015816f*/
if ( v70 < 0 ) /*0x10158174*/
return 0; /*0x10158174*/
v68 = v96; /*0x10158176*/
if ( v96 == nullptr ) /*0x1015817c*/
return 0; /*0x1015817c*/
}
sub_10189500(a1: 0, a2: 131390, a3: v69, a4: v68); /*0x10158187*/
}
}
return 0; /*0x1015819a*/
}
if ( a5 != 0 ) /*0x101581a1*/
{
if ( a5 == 1 && v11[59] == 1 && *(v72 = (_BYTE *)(v10 + dword_109F20E8 + 33)) != (_BYTE)a6 ) /*0x101581fa*/
{
*v72 = a6; /*0x10158204*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x10158219*/
}
else
{
LABEL_176:
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x10157a51*/
}
}
else if ( v11[58] != 1 || *(v71 = (_BYTE *)(v10 + dword_109F20E8 + 32)) == (_BYTE)a6 ) /*0x101581bd*/
{
LABEL_211:
v73 = *((_DWORD *)v11 + 24); /*0x10157d9c*/
LABEL_212:
v12 = sub_1004D720(a1: a3, a2: 0, a3: v73); /*0x10157da0*/
}
else
{
*v71 = a6; /*0x101581c7*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x101581d7*/
}
LABEL_270:
if ( v12 > 0 && v8 < 0 ) /*0x1015823a*/
return sub_10165180(a1: *((_DWORD *)v11 + 24), a2: v12); /*0x10158246*/
return v12; /*0x10157660*/
case 50: /*0x1015699d*/
if ( a5 == 0 ) /*0x10157f8b*/
goto LABEL_237; /*0x10157f8b*/
if ( a5 <= 1 || a5 > 5 ) /*0x10157f99*/
goto LABEL_176; /*0x10157f99*/
v65 = v11[a5 + 52]; /*0x10157fa2*/
if ( (v65 & 0x40) != 0 ) /*0x10157fa9*/
v12 = sub_10183D40(a1: v6, a2: a3, a3: a4, a4: v65 & 3, a5: *((_DWORD *)v11 + 24)); /*0x10157fc2*/
else
LABEL_237:
v12 = sub_10183C60(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x10157fc9*/
goto LABEL_270; /*0x10157fc4*/
default:
goto LABEL_211;
}
}
