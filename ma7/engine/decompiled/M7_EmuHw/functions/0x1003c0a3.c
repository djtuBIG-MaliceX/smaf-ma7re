// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __input
// address: 0x1003c0a3
// end: 0x1003ce1f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _input(FILE *Stream, unsigned __int8 *a2, int a3)
{
int v3; // eax
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned __int8 *v7; // esi
int v8; // edi
int v9; // ebx
int v10; // eax
int v11; // ecx
wchar_t *v12; // ebx
unsigned __int8 v13; // al
int v14; // edi
int v15; // esi
int v16; // eax
FILE *v17; // esi
int v18; // ecx
int v19; // eax
signed int v20; // ebx
char *v21; // esi
int v22; // ebx
FILE *v23; // edi
int v24; // eax
int v25; // eax
int v26; // ecx
int v27; // eax
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // eax
int v32; // ecx
int v33; // eax
int v34; // eax
int v35; // eax
bool v36; // zf
unsigned __int8 *v37; // edi
_BYTE *v38; // ebx
void *v39; // esp
unsigned __int8 v40; // dl
unsigned __int8 v41; // al
unsigned int v42; // esi
unsigned __int8 v43; // al
wchar_t *v44; // esi
int v45; // eax
int v46; // eax
int v47; // eax
int v48; // ecx
int v49; // eax
int v50; // ecx
int v51; // eax
int v52; // eax
int v53; // eax
int v54; // ecx
int v55; // eax
int v56; // eax
int v57; // ebx
int v58; // eax
unsigned __int8 *v59; // esi
int v60; // eax
int result; // eax
_QWORD v62[3]; // [esp-20h] [ebp-208h] BYREF
unsigned __int64 v63; // [esp-8h] [ebp-1F0h]
int v64; // [esp+Ch] [ebp-1DCh]
int v65; // [esp+10h] [ebp-1D8h]
int v66; // [esp+14h] [ebp-1D4h]
unsigned __int8 *v67; // [esp+18h] [ebp-1D0h]
wchar_t DstCh; // [esp+1Ch] [ebp-1CCh] BYREF
int v69; // [esp+20h] [ebp-1C8h]
char SrcCh[4]; // [esp+24h] [ebp-1C4h] BYREF
int v71; // [esp+28h] [ebp-1C0h]
void *Block; // [esp+2Ch] [ebp-1BCh]
int v73; // [esp+30h] [ebp-1B8h]
int v74; // [esp+34h] [ebp-1B4h]
wchar_t *v75; // [esp+38h] [ebp-1B0h]
unsigned __int64 v76; // [esp+3Ch] [ebp-1ACh]
char v77; // [esp+47h] [ebp-1A1h]
int v78; // [esp+48h] [ebp-1A0h]
int v79; // [esp+4Ch] [ebp-19Ch]
unsigned __int8 v80; // [esp+50h] [ebp-198h]
char v81; // [esp+51h] [ebp-197h]
char v82; // [esp+52h] [ebp-196h]
char v83; // [esp+53h] [ebp-195h]
int C; // [esp+54h] [ebp-194h]
char v85; // [esp+5Ah] [ebp-18Eh]
char v86; // [esp+5Bh] [ebp-18Dh]
int v87; // [esp+5Ch] [ebp-18Ch]
char v88; // [esp+63h] [ebp-185h]
int v89; // [esp+64h] [ebp-184h]
char v90; // [esp+6Bh] [ebp-17Dh]
char v91; // [esp+6Ch] [ebp-17Ch] BYREF
char v92; // [esp+6Dh] [ebp-17Bh] BYREF
int v93; // [esp+1CCh] [ebp-1Ch]
CPPEH_RECORD ms_exc; // [esp+1D0h] [ebp-18h]
unsigned __int8 *v95; // [esp+1F4h] [ebp+Ch]

v93 = dword_1021F118; /*0x1003c0b7*/
Block = nullptr; /*0x1003c0bc*/
v65 = 0; /*0x1003c0c2*/
v75 = nullptr; /*0x1003c0c8*/
C = 0; /*0x1003c0ce*/
v83 = 0; /*0x1003c0d4*/
v89 = 0; /*0x1003c0da*/
v73 = 0; /*0x1003c0e0*/
do /*0x1003cdd2*/
{
while ( 1 ) /*0x1003c0e6*/
{
if ( *a2 == 0 ) /*0x1003c0ed*/
goto LABEL_271; /*0x1003c0ed*/
v3 = isspace(C: *a2); /*0x1003c0f7*/
v4 = HIDWORD(v63); /*0x1003c0fc*/
if ( v3 == 0 ) /*0x1003c0ff*/
break; /*0x1003c0ff*/
--v89; /*0x1003c101*/
do /*0x1003c120*/
{
++v89; /*0x1003c107*/
v5 = _inc(a1: v4, a2: Stream); /*0x1003c115*/
v6 = isspace(C: v5); /*0x1003c118*/
v4 = HIDWORD(v63); /*0x1003c11d*/
}
while ( v6 != 0 ); /*0x1003c120*/
if ( v5 != -1 ) /*0x1003c125*/
ungetc(Character: v5, Stream); /*0x1003c12b*/
do /*0x1003c144*/
++a2; /*0x1003c132*/
while ( isspace(C: *a2) != 0 ); /*0x1003c144*/
}
v7 = a2; /*0x1003c148*/
if ( *a2 != 37 ) /*0x1003c14e*/
{
++v89; /*0x1003cd42*/
v57 = _inc(a1: SHIDWORD(v63), a2: Stream); /*0x1003cd50*/
C = v57; /*0x1003cd52*/
v58 = *a2; /*0x1003cd58*/
v59 = ++a2; /*0x1003cd5b*/
if ( v58 == v57 ) /*0x1003cd61*/
{
if ( (off_1021F8D8[(unsigned __int8)v57] & 0x8000u) == 0 ) /*0x1003cd71*/
continue; /*0x1003cd71*/
++v89; /*0x1003cd73*/
v60 = _inc(a1: (int)off_1021F8D8, a2: Stream); /*0x1003cd7c*/
a2 = v59 + 1; /*0x1003cd85*/
if ( *v59 == v60 ) /*0x1003cd8a*/
{
--v89; /*0x1003cdb3*/
continue; /*0x1003cdb3*/
}
if ( v60 != -1 ) /*0x1003cd8f*/
ungetc(Character: v60, Stream); /*0x1003cd95*/
}
v36 = v57 == -1; /*0x1003cd9c*/
goto LABEL_265; /*0x1003cd9c*/
}
v8 = 0; /*0x1003c154*/
v78 = 0; /*0x1003c156*/
v80 = 0; /*0x1003c15c*/
v79 = 0; /*0x1003c163*/
v74 = 0; /*0x1003c169*/
v87 = 0; /*0x1003c16f*/
v77 = 0; /*0x1003c175*/
v81 = 0; /*0x1003c17c*/
v85 = 0; /*0x1003c183*/
v90 = 0; /*0x1003c18a*/
v82 = 0; /*0x1003c191*/
v88 = 0; /*0x1003c198*/
v86 = 1; /*0x1003c19f*/
v69 = 0; /*0x1003c1a6*/
do /*0x1003c296*/
{
v9 = *++v7; /*0x1003c1ad*/
v10 = isdigit(C: (unsigned __int8)v9); /*0x1003c1b4*/
v11 = HIDWORD(v63); /*0x1003c1b9*/
if ( v10 != 0 ) /*0x1003c1bc*/
{
++v74; /*0x1003c1be*/
v8 = v9 + 10 * v8 - 48; /*0x1003c1c7*/
continue; /*0x1003c1cb*/
}
if ( v9 > 78 ) /*0x1003c1d3*/
{
if ( v9 == 104 ) /*0x1003c261*/
{
--v86; /*0x1003c283*/
--v88; /*0x1003c289*/
}
else
{
if ( v9 == 108 ) /*0x1003c266*/
{
++v86; /*0x1003c275*/
}
else if ( v9 != 119 ) /*0x1003c26b*/
{
goto LABEL_37; /*0x1003c26b*/
}
++v88; /*0x1003c27b*/
}
}
else
{
switch ( v9 ) /*0x1003c1d9*/
{
case '*': /*0x1003c1d9*/
++v85; /*0x1003c256*/
break; /*0x1003c25c*/
case 'F': /*0x1003c1d9*/
case 'N': /*0x1003c1d9*/
break; /*0x1003c1e7*/
case 'I': /*0x1003c1d9*/
LOBYTE(v11) = v7[1]; /*0x1003c202*/
if ( (_BYTE)v11 == 54 && v7[2] == 52 ) /*0x1003c210*/
{
v7 += 2; /*0x1003c212*/
++v69; /*0x1003c214*/
v76 = 0; /*0x1003c21a*/
break; /*0x1003c228*/
}
if ( (_BYTE)v11 == 51 && v7[2] == 50 ) /*0x1003c235*/
{
v7 += 2; /*0x1003c237*/
break; /*0x1003c239*/
}
if ( (_BYTE)v11 != 100 && (_BYTE)v11 != 105 && (_BYTE)v11 != 111 && (_BYTE)v11 != 120 && (_BYTE)v11 != 88 ) /*0x1003c252*/
goto LABEL_37; /*0x1003c252*/
break;
case 'L': /*0x1003c1d9*/
++v86; /*0x1003c1f7*/
break; /*0x1003c1fd*/
default:
LABEL_37:
++v90; /*0x1003c26d*/
break; /*0x1003c273*/
}
}
}
while ( v90 == 0 ); /*0x1003c296*/
v87 = v8; /*0x1003c29c*/
v95 = v7; /*0x1003c2a2*/
if ( v85 != 0 ) /*0x1003c2ac*/
{
v12 = v75; /*0x1003c2c8*/
}
else
{
v64 = a3; /*0x1003c2b1*/
a3 += 4; /*0x1003c2ba*/
v12 = *(wchar_t **)(a3 - 4); /*0x1003c2bd*/
v75 = v12; /*0x1003c2c0*/
}
v90 = 0; /*0x1003c2ce*/
if ( v88 == 0 ) /*0x1003c2dc*/
{
v13 = *v7; /*0x1003c2de*/
if ( *v7 == 83 || (v88 = -1, v13 == 67) ) /*0x1003c2ed*/
v88 = 1; /*0x1003c2ef*/
}
v14 = *v7 | 0x20; /*0x1003c2f9*/
v71 = v14; /*0x1003c2fc*/
if ( v14 == 110 ) /*0x1003c305*/
{
LABEL_54:
v17 = Stream; /*0x1003c33a*/
}
else
{
if ( v14 != 99 && v14 != 123 ) /*0x1003c313*/
{
do /*0x1003c332*/
{
++v89; /*0x1003c319*/
v15 = _inc(a1: v11, a2: Stream); /*0x1003c327*/
v16 = isspace(C: v15); /*0x1003c32a*/
v11 = HIDWORD(v63); /*0x1003c32f*/
}
while ( v16 != 0 ); /*0x1003c332*/
C = v15; /*0x1003c334*/
goto LABEL_54; /*0x1003c334*/
}
++v89; /*0x1003c3a6*/
v17 = Stream; /*0x1003c3ac*/
C = _inc(a1: v11, a2: Stream); /*0x1003c3b6*/
}
v18 = v74; /*0x1003c33d*/
if ( v74 != 0 && v87 == 0 ) /*0x1003c34e*/
goto LABEL_116; /*0x1003c34e*/
if ( v14 > 111 ) /*0x1003c357*/
{
switch ( v14 ) /*0x1003c61b*/
{
case 'p': /*0x1003c61b*/
v86 = 1; /*0x1003ca30*/
break;
case 's': /*0x1003c61b*/
LABEL_108:
if ( v88 > 0 ) /*0x1003c604*/
v82 = 1; /*0x1003c60a*/
goto LABEL_144; /*0x1003c611*/
case 'u': /*0x1003c61b*/
break;
case 'x': /*0x1003c61b*/
LABEL_69:
v20 = C; /*0x1003c3c4*/
if ( C == 45 ) /*0x1003c3cd*/
{
v81 = 1; /*0x1003c3d3*/
}
else if ( C != 43 ) /*0x1003c8e8*/
{
LABEL_167:
if ( v20 != 48 ) /*0x1003c917*/
{
LABEL_203:
if ( v69 != 0 ) /*0x1003ca81*/
{
if ( v90 == 0 ) /*0x1003ca8e*/
{
while ( v14 != 120 && v14 != 112 ) /*0x1003ca9c*/
{
v49 = isdigit(C: v20); /*0x1003ca9f*/
v50 = HIDWORD(v63); /*0x1003caa4*/
if ( v49 == 0 ) /*0x1003caa7*/
goto LABEL_215; /*0x1003caa7*/
if ( v14 == 111 ) /*0x1003cab0*/
{
if ( v20 >= 56 ) /*0x1003cab5*/
goto LABEL_215; /*0x1003cab5*/
v50 = v76 >> 29; /*0x1003cac7*/
v76 *= 8LL; /*0x1003cad4*/
}
else
{
v63 = 10; /*0x1003cade*/
v62[2] = v76; /*0x1003cae6*/
v76 *= 10LL; /*0x1003caf1*/
}
LABEL_216:
if ( v90 != 0 ) /*0x1003cb49*/
{
--v89; /*0x1003cb8c*/
if ( v20 != -1 ) /*0x1003cb95*/
ungetc(Character: v20, Stream: v17); /*0x1003cb99*/
}
else
{
++v79; /*0x1003cb4b*/
v76 += v20 - 48; /*0x1003cb55*/
if ( v74 == 0 || (--v87, v87 != 0) ) /*0x1003cb70*/
{
++v89; /*0x1003cb7b*/
v20 = _inc(a1: v50, a2: v17); /*0x1003cb88*/
}
else
{
v90 = 1; /*0x1003cb72*/
}
}
if ( v90 != 0 ) /*0x1003cba7*/
{
C = v20; /*0x1003cbad*/
goto LABEL_225; /*0x1003cbad*/
}
}
v51 = isxdigit(C: v20); /*0x1003cb00*/
v50 = HIDWORD(v63); /*0x1003cb05*/
if ( v51 != 0 ) /*0x1003cb08*/
{
v76 *= 16LL; /*0x1003cb23*/
v52 = isdigit(C: v20); /*0x1003cb2a*/
v50 = HIDWORD(v63); /*0x1003cb2f*/
if ( v52 == 0 ) /*0x1003cb32*/
v20 = (v20 & 0xFFFFFFDF) - 7; /*0x1003cb37*/
goto LABEL_216; /*0x1003cb3a*/
}
LABEL_215:
++v90; /*0x1003cb3c*/
goto LABEL_216; /*0x1003cb3c*/
}
LABEL_225:
if ( v81 != 0 ) /*0x1003cbba*/
v76 = -(__int64)v76; /*0x1003cbd9*/
LABEL_250:
if ( v79 != 0 ) /*0x1003ccea*/
{
if ( v85 != 0 ) /*0x1003ccf7*/
goto LABEL_258; /*0x1003ccf7*/
++v73; /*0x1003ccf9*/
v12 = v75; /*0x1003ccff*/
v19 = v78; /*0x1003cd05*/
goto LABEL_253; /*0x1003cd05*/
}
goto LABEL_271; /*0x1003ccea*/
}
if ( v90 != 0 ) /*0x1003cbeb*/
{
LABEL_248:
if ( v81 != 0 ) /*0x1003cccf*/
v78 = -v78; /*0x1003ccd1*/
goto LABEL_250; /*0x1003ccd1*/
}
while ( v14 != 120 && v14 != 112 ) /*0x1003cbf9*/
{
v53 = isdigit(C: v20); /*0x1003cbfc*/
v54 = HIDWORD(v63); /*0x1003cc01*/
if ( v53 == 0 ) /*0x1003cc04*/
goto LABEL_238; /*0x1003cc04*/
if ( v14 == 111 ) /*0x1003cc09*/
{
if ( v20 >= 56 ) /*0x1003cc0e*/
goto LABEL_238; /*0x1003cc0e*/
v78 *= 8; /*0x1003cc10*/
}
else
{
v78 *= 10; /*0x1003cc24*/
}
LABEL_239:
if ( v90 != 0 ) /*0x1003cc5e*/
{
--v89; /*0x1003cca1*/
if ( v20 != -1 ) /*0x1003ccaa*/
ungetc(Character: v20, Stream: v17); /*0x1003ccae*/
}
else
{
++v79; /*0x1003cc60*/
v78 = v78 + v20 - 48; /*0x1003cc70*/
if ( v74 == 0 || (--v87, v87 != 0) ) /*0x1003cc85*/
{
++v89; /*0x1003cc90*/
v20 = _inc(a1: v54, a2: v17); /*0x1003cc9d*/
}
else
{
v90 = 1; /*0x1003cc87*/
}
}
if ( v90 != 0 ) /*0x1003ccbc*/
{
C = v20; /*0x1003ccc2*/
goto LABEL_248; /*0x1003ccc2*/
}
}
v55 = isxdigit(C: v20); /*0x1003cc2d*/
v54 = HIDWORD(v63); /*0x1003cc32*/
if ( v55 != 0 ) /*0x1003cc35*/
{
v78 *= 16; /*0x1003cc37*/
v56 = isdigit(C: v20); /*0x1003cc3f*/
v54 = HIDWORD(v63); /*0x1003cc44*/
if ( v56 == 0 ) /*0x1003cc47*/
v20 = (v20 & 0xFFFFFFDF) - 7; /*0x1003cc4c*/
goto LABEL_239; /*0x1003cc4f*/
}
LABEL_238:
++v90; /*0x1003cc51*/
goto LABEL_239; /*0x1003cc51*/
}
++v89; /*0x1003c91d*/
v47 = _inc(a1: v18, a2: v17); /*0x1003c925*/
v20 = v47; /*0x1003c92a*/
C = v47; /*0x1003c92c*/
if ( (_BYTE)v47 == 120 || (_BYTE)v47 == 88 ) /*0x1003c93a*/
{
++v89; /*0x1003c986*/
v20 = _inc(a1: v48, a2: v17); /*0x1003c993*/
C = v20; /*0x1003c995*/
if ( v74 != 0 ) /*0x1003c9a2*/
{
v87 -= 2; /*0x1003c9a4*/
if ( v87 < 1 ) /*0x1003c9b2*/
++v90; /*0x1003c9b4*/
}
HIDWORD(v63) = 120; /*0x1003c9ba*/
goto LABEL_175; /*0x1003c9bc*/
}
v79 = 1; /*0x1003c93c*/
if ( v14 != 120 ) /*0x1003c949*/
{
if ( v74 != 0 && --v87 == 0 ) /*0x1003c95a*/
++v90; /*0x1003c95c*/
HIDWORD(v63) = 111; /*0x1003c962*/
LABEL_175:
v14 = HIDWORD(v63); /*0x1003c964*/
goto LABEL_203; /*0x1003c965*/
}
--v89; /*0x1003c96a*/
if ( v47 != -1 ) /*0x1003c973*/
ungetc(Character: v47, Stream: v17); /*0x1003c977*/
v20 = 48; /*0x1003c980*/
LABEL_202:
C = v20; /*0x1003ca74*/
goto LABEL_203; /*0x1003ca74*/
}
if ( --v87 != 0 || v74 == 0 ) /*0x1003c8f4*/
{
++v89; /*0x1003c8ff*/
v20 = _inc(a1: v74, a2: v17); /*0x1003c90c*/
C = v20; /*0x1003c90e*/
}
else
{
v90 = 1; /*0x1003c8f6*/
}
goto LABEL_167; /*0x1003c8fd*/
case '{': /*0x1003c61b*/
if ( v88 > 0 ) /*0x1003c67e*/
v82 = 1; /*0x1003c680*/
v37 = v95 + 1; /*0x1003c68a*/
v95 = v37; /*0x1003c68b*/
v67 = v37; /*0x1003c68e*/
if ( *v37 == 94 ) /*0x1003c697*/
{
v67 = ++v37; /*0x1003c69a*/
v77 = -1; /*0x1003c6a0*/
}
v38 = Block; /*0x1003c6a7*/
if ( Block == nullptr ) /*0x1003c6af*/
{
v39 = alloca(32); /*0x1003c6b7*/
ms_exc.old_esp = (DWORD)v62; /*0x1003c6bc*/
v38 = v62; /*0x1003c6bf*/
Block = v62; /*0x1003c6c1*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x1003c6c7*/
}
memset(a1: v38, Val: 0, Size: 0x20u); /*0x1003c713*/
if ( v71 == 123 && *v37 == 93 ) /*0x1003c727*/
{
v40 = 93; /*0x1003c729*/
++v37; /*0x1003c72b*/
v38[11] = 32; /*0x1003c72c*/
goto LABEL_140; /*0x1003c730*/
}
LABEL_139:
v40 = v80; /*0x1003c79b*/
LABEL_140:
while ( 1 ) /*0x1003c7a1*/
{
v43 = *v37; /*0x1003c7a1*/
if ( *v37 == 93 ) /*0x1003c7a5*/
break; /*0x1003c7a5*/
++v37; /*0x1003c732*/
if ( v43 != 45 || v40 == 0 || (LOBYTE(v18) = *v37, *v37 == 93) ) /*0x1003c740*/
{
v80 = v43; /*0x1003c782*/
v18 = v43 & 7; /*0x1003c792*/
v38[v43 >> 3] |= 1 << v18; /*0x1003c799*/
goto LABEL_139; /*0x1003c799*/
}
++v37; /*0x1003c742*/
if ( v40 >= (unsigned __int8)v18 ) /*0x1003c745*/
{
v41 = v40; /*0x1003c74b*/
v40 = v18; /*0x1003c74d*/
}
else
{
v41 = v18; /*0x1003c747*/
}
if ( v40 <= v41 ) /*0x1003c751*/
{
v42 = v40; /*0x1003c753*/
v66 = (unsigned __int8)(v41 - v40 + 1); /*0x1003c75d*/
do /*0x1003c77c*/
{
v18 = v42 & 7; /*0x1003c76c*/
v38[v42++ >> 3] |= 1 << v18; /*0x1003c773*/
--v66; /*0x1003c776*/
}
while ( v66 != 0 ); /*0x1003c77c*/
}
v40 = 0; /*0x1003c77e*/
}
v12 = v75; /*0x1003c7af*/
if ( v71 == 123 ) /*0x1003c7bc*/
v95 = v37; /*0x1003c7be*/
v14 = v71; /*0x1003c7c1*/
LABEL_144:
v44 = v12; /*0x1003c7c7*/
--v89; /*0x1003c7c9*/
if ( C != -1 ) /*0x1003c7d6*/
{
ungetc(Character: C, Stream); /*0x1003c7e1*/
v18 = HIDWORD(v63); /*0x1003c7e7*/
}
while ( 1 ) /*0x1003c7ef*/
{
if ( v74 != 0 ) /*0x1003c7ef*/
{
v45 = v87--; /*0x1003c7f1*/
if ( v45 == 0 ) /*0x1003c7ff*/
break; /*0x1003c7ff*/
}
++v89; /*0x1003c805*/
v46 = _inc(a1: v18, a2: Stream); /*0x1003c80e*/
C = v46; /*0x1003c813*/
if ( v46 == -1 ) /*0x1003c81c*/
goto LABEL_186; /*0x1003c81c*/
if ( v14 != 99 && (v14 != 115 || v46 >= 9 && v46 <= 13 || v46 == 32) ) /*0x1003c839*/
{
if ( v14 != 123 || (v18 = v77 ^ *((char *)Block + (v46 >> 3)), ((1 << (v46 & 7)) & v18) == 0) ) /*0x1003c868*/
{
LABEL_186:
--v89; /*0x1003c9d2*/
if ( v46 != -1 ) /*0x1003c9db*/
ungetc(Character: v46, Stream); /*0x1003c9e1*/
break; /*0x1003c9e1*/
}
v14 = v71; /*0x1003c86e*/
}
if ( v85 != 0 ) /*0x1003c87b*/
{
v44 = (wchar_t *)((char *)v44 + 1); /*0x1003c9cc*/
}
else
{
if ( v82 != 0 ) /*0x1003c888*/
{
SrcCh[0] = v46; /*0x1003c88e*/
if ( (off_1021F8D8[(unsigned __int8)v46] & 0x8000u) != 0 ) /*0x1003c8a2*/
{
++v89; /*0x1003c8a4*/
SrcCh[1] = _inc(a1: (int)off_1021F8D8, a2: Stream); /*0x1003c8b2*/
}
mbtowc(&DstCh, SrcCh, SrcSizeInBytes: SrcSizeInBytes); /*0x1003c8cc*/
*v12++ = DstCh; /*0x1003c8db*/
}
else
{
*(_BYTE *)v12 = v46; /*0x1003c9be*/
v12 = (wchar_t *)((char *)v12 + 1); /*0x1003c9c0*/
}
v75 = v12; /*0x1003c9c1*/
}
}
if ( v44 != v12 ) /*0x1003c9ea*/
{
if ( v85 == 0 ) /*0x1003c9f7*/
{
++v73; /*0x1003c9fd*/
if ( v71 != 99 ) /*0x1003ca0a*/
{
if ( v82 != 0 ) /*0x1003ca1d*/
*v75 = 0; /*0x1003ca1f*/
else
*(_BYTE *)v75 = 0; /*0x1003ca28*/
}
}
goto LABEL_258; /*0x1003ca23*/
}
goto LABEL_271; /*0x1003c9ea*/
default:
LABEL_115:
if ( *v95 == C ) /*0x1003c648*/
{
--v83; /*0x1003c656*/
if ( v85 == 0 ) /*0x1003c663*/
a3 = v64; /*0x1003c66f*/
goto LABEL_258; /*0x1003c672*/
}
LABEL_116:
v36 = C == -1; /*0x1003c64a*/
LABEL_265:
if ( !v36 ) /*0x1003cd9f*/
ungetc(Character: C, Stream); /*0x1003cdaa*/
goto LABEL_271; /*0x1003cdb1*/
}
LABEL_195:
v20 = C; /*0x1003ca37*/
if ( C == 45 ) /*0x1003ca40*/
{
v81 = 1; /*0x1003ca42*/
}
else if ( C != 43 ) /*0x1003ca4e*/
{
goto LABEL_203; /*0x1003ca4e*/
}
if ( --v87 == 0 && v74 != 0 ) /*0x1003ca5a*/
{
v90 = 1; /*0x1003ca5c*/
goto LABEL_203; /*0x1003ca63*/
}
++v89; /*0x1003ca65*/
v20 = _inc(a1: v74, a2: v17); /*0x1003ca72*/
goto LABEL_202; /*0x1003ca72*/
}
switch ( v14 ) /*0x1003c35d*/
{
case 'd': /*0x1003c35d*/
case 'o': /*0x1003c35d*/
goto LABEL_195; /*0x1003c35d*/
case 'c': /*0x1003c35d*/
if ( v74 == 0 ) /*0x1003c5eb*/
{
v74 = 1; /*0x1003c5ed*/
++v87; /*0x1003c5f7*/
}
goto LABEL_108; /*0x1003c5f7*/
default:
break; /*0x1003c375*/
}
if ( v14 <= 100 ) /*0x1003c375*/
goto LABEL_115; /*0x1003c375*/
if ( v14 <= 103 ) /*0x1003c37e*/
{
v21 = &v91; /*0x1003c3df*/
v22 = C; /*0x1003c3e5*/
if ( C == 45 ) /*0x1003c3ee*/
{
v91 = 45; /*0x1003c3f0*/
v21 = &v92; /*0x1003c3f6*/
goto LABEL_74; /*0x1003c3fc*/
}
if ( C == 43 ) /*0x1003c401*/
{
LABEL_74:
--v87; /*0x1003c403*/
++v89; /*0x1003c409*/
v23 = Stream; /*0x1003c40f*/
v22 = _inc(a1: v74, a2: Stream); /*0x1003c419*/
C = v22; /*0x1003c41b*/
}
else
{
v23 = Stream; /*0x1003c423*/
}
if ( v74 == 0 || v87 > 349 ) /*0x1003c439*/
v87 = 349; /*0x1003c43b*/
while ( 1 ) /*0x1003c476*/
{
v25 = isdigit(C: v22); /*0x1003c476*/
v26 = HIDWORD(v63); /*0x1003c47b*/
if ( v25 == 0 ) /*0x1003c47e*/
break; /*0x1003c47e*/
v24 = v87--; /*0x1003c447*/
if ( v24 == 0 ) /*0x1003c455*/
break; /*0x1003c455*/
++v79; /*0x1003c457*/
*v21++ = v22; /*0x1003c45d*/
++v89; /*0x1003c460*/
v22 = _inc(a1: v26, a2: v23); /*0x1003c46d*/
C = v22; /*0x1003c46f*/
}
if ( byte_1021F8E4 == (_BYTE)v22 ) /*0x1003c486*/
{
v27 = v87--; /*0x1003c488*/
if ( v27 != 0 ) /*0x1003c496*/
{
++v89; /*0x1003c498*/
v22 = _inc(a1: SHIDWORD(v63), a2: v23); /*0x1003c4a5*/
*v21++ = byte_1021F8E4; /*0x1003c4ac*/
while ( 1 ) /*0x1003c4da*/
{
C = v22; /*0x1003c4da*/
v29 = isdigit(C: v22); /*0x1003c4e0*/
v26 = HIDWORD(v63); /*0x1003c4e5*/
if ( v29 == 0 ) /*0x1003c4e8*/
break; /*0x1003c4e8*/
v28 = v87--; /*0x1003c4b1*/
if ( v28 == 0 ) /*0x1003c4bf*/
break; /*0x1003c4bf*/
++v79; /*0x1003c4c1*/
*v21++ = v22; /*0x1003c4c7*/
++v89; /*0x1003c4ca*/
v22 = _inc(a1: v26, a2: v23); /*0x1003c4d7*/
}
}
}
if ( v79 != 0 && (v22 == 101 || v22 == 69) ) /*0x1003c4ff*/
{
v30 = v87--; /*0x1003c505*/
if ( v30 != 0 ) /*0x1003c513*/
{
*v21++ = 101; /*0x1003c515*/
++v89; /*0x1003c519*/
v31 = _inc(a1: v26, a2: v23); /*0x1003c521*/
v22 = v31; /*0x1003c526*/
C = v31; /*0x1003c528*/
if ( v31 == 45 ) /*0x1003c531*/
{
*v21++ = 45; /*0x1003c533*/
goto LABEL_95; /*0x1003c536*/
}
if ( v31 == 43 ) /*0x1003c53b*/
{
LABEL_95:
v33 = v87--; /*0x1003c53d*/
if ( v33 == 0 ) /*0x1003c54b*/
{
v87 = 0; /*0x1003c54d*/
goto LABEL_100; /*0x1003c553*/
}
goto LABEL_99; /*0x1003c54b*/
}
LABEL_100:
while ( 1 ) /*0x1003c584*/
{
v35 = isdigit(C: v22); /*0x1003c584*/
v32 = HIDWORD(v63); /*0x1003c589*/
if ( v35 == 0 ) /*0x1003c58c*/
break; /*0x1003c58c*/
v34 = v87--; /*0x1003c555*/
if ( v34 == 0 ) /*0x1003c563*/
break; /*0x1003c563*/
++v79; /*0x1003c565*/
*v21++ = v22; /*0x1003c56b*/
LABEL_99:
++v89; /*0x1003c56e*/
v22 = _inc(a1: v32, a2: v23); /*0x1003c57b*/
C = v22; /*0x1003c57d*/
}
}
}
--v89; /*0x1003c58e*/
if ( v22 != -1 ) /*0x1003c597*/
ungetc(Character: v22, Stream: v23); /*0x1003c59b*/
if ( v79 != 0 ) /*0x1003c5a9*/
{
if ( v85 == 0 ) /*0x1003c5b6*/
{
++v73; /*0x1003c5bc*/
*v21 = 0; /*0x1003c5c2*/
v63 = __PAIR64__(&v91, (unsigned int)v75); /*0x1003c5cc*/
HIDWORD(v62[2]) = v86 - 1; /*0x1003c5da*/
off_1021F8C8(); /*0x1003c5db*/
}
goto LABEL_258; /*0x1003c5b6*/
}
break; /*0x1003c5a9*/
}
if ( v14 == 105 ) /*0x1003c383*/
{
v14 = 100; /*0x1003c3c3*/
goto LABEL_69; /*0x1003c3c3*/
}
if ( v14 != 110 ) /*0x1003c388*/
goto LABEL_115; /*0x1003c388*/
v19 = v89; /*0x1003c38e*/
if ( v85 == 0 ) /*0x1003c39b*/
{
LABEL_253:
if ( v69 != 0 ) /*0x1003cd12*/
{
*(_QWORD *)v12 = v76; /*0x1003cd1a*/
}
else if ( v86 != 0 ) /*0x1003cd2e*/
{
*(_DWORD *)v12 = v19; /*0x1003cd30*/
}
else
{
*v12 = v19; /*0x1003cd34*/
}
}
LABEL_258:
++v83; /*0x1003cd37*/
a2 = v95 + 1; /*0x1003cd3d*/
}
while ( C != -1 || *a2 == 37 && a2[1] == 110 ); /*0x1003cdd2*/
LABEL_271:
if ( v65 == 1 ) /*0x1003cddf*/
free(Block); /*0x1003cde7*/
result = v73; /*0x1003cded*/
if ( C == -1 && v73 == 0 && v83 == 0 ) /*0x1003ce06*/
return -1; /*0x1003ce08*/
return result; /*0x1003ce0b*/
}
