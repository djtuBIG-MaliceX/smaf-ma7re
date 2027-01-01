// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10234090
// address: 0x10234090
// end: 0x102366d3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10234090(unsigned int *a1, int a2, int a3, unsigned int a4)
{
unsigned int v6; // eax
int v7; // ecx
char *v8; // ebp
int v9; // ecx
int result; // eax
int v11; // esi
bool v12; // zf
_BYTE *v13; // edi
unsigned __int8 v14; // cl
int v15; // esi
char v16; // cl
int v17; // ebx
unsigned __int8 v18; // al
unsigned __int8 v19; // cl
int v20; // edi
char v21; // cl
int v22; // ebx
unsigned __int8 v23; // al
int v24; // eax
unsigned __int8 v25; // al
unsigned int v26; // ecx
unsigned int v27; // ecx
unsigned int v28; // eax
int v29; // eax
unsigned int v30; // eax
unsigned int v31; // eax
unsigned int i; // edi
int v33; // esi
int v34; // eax
_DWORD *v35; // esi
void (__stdcall *v36)(); // eax
int v37; // ecx
unsigned int v38; // ecx
int v39; // eax
unsigned int v40; // eax
int v41; // eax
unsigned int v42; // ebp
int v43; // ebx
int v44; // ebx
int v45; // ebx
unsigned int v46; // eax
int v47; // ecx
unsigned int v48; // ecx
char v49; // al
int v50; // eax
int v51; // ecx
unsigned __int8 v52; // al
int v53; // edi
int v54; // ebx
unsigned __int8 v55; // al
unsigned __int8 v56; // al
int v57; // edi
int v58; // ebx
unsigned __int8 v59; // al
int v60; // eax
int v61; // eax
int v62; // eax
unsigned int v63; // eax
int v64; // ecx
unsigned int v65; // ecx
_BYTE *v66; // edi
int v67; // ebx
unsigned int v68; // eax
int v69; // eax
unsigned int v70; // eax
int v71; // eax
int v72; // eax
int v73; // eax
unsigned int v74; // eax
int v75; // eax
int v76; // eax
int (__stdcall *v77)(); // eax
int v78; // ecx
unsigned int v79; // ecx
int (__stdcall *v80)(); // ecx
int (__stdcall *v81)(); // ecx
unsigned int k; // eax
unsigned int m; // eax
unsigned int n; // eax
unsigned int ii; // eax
int v86; // ecx
char v87; // al
unsigned int jj; // ebx
int v89; // ecx
int v90; // eax
_BYTE *v91; // edi
int v92; // esi
int v93; // eax
unsigned int v94; // eax
int v95; // ecx
char v96; // al
unsigned int kk; // ebx
int v98; // ecx
int v99; // eax
_BYTE *v100; // edi
int v101; // esi
int v102; // eax
unsigned int v103; // eax
int v104; // ecx
char v105; // al
unsigned int mm; // ebx
int v107; // ecx
int v108; // eax
_BYTE *v109; // edi
int v110; // esi
int v111; // eax
unsigned int v112; // eax
unsigned int v113; // eax
unsigned int v114; // eax
bool v115; // zf
unsigned int v116; // eax
bool v117; // zf
unsigned int v118; // edi
bool v119; // zf
int v120; // eax
unsigned int v121; // eax
int v122; // eax
unsigned int v123; // eax
int v124; // eax
unsigned int v125; // eax
int v126; // eax
unsigned int v127; // eax
unsigned int v128; // eax
char v129; // al
unsigned int v130; // ecx
int v131; // eax
unsigned int v132; // eax
unsigned int j; // esi
char *v134; // eax
unsigned int nn; // edi
char *v136; // esi
unsigned int i1; // esi
unsigned int i2; // esi
char *v139; // eax
char v140; // al
char v141; // al
char v142; // al
char v143; // cl
char v144; // al
unsigned int v145; // eax
char v146; // al
unsigned int *v147; // eax
unsigned int v148; // [esp-Ch] [ebp-ACh]
char v149; // [esp+Ch] [ebp-94h]
char v150; // [esp+13h] [ebp-8Dh]
int v151; // [esp+14h] [ebp-8Ch]
unsigned int v152; // [esp+18h] [ebp-88h] BYREF
int v153; // [esp+1Ch] [ebp-84h]
_DWORD v154[2]; // [esp+20h] [ebp-80h] BYREF
unsigned __int8 v155; // [esp+28h] [ebp-78h]
_DWORD v156[12]; // [esp+2Ch] [ebp-74h] BYREF
_BYTE v157[64]; // [esp+5Ch] [ebp-44h] BYREF

v6 = a4; /*0x102340bd*/
v153 = (unsigned __int8)a3; /*0x102340c4*/
if ( (unsigned __int8)a3 < 4u && BYTE1(a3) < 0xAu && (BYTE1(a3) != 3 || (_BYTE)a3 == 0) ) /*0x102340e2*/
{
v7 = (unsigned __int8)byte_10698120[4 * BYTE1(a3) + (unsigned __int8)a3]; /*0x102340e8*/
v149 = v7; /*0x102340f6*/
if ( v7 != 255 ) /*0x102340fa*/
{
v8 = (char *)dword_10A8CC74 + 140 * v7; /*0x1023410f*/
v151 = dword_10A8CC70 + 552 * v7; /*0x10234125*/
if ( a2 == 5 || a2 == 10 || a2 == 11 || a2 == 81 ) /*0x10234138*/
{
if ( *(_DWORD *)v8 == 0 ) /*0x1023416f*/
return -1; /*0x1023416a*/
}
else if ( a2 != 112 ) /*0x1023413d*/
{
v9 = *(_DWORD *)v8; /*0x1023413f*/
if ( *(_DWORD *)v8 != 2 && v9 != 3 && v9 != 4 ) /*0x1023414f*/
return -1; /*0x1023414f*/
}
v11 = -2; /*0x1023417a*/
switch ( a2 ) /*0x1023418c*/
{
case 5: /*0x1023418c*/
if ( BYTE1(a3) == 3 /*0x102341cf*/
|| BYTE1(a3) == 4
|| BYTE1(a3) == 5
|| BYTE1(a3) == 6
|| BYTE1(a3) == 7
|| BYTE1(a3) == 8
|| a1 == nullptr )
{
return v11; /*0x102341cf*/
}
*a1 = *((_DWORD *)v8 + 16); /*0x102341de*/
return 0; /*0x102341f4*/
case 10: /*0x1023418c*/
if ( BYTE1(a3) == 4 || BYTE1(a3) == 5 || BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8 || a1 == nullptr ) /*0x10234228*/
return v11; /*0x10234228*/
v12 = a1[2] == 0; /*0x10234231*/
goto LABEL_38; /*0x10234233*/
case 11: /*0x1023418c*/
if ( BYTE1(a3) == 4 || BYTE1(a3) == 5 || BYTE1(a3) == 6 || BYTE1(a3) == 7 || BYTE1(a3) == 8 ) /*0x10234260*/
return v11; /*0x10234260*/
v12 = a1 == nullptr; /*0x10234266*/
LABEL_38:
if ( v12 ) /*0x10234268*/
return v11; /*0x10234268*/
return off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x102342a6*/
case 17: /*0x1023418c*/
if ( a1 == nullptr ) /*0x102361ef*/
return v11; /*0x102361ef*/
*a1 = (unsigned __int8)v8[13]; /*0x102361f9*/
return 0; /*0x102361fb*/
case 33: /*0x1023418c*/
if ( a4 > 0x7F || *(_BYTE *)(v151 + 29) == 0xFF || BYTE1(a3) > 1u ) /*0x102342c4*/
return v11; /*0x102342c4*/
sub_1023B800(a1: 29, a2: a4 & 0xFFFFFF7C | 3); /*0x102342da*/
v8[33] = a4; /*0x102342ee*/
return 0; /*0x10234306*/
case 34: /*0x1023418c*/
if ( a1 == nullptr || *(_BYTE *)(v151 + 29) == 0xFF || BYTE1(a3) > 1u ) /*0x10234323*/
return v11; /*0x10234323*/
*a1 = (unsigned __int8)v8[33]; /*0x10234338*/
return 0; /*0x1023434e*/
case 35: /*0x1023418c*/
if ( a4 > 0x7F ) /*0x10234352*/
return v11; /*0x10234352*/
if ( BYTE1(a3) != 0 ) /*0x1023435e*/
return v11; /*0x1023435e*/
v13 = *(_BYTE **)(v151 + 36); /*0x10234368*/
if ( v13 == nullptr ) /*0x1023436d*/
return v11; /*0x1023436d*/
v14 = v13[24]; /*0x10234373*/
if ( v14 < 4u && v13[16] == v149 ) /*0x10234382*/
{
v15 = v14; /*0x10234384*/
v16 = v8[31]; /*0x10234387*/
v8[34] = a4; /*0x1023438b*/
v15 += 168; /*0x10234396*/
v17 = sub_1022D100(a1: a4, a2: v16); /*0x102343a2*/
v18 = sub_1023B880(a1: v15); /*0x102343a4*/
v152 = v18; /*0x102343ac*/
LOBYTE(v17) = v18 & 3 | v17 & 0x7C; /*0x102343b5*/
sub_1023B800(a1: v15, a2: v17); /*0x102343b9*/
LOBYTE(v6) = a4; /*0x102343be*/
v11 = 0; /*0x102343c8*/
}
v19 = v13[44]; /*0x102343ca*/
if ( v19 >= 4u || v13[36] != v149 ) /*0x102343dd*/
return v11; /*0x102343dd*/
v20 = v19; /*0x102343e3*/
v21 = v8[31]; /*0x102343e6*/
v8[34] = v6; /*0x102343ea*/
v20 += 168; /*0x102343f5*/
v22 = sub_1022D100(a1: a4, a2: v21); /*0x10234401*/
v23 = sub_1023B880(a1: v20); /*0x10234403*/
v152 = v23; /*0x1023440b*/
LOBYTE(v22) = v23 & 3 | v22 & 0x7C; /*0x10234414*/
sub_1023B800(a1: v20, a2: v22); /*0x10234418*/
return v11; /*0x10234438*/
case 36: /*0x1023418c*/
if ( a1 == nullptr ) /*0x1023443b*/
return v11; /*0x1023443b*/
if ( BYTE1(a3) == 0 ) /*0x10234447*/
{
v24 = *(_DWORD *)(v151 + 36); /*0x1023444d*/
if ( v24 != 0 && *(_BYTE *)(v24 + 24) < 4u && *(_BYTE *)(v24 + 16) == v149 ) /*0x10234469*/
{
*a1 = (unsigned __int8)v8[34]; /*0x10234479*/
return 0; /*0x1023448f*/
}
return v11; /*0x10234469*/
}
if ( BYTE1(a3) != 8 ) /*0x10234493*/
return v11; /*0x10234493*/
*a1 = (unsigned __int8)v8[34]; /*0x1023449f*/
return 0; /*0x102344b9*/
case 37: /*0x1023418c*/
if ( a1 == nullptr ) /*0x102344bc*/
return v11; /*0x102344bc*/
if ( BYTE1(a3) != 0 ) /*0x102344c9*/
{
if ( BYTE1(a3) == 1 && *(_BYTE *)a1 <= 0xFu ) /*0x102344d7*/
{
v25 = *((_BYTE *)a1 + 1); /*0x102344dd*/
if ( v25 <= 0x7Fu ) /*0x102344e2*/
{
v11 = sub_10259CD0(a1: v153, a2: -1, a3: *(unsigned __int8 *)a1, a4: v25, a5: v157); /*0x10234501*/
if ( v11 >= 0 ) /*0x10234508*/
return sub_1023B900(a1: v157, a2: v11); /*0x10234534*/
}
}
}
else if ( *(_BYTE *)a1 <= 0xFu && *((_BYTE *)a1 + 1) <= 0x7Fu ) /*0x10234543*/
{
v8[*(unsigned __int8 *)a1 + 15] = 1; /*0x1023454c*/
return sub_10259CD0(a1: v153, a2: 0, a3: *(unsigned __int8 *)a1, a4: *((unsigned __int8 *)a1 + 1), a5: v157); /*0x10234586*/
}
return v11; /*0x10234508*/
case 38: /*0x1023418c*/
if ( a1 == nullptr || *(_BYTE *)a1 > 0xFu || BYTE1(a3) > 1u ) /*0x1023459e*/
return v11; /*0x1023459e*/
*((_BYTE *)a1 + 1) = sub_10259D60(a1: v153, a2: *(unsigned __int8 *)a1); /*0x102345b7*/
return 0; /*0x102345d2*/
case 39: /*0x1023418c*/
v26 = *((_DWORD *)v8 + 16); /*0x102345d3*/
if ( v26 != 0 && a4 > v26 ) /*0x102345dc*/
return v11; /*0x102345dc*/
if ( a4 != 0 ) /*0x102345e4*/
{
if ( (v8[42] & 2) == 0 ) /*0x10234642*/
{
v8[42] = 3; /*0x10234644*/
v6 = a4; /*0x10234648*/
}
*((_DWORD *)v8 + 19) = v6; /*0x1023464f*/
switch ( BYTE1(a3) ) /*0x1023465f*/
{
case 0: /*0x1023465f*/
if ( (v8[42] & 1) != 0 ) /*0x1023466a*/
{
sub_1023B800(a1: 20, a2: 1); /*0x10234670*/
v27 = *((_DWORD *)v8 + 17); /*0x10234675*/
if ( a4 <= v27 ) /*0x10234684*/
v28 = 1; /*0x1023468f*/
else
v28 = (a4 - v27) / *((_DWORD *)v8 + 15); /*0x1023468a*/
v152 = v28; /*0x10234694*/
sub_1023B800(a1: 12, a2: HIBYTE(v28)); /*0x1023469e*/
sub_1023B800(a1: 13, a2: HIWORD(v152)); /*0x102346ad*/
sub_1023B800(a1: 14, a2: v152 >> 8); /*0x102346bc*/
sub_1023B800(a1: 15, a2: v152); /*0x102346c8*/
}
result = 0; /*0x102346d2*/
break; /*0x102346ea*/
case 1: /*0x1023465f*/
return 0;
case 2: /*0x1023465f*/
case 6: /*0x1023465f*/
v29 = *(_DWORD *)(v151 + 36); /*0x102346ef*/
if ( v29 == 0 ) /*0x102346f4*/
return v11; /*0x102346f4*/
v30 = *(unsigned __int8 *)(v29 + 24); /*0x102346fa*/
if ( v30 >= 4 ) /*0x10234701*/
return v11; /*0x10234701*/
sub_10264500(a1: v30, a2: a4); /*0x10234710*/
result = 0; /*0x1023471a*/
break; /*0x10234732*/
default:
return v11;
}
}
else
{
if ( BYTE1(a3) == 0 ) /*0x102345ec*/
{
sub_1023B800(a1: 12, a2: 0); /*0x102345f2*/
sub_1023B800(a1: 13, a2: 0); /*0x102345fb*/
sub_1023B800(a1: 14, a2: 0); /*0x10234604*/
sub_1023B800(a1: 15, a2: 0); /*0x1023460d*/
}
v8[42] = 0; /*0x10234617*/
*((_DWORD *)v8 + 19) = a4; /*0x10234625*/
return 0; /*0x10234622*/
}
return result; /*0x1023463d*/
case 40: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10234735*/
return v11; /*0x10234735*/
*a1 = *((_DWORD *)v8 + 19); /*0x10234744*/
return 0; /*0x1023475a*/
case 41: /*0x1023418c*/
if ( a4 > 0x190 || a4 < 0x19 ) /*0x10234769*/
return v11; /*0x10234769*/
switch ( BYTE1(a3) ) /*0x1023477c*/
{
case 0: /*0x1023477c*/
off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x10234798*/
sub_1023B800(a1: 8, a2: 4); /*0x102347a3*/
if ( *((_DWORD *)v8 + 15) == 4 ) /*0x102347b1*/
{
v31 = (unsigned __int16)word_10698D3E[a4]; /*0x102347df*/
}
else if ( *((_DWORD *)v8 + 15) == 5 ) /*0x102347b4*/
{
v31 = (unsigned __int16)word_1069902E[a4]; /*0x102347ce*/
}
else
{
v31 = (unsigned __int16)word_1069931E[a4]; /*0x102347bd*/
}
v152 = v31; /*0x102347e7*/
sub_1023B800(a1: 9, a2: v31 >> 8); /*0x102347f1*/
sub_1023B800(a1: 10, a2: v152); /*0x102347fd*/
*((_DWORD *)v8 + 20) = a4; /*0x10234811*/
result = 0; /*0x1023480e*/
break; /*0x10234829*/
case 1: /*0x1023477c*/
if ( v8[41] < 0 ) /*0x1023482f*/
return v11; /*0x1023482f*/
off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x1023484a*/
v152 = (unsigned __int8)byte_10699627[a4]; /*0x10234863*/
sub_1023CAF0(a1: 32, a2: 0); /*0x10234867*/
for ( i = 0; i < 4; ++i ) /*0x1023486f*/
{
if ( ((unsigned __int8)(1 << i) & (unsigned __int8)v8[41]) != 0 ) /*0x1023487f*/
{
v33 = 140 * (unsigned __int8)byte_10698124[i]; /*0x10234890*/
v34 = *(_DWORD *)((char *)dword_10A8CC74 + v33 + 4); /*0x10234896*/
v35 = (_DWORD *)((char *)dword_10A8CC74 + v33); /*0x1023489a*/
v36 = (void (__stdcall *)())off_1069982C[10 * v34]; /*0x1023489f*/
if ( v36 != nullptr ) /*0x102348a8*/
{
v36(); /*0x102348b7*/
v35[31] = v35[31] * v35[15] / v152; /*0x102348c9*/
v35[15] = v152; /*0x102348d0*/
v35[20] = a4; /*0x102348da*/
}
}
}
sub_1023CA50(a1: 32, a2: 0); /*0x102348e7*/
result = 0; /*0x102348f1*/
break; /*0x10234909*/
case 2: /*0x1023477c*/
case 6: /*0x1023477c*/
v37 = *(_DWORD *)(v151 + 36); /*0x1023490e*/
if ( v37 == 0 ) /*0x10234913*/
return v11; /*0x10234913*/
v38 = *(unsigned __int8 *)(v37 + 24); /*0x10234919*/
if ( v38 >= 4 ) /*0x10234920*/
return v11; /*0x10234920*/
result = sub_10264110(a1: v38, a2: a4); /*0x10234928*/
v11 = result; /*0x1023492d*/
if ( result < 0 ) /*0x10234934*/
return v11; /*0x10234934*/
*((_DWORD *)v8 + 20) = a4; /*0x10234942*/
break; /*0x1023495a*/
default:
return v11;
}
return result; /*0x1023495a*/
case 42: /*0x1023418c*/
if ( a1 == nullptr ) /*0x1023495d*/
return v11; /*0x1023495d*/
*a1 = *((_DWORD *)v8 + 20); /*0x10234968*/
return 0; /*0x10234982*/
case 43: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10234985*/
return v11; /*0x10234985*/
if ( *(_DWORD *)v8 != 2 ) /*0x1023498f*/
{
switch ( BYTE1(a3) ) /*0x102349bf*/
{
case 0: /*0x102349bf*/
v11 = off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x10234a81*/
if ( v11 < 0 ) /*0x10234a88*/
return v11; /*0x10234a88*/
v43 = (unsigned __int8)sub_1023B880(a1: 16) << 24; /*0x10234a9a*/
v44 = ((unsigned __int8)sub_1023B880(a1: 17) << 16) + v43; /*0x10234aaa*/
v45 = ((unsigned __int8)sub_1023B880(a1: 18) << 8) + v44; /*0x10234ab9*/
v46 = *((_DWORD *)v8 + 17) + ((unsigned __int8)sub_1023B880(a1: 19) + v45) * *((_DWORD *)v8 + 15); /*0x10234ad0*/
if ( *a1 <= v46 ) /*0x10234ad7*/
return v11; /*0x10234ad7*/
*a1 = v46; /*0x10234add*/
return v11; /*0x10234af7*/
case 1: /*0x102349bf*/
result = off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x10234a29*/
v11 = result; /*0x10234a30*/
if ( result < 0 ) /*0x10234a37*/
return v11; /*0x10234a37*/
v42 = *((_DWORD *)v8 + 17); /*0x10234a3d*/
if ( *a1 <= v42 ) /*0x10234a42*/
return v11; /*0x10234a42*/
*a1 = v42; /*0x10234a4b*/
return result; /*0x10234a62*/
case 2: /*0x102349bf*/
case 6: /*0x102349bf*/
v39 = *(_DWORD *)(v151 + 36); /*0x102349ca*/
if ( v39 == 0 ) /*0x102349cf*/
return v11; /*0x102349cf*/
v40 = *(unsigned __int8 *)(v39 + 24); /*0x102349d5*/
if ( v40 >= 4 ) /*0x102349dc*/
return v11; /*0x102349dc*/
v41 = sub_102642F0(a1: v40); /*0x102349e3*/
goto LABEL_128; /*0x102349e3*/
case 3: /*0x102349bf*/
case 7: /*0x102349bf*/
*a1 = *((_DWORD *)v8 + 17); /*0x10234b01*/
return 0; /*0x10234b17*/
default:
return v11;
}
}
*a1 = 0; /*0x10234997*/
return 0; /*0x102349b1*/
case 44: /*0x1023418c*/
if ( a4 > 0x7F ) /*0x10234b1b*/
return v11; /*0x10234b1b*/
switch ( BYTE1(a3) ) /*0x10234b2e*/
{
case 0: /*0x10234b2e*/
case 1: /*0x10234b2e*/
v50 = sub_10259B40(a1: v153, a2: -1, a3: a4, a4: v157); /*0x10234bbb*/
v11 = v50; /*0x10234bc0*/
if ( v50 < 0 ) /*0x10234bc7*/
return v11; /*0x10234bc7*/
v11 = sub_1023B900(a1: v157, a2: v50); /*0x10234bd8*/
if ( v11 == 0 ) /*0x10234bdf*/
v8[31] = a4; /*0x10234be8*/
v153 = *(_DWORD *)(v151 + 36); /*0x10234bf4*/
v51 = v153; /*0x10234bef*/
if ( v153 != 0 ) /*0x10234bf8*/
{
v52 = *(_BYTE *)(v153 + 24); /*0x10234bfe*/
if ( v52 < 4u && *(_BYTE *)(v153 + 16) == v149 ) /*0x10234c0c*/
{
v53 = v52 + 168; /*0x10234c19*/
v54 = sub_1022D100(a1: v8[34], a2: v8[31]); /*0x10234c25*/
v55 = sub_1023B880(a1: v53); /*0x10234c27*/
v152 = v55; /*0x10234c2f*/
LOBYTE(v54) = v55 & 3 | v54 & 0x7C; /*0x10234c38*/
sub_1023B800(a1: v53, a2: v54); /*0x10234c3c*/
v51 = v153; /*0x10234c41*/
}
v56 = *(_BYTE *)(v51 + 44); /*0x10234c48*/
if ( v56 < 4u && *(_BYTE *)(v51 + 36) == v149 ) /*0x10234c5a*/
{
v57 = v56 + 168; /*0x10234c6b*/
v58 = sub_1022D100(a1: v8[34], a2: v8[31]); /*0x10234c77*/
v59 = sub_1023B880(a1: v57); /*0x10234c79*/
v152 = v59; /*0x10234c81*/
LOBYTE(v58) = v59 & 3 | v58 & 0x7C; /*0x10234c8a*/
sub_1023B800(a1: v57, a2: v58); /*0x10234c8e*/
}
}
goto LABEL_143; /*0x10234c96*/
case 2: /*0x10234b2e*/
case 6: /*0x10234b2e*/
v47 = *(_DWORD *)(v151 + 36); /*0x10234b39*/
if ( v47 == 0 ) /*0x10234b3e*/
return v11; /*0x10234b3e*/
v48 = *(unsigned __int8 *)(v47 + 24); /*0x10234b44*/
if ( v48 >= 4 ) /*0x10234b4b*/
return v11; /*0x10234b4b*/
v11 = sub_102641D0(a1: v48, a2: a4); /*0x10234b5b*/
goto LABEL_143; /*0x10234b5b*/
case 3: /*0x10234b2e*/
v60 = sub_10259B40(a1: 8, a2: -1, a3: a4, a4: v157); /*0x10234ca5*/
v11 = v60; /*0x10234caa*/
if ( v60 < 0 ) /*0x10234cb1*/
return v11; /*0x10234cb1*/
v11 = sub_1023B900(a1: v157, a2: v60); /*0x10234cc2*/
if ( v11 != 0 ) /*0x10234cc9*/
return v11; /*0x10234cc9*/
v8[31] = a4; /*0x10234cd6*/
goto LABEL_143; /*0x10234cd9*/
case 4: /*0x10234b2e*/
if ( (_BYTE)a3 != 0 ) /*0x10234ce0*/
v61 = sub_10259B40(a1: 11, a2: -1, a3: a4, a4: v157); /*0x10234cf8*/
else
v61 = sub_10259B40(a1: 9, a2: -1, a3: a4, a4: v157); /*0x10234cec*/
v11 = v61; /*0x10234cfd*/
if ( v61 < 0 ) /*0x10234d04*/
return v11; /*0x10234d04*/
v11 = sub_1023B900(a1: v157, a2: v61); /*0x10234d15*/
if ( v11 != 0 ) /*0x10234d1c*/
return v11; /*0x10234d1c*/
v8[31] = a4; /*0x10234d29*/
LABEL_143:
if ( v11 == 0 ) /*0x10234b5f*/
goto LABEL_144; /*0x10234b5f*/
return v11; /*0x10234b5f*/
case 5: /*0x10234b2e*/
sub_1023B800(a1: 84, a2: a4 & 0xFFFFFF7C); /*0x10234d39*/
v8[31] = a4; /*0x10234d48*/
v11 = 0; /*0x10234d4b*/
LABEL_144:
v49 = v8[59]; /*0x10234b65*/
if ( v49 != 1 && v49 != 2 ) /*0x10234b6e*/
return v11; /*0x10234b6e*/
v152 = (unsigned __int8)byte_10698CB8[a4]; /*0x10234b89*/
result = sub_1025CE00(a1: 0, a2: &v152); /*0x10234b8d*/
break; /*0x10234bad*/
default:
return v11;
}
return result; /*0x10234bad*/
case 45: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10234d54*/
return v11; /*0x10234d54*/
if ( BYTE1(a3) != 2 && BYTE1(a3) != 6 ) /*0x10234d66*/
{
*a1 = (unsigned __int8)v8[31]; /*0x10234d6e*/
return 0; /*0x10234d88*/
}
v62 = *(_DWORD *)(v151 + 36); /*0x10234d8d*/
if ( v62 == 0 ) /*0x10234d92*/
return v11; /*0x10234d92*/
v63 = *(unsigned __int8 *)(v62 + 24); /*0x10234d98*/
if ( v63 >= 4 ) /*0x10234d9f*/
return v11; /*0x10234d9f*/
v41 = sub_10264220(a1: v63); /*0x10234da6*/
goto LABEL_128; /*0x10234dab*/
case 46: /*0x1023418c*/
switch ( BYTE1(a3) ) /*0x10234dbd*/
{
case 0: /*0x10234dbd*/
case 1: /*0x10234dbd*/
if ( a4 > 0x7F ) /*0x10234e16*/
return v11; /*0x10234e16*/
v11 = sub_100B5AC0(a1: v153, a2: a4, a3: v157); /*0x10234e2c*/
if ( v11 < 0 ) /*0x10234e33*/
return v11; /*0x10234e33*/
v66 = *(_BYTE **)(v151 + 36); /*0x10234e3d*/
v67 = v11; /*0x10234e42*/
if ( v66 == nullptr ) /*0x10234e44*/
goto LABEL_191; /*0x10234e44*/
v68 = (unsigned __int8)v66[24]; /*0x10234e46*/
if ( v68 < 4 && v66[16] == v149 ) /*0x10234e56*/
{
v69 = sub_100B5AC0(a1: v68 + 4, a2: a4, a3: &v157[v11]); /*0x10234e69*/
v11 = v69; /*0x10234e6e*/
if ( v69 < 0 ) /*0x10234e75*/
return v11; /*0x10234e75*/
v67 += v69; /*0x10234e7b*/
}
v70 = (unsigned __int8)v66[44]; /*0x10234e7d*/
if ( v70 < 4 && v66[36] == v149 ) /*0x10234e8d*/
{
v71 = sub_100B5AC0(a1: v70 + 4, a2: a4, a3: &v157[v67]); /*0x10234ea0*/
v11 = v71; /*0x10234ea5*/
if ( v71 < 0 ) /*0x10234eac*/
return v11; /*0x10234eac*/
v67 += v71; /*0x10234eb2*/
}
LABEL_191:
if ( v67 == 0 ) /*0x10234eb6*/
return v11; /*0x10234eb6*/
result = sub_1023B900(a1: v157, a2: v67); /*0x10234ebd*/
LABEL_196:
v11 = result; /*0x10234eed*/
if ( result != 0 ) /*0x10234ef4*/
return v11; /*0x10234ef4*/
v8[32] = a4; /*0x10234f02*/
break; /*0x10234f1a*/
case 2: /*0x10234dbd*/
case 6: /*0x10234dbd*/
if ( a4 > 0x7F && a4 != 255 ) /*0x10234dce*/
return v11; /*0x10234dce*/
v64 = *(_DWORD *)(v151 + 36); /*0x10234dd8*/
if ( v64 == 0 ) /*0x10234ddd*/
return v11; /*0x10234ddd*/
v65 = *(unsigned __int8 *)(v64 + 24); /*0x10234de3*/
if ( v65 >= 4 ) /*0x10234dea*/
return v11; /*0x10234dea*/
return sub_10264250(a1: v65, a2: a4); /*0x10234e12*/
case 3: /*0x10234dbd*/
if ( a4 > 0x7F ) /*0x10234ec2*/
return v11; /*0x10234ec2*/
v72 = sub_100B5AC0(a1: 8, a2: a4, a3: v157); /*0x10234ed0*/
v11 = v72; /*0x10234ed5*/
if ( v72 < 0 ) /*0x10234edc*/
return v11; /*0x10234edc*/
result = sub_1023B900(a1: v157, a2: v72); /*0x10234ee8*/
goto LABEL_196; /*0x10234ee8*/
case 4: /*0x10234dbd*/
if ( a4 > 0x7F && a4 != 255 ) /*0x10234f25*/
return v11; /*0x10234f25*/
v148 = a4 & 0xFFFFFFFC; /*0x10234f30*/
if ( (_BYTE)a3 != 0 ) /*0x10234f31*/
sub_1023B800(a1: 232, a2: v148); /*0x10234f3c*/
else
sub_1023B800(a1: 95, a2: v148); /*0x10234f35*/
v8[32] = a4; /*0x10234f50*/
return 0; /*0x10234f68*/
case 5: /*0x10234dbd*/
if ( a4 > 0x7F && a4 != 255 ) /*0x10234f73*/
return v11; /*0x10234f73*/
sub_1023B800(a1: 83, a2: a4 & 0xFFFFFFFC); /*0x10234f7f*/
v8[32] = a4; /*0x10234f8e*/
return 0; /*0x10234f91*/
default:
return v11;
}
return result; /*0x10234f1a*/
case 47: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10234f98*/
return v11; /*0x10234f98*/
if ( BYTE1(a3) != 2 && BYTE1(a3) != 6 ) /*0x10234faa*/
{
*a1 = (unsigned __int8)v8[32]; /*0x10234fb6*/
return 0; /*0x10234fcc*/
}
v73 = *(_DWORD *)(v151 + 36); /*0x10234fd1*/
if ( v73 == 0 ) /*0x10234fd6*/
return v11; /*0x10234fd6*/
v74 = *(unsigned __int8 *)(v73 + 24); /*0x10234fdc*/
if ( v74 >= 4 ) /*0x10234fe3*/
return v11; /*0x10234fe3*/
v41 = sub_102642C0(a1: v74); /*0x10234fea*/
LABEL_128:
v11 = v41; /*0x102349e8*/
if ( v41 < 0 ) /*0x102349ef*/
return v11; /*0x102349ef*/
*a1 = v41; /*0x102349f5*/
return 0; /*0x10234a11*/
case 48: /*0x1023418c*/
if ( (int)a4 > 12 || (int)a4 < -12 ) /*0x10235000*/
return v11; /*0x10235000*/
if ( BYTE1(a3) <= 1u ) /*0x1023500d*/
{
off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x102350b8*/
v76 = sub_10259C70(a1: v153, a2: byte_10698D50[2 * a4], a3: byte_10698D51[2 * a4], a4: v157); /*0x102350e2*/
v11 = v76; /*0x102350e7*/
if ( v76 >= 0 ) /*0x102350ee*/
{
v11 = sub_1023B900(a1: v157, a2: v76); /*0x102350ff*/
if ( v11 == 0 ) /*0x10235106*/
{
v8[38] = a4; /*0x10235113*/
return 0; /*0x1023512e*/
}
}
}
else if ( BYTE1(a3) == 3 ) /*0x10235016*/
{
off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x10235031*/
v75 = sub_10259C70(a1: 8, a2: byte_10698D50[2 * a4], a3: byte_10698D51[2 * a4], a4: v157); /*0x10235058*/
v11 = v75; /*0x1023505d*/
if ( v75 >= 0 ) /*0x10235064*/
{
result = sub_1023B900(a1: v157, a2: v75); /*0x10235070*/
v11 = result; /*0x10235075*/
if ( result == 0 ) /*0x1023507c*/
{
v8[38] = a4; /*0x1023508a*/
return result; /*0x102350a2*/
}
}
}
return v11; /*0x1023507c*/
case 49: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235131*/
return v11; /*0x10235131*/
*a1 = v8[38]; /*0x1023513b*/
return 0; /*0x1023513d*/
case 50: /*0x1023418c*/
case 51: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235144*/
return v11; /*0x10235144*/
v77 = off_10699830[10 * *((_DWORD *)v8 + 1)]; /*0x10235151*/
if ( v77 == nullptr ) /*0x1023515a*/
return v11; /*0x1023515a*/
return v77(); /*0x1023518d*/
case 52: /*0x1023418c*/
if ( v8[41] < 0 && BYTE1(a3) == 1 ) /*0x1023618a*/
return v11; /*0x1023618a*/
v8[13] = a4; /*0x10236190*/
v8[14] = a4; /*0x1023619a*/
if ( BYTE1(a3) == 1 ) /*0x102361a1*/
{
for ( j = 0; j < 4; ++j ) /*0x102361a7*/
{
if ( j != (unsigned __int8)a3 && ((unsigned __int8)(1 << j) & (unsigned __int8)v8[41]) != 0 ) /*0x102361bf*/
{
v134 = (char *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698124[j]; /*0x102361d4*/
v134[13] = v8[13]; /*0x102361d9*/
v134[14] = v8[14]; /*0x102361df*/
}
}
}
return 0; /*0x102361e6*/
case 53: /*0x1023418c*/
if ( BYTE1(a3) <= 1u ) /*0x10235195*/
{
if ( *((_DWORD *)v8 + 16) >= a4 ) /*0x102351ed*/
{
v80 = off_10699830[10 * *((_DWORD *)v8 + 1)]; /*0x102351fa*/
if ( v80 != nullptr ) /*0x10235203*/
return v80(); /*0x10235236*/
}
}
else if ( BYTE1(a3) == 2 && *((_DWORD *)v8 + 16) >= a4 ) /*0x102351a3*/
{
v78 = *(_DWORD *)(v151 + 36); /*0x102351ad*/
if ( v78 != 0 ) /*0x102351b2*/
{
v79 = *(unsigned __int8 *)(v78 + 24); /*0x102351b8*/
if ( v79 < 4 ) /*0x102351bf*/
{
sub_10264520(a1: v79, a2: a4); /*0x102351c7*/
return 0; /*0x102351e9*/
}
}
}
return v11; /*0x102351bf*/
case 54: /*0x1023418c*/
v81 = off_10699830[10 * *((_DWORD *)v8 + 1)]; /*0x1023523d*/
if ( v81 == nullptr ) /*0x10235246*/
return -1; /*0x10235246*/
v11 = v81(); /*0x10235261*/
if ( v11 < 0 ) /*0x10235268*/
return v11; /*0x10235268*/
v154[0] = 0; /*0x10235274*/
v155 = 0; /*0x1023527c*/
if ( BYTE1(a3) == 0 ) /*0x10235281*/
{
sub_10265D80(a1: v154); /*0x10235288*/
if ( v154[0] == 0 ) /*0x10235296*/
return -1; /*0x10235296*/
for ( k = 0; k < *((_DWORD *)v8 + 25); ++k ) /*0x102352a3*/
*(_BYTE *)(k + v154[0]) = *(_BYTE *)(k + *((_DWORD *)v8 + 24)); /*0x102352af*/
}
v11 = sub_1022D2A0(a1: a3, a2: v156[1], a3: -1, a4: v156[3], a5: v156[4], a6: v156[5]); /*0x102352ba*/
if ( BYTE1(a3) != 0 ) /*0x102352e6*/
return v11; /*0x102352e6*/
for ( m = 0; m < *((_DWORD *)v8 + 25); ++m ) /*0x102352f3*/
*(_BYTE *)(m + *((_DWORD *)v8 + 24)) = *(_BYTE *)(m + v154[0]); /*0x102352ff*/
goto LABEL_247; /*0x10235308*/
case 55: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235333*/
return v11; /*0x10235333*/
if ( off_10699830[10 * *((_DWORD *)v8 + 1)] == nullptr ) /*0x10235348*/
return -1; /*0x10235348*/
v156[6] = a1; /*0x1023534e*/
v11 = off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x10235372*/
if ( v11 < 0 ) /*0x10235379*/
return v11; /*0x10235379*/
v154[0] = 0; /*0x10235385*/
v155 = 0; /*0x1023538d*/
if ( BYTE1(a3) == 0 ) /*0x10235392*/
{
sub_10265D80(a1: v154); /*0x10235399*/
if ( v154[0] == 0 ) /*0x102353a7*/
return -1; /*0x102353a7*/
for ( n = 0; n < *((_DWORD *)v8 + 25); ++n ) /*0x102353b4*/
*(_BYTE *)(n + v154[0]) = *(_BYTE *)(n + *((_DWORD *)v8 + 24)); /*0x102353c0*/
}
v11 = sub_1022D2A0(a1: a3, a2: v156[7], a3: -1, a4: v156[9], a5: v156[10], a6: v156[11]); /*0x102353cb*/
if ( BYTE1(a3) != 0 ) /*0x102353f7*/
return v11; /*0x102353f7*/
for ( ii = 0; ii < *((_DWORD *)v8 + 25); ++ii ) /*0x10235404*/
*(_BYTE *)(ii + *((_DWORD *)v8 + 24)) = *(_BYTE *)(ii + v154[0]); /*0x10235410*/
LABEL_247:
sub_10265DE0(a1: v155); /*0x1023530a*/
return v11; /*0x10235330*/
case 56: /*0x1023418c*/
if ( *((_DWORD *)v8 + 1) != 2 || a4 != 0 && a4 != 20 ) /*0x10235453*/
return v11; /*0x10235453*/
v8[12] = a4; /*0x10235459*/
return 0; /*0x1023545c*/
case 64: /*0x1023418c*/
case 65: /*0x1023418c*/
case 80: /*0x1023418c*/
case 81: /*0x1023418c*/
if ( a1 != nullptr ) /*0x10235463*/
{
v80 = off_10699830[10 * *((_DWORD *)v8 + 1)]; /*0x10235470*/
if ( v80 != nullptr ) /*0x10235479*/
return v80(); /*0x10235479*/
}
return v11; /*0x10235479*/
case 96: /*0x1023418c*/
if ( a1 == nullptr ) /*0x102354ae*/
return v11; /*0x102354ae*/
if ( v8[58] != 2 ) /*0x102354b8*/
return -1; /*0x102354b8*/
if ( *a1 != 0 ) /*0x102354be*/
{
if ( *a1 == 1 ) /*0x102354cb*/
*a1 = 131390; /*0x102354cd*/
}
else
{
*a1 = 131358; /*0x102354c0*/
}
return sub_1025EE50(a1: 0, a2: *a1, a3: a1[1], a4: a1[2]); /*0x10235500*/
case 97: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235503*/
return v11; /*0x10235503*/
if ( v8[58] != 2 ) /*0x1023550d*/
return -1; /*0x1023550f*/
if ( *a1 != 0 ) /*0x1023552f*/
{
if ( *a1 == 1 ) /*0x1023553c*/
*a1 = 131390; /*0x1023553e*/
}
else
{
*a1 = 131358; /*0x10235531*/
}
return sub_1025EE50(a1: 1, a2: *a1, a3: a1[1], a4: a1[2]); /*0x1023552a*/
case 98: /*0x1023418c*/
if ( (v8[58] & 2) == 0 && (v8[59] & 2) == 0 ) /*0x1023557c*/
return -1; /*0x1023557c*/
if ( a4 > 0x7F ) /*0x10235585*/
return v11; /*0x10235585*/
switch ( BYTE1(a3) ) /*0x10235598*/
{
case 0: /*0x10235598*/
case 1: /*0x10235598*/
v86 = 0; /*0x102355a8*/
v87 = byte_10698C38[a4 & 0x7F] | 0x80; /*0x102355ad*/
v153 = 0; /*0x102355af*/
for ( jj = 0; jj < 0x10; ++jj ) /*0x102355b7*/
{
v157[v86] = -117; /*0x102355c0*/
v89 = v86 + 1; /*0x102355c5*/
v157[v89++] = (jj + 16 * a3) | 0x80; /*0x102355cc*/
v157[v89++] = -105; /*0x102355d5*/
v157[v89] = v87; /*0x102355db*/
v86 = v89 + 1; /*0x102355df*/
}
v90 = sub_1023B900(a1: v157, a2: v86); /*0x102355ec*/
v91 = *(_BYTE **)(v151 + 36); /*0x102355f5*/
v92 = v90; /*0x102355fd*/
if ( v91 != nullptr ) /*0x102355ff*/
{
if ( (unsigned __int8)v91[24] < 4u && v91[16] == v149 ) /*0x10235611*/
{
sub_1023B800(a1: 160, a2: (unsigned __int8)v91[24]); /*0x10235619*/
sub_1023B800(a1: 163, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235636*/
}
if ( (unsigned __int8)v91[44] < 4u && v91[36] == v149 ) /*0x1023564e*/
{
sub_1023B800(a1: 160, a2: (unsigned __int8)v91[44]); /*0x10235656*/
sub_1023B800(a1: 163, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235673*/
}
}
v8[35] = a4 & 0x7F; /*0x10235688*/
return v92; /*0x102356a0*/
case 2: /*0x10235598*/
case 6: /*0x10235598*/
v93 = *(_DWORD *)(v151 + 36); /*0x102356a5*/
if ( v93 == 0 ) /*0x102356aa*/
return v11; /*0x102356aa*/
v94 = *(unsigned __int8 *)(v93 + 24); /*0x102356b0*/
if ( v94 >= 4 ) /*0x102356b7*/
return v11; /*0x102356b7*/
sub_1023B800(a1: 160, a2: v94); /*0x102356c3*/
sub_1023B800(a1: 163, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x102356e0*/
v8[35] = a4 & 0x7F; /*0x102356f7*/
return 0; /*0x1023570f*/
case 3: /*0x10235598*/
sub_1023B800(a1: 167, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235720*/
goto LABEL_299; /*0x10235720*/
case 4: /*0x10235598*/
if ( (_BYTE)a3 != 0 ) /*0x10235755*/
sub_1023B800(a1: 236, a2: (unsigned __int8)byte_10698C38[a4]); /*0x10235771*/
else
sub_1023B800(a1: 99, a2: (unsigned __int8)byte_10698C38[a4]); /*0x10235762*/
LABEL_299:
v8[35] = a4 & 0x7F; /*0x10235725*/
break; /*0x10235732*/
default:
return v11;
}
return 0; /*0x1023574f*/
case 99: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235775*/
return v11; /*0x10235775*/
*a1 = (unsigned __int8)v8[35]; /*0x1023577f*/
return 0; /*0x10235781*/
case 100: /*0x1023418c*/
if ( (v8[58] & 2) == 0 ) /*0x10235787*/
return -1; /*0x10235787*/
if ( a4 > 0x7F ) /*0x10235790*/
return v11; /*0x10235790*/
switch ( BYTE1(a3) ) /*0x102357a3*/
{
case 0: /*0x102357a3*/
case 1: /*0x102357a3*/
v95 = 0; /*0x102357b3*/
v96 = byte_10698C38[a4 & 0x7F] | 0x80; /*0x102357b8*/
v153 = 0; /*0x102357ba*/
for ( kk = 0; kk < 0x10; ++kk ) /*0x102357c2*/
{
v157[v95] = -117; /*0x102357c4*/
v98 = v95 + 1; /*0x102357c9*/
v157[v98++] = (kk + 16 * a3) | 0x80; /*0x102357d0*/
v157[v98++] = -107; /*0x102357d9*/
v157[v98] = v96; /*0x102357df*/
v95 = v98 + 1; /*0x102357e3*/
}
v99 = sub_1023B900(a1: v157, a2: v95); /*0x102357f0*/
v100 = *(_BYTE **)(v151 + 36); /*0x102357f9*/
v101 = v99; /*0x10235801*/
if ( v100 != nullptr ) /*0x10235803*/
{
if ( (unsigned __int8)v100[24] < 4u && v100[16] == v149 ) /*0x10235815*/
{
sub_1023B800(a1: 160, a2: (unsigned __int8)v100[24]); /*0x1023581d*/
sub_1023B800(a1: 161, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x1023583a*/
}
if ( (unsigned __int8)v100[44] < 4u && v100[36] == v149 ) /*0x10235852*/
{
sub_1023B800(a1: 160, a2: (unsigned __int8)v100[44]); /*0x1023585a*/
sub_1023B800(a1: 161, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235877*/
}
}
v8[36] = a4 & 0x7F; /*0x1023588c*/
return v101; /*0x102358a4*/
case 2: /*0x102357a3*/
case 6: /*0x102357a3*/
v102 = *(_DWORD *)(v151 + 36); /*0x102358a9*/
if ( v102 == 0 ) /*0x102358ae*/
return v11; /*0x102358ae*/
v103 = *(unsigned __int8 *)(v102 + 24); /*0x102358b4*/
if ( v103 >= 4 ) /*0x102358bb*/
return v11; /*0x102358bb*/
sub_1023B800(a1: 160, a2: v103); /*0x102358c7*/
sub_1023B800(a1: 161, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x102358e4*/
v8[36] = a4 & 0x7F; /*0x102358fb*/
return 0; /*0x10235913*/
case 3: /*0x102357a3*/
sub_1023B800(a1: 165, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235924*/
goto LABEL_323; /*0x10235924*/
case 4: /*0x102357a3*/
if ( (_BYTE)a3 != 0 ) /*0x10235959*/
sub_1023B800(a1: 234, a2: (unsigned __int8)byte_10698C38[a4]); /*0x10235975*/
else
sub_1023B800(a1: 97, a2: (unsigned __int8)byte_10698C38[a4]); /*0x10235966*/
LABEL_323:
v8[36] = a4 & 0x7F; /*0x10235929*/
break; /*0x10235936*/
default:
return v11;
}
return 0; /*0x10235953*/
case 101: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235979*/
return v11; /*0x10235979*/
*a1 = (unsigned __int8)v8[36]; /*0x10235983*/
return 0; /*0x10235985*/
case 102: /*0x1023418c*/
if ( (v8[59] & 2) == 0 ) /*0x1023598b*/
return -1; /*0x1023598b*/
if ( a4 > 0x7F ) /*0x10235994*/
return v11; /*0x10235994*/
switch ( BYTE1(a3) ) /*0x102359a7*/
{
case 0: /*0x102359a7*/
case 1: /*0x102359a7*/
v104 = 0; /*0x102359b7*/
v105 = byte_10698C38[a4 & 0x7F] | 0x80; /*0x102359bc*/
v153 = 0; /*0x102359be*/
for ( mm = 0; mm < 0x10; ++mm ) /*0x102359c6*/
{
v157[v104] = -117; /*0x102359c8*/
v107 = v104 + 1; /*0x102359cd*/
v157[v107++] = (mm + 16 * a3) | 0x80; /*0x102359d4*/
v157[v107++] = -106; /*0x102359dd*/
v157[v107] = v105; /*0x102359e3*/
v104 = v107 + 1; /*0x102359e7*/
}
v108 = sub_1023B900(a1: v157, a2: v104); /*0x102359f4*/
v109 = *(_BYTE **)(v151 + 36); /*0x102359fd*/
v110 = v108; /*0x10235a05*/
if ( v109 != nullptr ) /*0x10235a07*/
{
if ( (unsigned __int8)v109[24] < 4u && v109[16] == v149 ) /*0x10235a1d*/
{
sub_1023B800(a1: 160, a2: (unsigned __int8)v109[24]); /*0x10235a25*/
sub_1023B800(a1: 162, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235a42*/
}
if ( (unsigned __int8)v109[44] < 4u && v109[36] == v149 ) /*0x10235a5a*/
{
sub_1023B800(a1: 160, a2: (unsigned __int8)v109[44]); /*0x10235a62*/
sub_1023B800(a1: 162, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235a7f*/
}
}
v8[37] = a4 & 0x7F; /*0x10235a94*/
return v110; /*0x10235aac*/
case 2: /*0x102359a7*/
case 6: /*0x102359a7*/
v111 = *(_DWORD *)(v151 + 36); /*0x10235ab1*/
if ( v111 == 0 ) /*0x10235ab6*/
return v11; /*0x10235ab6*/
v112 = *(unsigned __int8 *)(v111 + 24); /*0x10235abc*/
if ( v112 >= 4 ) /*0x10235ac3*/
return v11; /*0x10235ac3*/
sub_1023B800(a1: 160, a2: v112); /*0x10235acf*/
sub_1023B800(a1: 162, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235aec*/
v8[37] = a4 & 0x7F; /*0x10235b03*/
return 0; /*0x10235b1b*/
case 3: /*0x102359a7*/
sub_1023B800(a1: 166, a2: (unsigned __int8)byte_10698C38[a4 & 0x7F]); /*0x10235b2c*/
goto LABEL_347; /*0x10235b2c*/
case 4: /*0x102359a7*/
if ( (_BYTE)a3 != 0 ) /*0x10235b61*/
sub_1023B800(a1: 235, a2: (unsigned __int8)byte_10698C38[a4]); /*0x10235b7d*/
else
sub_1023B800(a1: 98, a2: (unsigned __int8)byte_10698C38[a4]); /*0x10235b6e*/
LABEL_347:
v8[37] = a4 & 0x7F; /*0x10235b31*/
break; /*0x10235b3e*/
default:
return v11;
}
return 0; /*0x10235b3e*/
case 103: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235b81*/
return v11; /*0x10235b81*/
*a1 = (unsigned __int8)v8[37]; /*0x10235b8b*/
return 0; /*0x10235b8d*/
case 112: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235b91*/
return v11; /*0x10235b91*/
if ( BYTE1(a3) == 6 ) /*0x10235b9e*/
{
switch ( *a1 ) /*0x10235bb7*/
{
case 1u: /*0x10235bb7*/
case 2u: /*0x10235bb7*/
case 3u: /*0x10235bb7*/
case 4u: /*0x10235bb7*/
if ( (a4 & 1) != 0 ) /*0x10235bc0*/
return -1; /*0x10235bc0*/
v113 = a1[2]; /*0x10235bc6*/
if ( v113 >= 0xFA0 && v113 <= 0xBB80 ) /*0x10235bd9*/
goto LABEL_360; /*0x10235bd9*/
return -2; /*0x10235bd9*/
case 5u: /*0x10235bb7*/
case 6u: /*0x10235bb7*/
if ( dword_10792A18 != 35 || a4 < 0x4000 ) /*0x10235bf8*/
return -1; /*0x10235bf8*/
v114 = a1[2]; /*0x10235bfe*/
if ( v114 > 0x5622 ) /*0x10235c06*/
{
if ( v114 > 0xAC44 ) /*0x10235c2d*/
{
v115 = v114 == 48000; /*0x10235c3f*/
}
else
{
if ( v114 == 44100 || v114 == 24000 ) /*0x10235c36*/
goto LABEL_360; /*0x10235c36*/
v115 = v114 == 32000; /*0x10235c38*/
}
}
else
{
if ( v114 == 22050 ) /*0x10235c08*/
goto LABEL_360; /*0x10235c08*/
if ( v114 > 0x2EE0 ) /*0x10235c0f*/
{
v115 = v114 == 16000; /*0x10235c21*/
}
else
{
if ( v114 == 12000 || v114 == 8000 ) /*0x10235c18*/
goto LABEL_360; /*0x10235c18*/
v115 = v114 == 11025; /*0x10235c1a*/
}
}
if ( !v115 ) /*0x10235c44*/
return -2; /*0x10235c63*/
LABEL_360:
v11 = 0; /*0x10235bdf*/
goto LABEL_393; /*0x10235be1*/
case 7u: /*0x10235bb7*/
case 8u: /*0x10235bb7*/
case 9u: /*0x10235bb7*/
case 0xAu: /*0x10235bb7*/
if ( dword_10792A18 != 35 || a4 < 0x4000 ) /*0x10235c72*/
return -1; /*0x10235c72*/
v116 = a1[2]; /*0x10235c74*/
if ( v116 > 0x3E80 ) /*0x10235c7c*/
{
if ( v116 == 22050 ) /*0x10235c9a*/
goto LABEL_388; /*0x10235c9a*/
v117 = v116 == 24000; /*0x10235c9c*/
}
else
{
if ( v116 == 16000 || v116 == 8000 || v116 == 11025 ) /*0x10235c8c*/
goto LABEL_388; /*0x10235c8c*/
v117 = v116 == 12000; /*0x10235c8e*/
}
if ( !v117 ) /*0x10235ca1*/
{
v11 = -2; /*0x10235ca3*/
goto LABEL_389; /*0x10235ca8*/
}
LABEL_388:
v11 = 0; /*0x10235caa*/
LABEL_389:
if ( a1[1] != 0 ) /*0x10235cb1*/
return -2; /*0x10235cb1*/
if ( v11 < 0 ) /*0x10235cef*/
return v11; /*0x10235cef*/
LABEL_393:
if ( a1[1] > 1 ) /*0x10235cf9*/
return -2; /*0x10235cf9*/
return v11; /*0x10235cf9*/
default:
return -2;
}
}
if ( BYTE1(a3) != 7 ) /*0x10235d20*/
return -1; /*0x10235d20*/
if ( dword_10792A18 == 34 ) /*0x10235d2a*/
{
if ( *a1 >= 2 && *a1 <= 4 ) /*0x10235d36*/
{
if ( a1[1] != 1 ) /*0x10235d3c*/
return -2; /*0x10235d5b*/
LABEL_405:
v118 = a1[2]; /*0x10235d7b*/
if ( v118 > 0x5622 ) /*0x10235d84*/
{
if ( v118 > 0xAC44 ) /*0x10235dbc*/
{
v119 = v118 == 48000; /*0x10235dd8*/
}
else
{
if ( v118 == 44100 || v118 == 24000 ) /*0x10235dca*/
return 0; /*0x10235dca*/
v119 = v118 == 32000; /*0x10235dd0*/
}
}
else
{
if ( v118 == 22050 ) /*0x10235d86*/
return 0; /*0x10235d86*/
if ( v118 <= 0x2EE0 ) /*0x10235d92*/
{
if ( v118 != 12000 && v118 != 8000 ) /*0x10235da0*/
{
v119 = v118 == 11025; /*0x10235da6*/
goto LABEL_417; /*0x10235dac*/
}
return 0; /*0x10236623*/
}
v119 = v118 == 16000; /*0x10235dae*/
}
LABEL_417:
if ( !v119 ) /*0x10235dde*/
return -2; /*0x10235e01*/
return 0; /*0x10235dde*/
}
}
else
{
if ( dword_10792A18 != 35 ) /*0x10235d5f*/
return -1; /*0x10235cec*/
if ( *a1 != 0 && *a1 <= 4 ) /*0x10235d6f*/
{
if ( a1[1] > 1 ) /*0x10235d75*/
return -2; /*0x10235cd0*/
goto LABEL_405; /*0x10235d75*/
}
}
return -2; /*0x10235d1c*/
case 113: /*0x1023418c*/
if ( a1 == nullptr || BYTE1(a3) != 6 ) /*0x10235e0f*/
return v11; /*0x10235e0f*/
v120 = *(_DWORD *)(v151 + 36); /*0x10235e19*/
if ( v120 == 0 ) /*0x10235e1e*/
return -1; /*0x10235e1e*/
v121 = *(unsigned __int8 *)(v120 + 24); /*0x10235e24*/
if ( v121 >= 4 ) /*0x10235e2b*/
return v11; /*0x10235e2b*/
result = sub_10264550(a1: v121, a2: a1); /*0x10235e33*/
v11 = result; /*0x10235e38*/
if ( result < 0 ) /*0x10235e3f*/
return v11; /*0x10235e3f*/
v8[43] = *a1 == 2; /*0x10235e4b*/
return result; /*0x10235e66*/
case 114: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235e69*/
return v11; /*0x10235e69*/
if ( BYTE1(a3) != 6 ) /*0x10235e74*/
return v11; /*0x10235e74*/
v122 = *(_DWORD *)(v151 + 36); /*0x10235e7e*/
if ( v122 == 0 ) /*0x10235e83*/
return v11; /*0x10235e83*/
v123 = *(unsigned __int8 *)(v122 + 24); /*0x10235e89*/
if ( v123 >= 4 ) /*0x10235e90*/
return v11; /*0x10235e90*/
*a1 = sub_102645B0(a1: v123); /*0x10235e9f*/
return 0; /*0x10235ea1*/
case 115: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10235ea8*/
return v11; /*0x10235ea8*/
if ( BYTE1(a3) == 6 ) /*0x10235eb5*/
{
v124 = *(_DWORD *)(v151 + 36); /*0x10235ebb*/
if ( v124 != 0 ) /*0x10235ec0*/
{
v125 = *(unsigned __int8 *)(v124 + 24); /*0x10235ec6*/
if ( v125 < 4 ) /*0x10235ecd*/
{
*a1 = sub_102645B0(a1: v125); /*0x10235ede*/
return 0; /*0x10235ef8*/
}
}
return v11; /*0x10235ecd*/
}
if ( BYTE1(a3) != 7 ) /*0x10235efc*/
return v11; /*0x10235efc*/
*a1 = dword_10A8FD88; /*0x10235f07*/
return 0; /*0x10235f09*/
case 116: /*0x1023418c*/
if ( *(_DWORD *)v8 == 4 || a1 == nullptr ) /*0x10235f1a*/
return v11; /*0x10235f1a*/
if ( BYTE1(a3) == 6 ) /*0x10235f27*/
{
v126 = *(_DWORD *)(v151 + 36); /*0x10235f2d*/
if ( v126 != 0 ) /*0x10235f32*/
{
v127 = *(unsigned __int8 *)(v126 + 24); /*0x10235f38*/
if ( v127 < 4 ) /*0x10235f3f*/
return sub_102645D0(a1: v127, a2: a1); /*0x10235f67*/
}
}
else if ( BYTE1(a3) == 7 ) /*0x10235f6b*/
{
return sub_10232940(a1); /*0x10235f92*/
}
return v11; /*0x102366b8*/
case 117: /*0x1023418c*/
if ( a3 != 1024 || a1 == nullptr ) /*0x10235fa6*/
return v11; /*0x10235fa6*/
if ( *a1 > 1 ) /*0x10235fb5*/
return -2; /*0x10235fb5*/
if ( a1[1] > 2 ) /*0x10235fc5*/
return -2; /*0x10235fc5*/
if ( a1[2] > 2 ) /*0x10235fce*/
return -2; /*0x10235fce*/
v128 = a1[3]; /*0x10235fd4*/
if ( v128 > 0xA || v128 == 7 || v128 == 3 || a1[4] > 2 || a1[5] > 1 ) /*0x10235ffe*/
return -2; /*0x10235ffe*/
if ( *(_DWORD *)v8 != 2 ) /*0x10236007*/
return -1; /*0x10236007*/
sub_1023B800(a1: 90, a2: a1[3] & 0xF | (unsigned __int8)(16 * (a1[2] & 3 | (4 * ((*(_BYTE *)a1 & 1) == 0))))); /*0x1023602d*/
sub_1023B800(a1: 92, a2: a1[1] & 3); /*0x10236040*/
sub_1023B800(a1: 86, a2: (unsigned __int8)byte_10698AA1[2 * a1[3]]); /*0x10236054*/
sub_1023B800(a1: 87, a2: (unsigned __int8)byte_10698AA0[2 * a1[3]]); /*0x10236068*/
if ( dword_10792A18 == 33 || dword_10792A18 == 34 || dword_10792A18 == 35 ) /*0x10236082*/
{
v129 = sub_1023B880(a1: 244); /*0x10236089*/
v130 = a1[5]; /*0x10236091*/
v131 = a1[4] | v129 & 0x30; /*0x1023609a*/
v156[0] = v131; /*0x1023609e*/
if ( v130 == 1 ) /*0x102360a2*/
{
v131 |= 4u; /*0x102360a4*/
v156[0] = v131; /*0x102360a7*/
}
sub_1023B800(a1: 244, a2: v131); /*0x102360b1*/
}
return 0; /*0x102360d3*/
case 119: /*0x1023418c*/
if ( BYTE1(a3) != 5 ) /*0x102360d9*/
return v11; /*0x102360d9*/
if ( a1 == nullptr ) /*0x102360e1*/
return v11; /*0x102360e1*/
if ( *a1 < 0x14 ) /*0x102360ec*/
return v11; /*0x102360ec*/
if ( *a1 > 0x1388 ) /*0x102360f7*/
return v11; /*0x102360f7*/
v132 = a1[1]; /*0x102360fd*/
if ( v132 < 0x14 || v132 > 0x1388 ) /*0x1023610e*/
return v11; /*0x1023610e*/
sub_1023B800(a1: 77, a2: a1[2] & 0x7C); /*0x10236122*/
sub_1023B800(a1: 80, a2: a1[3] & 0x7C); /*0x10236135*/
sub_102306D0(a1: 0); /*0x1023613e*/
sub_102306D0(a1: 1); /*0x10236148*/
sub_1023B800(a1: 85, a2: 64); /*0x10236151*/
return 0; /*0x10236159*/
case 120: /*0x1023418c*/
if ( BYTE1(a3) != 5 ) /*0x10236163*/
return v11; /*0x10236163*/
sub_1023B800(a1: 85, a2: 0); /*0x1023616d*/
return 0; /*0x10236175*/
case 126: /*0x1023418c*/
if ( v8[41] < 0 || *(_DWORD *)v8 != 2 && *(_DWORD *)v8 != 3 || BYTE1(a3) != 1 ) /*0x10236221*/
return v11; /*0x10236221*/
for ( nn = 0; nn < 4; ++nn ) /*0x10236227*/
{
if ( nn != (unsigned __int8)a3 && ((1 << nn) & a4) != 0 ) /*0x1023623f*/
{
v136 = (char *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698124[nn]; /*0x10236254*/
if ( *(_DWORD *)v136 != 2 && *(_DWORD *)v136 != 3 ) /*0x10236260*/
return -2; /*0x10236260*/
if ( *((_DWORD *)v136 + 16) != *((_DWORD *)v8 + 16) ) /*0x1023626c*/
return -2; /*0x1023626c*/
v150 = v136[41]; /*0x10236275*/
if ( v150 != 1 << nn && v150 != ((unsigned __int8)a3 | 0x80) ) /*0x1023628e*/
return -2; /*0x10236354*/
}
}
for ( i1 = 0; i1 < 4; ++i1 ) /*0x1023629a*/
{
if ( i1 != (unsigned __int8)a3 && ((unsigned __int8)(1 << i1) & (unsigned __int8)v8[41]) != 0 ) /*0x102362b2*/
{
*((_BYTE *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698124[i1] + 41) = 1 << i1; /*0x102362cd*/
v6 = a4; /*0x102362d1*/
}
}
for ( i2 = 0; i2 < 4; ++i2 ) /*0x102362de*/
{
if ( i2 != (unsigned __int8)a3 && ((1 << i2) & v6) != 0 ) /*0x102362ef*/
{
v139 = (char *)dword_10A8CC74 + 140 * (unsigned __int8)byte_10698124[i2]; /*0x10236304*/
v139[41] = a3 | 0x80; /*0x1023630b*/
v139[13] = v8[13]; /*0x10236311*/
v139[14] = v8[14]; /*0x10236317*/
v6 = a4; /*0x1023631a*/
}
}
v8[41] = (1 << a3) | v6 & 0xF; /*0x10236331*/
return 0; /*0x10235b5b*/
case 127: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10236357*/
return v11; /*0x10236357*/
v140 = v8[41]; /*0x1023635d*/
if ( v140 < 0 || BYTE1(a3) != 1 ) /*0x1023636d*/
return v11; /*0x1023636d*/
*a1 = (unsigned __int8)(v140 & ~(1 << a3)); /*0x10236383*/
return 0; /*0x10236385*/
case 128: /*0x1023418c*/
v142 = v8[54]; /*0x102363c9*/
if ( v142 >= 0 ) /*0x102363ce*/
return -1; /*0x102363ce*/
v11 = sub_10260BF0(a1: 1, a2, a3: v142 & 3, &a4); /*0x102363e8*/
if ( v11 < 0 ) /*0x102363ef*/
return v11; /*0x102363ef*/
result = sub_10260BF0(a1: 1, a2: 161, a3: v8[54] & 3, a4: v156); /*0x1023640a*/
v11 = result; /*0x1023640f*/
if ( result < 0 ) /*0x10236416*/
return v11; /*0x10236416*/
v8[48] = v156[0]; /*0x10236421*/
return result; /*0x10236439*/
case 129: /*0x1023418c*/
case 142: /*0x1023418c*/
case 144: /*0x1023418c*/
case 146: /*0x1023418c*/
v141 = v8[54]; /*0x1023638c*/
if ( v141 >= 0 ) /*0x10236391*/
return -1; /*0x10236391*/
return sub_10260BF0(a1: 1, a2, a3: v141 & 3, &a4); /*0x102363c6*/
case 130: /*0x1023418c*/
case 131: /*0x1023418c*/
case 132: /*0x1023418c*/
case 133: /*0x1023418c*/
case 134: /*0x1023418c*/
case 135: /*0x1023418c*/
case 136: /*0x1023418c*/
case 137: /*0x1023418c*/
case 138: /*0x1023418c*/
case 139: /*0x1023418c*/
case 140: /*0x1023418c*/
case 141: /*0x1023418c*/
case 143: /*0x1023418c*/
case 145: /*0x1023418c*/
case 147: /*0x1023418c*/
case 148: /*0x1023418c*/
case 149: /*0x1023418c*/
case 150: /*0x1023418c*/
case 151: /*0x1023418c*/
case 152: /*0x1023418c*/
case 153: /*0x1023418c*/
case 154: /*0x1023418c*/
case 155: /*0x1023418c*/
case 156: /*0x1023418c*/
case 157: /*0x1023418c*/
case 158: /*0x1023418c*/
case 159: /*0x1023418c*/
case 161: /*0x1023418c*/
case 163: /*0x1023418c*/
case 176: /*0x1023418c*/
case 178: /*0x1023418c*/
if ( a1 == nullptr ) /*0x102364f8*/
return v11; /*0x102364f8*/
v146 = v8[54]; /*0x10236500*/
if ( v146 >= 0 ) /*0x10236505*/
return -1; /*0x10236505*/
return sub_10260BF0(a1: 1, a2, a3: v146 & 3, a4: a1); /*0x10236533*/
case 160: /*0x1023418c*/
v143 = v8[54]; /*0x1023643c*/
if ( v143 >= 0 ) /*0x10236441*/
return -1; /*0x10236441*/
if ( a4 > 3 ) /*0x1023644a*/
return v11; /*0x1023644a*/
result = sub_10260BF0(a1: 1, a2, a3: v143 & 3, &a4); /*0x1023645f*/
v11 = result; /*0x10236464*/
if ( result < 0 ) /*0x1023646b*/
return v11; /*0x1023646b*/
v8[48] = a4; /*0x10236479*/
return result; /*0x10236491*/
case 162: /*0x1023418c*/
if ( a1 == nullptr ) /*0x10236494*/
return v11; /*0x10236494*/
v144 = v8[54]; /*0x1023649c*/
if ( v144 >= 0 ) /*0x102364a1*/
return -1; /*0x102364a1*/
v11 = sub_10260BF0(a1: 1, a2, a3: v144 & 3, a4: a1); /*0x102364b4*/
if ( v11 < 0 ) /*0x102364bb*/
return v11; /*0x102364bb*/
if ( (*a1 & 0x800) == 0 ) /*0x102364c6*/
return v11; /*0x102364c6*/
v145 = a1[19]; /*0x102364cc*/
if ( v145 > 3 ) /*0x102364d2*/
return v11; /*0x102364d2*/
v8[48] = v145; /*0x102364dd*/
return v11; /*0x102364f5*/
case 164: /*0x1023418c*/
if ( v8[54] >= 0 ) /*0x10236539*/
return -1; /*0x10236539*/
if ( *(_DWORD *)v8 == 4 ) /*0x10236543*/
{
sub_10230770(a1: v153); /*0x1023654e*/
result = sub_10260BF0(a1: 1, a2, a3: v8[54] & 3, a4: 0); /*0x10236561*/
v8[50] = 0; /*0x1023656c*/
}
else
{
v8[50] = 1; /*0x1023658b*/
return 0; /*0x10236588*/
}
return result; /*0x10236585*/
case 192: /*0x1023418c*/
if ( a1 != nullptr ) /*0x10236680*/
return sub_10260BF0(a1: 1, a2: 176, a3: v8[(a4 & 3) + 54] & 3, a4: a1); /*0x1023669e*/
return v11; /*0x1023669e*/
case 256: /*0x1023418c*/
if ( a1 == nullptr ) /*0x102365a7*/
return v11; /*0x102365a7*/
if ( a4 >= 0x400 && a4 <= 0x403 ) /*0x102365b9*/
{
v147 = (unsigned int *)((char *)&unk_10A75FA0 + 920 * (unsigned __int8)a3 + 20 * a4 - 20480); /*0x102365c8*/
*a1 = *v147; /*0x102365d5*/
a1[1] = v147[1]; /*0x102365da*/
a1[2] = v147[2]; /*0x102365e0*/
a1[3] = v147[3]; /*0x102365e6*/
a1[4] = v147[4]; /*0x102365ec*/
*a1 |= (v8[(*v147 & 3) + 54] & 3) << 16; /*0x10236607*/
return 0; /*0x10236607*/
}
result = off_10699830[10 * *((_DWORD *)v8 + 1)](); /*0x1023663e*/
*a1 |= (v8[(*a1 & 3) + 54] & 3) << 16; /*0x10236667*/
return result; /*0x1023667d*/
default:
return v11;
}
}
}
return -2; /*0x10234153*/
}
